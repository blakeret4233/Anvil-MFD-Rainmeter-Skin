using System;
using System.Collections.Generic;
using System.Drawing;
using System.Windows.Forms;
using System.Runtime.InteropServices;
using System.Diagnostics;

// Only scalar levels are read. No capture or playback streams are opened.
[ComImport,Guid("77AA99A0-1BD6-484F-8BC7-2C654C9A9B6F"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface ISessions34 {
 void GetAudioSessionControl();void GetSimpleAudioVolume();void GetSessionEnumerator(out IList34 e);
}
[ComImport,Guid("E2F5BB11-0570-40CA-ACDD-3AA01277DEE8"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IList34 {
 void GetCount(out int n); void GetSession(int i,[MarshalAs(UnmanagedType.IUnknown)]out object s);
}
[ComImport,Guid("BFB7FF88-7239-4FC9-8FA2-07C950BE9C6D"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface ISession34 {
 void State(out int state);void Display();void SetDisplay();void Icon();void SetIcon();
 void Group();void SetGroup();void Register();void Unregister();void Identifier();void Instance();
 void Pid(out uint pid);
}
[ComImport,Guid("87CE5498-68D6-44E5-9215-6DA47EF883D8"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IVolume34 {
 void Set(float v,ref Guid context);void Get(out float v);void SetMute([MarshalAs(UnmanagedType.Bool)]bool b,ref Guid context);void GetMute([MarshalAs(UnmanagedType.Bool)]out bool muted);
}
class Mixer34:Form {
 readonly bool mic;
 readonly FlowLayoutPanel rows=new FlowLayoutPanel();
 readonly Timer timer=new Timer{Interval=1200};
 readonly List<Action> refresh=new List<Action>();
 string endpoint;
 Label status;
 readonly Color accent=Color.FromArgb(99,242,209);
 public Mixer34(bool input){
  mic=input;StartPosition=FormStartPosition.CenterScreen;
  Text=mic?"MFD  //  Microphone level":"MFD  //  Application mixer";
  BackColor=Color.FromArgb(6,23,31);ForeColor=Color.WhiteSmoke;
  Font=new Font("Segoe UI",10);AutoScaleMode=AutoScaleMode.Dpi;AutoScaleDimensions=new SizeF(96,96);
  ClientSize=new Size(492,mic?150:438);FormBorderStyle=FormBorderStyle.FixedDialog;MaximizeBox=false;
  status=new Label{Left=17,Top=17,Width=356,Height=26,ForeColor=accent};Controls.Add(status);
  var reload=new Button{Text="Refresh",Left=382,Top=10,Width=91,Height=32,FlatStyle=FlatStyle.Flat};
  reload.Click+=(s,e)=>Reload();Controls.Add(reload);
  rows.SetBounds(9,52,478,mic?94:376);rows.AutoScroll=true;rows.FlowDirection=FlowDirection.TopDown;rows.WrapContents=false;Controls.Add(rows);
  Shown+=(s,e)=>{Reload();timer.Start();};
  timer.Tick+=(s,e)=>{
   try{
    string id;Default(out id);
    if(id!=endpoint){Reload();return;}
    foreach(var update in refresh)update();
   }catch{if(endpoint!=null)Reload();}
  };
  FormClosed+=(s,e)=>timer.Dispose();
 }
 IEndpoint Default(out string id){
  IEndpoint device;((IDevices)new AudioEnumerator()).GetDefaultAudioEndpoint(mic?1:0,0,out device);device.GetId(out id);return device;
 }
 void Row(string name,Func<int> read,Action<float> write){
  var p=new Panel{Width=445,Height=80,BackColor=Color.FromArgb(13,40,50)};
  var label=new Label{Left=12,Top=6,Width=309,Height=24,AutoEllipsis=true,Text=name};
  var value=new Label{Left=325,Top=6,Width=107,Height=24,TextAlign=ContentAlignment.TopRight,ForeColor=accent};
  var bar=new TrackBar{Left=4,Top=32,Width=436,Maximum=100,LargeChange=5,TickStyle=TickStyle.None};
  Action update=()=>{
   if(bar.Capture)return;
   try{
    int n=read();bool mute=n<0;if(mute)n=-n-1;
    bar.Value=n;bar.Enabled=true;value.Text=(mute?"MUTED  ":"")+n+"%";
   }catch{value.Text="OFFLINE";bar.Enabled=false;}
  };
  bar.Scroll+=(s,e)=>{
   try{
    string id;Default(out id);
    if(id!=endpoint){bar.Enabled=false;value.Text="CHANGED";return;}
    write(bar.Value/100f);value.Text=bar.Value+"%";
   }catch{bar.Enabled=false;value.Text="OFFLINE";}
  };
  p.Controls.AddRange(new Control[]{label,value,bar});rows.Controls.Add(p);refresh.Add(update);update();
 }
 static int Level(float v,bool muted){int n=(int)Math.Round(100*v);return muted?-1-n:n;}
 void WindowsMixer(){
  if(mic)return;
  var b=new Button{Width=436,Height=45,FlatStyle=FlatStyle.Flat,ForeColor=accent,Text="Open Windows Volume Mixer"};
  b.Click+=(s,e)=>{
   try{Process.Start(System.IO.Path.Combine(Environment.SystemDirectory,"SndVol.exe"));}
   catch{status.Text="Open Windows Settings > Sound > Volume mixer.";}
  };
  rows.Controls.Add(b);
 }
 public void Reload(){
  refresh.Clear();while(rows.Controls.Count>0)rows.Controls[0].Dispose();
  WindowsMixer();endpoint=null;
  try{
   var d=Default(out endpoint);object api;Guid iid=mic?typeof(ILevel).GUID:typeof(ISessions34).GUID;
   d.Activate(ref iid,23,IntPtr.Zero,out api);
   if(mic){
    var l=(ILevel)api;status.Text="DEFAULT INPUT   /   LEVEL";
    Row("Microphone",()=>{float v;bool m;l.GetMasterVolumeLevelScalar(out v);l.GetMute(out m);return Level(v,m);},v=>{Guid g=Guid.Empty;l.SetMasterVolumeLevelScalar(v,ref g);});
    return;
   }
   IList34 list;((ISessions34)api).GetSessionEnumerator(out list);int n;list.GetCount(out n);
   for(int i=0;i<n;i++){
    try{
     object item;list.GetSession(i,out item);var session=(ISession34)item;
     int state;session.State(out state);if(state==2)continue;
     uint pid;session.Pid(out pid);string name="System sounds";
     if(pid!=0)using(var proc=Process.GetProcessById((int)pid)){name=proc.ProcessName;}
     var volume=(IVolume34)item;
     Row(name,()=>{float v;bool m;volume.Get(out v);volume.GetMute(out m);return Level(v,m);},v=>{Guid g=Guid.Empty;volume.Set(v,ref g);});
    }catch(COMException){}catch(ArgumentException){}catch(InvalidCastException){}
   }
   status.Text=refresh.Count==0?"No sessions yet. Play audio and refresh.":"DEFAULT OUTPUT   /   "+refresh.Count+" SESSIONS";
  }catch{status.Text="Audio unavailable. Try Refresh.";}
 }
}
