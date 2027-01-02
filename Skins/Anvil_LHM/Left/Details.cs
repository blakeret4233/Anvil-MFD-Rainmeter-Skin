using System;
using System.IO;
using System.Linq;
using System.Management;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using Microsoft.Win32;

// Run only while a details screen is open. Output stays in the RunCommand pipe.
class Details {
 static void Row(params object[] cells) {
  Console.WriteLine(string.Join("\t",cells.Select(c=>System.Text.RegularExpressions.Regex.Replace(
    string.IsNullOrWhiteSpace(Convert.ToString(c))?"--":c.ToString().Trim(),@"[\p{C}#\[\]]"," "))));
 }
 const string cim=@"root\cimv2", storage=@"root\Microsoft\Windows\Storage";
 static void Query(string scope,string sql,Action<ManagementObject> read) {
  try {
   using(var search=new ManagementObjectSearcher(scope,sql))
   using(var results=search.Get())foreach(ManagementObject item in results)using(item)read(item);
  }catch(ManagementException){}catch(UnauthorizedAccessException){}catch(COMException){}
 }
 [DllImport("kernel32")] static extern ulong GetTickCount64();
 [DllImport("powrprof")] static extern uint CallNtPowerInformation(int kind,IntPtr input,uint bytes,[Out] uint[] output,uint size);
 static void SystemInfo(){
  var data=new uint[6*Environment.ProcessorCount];
  if(CallNtPowerInformation(11,IntPtr.Zero,0,data,(uint)data.Length*4)==0){
   var speeds=Enumerable.Range(0,data.Length/6).Select(i=>data[6*i+2]).Where(n=>n>0).ToList();
   if(speeds.Count>0)Row("clock",speeds.Min(),speeds.Max(),data[1]);
  }
  Row("cpu",Registry.GetValue(@"HKEY_LOCAL_MACHINE\HARDWARE\DESCRIPTION\System\CentralProcessor\0","ProcessorNameString","--"),Environment.ProcessorCount,GetTickCount64()/1000);
  Query(cim,"SELECT NumberOfCores FROM Win32_Processor",o=>Row("cores",o["NumberOfCores"]));
  var cards=new List<string>();
  Query(cim,"SELECT Name FROM Win32_VideoController",o=>cards.Add(Convert.ToString(o["Name"])));
  if(cards.Count==0){
   try{
    using(var root=Registry.LocalMachine.OpenSubKey(@"SYSTEM\CurrentControlSet\Control\Class\{4d36e968-e325-11ce-bfc1-08002be10318}")){
     if(root!=null)foreach(var key in root.GetSubKeyNames().Where(s=>s.Length==4&&s.All(char.IsDigit))){
      using(var card=root.OpenSubKey(key))if(card!=null&&card.GetValue("DriverDesc")!=null)cards.Add(card.GetValue("DriverDesc").ToString());
     }
    }
   }catch(UnauthorizedAccessException){}catch(System.Security.SecurityException){}
  }
  foreach(var card in cards)Row("gpu",card);
  Query(cim,"SELECT ConfiguredClockSpeed FROM Win32_PhysicalMemory",o=>Row("memory",o["ConfiguredClockSpeed"]));
 }
 static void DiskInfo(){
  Query(storage,"SELECT DiskNumber,DriveLetter FROM MSFT_Partition",o=>{
   var letter=Convert.ToString(o["DriveLetter"]);
   if(letter.Length==1&&char.IsLetter(letter[0]))Row("letter",o["DiskNumber"],letter+":");
  });
  Query(cim,"SELECT Index,Model FROM Win32_DiskDrive",o=>Row("model",o["Index"],o["Model"]));
  Query(storage,"SELECT * FROM MSFT_Disk",o=>{
   string temp="--",wear="--";
   try{
    using(var related=o.GetRelated("MSFT_StorageReliabilityCounter"))
    foreach(ManagementObject r in related)using(r){
     int n=Convert.ToInt32(r["Temperature"]);
     if(n>0&&n<200)temp=n+" C";
     if(r["Wear"]!=null&&Convert.ToInt32(r["Wear"])<=100)wear=r["Wear"]+"%";
    }
   }catch(ManagementException){}catch(UnauthorizedAccessException){}catch(COMException){}
   var states=new[]{"Healthy","Warning","Unhealthy","Unknown"};
   int h;
   string status=int.TryParse(Convert.ToString(o["HealthStatus"]),out h)&&h>=0&&h<4?states[h]:"--";
   Row("disk",o["Number"],o["FriendlyName"],status,temp,wear);
  });
 }
 static void Rates(){
  Query(cim,"SELECT Name,DiskReadBytesPersec,DiskWriteBytesPersec,PercentIdleTime FROM Win32_PerfFormattedData_PerfDisk_PhysicalDisk",o=>{
   int index;string name=Convert.ToString(o["Name"]);
   if(int.TryParse(name.Split(' ')[0],out index))Row("rate",index,name,o["DiskReadBytesPersec"],o["DiskWriteBytesPersec"],o["PercentIdleTime"]);
  });
 }
 static void Main(string[] args){
  Console.OutputEncoding=new System.Text.UTF8Encoding(false);
  if(args.Length!=1)return;
  if(args[0]=="system")SystemInfo();
  if(args[0]=="disks")DiskInfo();
  if(args[0]=="rates")Rates();
  Row("end",args[0]);
 }
}
