using System;
using System.Collections.Generic;
using System.IO;
using System.IO.Compression;
using System.Text;
using System.Text.RegularExpressions;
using System.Linq;
using System.Windows.Forms;
using Files = System.Collections.Generic.Dictionary<string,byte[]>;

static class Backup {
 const string RightTheme="Assets/ThemeRight.inc", ChronoTheme="Assets/ThemeChrono.inc";
 const string Theme="Assets/Theme.inc", Pref="Assets/Preferences.inc", Audio="Right/AudioDevices.txt", Mode="Right/Right.ini";
 const string Title="MFD  //  Settings and shortcuts";
 static readonly string Root=Path.GetFullPath(Path.Combine(AppDomain.CurrentDomain.BaseDirectory,".."));
 static string Disk(string p){return Path.Combine(Root,p);}
 static byte[] Bytes(string s){return Encoding.Unicode.GetBytes("\uFEFF"+s);}
 static string Text(byte[] b){using(var sr=new StreamReader(new MemoryStream(b),Encoding.UTF8,true))return sr.ReadToEnd();}
 static string[] Lines(string s){return s.Split(new[]{'\r','\n'},StringSplitOptions.RemoveEmptyEntries);}
 static void Check(bool valid,string msg){if(!valid)throw new InvalidDataException(msg);}
 static string ReadField(string text,string key,string fallback){
  var m=Regex.Match(text,@"(?m)^"+key+@"=([^\r\n]+)");
  return m.Success?m.Groups[1].Value:fallback;
 }
 static string Update(string s,string key,string val){
  string re=@"(?m)^"+key+@"=[^\r\n]*";
  return Regex.IsMatch(s,re)?Regex.Replace(s,re,key+"="+val):s.TrimEnd()+"\r\n"+key+"="+val+"\r\n";
 }
 static Files Capture(){
  var f=new Files();
  foreach(string p in new[]{Theme,RightTheme,ChronoTheme,Pref})f[p]=File.ReadAllBytes(Disk(p));
  f[Audio]=File.Exists(Disk(Audio))?File.ReadAllBytes(Disk(Audio)):new byte[0];
  f["profile.txt"]=Bytes(ReadField(File.ReadAllText(Disk(Mode)),"ButtonMode","LOCAL"));
  foreach(string file in Directory.GetFiles(Disk("Right"),"*Buttons.inc")){
   var value=File.ReadAllText(file);
   f["Right/"+Path.GetFileName(file)]=Bytes(value);
   foreach(Match m in Regex.Matches(value,@"(?m)Icon=([0-9a-f]{32})\r?$")){
    string icon="Right/Icons/"+m.Groups[1].Value+".png";
    if(File.Exists(Disk(icon)))f[icon]=File.ReadAllBytes(Disk(icon));
   }
  }
  foreach(string dir in Directory.GetDirectories(Disk("Assets/Themes"))){
   string p=Path.Combine(dir,"Profile.inc");if(!File.Exists(p))continue;
   string s=File.ReadAllText(p);
   f["pages/"+Path.GetFileName(dir)+".txt"]=Bytes(ReadField(s,"MfdPage","1")+","+ReadField(s,"SharedPage","1"));
  }
  return f;
 }
 static void Write(string path,Files data){
  string tmp=path+"."+Guid.NewGuid().ToString("N")+".tmp";
  try{
   using(var z=ZipFile.Open(tmp,ZipArchiveMode.Create)){
    foreach(var pair in data)using(var w=z.CreateEntry(pair.Key).Open())w.Write(pair.Value,0,pair.Value.Length);
   }
   if(File.Exists(path))File.Replace(tmp,path,null);else File.Move(tmp,path);
  }finally{if(File.Exists(tmp))File.Delete(tmp);}
 }
 static Files Read(string path){
  var result=new Files();
  using(var z=ZipFile.OpenRead(path)){
   long total=0;
   foreach(var e in z.Entries){
    total+=e.Length;
    Check(e.Length<=8388608 && total<=134217728 && result.Count<5500,"Backup too large.");
    byte[] b=new byte[(int)e.Length];
    using(var r=e.Open()){
     for(int i=0,n;i<b.Length;i+=n){n=r.Read(b,i,b.Length-i);Check(n>0,"Truncated backup.");}
     Check(r.ReadByte()<0,"Unexpected data.");
    }
    result.Add(e.FullName,b);
   }
  }
  return result;
 }
 static Files Validate(Files input,Files known){
  var output=new Files();
  foreach(string k in new[]{Theme,Pref,Audio,"profile.txt","Right/SharedButtons.inc"})Check(input.ContainsKey(k),"Missing "+k);
  foreach(var pair in input){
   string p=pair.Key;
   if(Regex.IsMatch(p,@"\ARight/Icons/[0-9a-f]{32}\.png\z")){
    using(var stream=new MemoryStream(pair.Value))
    using(var img=System.Drawing.Image.FromStream(stream,false,true))
     Check(img.RawFormat.Guid==System.Drawing.Imaging.ImageFormat.Png.Guid && img.Width<=4096 && img.Height<=4096,"Invalid icon.");
    output.Add(p,pair.Value);
    continue;
   }
   Check(known.ContainsKey(p),"Unexpected backup entry: "+p);
   string s=Text(pair.Value);
   Check(!s.Contains('\0'),"Invalid text.");
   if(p=="profile.txt"){
    Check(s=="LOCAL"||s=="SHARED","Invalid shortcut mode.");
    output[Mode]=Bytes(Update(File.ReadAllText(Disk(Mode)),"ButtonMode",s));
   }else if(p.StartsWith("pages/")){
    Check(Regex.IsMatch(s,@"\A([1-9]|1[0-5]),([1-9]|1[0-5])\z"),"Invalid page.");
    string profile="Assets/Themes/"+Path.GetFileNameWithoutExtension(p)+"/Profile.inc";
    output[profile]=Bytes(Update(Update(File.ReadAllText(Disk(profile)),"MfdPage",s.Split(',')[0]),"SharedPage",s.Split(',')[1]));
   }else if(p==Audio){
    Check(Lines(s).Length<=2 && Lines(s).All(l=>Regex.IsMatch(l,@"^[a-zA-Z0-9.{}_-]+$")),"Invalid output ID.");
    output[p]=pair.Value;
   }else{
    string[] lines=Lines(s);
    Check(lines.Length>0&&lines[0]=="[Variables]","Invalid settings file.");
    foreach(string line in lines.Skip(1)){
     if(line.StartsWith(";")||String.IsNullOrWhiteSpace(line))continue;
     if(p==Theme||p==RightTheme||p==ChronoTheme){
      Check(Regex.IsMatch(line,@"^ThemeId=[\w-]+$")&&known.ContainsKey("pages/"+line.Substring(8)+".txt"),"Theme unavailable.");
     }else if(p==Pref){
      Check(Regex.IsMatch(line,@"^((Mfd|Left|Right|Chrono)Size=(75|80|85|90|95|1[0-4][05]|150)|ArtBrightness=([4-9]0|100)|PanelTransparency=([05]|[1-4][05]|50)|ReadoutSize=(90|95|100|105|110)|(NetInterval|AppInterval)=[1235]|ClockMode=(12|24)|(KeepEvents|ShipVisible)=[01]|(DownLimit|UpLimit)=\d{1,5}|(CpuWarn|GpuWarn|HeatCritical|GraphSensor|LoadWarn)=\d{1,3}|(CpuLoadWarn|GpuLoadWarn|RamWarn|VramWarn|StorageWarn)=([1-9]\d?|100))$"),"Unsupported preference.");
     }else Check(Regex.IsMatch(line,@"^\w*Button\d+(Action|Label|Icon|Color)=")||Regex.IsMatch(line,@"^\w*Button\d+IconSize=(28|48)?$")||Regex.IsMatch(line,@"^\w*Button0PageName=[\p{L}\p{N} ._&'()/+-]{1,18}$")||Regex.IsMatch(line,@"^\w*Button0AutoApp=[A-Za-z0-9_+(). -]{1,120}\.[Ee][Xx][Ee]$"),"Invalid shortcut entry.");
    }
    output[p]=Bytes(s);
   }
  }
  // Earlier backups stored one theme for every panel.
  foreach(string p in new[]{RightTheme,ChronoTheme})
   if(!output.ContainsKey(p))output[p]=output[Theme];
  return output;
 }
 static void Install(Files changes){
  var old=new Files();
  try{
   foreach(var kv in changes){
    var p=Disk(kv.Key);
    Directory.CreateDirectory(Path.GetDirectoryName(p));
    old[p]=File.Exists(p)?File.ReadAllBytes(p):null;
    File.WriteAllBytes(p,kv.Value);
   }
  }catch{
   foreach(var kv in old)if(kv.Value!=null)File.WriteAllBytes(kv.Key,kv.Value);else if(File.Exists(kv.Key))File.Delete(kv.Key);
   throw;
  }
 }
 [STAThread] static int Main(string[] args){
  bool test=args.Length==1&&args[0]=="test";
  try{
   if(test){
    var data=Capture(); var dest=Path.GetTempFileName();
    try{
     Write(dest,data);var result=Validate(Read(dest),data);
     Check(result.Count==data.Count,"Incomplete");
     var legacy=new Files(data);
     legacy.Remove(RightTheme);legacy.Remove(ChronoTheme);
     var old=Validate(legacy,data);
     Check(old[RightTheme].SequenceEqual(old[Theme])&&old[ChronoTheme].SequenceEqual(old[Theme]),"Legacy themes");
     foreach(string p in new[]{Theme,RightTheme,ChronoTheme})Check(Text(result[p])==Text(data[p]),"Theme mismatch");
     data.Add("../bad.ini",new byte[1]);
     try{Validate(data,data.Where(k=>!k.Key.StartsWith("..")).ToDictionary(k=>k.Key,k=>k.Value));throw new Exception("Unknown entry accepted");}catch(InvalidDataException){}
     Console.WriteLine("Backup round trip and unknown-entry rejection passed: "+result.Count);
    }finally{File.Delete(dest);}
    return 0;
   }
   Application.EnableVisualStyles();
   if(args.Length!=1)return 1;
   if(args[0]=="save"){
    using(var dlg=new SaveFileDialog{Title="Back up MFD settings",Filter="MFD backup|*.zip",FileName="Anvil-MFD-"+DateTime.Now.ToString("yyyyMMdd-HHmmss")+".zip"}){
     if(dlg.ShowDialog()!=DialogResult.OK)return 0;
     var data=Capture();Validate(data,data);Write(dlg.FileName,data);
     MessageBox.Show("Saved. Keep this backup private. It contains your shortcuts and device assignments.",Title);
    }
   }else if(args[0]=="restore"){
    using(var dlg=new OpenFileDialog{Title="Restore your MFD backup",Filter="MFD backup|*.zip"}){
     if(dlg.ShowDialog()!=DialogResult.OK)return 0;
     var data=Capture();var changes=Validate(Read(dlg.FileName),data);
     if(MessageBox.Show("Replace your MFD settings, shortcuts and device assignments?\nOnly restore your own trusted backups. Shortcuts can run programs.\nA recovery copy will be saved before changes.",Title,MessageBoxButtons.YesNo,MessageBoxIcon.Warning,MessageBoxDefaultButton.Button2)!=DialogResult.Yes)return 0;
     var dir=Disk("Assets/Backups");Directory.CreateDirectory(dir);
     string copy=Path.Combine(dir,"Before-restore-"+DateTime.Now.ToString("yyyyMMdd-HHmmss-fff")+".zip");
     Write(copy,data);Install(changes);Console.WriteLine("RESTORED");
     MessageBox.Show("Restored. Recovery copy:\n"+copy,Title);
    }
   }
   return 0;
  }catch(Exception e){if(test)Console.WriteLine(e);else MessageBox.Show(e.Message,Title,MessageBoxButtons.OK,MessageBoxIcon.Warning);return 1;}
 }
}
