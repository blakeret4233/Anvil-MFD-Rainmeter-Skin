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
    static float watts=-1, load=-1, used=-1, total=-1, board=-1;
    static int wattRank, loadRank, boardRank, adapterRank;
    static string adapter;
    static void Reset() {
        cpu=gpu=0; cpuRank=gpuRank=wattRank=loadRank=boardRank=adapterRank=0;
        watts=load=used=total=board=-1;
        adapter=null; details="";
    }
    static void Metric(string kind,string id,SensorType type,string name,float v) {
        if(float.IsNaN(v)||float.IsInfinity(v)||v<0) return;
        if(kind=="Cpu") {
            if(type==SensorType.Power) {
                int rank=name=="CPU Package"?3:name=="Package"?2:name=="CPU PPT"?1:0;
                if(v>0 && rank>wattRank){watts=v;wattRank=rank;}
            }
            return;
        }
        if(!kind.StartsWith("Gpu")) return;
        int priority=kind=="GpuIntel"?1:2;
        if(priority>adapterRank) {
            adapter=id;adapterRank=priority;
            load=used=total=board=-1; loadRank=boardRank=0;
        }
        if(adapter!=id)return;
        if(type==SensorType.Load && v<=100){
            int rank=name=="GPU Core"?3:name=="GPU Total"?2:name=="D3D 3D"?1:0;
            if(rank>loadRank){load=v;loadRank=rank;}
        } else if(type==SensorType.SmallData){
            if(name=="GPU Memory Used")used=v;
            if(name=="GPU Memory Total" && v>0)total=v;
        } else if(type==SensorType.Power){
            int rank=name=="GPU Board Power"||name=="GPU Board"?5:
                name=="GPU Power"||name=="GPU Total"?4:name=="GPU Package"?3:name=="GPU PPT"?2:0;
            if(rank>boardRank){board=v;boardRank=rank;}
        }
    }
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
                if(!s.Value.HasValue)continue;
                Metric(hw.HardwareType.ToString(),hw.Identifier.ToString(),s.SensorType,s.Name,s.Value.Value);
                if(s.SensorType!=SensorType.Temperature)continue;
                Consider(hw.HardwareType.ToString(),s.Name,s.Value.Value);
                details += s.Identifier+" "+s.Name+" "+s.Value.Value+"\n";
            }
            foreach (IHardware child in hw.SubHardware) Sample(child);
        } catch(Exception e) { details += e.Message+"\n"; }
    }
    static bool Active() {
        return (DateTime.UtcNow-File.GetLastWriteTimeUtc("hardware-active.txt")).TotalSeconds < 25;
    }
    const string channel = @"Local\AnvilLHM_CPU_v1";
    static float ReadCpu(string name) {
        try {
            using(var map = MemoryMappedFile.OpenExisting(name,MemoryMappedFileRights.Read))
            using(var view = map.CreateViewAccessor(0,16,MemoryMappedFileAccess.Read)) {
                long age = DateTime.UtcNow.Ticks - view.ReadInt64(0);
                float value = view.ReadSingle(8);
                if (age >= 0 && age < 80000000L) {
                    // Offset 12 was unused in v1. Zero means unavailable, including old readers.
                    float w=view.ReadSingle(12)-1;
                    if(watts<0 && w>0 && w<10000)watts=w;
                    if(value>0 && value<150)return value;
                }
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
                        Reset();
                        foreach(var hw in pc.Hardware) Sample(hw);
                        view.Write(8,cpu);
                        view.Write(12,watts+1);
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
                        Reset();
                        foreach(var hw in pc.Hardware) Sample(hw);
                        if(cpu<=0 || watts<0){float fallback=ReadCpu(channel);if(cpu<=0)cpu=fallback;}
                        string line=DateTimeOffset.UtcNow.ToUnixTimeSeconds()+" "+cpu+" "+gpu+" "+load+" "+used+" "+total+" "+watts+" "+board+"\n";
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
