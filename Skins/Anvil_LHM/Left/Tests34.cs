using System;
using System.IO;
using System.Linq;
using System.Drawing;
using System.Windows.Forms;
partial class Tools34 {
 static void Check(bool b,string msg){if(!b)throw new Exception(msg);}
 static int SelfTest(){
  var source=root;
  folder=Path.Combine(Path.GetTempPath(),"MfdCheck-"+Guid.NewGuid().ToString("N"));
  Directory.CreateDirectory(folder);
  root=folder;parent=@"Test\Anvil_LHM";ini=Local("Rainmeter.ini");
  string fixture="";
  foreach(string p in panels){
   fixture+="["+parent+"\\"+p+"]\r\nActive=1\r\nWindowX=398\r\nWindowY=-635\r\n";
   Save(ThemeFile(p),"[Variables]\r\nThemeId=Anvil\r\n");
   Save(PathOf("Assets/Themes/Anvil/"+p+"Frame.inc"),"ok");
  }
  Save(ini,fixture);Save(PathOf(pref),"[Variables]\r\nMfdSize=100\r\nLeftSize=95\r\n");
  var original=Snapshot();
  string cmd="";
  ApplyLayout(original.Replace("-635","-972").Replace("|95|","|120|"),x=>cmd=x);
  Check(cmd.Contains("-972")&&Snapshot().Contains("|120|"),"preset restore");
  ApplyLayout(Read(Local("Previous.layout")),x=>cmd=x);
  Check(original==Snapshot(),"undo");
  try{ParseLayout(original.Replace("-635","]"));throw new Exception("unsafe coordinates");}catch(Exception e){if(e.Message=="unsafe coordinates")throw;}
  Check(ReadTag("{\"tag_name\":\"v3.0\"}")=="3.0.0"&&!Newer("3.3.9")&&!Newer("v3.4")&&Newer("3.10"),"release versions");
  Check(NextAlarm(DateTime.Today.AddHours(23),TimeSpan.FromHours(7))==DateTime.Today.AddHours(31),"alarm rollover");
  int calls=0,alerts=0;
  Func<string> release=()=>{calls++;return "3.5.0";};
  Action<string> notify=x=>alerts++;
  Scheduled(release,notify);Check(calls==0,"opt in");
  Save(Local("daily.txt"),"yes");
  try{Scheduled(()=>{throw new IOException("offline");},notify);}catch(IOException){}
  Check(Due(),"retry after failure");
  Scheduled(release,notify);Scheduled(release,notify);
  Check(!Due()&&calls==1&&alerts==1,"daily cap");
  File.SetLastWriteTimeUtc(Local("release-cache.txt"),DateTime.UtcNow.AddHours(-25));
  Scheduled(release,notify);Check(calls==2&&alerts==1,"duplicate notification");
  CheckRelease(()=>"3.6.0");Scheduled(release,notify);Check(alerts==2,"new version");
  Save(Local("daily.txt"),"no");
  root=source;
  using(var f=new Tools34(0)){
   f.StartPosition=FormStartPosition.Manual;f.Location=new Point(-28000,-28000);f.ShowInTaskbar=false;f.Show();
   f.alarm=DateTime.Now.AddSeconds(-1);f.due=DateTime.UtcNow.AddSeconds(-1);
   string msg=f.TakeAlerts(DateTime.UtcNow,DateTime.Now);
   Check(msg.Contains("Alarm")&&msg.Contains("Countdown")&&f.TakeAlerts(DateTime.UtcNow,DateTime.Now)=="","timer latching");
   for(int i=0;i<8;i++){
    f.step=Math.Max(0,i-3);f.ShowPage(Math.Min(i,3));Application.DoEvents();
    using(var b=new Bitmap(f.Width,f.Height)){f.DrawToBitmap(b,new Rectangle(Point.Empty,b.Size));b.Save(Local("page"+i+".png"));}
   }
  }
  Console.WriteLine("OK "+folder);return 0;
 }
}
