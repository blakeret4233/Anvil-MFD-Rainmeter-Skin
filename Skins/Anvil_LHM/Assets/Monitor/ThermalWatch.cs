using System;
using System.IO;
using System.IO.MemoryMappedFiles;
using System.Threading;
using System.Diagnostics;
using System.Globalization;
using System.Text;
using LibreHardwareMonitor.Hardware;

// Read only temperature telemetry. The optional elevated instance publishes
// a bounded snapshot in memory and never reads commands from the skin.
static class ThermalWatch {
 const string Channel=@"Local\AnvilRamDiskTemps33";
 const int Size=16384;
 static readonly string Root=AppDomain.CurrentDomain.BaseDirectory;
 static bool Active(){
  return (DateTime.UtcNow-File.GetLastWriteTimeUtc(Path.Combine(Root,"thermal-active.txt"))).TotalSeconds<25;
 }
 static string Clean(string name){
  var text=new StringBuilder();
  foreach(char c in name)if(c>=32&&c<127&&"#[]\"%".IndexOf(c)<0&&text.Length<72)text.Append(c);
  return text.ToString().Trim();
 }
 static void Read(IHardware h,StringBuilder rows){
  try{
   h.Update();
   string kind=h.HardwareType.ToString();
   string type=kind=="Storage"?"DISK":kind.Contains("Memory")?"RAM":null;
   float peak=0;
   if(type!=null)foreach(var s in h.Sensors){
    float v=s.Value.GetValueOrDefault();
    if(s.SensorType==SensorType.Temperature&&v>peak&&v<150)peak=v;
   }
   if(peak>0)rows.AppendLine(type+"\t"+Clean(h.Identifier.ToString())+"\t"+Clean(h.Name)+"\t"+peak.ToString("0.0",CultureInfo.InvariantCulture));
   foreach(var child in h.SubHardware)Read(child,rows);
  }catch(Exception){}
 }
 static byte[] Sample(Computer pc){
  var rows=new StringBuilder();
  foreach(var h in pc.Hardware)Read(h,rows);
  return Encoding.ASCII.GetBytes(rows.ToString());
 }
 static byte[] Remote(){
  try{
   using(var map=MemoryMappedFile.OpenExisting(Channel,MemoryMappedFileRights.Read))
   using(var v=map.CreateViewAccessor(0,Size,MemoryMappedFileAccess.Read)){
    long ts=v.ReadInt64(0),age=DateTime.UtcNow.Ticks-ts;
    int len=v.ReadInt32(8);
    if(age<0||age>120000000||len<0||len>Size-16)return null;
    byte[] data=new byte[len];v.ReadArray(16,data,0,len);
    if(v.ReadInt64(0)==ts)return data;
   }
  }catch(Exception){}
  return null;
 }
 static Computer Open(){
  var pc=new Computer();pc.Open();
  try{pc.IsMemoryEnabled=true;}catch{}
  try{pc.IsStorageEnabled=true;}catch{}
  return pc;
 }
 static int Main(string[] args){
  Computer pc=null;
  try{
   if(args.Length==1&&args[0]=="--request"){
    if(Remote()==null)Process.Start(new ProcessStartInfo(Path.Combine(Root,"ThermalWatch.exe"),"--sensors"){UseShellExecute=true,Verb="runas",WorkingDirectory=Root});
    return 0;
   }
   if(args.Length==1&&args[0]=="--sensors"){
    using(var map=MemoryMappedFile.CreateNew(Channel,Size))
    using(var v=map.CreateViewAccessor()){
     pc=Open();
     while(Active()){
      byte[] b=Sample(pc);int n=Math.Min(b.Length,Size-16);
      v.Write(0,0L);v.WriteArray(16,b,0,n);v.Write(8,n);v.Write(0,DateTime.UtcNow.Ticks);
      Thread.Sleep(4000);
     }
    }
    return 0;
   }
   if(args.Length!=0)return 1;
   using(var guard=new FileStream(Path.Combine(Root,"thermal.lock"),FileMode.OpenOrCreate,FileAccess.ReadWrite,FileShare.None)){
    string path=Path.Combine(Root,"temperatures.txt");
    while(Active()){
     byte[] data=Remote();
     if(data==null){if(pc==null)pc=Open();data=Sample(pc);}
     else if(pc!=null){pc.Close();pc=null;}
     string output=DateTimeOffset.UtcNow.ToUnixTimeSeconds()+"\n"+Encoding.ASCII.GetString(data);
     File.WriteAllText(path+".tmp",output,Encoding.ASCII);
     if(File.Exists(path))File.Replace(path+".tmp",path,null);else File.Move(path+".tmp",path);
     Thread.Sleep(4000);
    }
   }
   return 0;
  }catch(Exception){return 1;}
  finally{if(pc!=null)pc.Close();}
 }
}
