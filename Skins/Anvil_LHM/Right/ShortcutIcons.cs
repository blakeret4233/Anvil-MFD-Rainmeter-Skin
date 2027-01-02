using System;
using System.IO;
using System.Linq;
using System.Drawing;
using System.Drawing.Imaging;
using System.Text.RegularExpressions;
using System.Runtime.InteropServices;

static class ShortcutIcons {
 static readonly string Root=AppDomain.CurrentDomain.BaseDirectory;
 static readonly string Dir=Path.Combine(Root,"Icons");
 public static string Import(string source){
  if(new FileInfo(source).Length>8*1024*1024)throw new Exception("Choose a PNG under 8 MB.");
  Directory.CreateDirectory(Dir);
  string id=Guid.NewGuid().ToString("N");
  using(var img=Image.FromFile(source)){
   if(img.RawFormat.Guid!=ImageFormat.Png.Guid||img.Width>4096||img.Height>4096)throw new Exception("Choose a PNG up to 4096 pixels per side.");
   File.Copy(source,Path.Combine(Dir,id+".png"));
  }
  return id;
 }
 [StructLayout(LayoutKind.Sequential,CharSet=CharSet.Unicode)]
 struct Info {
  public IntPtr icon;
  public int index;
  public uint attrs;
  [MarshalAs(UnmanagedType.ByValTStr,SizeConst=260)] public string name;
  [MarshalAs(UnmanagedType.ByValTStr,SizeConst=80)] public string type;
 }
 [DllImport("shell32.dll",CharSet=CharSet.Unicode)]
 static extern IntPtr SHGetFileInfo(string path,uint attr,out Info info,uint cb,uint flags);
 [DllImport("user32.dll")]static extern bool DestroyIcon(IntPtr h);
 static void Extract(string target,string destination){
  if(Regex.IsMatch(target,@"^[\w.-]+\.exe$",RegexOptions.IgnoreCase))
   target=Path.Combine(target.Equals("explorer.exe",StringComparison.OrdinalIgnoreCase)?Environment.GetFolderPath(Environment.SpecialFolder.Windows):Environment.SystemDirectory,target);
  if(!Regex.IsMatch(target,@"^[A-Za-z]:\\")||new DriveInfo(target.Substring(0,1)).DriveType!=DriveType.Fixed)return;
  if(!File.Exists(target)&&!Directory.Exists(target))return;
  Info info;
  if(SHGetFileInfo(target,0,out info,(uint)Marshal.SizeOf(typeof(Info)),0x100)==IntPtr.Zero||info.icon==IntPtr.Zero)return;
  try{
   using(var icon=Icon.FromHandle(info.icon))
   using(var bmp=icon.ToBitmap())bmp.Save(destination,ImageFormat.Png);
  }finally{DestroyIcon(info.icon);}
 }
 public static void Cache(){
  Directory.CreateDirectory(Dir);
  foreach(string file in Directory.GetFiles(Root,"*Buttons.inc")){
   foreach(string line in File.ReadLines(file)){
    var m=Regex.Match(line,"^(\\w*Button\\d+)Action=(.*)$");
    if(!m.Success)continue;
    string path=Path.Combine(Dir,m.Groups[1].Value+".png");
    try{
     if(File.Exists(path)&&File.GetLastWriteTimeUtc(path)>=File.GetLastWriteTimeUtc(file))continue;

     var match=Regex.Match(m.Groups[2].Value,"^\\[\"([^\"]+)\"\\]$");
     string temp=path+"."+Guid.NewGuid().ToString("N")+".tmp";
     try{
      if(match.Success)Extract(match.Groups[1].Value,temp);
      if(File.Exists(temp)){
       if(File.Exists(path))File.Replace(temp,path,null);
       else File.Move(temp,path);
      }else if(File.Exists(path))File.Delete(path);
     }finally{if(File.Exists(temp))File.Delete(temp);}
    }catch(Exception){ /* A missing shell icon leaves the label visible. */ }
   }
  }
 }
}
