using System;
using System.IO;
using System.Linq;
using System.Diagnostics;
using System.Drawing;
using System.Windows.Forms;

partial class Tools34 {
 Stopwatch watch=new Stopwatch();
 DateTime? due,alarm;
 TimeSpan remainder=TimeSpan.FromMinutes(5);
 DateTime alarmTime=DateTime.Today.AddHours(9);
 string[] zones=null;
 static string Elapsed(TimeSpan ts){return string.Format("{0:00}:{1:00}:{2:00}",(int)ts.TotalHours,ts.Minutes,ts.Seconds);}
 static DateTime NextAlarm(DateTime now,TimeSpan time){
  DateTime target=now.Date+time;
  return target>now?target:target.AddDays(1);
 }
 string TakeAlerts(DateTime utc,DateTime local){
  string result="";
  if(due.HasValue&&utc>=due.Value){due=null;remainder=TimeSpan.Zero;result="Countdown complete.";}
  if(alarm.HasValue&&local>=alarm.Value){alarm=null;result+=" Alarm at "+alarmTime.ToString("HH:mm")+".";}
  return result.Trim();
 }
 void CheckTimers(){
  var msg=TakeAlerts(DateTime.UtcNow,DateTime.Now);
  if(msg=="")return;
  WindowState=FormWindowState.Normal;Activate();
  System.Media.SystemSounds.Exclamation.Play();
  MessageBox.Show(this,msg,"MFD  //  Chrono",MessageBoxButtons.OK,MessageBoxIcon.Information);
 }
 void Chrono(){
  Txt(0,0,190,35,"STOPWATCH",13,true);
  var elapsed=Txt(0,34,199,50,"",18,true);
  var start=Btn(0,95,88,"Start",()=>{if(watch.IsRunning)watch.Stop();else watch.Start();});
  Btn(96,95,88,"Reset",()=>watch.Reset());
  Txt(207,0,190,35,"COUNTDOWN",13,true);
  var duration=Add(new DateTimePicker(),207,43,182,32,"");
  duration.Format=DateTimePickerFormat.Custom;duration.CustomFormat="HH:mm:ss";duration.ShowUpDown=true;
  duration.Value=DateTime.Today+remainder;
  bool drawing=false;
  duration.ValueChanged+=(s,e)=>{if(!drawing&&!due.HasValue)remainder=duration.Value.TimeOfDay;};
  var run=Btn(207,95,88,"Start",()=>{
   if(due.HasValue){remainder=TimeSpan.FromSeconds(Math.Max(0,Math.Ceiling((due.Value-DateTime.UtcNow).TotalSeconds)));due=null;}
   else if(remainder.TotalSeconds>=1)due=DateTime.UtcNow+remainder;
   else Info("Set a countdown above 00:00:00.");
  });
  Btn(304,95,85,"Reset",()=>{due=null;remainder=TimeSpan.FromMinutes(5);duration.Value=DateTime.Today+remainder;});
  Txt(414,0,190,35,"LOCAL ALARM",13,true);
  var when=Add(new DateTimePicker(),414,43,190,32,"");
  when.Format=DateTimePickerFormat.Custom;when.CustomFormat="HH:mm";when.ShowUpDown=true;when.Value=alarmTime;
  when.ValueChanged+=(s,e)=>alarmTime=when.Value;
  var arm=Btn(414,95,190,"Set alarm",()=>{
   if(alarm.HasValue)alarm=null;
   else alarm=NextAlarm(DateTime.Now,new TimeSpan(when.Value.Hour,when.Value.Minute,0));
  });
  Txt(0,145,600,42,"WORLD CLOCKS",13,true);
  var available=TimeZoneInfo.GetSystemTimeZones().ToList();
  if(zones==null)zones=Read(Local("zones.txt")).Split('\n').Select(x=>x.Trim()).ToArray();
  var combos=new ComboBox[2];var clocks=new Label[2];
  for(int i=0;i<2;i++){
   int y=200+68*i;
   var box=combos[i]=Add(new ComboBox(),0,y,386,30,"");box.DropDownStyle=ComboBoxStyle.DropDownList;box.DropDownWidth=566;
   foreach(var zone in available)box.Items.Add(zone);
   string id=zones.Length>i&&zones[i]!=""?zones[i]:i==0?"UTC":TimeZoneInfo.Local.Id;
   box.SelectedIndex=Math.Max(0,available.FindIndex(z=>z.Id==id));
   clocks[i]=Txt(397,y-9,211,42,"",12,true);
   box.SelectedIndexChanged+=(s,e)=>Run(()=>{zones=combos.Select(c=>((TimeZoneInfo)c.SelectedItem).Id).ToArray();Save(Local("zones.txt"),string.Join("\r\n",zones));});
  }
  var line=Txt(0,311,605,38,"");
  tick=()=>{
   elapsed.Text=Elapsed(watch.Elapsed)+"."+watch.Elapsed.Milliseconds/100;
   start.Text=watch.IsRunning?"Pause":"Start";
   if(due.HasValue)remainder=TimeSpan.FromSeconds(Math.Max(0,Math.Ceiling((due.Value-DateTime.UtcNow).TotalSeconds)));
   drawing=true;
   if(due.HasValue||!duration.Enabled)duration.Value=DateTime.Today+remainder;
   drawing=false;
   run.Text=due.HasValue?"Pause":"Start";duration.Enabled=!due.HasValue;
   arm.Text=alarm.HasValue?"Cancel alarm":"Set alarm";when.Enabled=!alarm.HasValue;
   line.Text=alarm.HasValue?"Alarm set for "+alarm.Value.ToString("dddd, MMM d   HH:mm")+" local time.":"Set an alarm for the next occurrence of the selected time.";
   for(int i=0;i<2;i++)clocks[i].Text=TimeZoneInfo.ConvertTimeFromUtc(DateTime.UtcNow,(TimeZoneInfo)combos[i].SelectedItem).ToString("ddd dd MMM  HH:mm:ss");
  };
  tick();Info("Minimize this window to keep timers running. Closing it stops them.");
 }
}
