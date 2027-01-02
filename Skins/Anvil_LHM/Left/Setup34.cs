using System;
using System.IO;
using System.Linq;
using System.Text.RegularExpressions;
using System.Net;
using System.Threading.Tasks;
using System.Web.Script.Serialization;
using System.Windows.Forms;
using System.Diagnostics;
using System.Globalization;
using Microsoft.Win32;

partial class Tools34 {
 const string repo="blakeret4233/Anvil-MFD-Rainmeter-Skin";
 const string releasePage="https://github.com/"+repo+"/releases";
 const string current="3.4.0";
 class Release {public string tag_name{get;set;} public bool prerelease{get;set;} public bool draft{get;set;}}
 static Version ParseTag(string tag){
  var m=Regex.Match(tag??"", @"^\s*[vV]?(\d+\.\d+(?:\.\d+)?)\s*$");
  if(!m.Success)throw new Exception("Unrecognized release tag. Open Releases to review it.");
  string number=m.Groups[1].Value;
  return new Version(number.Split('.').Length==2?number+".0":number);
 }
 static string ReadTag(string json){
  var r=new JavaScriptSerializer().Deserialize<Release>(json);
  if(r==null||r.prerelease||r.draft)throw new Exception("No stable release found.");
  return ParseTag(r.tag_name).ToString();
 }
 static bool Newer(string tag){return ParseTag(tag)>ParseTag(current);}
 static string Fetch(){
  if((int)ServicePointManager.SecurityProtocol!=0)ServicePointManager.SecurityProtocol=SecurityProtocolType.Tls12;
  var req=(HttpWebRequest)WebRequest.Create("https://api.github.com/repos/"+repo+"/releases/latest");
  // .NET Framework uses the Windows proxy by default. Also honor an explicit HTTPS proxy.
  Uri proxy;
  if(Uri.TryCreate(Environment.GetEnvironmentVariable("HTTPS_PROXY"),UriKind.Absolute,out proxy)
    && proxy.Scheme==Uri.UriSchemeHttp)req.Proxy=new WebProxy(proxy);
  req.AllowAutoRedirect=false;
  req.Timeout=15000;req.ReadWriteTimeout=10000;req.UserAgent="Anvil-MFD-UpdateCheck/3.4";req.Accept="application/vnd.github+json";
  using(var response=req.GetResponse())
  using(var sr=new StreamReader(response.GetResponseStream()))return ReadTag(sr.ReadToEnd());
 }
 static string Summary(string tag){
  return "Latest stable release    "+tag+"\r\n"+(Newer(tag)?"Update available. Back up your settings before upgrading.":"Your installation is up to date.");
 }
 static string CheckRelease(Func<string> fetch){
  string tag=fetch();
  Save(Local("release-cache.txt"),tag);
  return tag;
 }
 static bool Due(){
  string path=Local("release-cache.txt");
  if(!File.Exists(path))return true;
  try{ParseTag(Read(path));}catch{return true;}
  var age=DateTime.UtcNow-File.GetLastWriteTimeUtc(path);
  return age<TimeSpan.Zero||age>=TimeSpan.FromHours(24);
 }
 static void Scheduled(Func<string> fetch,Action<string> notify){
  if(Read(Local("daily.txt"))!="yes")return;
  var tag=Due()?CheckRelease(fetch):ParseTag(Read(Local("release-cache.txt"))).ToString();
  if(!Newer(tag)||Read(Local("notified.txt"))==tag||Read(Local("daily.txt"))!="yes")return;
  notify(tag);
  Save(Local("notified.txt"),tag);
 }
 static void Daily(){
  Scheduled(Fetch,tag=>{
   if(MessageBox.Show("Anvil MFD "+tag+" is available. Open the GitHub releases page?","MFD update",MessageBoxButtons.YesNo)==DialogResult.Yes)Process.Start(releasePage);
  });
 }
 static string LastCheck(){
  var file=Local("release-cache.txt");
  return File.Exists(file)?"Last successful check    "+File.GetLastWriteTime(file).ToString("MMM d, yyyy   HH:mm")+"   (local)":"No successful checks yet.";
 }
 void Updates(){
  Txt(0,0,603,39,"RELEASE CHANNEL  /  STABLE",14,true);
  Txt(0,51,603,40,"Installed     "+current+" stable",13,true);
  var result=Txt(0,102,606,60,"Check the latest public release on GitHub.");
  try{if(File.Exists(Local("release-cache.txt")))result.Text=Summary(ParseTag(Read(Local("release-cache.txt"))).ToString());}catch{result.Text="Check again to refresh release information.";}
  var check=Btn(0,177,180,"Check now",()=>{});
  check.Click+=async (s,e)=>{
   check.Enabled=false;result.Text="Checking GitHub ...";
   try{
    string tag=await Task.Run(()=>CheckRelease(Fetch));
    if(!result.IsDisposed){result.Text=Summary(tag);Info(LastCheck());}
   }catch(Exception ex){if(!result.IsDisposed)result.Text="Unable to check GitHub. Try again or open Releases.\r\n"+ex.Message;}
   finally{if(!check.IsDisposed)check.Enabled=true;}
  };
  Btn(193,177,185,"Open Releases",()=>Process.Start(releasePage));
  Btn(391,177,212,"Back up MFD settings",()=>Command("Left","BackupSave","Run"));
  var daily=Add(new CheckBox(),0,240,604,43,"  Check daily while the Left MFD is loaded");
  daily.Checked=Read(Local("daily.txt"))=="yes";
  daily.CheckedChanged+=(s,e)=>Run(()=>{Save(Local("daily.txt"),daily.Checked?"yes":"no");Info(daily.Checked?"Daily checks enabled.":"Daily checks disabled.");});
  Txt(0,298,598,60,"Checks read public GitHub release information. No automatic downloads or installations.");
  Info(LastCheck());
 }
 static void Command(string p,string measure,string action){
  Bang("!CommandMeasure "+measure+" \""+action+"\" "+Config(p));
 }
 int step=0;
 static bool Active(string p){return Field(Section(Read(ini),parent+"\\"+p),"Active","0")!="0";}
 static string Sensors(){
  string file=PathOf("Assets/Monitor/sample.txt");
  if(!File.Exists(file)||DateTime.UtcNow-File.GetLastWriteTimeUtc(file)>TimeSpan.FromSeconds(12))return "Waiting for current readings from the Left MFD.";
  var data=Read(file).Split('\n')[0].Split(' ');
  Func<int,string> temp=i=>{double n;return i<data.Length&&double.TryParse(data[i],NumberStyles.Float,CultureInfo.InvariantCulture,out n)&&n>0?Math.Round(n)+" C":"unavailable";};
  return "CPU   "+temp(1)+"       GPU   "+temp(2);
 }
 void Setup(){
  string[] headings={"Load the panels","Hardware readings","Audio devices","Personalize your MFDs","Save your setup"};
  Txt(0,0,607,43,string.Format("{0} / 5    {1}",step+1,headings[step].ToUpperInvariant()),14,true);
  var guide=Txt(0,52,600,89,"",11);
  var live=Txt(0,148,605,55,"",11,true);
  if(step==0){
   guide.Text="The Left MFD monitors your PC. Right holds shortcuts and audio controls. Chrono displays time and network activity. Load missing panels here, then drag each frame into place.";
   Action poll=()=>live.Text=string.Join("     ",panels.Select(p=>p+" "+(Active(p)?"ON":"OFF")));
   poll();Btn(0,222,228,"Load missing panels",()=>{
    foreach(string p in panels)if(!Active(p))Bang("!ActivateConfig "+Config(p)+" \""+p+".ini\"");
    Info("Select Refresh status after the panels appear.");
   });Btn(240,222,196,"Refresh status",poll);
  }else if(step==1){
   guide.Text="The skin includes Libre Hardware Monitor components. If CPU temperature is missing, check PawnIO and start the CPU reader. RAM and drive temperatures are optional. Reader requests can prompt for administrator approval.";
   Action poll=()=>{using(var key=Registry.LocalMachine.OpenSubKey(@"SYSTEM\CurrentControlSet\Services\PawnIO"))live.Text=Sensors()+"\r\nPawnIO service   "+(key==null?"not detected":"installed");};
   poll();
   Btn(0,220,165,"CPU reader",()=>{if(Confirm("Request administrator approval to start the CPU temperature reader?"))Process.Start(PathOf("Assets/Monitor/RequestCPU.exe"));});
   Btn(174,220,175,"RAM and drives",()=>{if(Confirm("Request administrator approval for extra temperature sensors?"))Command("Left","HeatRequest","Run");});
   Btn(358,220,116,"PawnIO site",()=>Process.Start("https://pawnio.eu/"));
   Btn(483,220,118,"Recheck",poll);
  }else if(step==2){
   guide.Text="Assign Speakers and Headphones on the Right MFD. For other devices, including microphones, choose EDIT, an empty slot and Audio output or Audio input.";
   live.Text=Active("Right")?"RIGHT MFD   /   READY":"Load the Right MFD on step 1 first.";
   Btn(0,220,244,"Assign playback devices",()=>Command("Right","OutputPicker","Run")).Enabled=Active("Right");
  }else if(step==3){
   guide.Text="Left bezel F5 selects themes. For shortcuts, choose LOCAL for one theme or SHARED across themes on the Right MFD. Select a page, click EDIT and choose a slot. Drag to rearrange, then click DONE.";
   live.Text="Use TUNING for brightness and text size.";
   Btn(0,220,180,"Choose themes",()=>Command("Left","ThemeSwitch","Toggle()"));
   Btn(193,220,180,"MFD settings",()=>Command("Left","MfdSettings","Open()"));
   Btn(386,220,196,"Shortcut guide",()=>Process.Start(PathOf("MFD-3.4.txt")));
  }else{
   guide.Text="Save a layout for your monitor arrangement. Back up settings and buttons separately. Keep your backup private since it contains your shortcuts and audio device assignments.";
   live.Text="Updates are optional. Check the Updates tab when ready.";
   Btn(0,220,189,"Layouts",()=>ShowPage(0));Btn(206,220,186,"Back up now",()=>Command("Left","BackupSave","Run"));
  }
  Btn(0,308,128,"Back",()=>{step--;ShowPage(3);}).Enabled=step>0;
  Btn(456,308,144,step==4?"Finish":"Next",()=>{if(step==4){step=0;ShowPage(0);Info("Setup complete. Reopen Setup whenever needed.");}else{step++;ShowPage(3);}});
  Info("Steps are optional. Nothing is installed automatically.");
 }
}
