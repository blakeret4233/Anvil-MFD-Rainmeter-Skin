using System;
using System.IO;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using System.Windows.Forms;
using System.Drawing;
using System.Diagnostics;
using System.Runtime.InteropServices;
using System.Collections.Generic;
using System.Globalization;
using System.Net;
using System.Threading.Tasks;

partial class Tools34:Form {
 static string root,folder,ini,rain,parent;
 static readonly string[] panels={"Left","Right","Chrono"};
 static readonly string[] tabs={"Layouts","Chrono","Updates","Setup"};
 static string PathOf(string p){return Path.Combine(root,p);}
 static string Local(string p){return Path.Combine(folder,p);}
 static string Read(string f){return File.Exists(f)?File.ReadAllText(f).Trim():"";}
 static void Save(string f,string data){
  Directory.CreateDirectory(Path.GetDirectoryName(f));
  var tmp=f+"."+Guid.NewGuid().ToString("N")+".tmp";
  try{File.WriteAllText(tmp,data,Encoding.Unicode);
   if(File.Exists(f))File.Replace(tmp,f,null);else File.Move(tmp,f);
  }finally{if(File.Exists(tmp))File.Delete(tmp);}
 }
 static void Bang(string args){
  Process.Start(new ProcessStartInfo(rain,args){UseShellExecute=false,CreateNoWindow=true});
 }
 static string Config(string p){return "\""+parent+"\\"+p+"\"";}
 static string Field(string s,string key,string fallback){
  Match m=Regex.Match(s,"(?im)^"+Regex.Escape(key)+"=([^\\r\\n]*)");
  return m.Success?m.Groups[1].Value.Trim():fallback;
 }
 static string Put(string s,string key,string value){
  var re=new Regex("(?im)^"+Regex.Escape(key)+"=[^\\r\\n]*");
  return re.IsMatch(s)?re.Replace(s,key+"="+value):s.TrimEnd()+"\r\n"+key+"="+value+"\r\n";
 }
 static readonly Color mint=Color.FromArgb(99,242,209),paper=Color.FromArgb(224,243,245),dim=Color.FromArgb(159,194,204),bg=Color.FromArgb(6,21,29),panel=Color.FromArgb(13,42,52);
 Panel body;
 Button[] nav=new Button[4];
 Label note;
 Timer pulse=new Timer{Interval=200};
 Action tick;
 
 T Add<T>(T c,int x,int y,int w,int h,string text) where T:Control{
  c.SetBounds(x,y,w,h);c.Text=text;c.BackColor=panel;c.ForeColor=paper;body.Controls.Add(c);return c;
 }
 Label Txt(int x,int y,int w,int h,string text,int size=10,bool hot=false){
  var l=Add(new Label(),x,y,w,h,text);l.BackColor=bg;l.ForeColor=hot?mint:dim;
  l.Font=new Font(hot?"Consolas":"Segoe UI",size,hot?FontStyle.Bold:FontStyle.Regular);
  l.TextAlign=ContentAlignment.MiddleLeft;return l;
 }
 Button Btn(int x,int y,int w,string title,Action fn){
  var b=Add(new Button(),x,y,w,36,title);b.FlatStyle=FlatStyle.Flat;b.FlatAppearance.BorderColor=Color.FromArgb(46,100,107);
  b.Click+=(o,e)=>Run(fn);return b;
 }
 void Run(Action fn){try{fn();}catch(Exception ex){MessageBox.Show(this,ex.Message,Text,MessageBoxButtons.OK,MessageBoxIcon.Warning);}}
 bool Confirm(string msg){return MessageBox.Show(this,msg,Text,MessageBoxButtons.YesNo,MessageBoxIcon.Question,MessageBoxDefaultButton.Button2)==DialogResult.Yes;}
 void Info(string s){note.Text=s;}
 public Tools34(int start){
  Text="Anvil  //  MFD Tools";Font=new Font("Segoe UI",10);BackColor=bg;ForeColor=paper;
  AutoScaleMode=AutoScaleMode.None;StartPosition=FormStartPosition.CenterScreen;FormBorderStyle=FormBorderStyle.FixedSingle;MaximizeBox=false;ClientSize=new Size(656,520);
  body=new Panel{Dock=DockStyle.Fill};Controls.Add(body);
  Txt(24,10,564,42,"MFD  //  TOOLS",19,true);
  Txt(490,10,150,42,"3.4.0 STABLE",12,true);
  for(int i=0;i<4;i++){int n=i;nav[i]=Btn(24+154*i,61,146,tabs[i],()=>ShowPage(n));}
  note=Txt(24,470,610,40,"");
  var frame=body;body=new Panel{Left=24,Top=110,Width=608,Height=360,BackColor=bg};frame.Controls.Add(body);
  ShowPage(start);
  pulse.Tick+=(o,e)=>{CheckTimers();if(tick!=null)tick();};pulse.Start();
  FormClosing+=(o,e)=>{if(e.CloseReason==CloseReason.UserClosing&&(alarm.HasValue||due.HasValue||watch.IsRunning)&&!Confirm("Close MFD Tools and stop running timers and alarms? Minimize to keep them running."))e.Cancel=true;};
  FormClosed+=(o,e)=>pulse.Dispose();
 }
 void ShowPage(int i){
  tick=null;Info("");
  while(body.Controls.Count>0)body.Controls[0].Dispose();
  for(int j=0;j<4;j++){nav[j].BackColor=i==j?mint:panel;nav[j].ForeColor=i==j?bg:paper;}
  if(i==0)Layouts();else if(i==1)Chrono();else if(i==2)Updates();else Setup();
 }
 [DllImport("user32.dll")] static extern bool PostMessage(IntPtr h,int msg,IntPtr w,IntPtr l);
 protected override void WndProc(ref Message m){
  if(m.Msg==0x8421 && m.WParam.ToInt64()>=0&&m.WParam.ToInt64()<4){
   WindowState=FormWindowState.Normal;Activate();int id=m.WParam.ToInt32();Run(()=>ShowPage(id));return;
  }
  base.WndProc(ref m);
 }
 [STAThread] static int Main(string[] a){
  Application.EnableVisualStyles();
  bool test=a.Length==1&&a[0]=="test";
  try{
   root=Path.GetFullPath(Path.Combine(AppDomain.CurrentDomain.BaseDirectory,".."));
   folder=Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),"AnvilMFD","Tools");
   if(test)return SelfTest();
   if(a.Length!=4)return 1;
   rain=a[1];ini=a[2];parent=Path.GetDirectoryName(a[3]);
   if(!string.Equals(Path.GetFileName(rain),"Rainmeter.exe",StringComparison.OrdinalIgnoreCase)||!File.Exists(rain)||string.IsNullOrWhiteSpace(parent)||parent.IndexOfAny(new[]{'[',']','"'})>=0)return 1;
   if(a[0]=="daily"){Daily();return 0;}
   int start=Array.IndexOf(tabs,a[0]);if(start<0)return 1;
   using(var gate=new System.Threading.Mutex(false,@"Local\AnvilMfdTools34")){
    if(!gate.WaitOne(0)){
     foreach(var p in Process.GetProcessesByName("MfdTools"))if(p.MainWindowHandle!=IntPtr.Zero&&p.Id!=Process.GetCurrentProcess().Id){
      PostMessage(p.MainWindowHandle,0x8421,(IntPtr)start,IntPtr.Zero);break;
     }
     return 0;
    }
    Application.Run(new Tools34(start));
   }
   return 0;
  }catch(Exception ex){if(test)Console.WriteLine(ex);else if(a.Length==0||a[0]!="daily")MessageBox.Show(ex.Message,"MFD Tools");return 1;}
 }
}
