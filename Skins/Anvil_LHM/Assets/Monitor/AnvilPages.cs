using System;
using System.IO;
using System.IO.MemoryMappedFiles;
using System.Diagnostics;
using System.Globalization;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.InteropServices;
using System.Text;
using System.Threading;
using LibreHardwareMonitor.Hardware;

class Pages {
 static string dir=Path.Combine(Path.GetTempPath(),"AnvilLeftViews");
 static string channel=@"Local\AnvilPageMetrics_"+System.Security.Principal.WindowsIdentity.GetCurrent().User.Value;
 
 static string Clean(string s){return new string(s.Select(c=>char.IsControl(c)||"#[]".Contains(c)?' ':c).ToArray()).Trim();}
 static string Row(params object[] a){return String.Join("\t",a.Select(x=>Clean(Convert.ToString(x))));}
 static string Rate(double b){return b<1024?b.ToString("0")+" B/s":b<1048576?(b/1024).ToString("0.0")+" KB/s":(b/1048576).ToString("0.00")+" MB/s";}
 static string Size(long b){return b>=1099511627776?(b/1099511627776d).ToString("0.00")+" TB":(b/1073741824d).ToString("0.0")+" GB";}
 static Dictionary<string,PerformanceCounter> counters=new Dictionary<string,PerformanceCounter>();
 static string Activity(string drive){
  try{
   PerformanceCounter counter;
   if(!counters.TryGetValue(drive,out counter)){
    counter=new PerformanceCounter("LogicalDisk","% Disk Time",drive,true);
    counter.NextValue(); counters[drive]=counter;return "...";
   }
   return Math.Max(0,Math.Min(100,counter.NextValue())).ToString("0")+"%";
  }catch{return "--";}
 }
 static IEnumerable<string> Drives(){
  foreach(var d in DriveInfo.GetDrives()){
   string key=d.Name.Substring(0,2),line;
   try{
    long total=d.TotalSize, free=d.TotalFreeSpace;
    line=Row(key+" "+d.VolumeLabel, Size(total),Size(total-free),Size(free),total>0?((total-free)*100d/total).ToString("0.#")+"%":"--",Activity(key),key);
   }catch{line=Row(key+" "+d.DriveType,"Offline","--","--","--","--","-");}
   yield return line;
  }
 }
 static string Token(string path){
  using(var hash=System.Security.Cryptography.SHA256.Create())return BitConverter.ToString(hash.ComputeHash(Encoding.UTF8.GetBytes(path)),0,12).Replace("-","");
 }
 static List<string> Recent(string select){
  var rows=new List<string>();var seen=new HashSet<string>(StringComparer.OrdinalIgnoreCase);
  var shell=Activator.CreateInstance(Type.GetTypeFromProgID("WScript.Shell"));
  try{
   foreach(var file in new DirectoryInfo(Environment.GetFolderPath(Environment.SpecialFolder.Recent)).GetFiles("*.lnk").OrderByDescending(x=>x.LastWriteTimeUtc).Take(200)){
    object link=null;
    try{
     link=((dynamic)shell).CreateShortcut(file.FullName);
     string path=((dynamic)link).TargetPath;
     if(String.IsNullOrEmpty(path)||path.Length<4||path[1]!=':'||!seen.Add(path)||new DriveInfo(path.Substring(0,3)).DriveType!=DriveType.Fixed||!File.Exists(path))continue;
     string token=Token(path);
     if(select==token){Process.Start("explorer.exe","/select,\""+path+"\"");break;}
     rows.Add(Row(Path.GetFileName(path),Path.GetFileName(Path.GetDirectoryName(path)),file.LastWriteTime.ToString("MM/dd HH:mm"),File.GetLastWriteTime(path).ToString("MM/dd HH:mm"),token));
     if(rows.Count>=60)break;
    }catch{}finally{if(link!=null)Marshal.ReleaseComObject(link);}
   }
  }finally{Marshal.ReleaseComObject(shell);}
  return rows;
 }
 [DllImport("iphlpapi.dll")]static extern int GetExtendedTcpTable(IntPtr data,ref int size,bool sort,int family,int cls,int reserved);
 static bool canList;
 static Dictionary<int,int> Connections(){
  canList=false;
  var counts=new Dictionary<int,int>();
  foreach(int af in new[]{2,23}){
   int n=0;GetExtendedTcpTable(IntPtr.Zero,ref n,false,af,5,0);
   if(n<4)continue;
   IntPtr buf=Marshal.AllocHGlobal(n);
   try{
    if(GetExtendedTcpTable(buf,ref n,false,af,5,0)!=0)continue;
    canList=true;
    int stride=af==2?24:56,count=Marshal.ReadInt32(buf);
    for(int i=0;i<count;i++){
     int offset=4+i*stride;
     if(Marshal.ReadInt32(buf,offset+(af==2?0:48))!=5)continue;
     int pid=Marshal.ReadInt32(buf,offset+stride-4);
     counts[pid]=counts.ContainsKey(pid)?counts[pid]+1:1;
    }
   }finally{Marshal.FreeHGlobal(buf);}
  }
  return counts;
 }
 static string Name(int pid){try{using(var p=Process.GetProcessById(pid))return p.ProcessName;}catch{return "PID "+pid;}}
 static List<string> Network(Dictionary<int,long[]> rates,double elapsed){
  var rows=new List<string>();var counts=Connections();
  foreach(int pid in counts.Keys.Union(rates.Keys).OrderByDescending(id=>rates.ContainsKey(id)?rates[id].Sum():0).ThenByDescending(id=>counts.ContainsKey(id)?counts[id]:0)){
   long[] r;if(!rates.TryGetValue(pid,out r))r=new long[2];
   rows.Add(Row(Name(pid),pid,counts.ContainsKey(pid)?counts[pid]:0,elapsed>0?Rate(r[0]/elapsed):"--",elapsed>0?Rate(r[1]/elapsed):"--"));
  }
  return rows;
 }
 static void Sensors(IHardware hw,List<string> rows){
  try{
   hw.Update();
   foreach(var s in hw.Sensors){
    if(s.SensorType!=SensorType.Temperature||!s.Value.HasValue)continue;
    string kind=hw.HardwareType.ToString();
    string label=kind=="Cpu"?"CPU":kind.StartsWith("Gpu")?"GPU":kind.Contains("Memory")?"RAM":kind=="Storage"?"DISK":"BOARD";
    rows.Add(Row(label,s.Name,hw.Name,s.Value.Value.ToString("0.0"),s.Min.GetValueOrDefault(s.Value.Value).ToString("0.0"),s.Max.GetValueOrDefault(s.Value.Value).ToString("0.0")));
   }
   foreach(var sub in hw.SubHardware)Sensors(sub,rows);
  }catch{}
 }
 static Computer pc;
 static List<string> Thermals(){
  var rows=new List<string>();
  if(pc==null){
   pc=new Computer();
   pc.Open();
   try{pc.IsCpuEnabled=true;}catch{}
   try{pc.IsGpuEnabled=true;}catch{}
   try{pc.IsMemoryEnabled=true;}catch{}
   try{pc.IsMotherboardEnabled=true;}catch{}
   try{pc.IsStorageEnabled=true;}catch{}
  }
  foreach(var hw in pc.Hardware)Sensors(hw,rows);
  return rows;
 }

 static int Page(){
  try{
   string f=Path.Combine(dir,"page.txt");
   if((DateTime.UtcNow-File.GetLastWriteTimeUtc(f)).TotalSeconds<8)return Int32.Parse(File.ReadAllText(f).Trim());
  }catch{Thread.Sleep(40);try{string lease=Path.Combine(dir,"page.txt");if((DateTime.UtcNow-File.GetLastWriteTimeUtc(lease)).TotalSeconds<8)return Int32.Parse(File.ReadAllText(lease).Trim());return 0;}catch{}}return 0;
 }
 static void CloseReaders(){
  if(pc!=null){try{pc.Close();}catch{}pc=null;}
  foreach(var counter in counters.Values)counter.Dispose();counters.Clear();
 }
 // The optional elevated reader publishes metrics only. No elevated writes to disk.
 const int Capacity=131072;
 static string ReadAdmin(int page){
  try{
   using(var map=MemoryMappedFile.OpenExisting(channel,MemoryMappedFileRights.Read))
   using(var v=map.CreateViewAccessor(0,Capacity,MemoryMappedFileAccess.Read)){
    long stamp=v.ReadInt64(0);int length=v.ReadInt32(8);
    if(stamp<=0||DateTime.UtcNow.Ticks-stamp>90000000||length<1||length>Capacity-16||v.ReadInt32(12)!=page)return null;
    var b=new byte[length];v.ReadArray(16,b,0,length);
    if(v.ReadInt64(0)==stamp)return Encoding.UTF8.GetString(b);
   }
  }catch{}return null;
 }
 static void Detailed(){
  using(var map=MemoryMappedFile.CreateNew(channel,Capacity))
  using(var view=map.CreateViewAccessor()){
   Traffic traffic=null;
   try{
    while(true){
     int page=Page();
     if(page<2||page>5)break;
     if(page!=4&&traffic!=null){traffic.Dispose();traffic=null;}
     if(page!=3&&pc!=null)CloseReaders();
     string data=null;
     if(page==3)data="FULL\n"+String.Join("\n",Thermals());
     if(page==4){
      if(traffic==null){traffic=new Traffic();if(!traffic.Start()){traffic.Dispose();traffic=new Traffic();}Thread.Sleep(1500);}
      double seconds=0;
      var sample=traffic==null?new Dictionary<int,long[]>():traffic.Read(out seconds);
      data=(seconds>0?"LIVE":"LINKS")+"\n"+String.Join("\n",Network(sample,seconds));
     }
     view.Write(0,0L);
     if(data!=null){
      byte[] bytes=Encoding.UTF8.GetBytes(data);
      if(bytes.Length<=Capacity-16){
       view.WriteArray(16,bytes,0,bytes.Length);view.Write(8,bytes.Length);view.Write(12,page);view.Write(0,DateTime.UtcNow.Ticks);
      }
     }
     Thread.Sleep(1600);
    }
   }finally{if(traffic!=null)traffic.Dispose();CloseReaders();}
  }
 }
 static void Save(int p,string data){
  string file=Path.Combine(dir,"metrics.txt");
  string temp=file+".tmp";
  File.WriteAllText(temp,p+"\n"+DateTimeOffset.UtcNow.ToUnixTimeSeconds()+"\n"+data,new UTF8Encoding(false));
  if(File.Exists(file))File.Replace(temp,file,null);else File.Move(temp,file);
 }
 static void Run(){
  Directory.CreateDirectory(dir);
  using(var guard=new FileStream(Path.Combine(dir,"running"),FileMode.OpenOrCreate,FileAccess.ReadWrite,FileShare.None)){
   string metrics=Path.Combine(dir,"metrics.txt");
   int last=0;
   for(int i=0;i<20 && Page()==0;i++)Thread.Sleep(150);
   try{
    while(true){
     int page=Page();
     if(page<2||page>5)break;
     if(last!=page){CloseReaders();last=page;}
     try{
      string data=null;
      if(page==2)data="DRIVES\n"+String.Join("\n",Drives());
      if(page==3||page==4)data=ReadAdmin(page);
      if(page==3&&data==null)data="BASIC\n"+String.Join("\n",Thermals());
      else if(pc!=null)CloseReaders();
      if(page==4&&data==null){
       var apps=Network(new Dictionary<int,long[]>(),0);
       data=(canList?"TCP":"DENIED")+"\n"+String.Join("\n",apps);
      }
      if(page==5)data="FILES\n"+String.Join("\n",Recent(null));
      if(Page()==page)Save(page,data);
     }catch{try{Save(page,"ERROR\n");}catch{}}
     for(int i=0;i<(page==5?25:8)&&Page()==page;i++)Thread.Sleep(200);
    }
   }finally{CloseReaders();try{File.Delete(metrics);}catch{}}
  }
 }
 [STAThread] static int Main(string[] args){
  CultureInfo.DefaultThreadCurrentCulture=CultureInfo.InvariantCulture;
  try{
   if(args.Length==1&&args[0]=="--details"){
    Process.Start(new ProcessStartInfo(System.Reflection.Assembly.GetExecutingAssembly().Location,"--admin"){UseShellExecute=true,Verb="runas"});return 0;
   }
   if(args.Length==1&&args[0]=="--admin"){Detailed();return 0;}
   if(args.Length==2&&args[0]=="--show"){Recent(args[1]);return 0;}
   if(args.Length==1&&args[0]=="--test"){
    Console.WriteLine(String.Join("\n",Drives()));Thread.Sleep(1100);Console.WriteLine(String.Join("\n",Drives()));
    Console.WriteLine("TCP apps "+Connections().Count);
    Console.WriteLine("Recent count "+Recent(null).Count);
    Console.WriteLine("Thermals "+String.Join("\n",Thermals()));CloseReaders();return 0;
   }
   Run();return 0;
  }catch(Exception e){if(args.Contains("--test"))Console.WriteLine(e);return 1;}
 }
}
// Windows x64 ETW real-time consumer. Keep only PID and byte count, no addresses or payloads.
sealed class Traffic : IDisposable {
 const string Session="AnvilLeftNetwork";
 [DllImport("advapi32.dll",CharSet=CharSet.Unicode)] static extern uint StartTraceW(out ulong session,string name,IntPtr props);
 [DllImport("advapi32.dll",CharSet=CharSet.Unicode)] static extern uint ControlTraceW(ulong session,string name,IntPtr props,uint op);
 [DllImport("advapi32.dll")] static extern uint EnableTraceEx2(ulong session,ref Guid provider,uint control,byte level,ulong any,ulong all,uint timeout,IntPtr options);
 [DllImport("advapi32.dll")] static extern ulong OpenTraceW(IntPtr log);
 [DllImport("advapi32.dll")] static extern uint ProcessTrace(ref ulong handle,uint count,IntPtr start,IntPtr end);
 [DllImport("advapi32.dll")] static extern uint CloseTrace(ulong handle);
 delegate void EventCallback(IntPtr record);
 EventCallback callback;
 ulong session,consumer=ulong.MaxValue;
 IntPtr props,log,name;
 Thread pump;
 Dictionary<int,long[]> counts=new Dictionary<int,long[]>();
 readonly object gate=new object();
 Stopwatch timer=new Stopwatch();
 static IntPtr Block(int size){var p=Marshal.AllocHGlobal(size);Marshal.Copy(new byte[size],0,p,size);return p;}
 public bool Start(){
  if(IntPtr.Size!=8)return false;
  props=Block(4096);
  // EVENT_TRACE_PROPERTIES: QPC clock, traced GUID, real-time mode, one-second flush.
  Marshal.WriteInt32(props,0,4096);Marshal.WriteInt32(props,40,1);Marshal.WriteInt32(props,44,0x20000);
  Marshal.WriteInt32(props,64,0x100);Marshal.WriteInt32(props,68,1);Marshal.WriteInt32(props,116,120);
  if(StartTraceW(out session,Session,props)!=0){session=0;return false;}
  var provider=new Guid("7dd42a49-5329-4832-8dfd-43d979153a88");
  if(EnableTraceEx2(session,ref provider,1,4,0,0,0,IntPtr.Zero)!=0)return false;
  log=Block(1024);name=Marshal.StringToHGlobalUni(Session);callback=Record;
  // EVENT_TRACE_LOGFILEW: LoggerName, ProcessTraceMode, EventRecordCallback.
  Marshal.WriteIntPtr(log,8,name);Marshal.WriteInt32(log,28,0x10000100);
  Marshal.WriteIntPtr(log,424,Marshal.GetFunctionPointerForDelegate(callback));
  consumer=OpenTraceW(log);
  if(consumer==ulong.MaxValue)return false;
  pump=new Thread(()=>{ulong h=consumer;ProcessTrace(ref h,1,IntPtr.Zero,IntPtr.Zero);});
  pump.IsBackground=true;timer.Start();pump.Start();return true;
 }
 void Record(IntPtr record){
  int id=Marshal.ReadInt16(record,40);
  if(id!=10&&id!=11&&id!=26&&id!=27&&id!=42&&id!=43&&id!=58&&id!=59)return;
  if((ushort)Marshal.ReadInt16(record,86)<8)return;
  IntPtr data=Marshal.ReadIntPtr(record,96);if(data==IntPtr.Zero)return;
  int pid=Marshal.ReadInt32(data);uint bytes=(uint)Marshal.ReadInt32(data,4);
  lock(gate){
   if(!counts.ContainsKey(pid))counts[pid]=new long[2];
   counts[pid][(id&1)==1?0:1]+=bytes;
  }
 }
 public Dictionary<int,long[]> Read(out double seconds){
  lock(gate){
   seconds=pump!=null&&pump.IsAlive?timer.Elapsed.TotalSeconds:0;
   timer.Restart();var old=counts;counts=new Dictionary<int,long[]>();return old;
  }
 }
 public void Dispose(){
  if(session!=0)ControlTraceW(session,null,props,1);
  if(consumer!=ulong.MaxValue)CloseTrace(consumer);
  if(pump!=null)pump.Join();
  foreach(var ptr in new[]{log,name,props})if(ptr!=IntPtr.Zero)Marshal.FreeHGlobal(ptr);
  GC.KeepAlive(callback);
 }
}
