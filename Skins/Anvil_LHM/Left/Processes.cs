using System;
using System.Diagnostics;
using System.Collections.Generic;
using System.Threading;
using System.Text;

class Processes {
 // Keep process information in the RunCommand pipe only. Do not read paths or command lines.
 static void Main(){
  Console.OutputEncoding=new UTF8Encoding(false);
  int self;using(var current=Process.GetCurrentProcess())self=current.Id;
  var start=new Dictionary<int,long>();
  var clock=Stopwatch.StartNew();
  foreach(var p in Process.GetProcesses())using(p){
   try{if(p.Id!=0 && p.Id!=self)start[p.Id]=p.TotalProcessorTime.Ticks;}
   catch(System.ComponentModel.Win32Exception){}catch(InvalidOperationException){}
  }
  Thread.Sleep(900);
  double elapsed=clock.Elapsed.TotalSeconds*TimeSpan.TicksPerSecond*Environment.ProcessorCount;
  foreach(var p in Process.GetProcesses())using(p){
   try{
    long prev;
    if(!start.TryGetValue(p.Id,out prev))continue;
    var diff=p.TotalProcessorTime.Ticks-prev;
    if(diff<0)continue;
    var name=System.Text.RegularExpressions.Regex.Replace(p.ProcessName,@"[^\w .()+-]","_");
    Console.WriteLine("{0}\t{1}\t{2}\t{3}",name,p.Id,Math.Min(1000,(int)Math.Round(diff*1000/elapsed)),p.WorkingSet64/1048576);
   }catch(System.ComponentModel.Win32Exception){}catch(InvalidOperationException){}
  }
 }
}
