using System;
using System.Globalization;
using System.IO;
using System.IO.MemoryMappedFiles;
using System.Threading;
using LibreHardwareMonitor.Hardware;

class AnvilSensors {
    static float cpu, gpu;
    static int cpuRank, gpuRank;
    static string details;
    static void Consider(string kind, string name, float t) {
        if (!(t > 0 && t < 150)) return;
        string n = name.ToLowerInvariant();
        if (kind == "Cpu") {
            int r = n.Contains("tctl/tdie") || n == "cpu package" ? 5 :
                n.Contains("tdie") || n == "core max" ? 4 :
                n == "cpu core" || n == "core average" ? 3 :
                n.StartsWith("cpu core #") && !n.Contains("tj") ? 2 : 0;
            if (r > 0 && (r > cpuRank || (r == cpuRank && t > cpu))) { cpuRank=r; cpu=t; }
        } else if (kind.StartsWith("Gpu") && (n == "gpu core" || n == "gpu temperature" || n == "gpu edge" || n == "gpu")) {
            int r = kind == "GpuIntel" ? 1 : 2;
            if (r > gpuRank) { gpuRank=r; gpu=t; }
        }
    }
    static void Sample(IHardware hw) {
        try {
            hw.Update();
            foreach (ISensor s in hw.Sensors) {
                if (s.SensorType != SensorType.Temperature || !s.Value.HasValue) continue;
                Consider(hw.HardwareType.ToString(),s.Name,s.Value.Value);
                details += s.Identifier+" "+s.Name+" "+s.Value.Value+"\n";
            }
            foreach (IHardware child in hw.SubHardware) Sample(child);
        } catch(Exception e) { details += e.Message+"\n"; }
    }
    static bool Active() {
        return (DateTime.UtcNow-File.GetLastWriteTimeUtc("active.txt")).TotalSeconds < 25;
    }
    const string channel = @"Local\AnvilLHM_Standalone_CPU_v1";
    static float ReadCpu(string name) {
        try {
            using(var map = MemoryMappedFile.OpenExisting(name,MemoryMappedFileRights.Read))
            using(var view = map.CreateViewAccessor(0,16,MemoryMappedFileAccess.Read)) {
                long age = DateTime.UtcNow.Ticks - view.ReadInt64(0);
                float value = view.ReadSingle(8);
                if (age >= 0 && age < 80000000L && value > 0 && value < 150) return value;
            }
        } catch (IOException) {} catch (UnauthorizedAccessException) {}
        return 0;
    }
#if CPU_ONLY
    // Explicitly launched by the user. No file writes or commands from the skin.
    static int Main() {
        Directory.SetCurrentDirectory(AppDomain.CurrentDomain.BaseDirectory);
        try {
            using(var map=MemoryMappedFile.CreateNew(channel,16))
            using(var view=map.CreateViewAccessor()) {
                var pc = new Computer { IsCpuEnabled=true };
                try {
                    pc.Open();
                    while(Active()) {
                        cpu=0; cpuRank=0; details="";
                        foreach(var hw in pc.Hardware) Sample(hw);
                        view.Write(8,cpu);
                        view.Write(0,DateTime.UtcNow.Ticks);
                        Thread.Sleep(2000);
                    }
                } finally { pc.Close(); }
            }
            return 0;
        } catch(Exception) { return 1; }
    }
#else
    static int Main(string[] args) {
        bool test = args.Length > 0 && args[0]=="--test";
        Directory.SetCurrentDirectory(AppDomain.CurrentDomain.BaseDirectory);
        Thread.CurrentThread.CurrentCulture=CultureInfo.InvariantCulture;
        string file = test ? "test.txt" : "sample.txt";
        try {
            if(test) {
                Consider("Cpu","CPU Core #1",89); Consider("Cpu","CPU Package",62);
                Consider("GpuIntel","GPU Core",33); Consider("GpuNvidia","GPU Core",55);
                Consider("GpuNvidia","GPU Hot Spot",88);
                if(cpu!=62 || gpu!=55) return 2;
                Consider("Cpu","Core (Tctl/Tdie)",71);
                if(cpu!=71) return 3;
                string probe=channel+Guid.NewGuid().ToString("N");
                using(var map=MemoryMappedFile.CreateNew(probe,16))
                using(var view=map.CreateViewAccessor()) {
                    view.Write(8,59.5f);
                    if(ReadCpu(probe)!=0) return 4;
                    view.Write(0,DateTime.UtcNow.Ticks);
                    if(ReadCpu(probe)!=59.5f) return 5;
                }
                File.WriteAllText(file,"Selection and shared memory tests passed\n");
            }
            using(var guard = new FileStream(test?"test.lock":"sensor.lock", FileMode.OpenOrCreate,FileAccess.ReadWrite,FileShare.None)) {
                var pc = new Computer {IsCpuEnabled=true,IsGpuEnabled=true};
                try {
                    pc.Open();
                    while(test || Active()) {
                        cpu=gpu=0; cpuRank=gpuRank=0; details="";
                        foreach(var hw in pc.Hardware) Sample(hw);
                        if(cpu<=0) cpu=ReadCpu(channel);
                        string line=DateTimeOffset.UtcNow.ToUnixTimeSeconds()+" "+cpu+" "+gpu+"\n";
                        if(test) {File.AppendAllText(file,line+details); break;}
                        File.WriteAllText("sample.tmp",line+details);
                        if(File.Exists(file)) File.Replace("sample.tmp",file,null);
                        else File.Move("sample.tmp",file);
                        Thread.Sleep(2000);
                    }
                } finally { pc.Close(); }
            }
            return 0;
        } catch(Exception e) {
            if(test || !(e is IOException)) File.AppendAllText(test?file:"error.txt",e.ToString()+"\n");
            return 1;
        }
    }
#endif
}

