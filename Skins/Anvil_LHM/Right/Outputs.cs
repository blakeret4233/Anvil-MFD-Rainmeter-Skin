using System;
using System.IO;
using System.Linq;
using System.Drawing;
using System.Windows.Forms;
using System.Runtime.InteropServices;
using System.Collections.Generic;
using System.Text.RegularExpressions;

[ComImport,Guid("BCDE0395-E52F-467C-8E3D-C4579291692E")] class AudioEnumerator {}
[ComImport,Guid("A95664D2-9614-4F35-A746-DE8DB63617E6"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IDevices {
 void EnumAudioEndpoints(int flow,int mask,out ICollectionOfDevices items);
 void GetDefaultAudioEndpoint(int flow,int role,out IEndpoint endpoint);
}
[ComImport,Guid("0BD7A1BE-7A1A-44DB-8397-CC5392387B5E"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface ICollectionOfDevices {
 void GetCount(out int count);
 void Item(int i,out IEndpoint item);
}
[ComImport,Guid("D666063F-1587-4E43-81F1-B948E807363F"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IEndpoint {
 void Activate(ref Guid iid,int context,IntPtr options,[MarshalAs(UnmanagedType.IUnknown)]out object api);
 void OpenPropertyStore(int mode,out IProperties store);
 void GetId([MarshalAs(UnmanagedType.LPWStr)]out string id);
}
[StructLayout(LayoutKind.Sequential)] struct Key { public Guid fmt;public int n; }
[StructLayout(LayoutKind.Explicit,Size=24)] struct Value {
 [FieldOffset(0)]public ushort type;
 [FieldOffset(8)]public IntPtr text;
}
[ComImport,Guid("886D8EEB-8CF2-4446-8D02-CDBA1DBDCF99"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IProperties {
 void GetCount();void GetAt();
 void GetValue(ref Key key,out Value v);
}
// Windows PolicyConfig. Keep all ten preceding COM slots in order.
[ComImport,Guid("870af99c-171d-4f9e-af0d-e63df40c2bc9")] class PolicyClient {}
[ComImport,Guid("f8679f50-850a-41cf-9c72-430f290290c8"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface IPolicy {
 void GetMixFormat();void GetDeviceFormat();void ResetDeviceFormat();void SetDeviceFormat();
 void GetProcessingPeriod();void SetProcessingPeriod();void GetShareMode();void SetShareMode();
 void GetPropertyValue();void SetPropertyValue();
 void SetDefaultEndpoint([MarshalAs(UnmanagedType.LPWStr)]string id,int role);
}
class Outputs {
 [DllImport("ole32.dll")] static extern int PropVariantClear(ref Value value);
 static readonly string path=Path.Combine(AppDomain.CurrentDomain.BaseDirectory,"AudioDevices.txt");
 static readonly string[] names={"Speakers","Headphones"};
 internal class Device {
  public string Token { get { return KeyFor(id); } }
  public string id,name; public int index;
  public override string ToString(){return index>0?index+"    "+name:name;}
 }
 internal readonly List<Device> devices=new List<Device>();
 readonly string[] saved={"",""};
 int current;
 public Outputs(bool input=false){
  int flow=input?1:0;
  if(!input&&File.Exists(path))Array.Copy(File.ReadAllLines(path).Take(2).Concat(new[]{"",""}).Take(2).ToArray(),saved,2);
  var api=(IDevices)new AudioEnumerator();
  ICollectionOfDevices list;api.EnumAudioEndpoints(flow,1,out list);
  int count;list.GetCount(out count);
  string active="";
  try{IEndpoint def;api.GetDefaultAudioEndpoint(flow,0,out def);def.GetId(out active);}catch(COMException){}
  for(int i=0;i<count;i++){
   IEndpoint ep;list.Item(i,out ep);
   string id;ep.GetId(out id);
   if(id==active)current=i+1;
   IProperties store;ep.OpenPropertyStore(0,out store);
   var key=new Key{fmt=new Guid("a45c254e-df1c-4efd-8020-67d146a850e0"),n=14};
   Value value;store.GetValue(ref key,out value);
   try{
    string name=value.type==31?Marshal.PtrToStringUni(value.text):input?"Recording input":"Playback output";
    devices.Add(new Device{id=id,name=name,index=i+1});
   }finally{PropVariantClear(ref value);}
  }
 }
 int Resolve(int slot,string id){
  var candidates=devices.Where(d=>id!=""?d.id==id:Regex.IsMatch(d.name,slot==0?@"\bspeakers?\b":@"\b(headphones?|headset|earbuds?)\b",RegexOptions.IgnoreCase)).ToArray();
  return candidates.Length==1?candidates[0].index:0;
 }
 // Compact, INI-safe identifier. The endpoint enumeration order can change.
 static string KeyFor(string id){
  using(var sha=System.Security.Cryptography.SHA256.Create()){
   return BitConverter.ToString(sha.ComputeHash(System.Text.Encoding.UTF8.GetBytes(id))).Replace("-","");
  }
 }
 internal string Scan(){
  return Resolve(0,saved[0])+" "+Resolve(1,saved[1])+" "+current+" "+String.Join(" ",devices.Select(d=>d.Token));
 }
 void Choose(){
  using(var f=new Form{Text="MFD  //  Playback outputs",ClientSize=new Size(544,292),FormBorderStyle=FormBorderStyle.FixedDialog,StartPosition=FormStartPosition.CenterScreen,MaximizeBox=false,MinimizeBox=false,Font=new Font("Segoe UI",10),BackColor=Color.FromArgb(6,23,31),ForeColor=Color.WhiteSmoke}){
   var boxes=new ComboBox[2];
   for(int i=0;i<2;i++){
    f.Controls.Add(new Label{Text=(9+i).ToString("00")+"    "+names[i],Left=22,Top=18+i*80,Width=490,Height=24,ForeColor=Color.Aquamarine});
    var c=boxes[i]=new ComboBox{Left=22,Top=43+i*80,Width=500,DropDownStyle=ComboBoxStyle.DropDownList};
    int auto=Resolve(i,"");
    c.Items.Add(new Device{id="",name="Auto  /  "+(auto==0?"Choose a device":devices[auto-1].name)});
    c.Items.AddRange(devices.ToArray());
    int picked=Resolve(i,saved[i]);
    if(saved[i]!=""&&picked==0)picked=c.Items.Add(new Device{id=saved[i],name="Saved device (disconnected)"});
    c.SelectedIndex=saved[i]==""?0:picked;
    f.Controls.Add(c);
   }
   f.Controls.Add(new Label{Left=22,Top=170,Width=500,Height=48,Text="Assignments follow the device when its position changes.\nSaving does not switch the current output."});
   var ok=new Button{Left=382,Top=230,Width=140,Height=38,Text="Save",BackColor=Color.DarkSlateGray};
   var cancel=new Button{Left=224,Top=230,Width=140,Height=38,Text="Cancel",DialogResult=DialogResult.Cancel};
   ok.Click+=(o,e)=>{
    var selection=boxes.Select(c=>((Device)c.SelectedItem).id).ToArray();
    int left=Resolve(0,selection[0]);
    if(left!=0&&left==Resolve(1,selection[1])){MessageBox.Show(f,"Choose different devices for the two buttons.");return;}
    try{File.WriteAllLines(path,selection);f.Close();}catch(Exception err){MessageBox.Show(f,err.Message);}
   };
   f.Controls.AddRange(new Control[]{ok,cancel});f.AcceptButton=ok;f.CancelButton=cancel;
   f.ShowDialog();
  }
 }
 [STAThread] public static int Main(string[] args){
  if(args.Length==2 && args[0]=="control")return Controls33.Run(args[1]);
  if(args.Length==1 && args[0]=="inputs"){
   try{Console.WriteLine(new Outputs(true).Scan());return 0;}
   catch(Exception){Console.WriteLine("ERROR");return 1;}
  }
  if(args.Length>0 && args[0]=="input"){
   try{
    if(args.Length!=2)throw new ArgumentException();
    var target=new Outputs(true).devices.SingleOrDefault(d=>d.Token==args[1]);
    if(target==null){Console.WriteLine("OFFLINE");return 2;}
    var policy=(IPolicy)new PolicyClient();
    for(int role=0;role<3;role++)policy.SetDefaultEndpoint(target.id,role);
    Console.WriteLine("OK");return 0;
   }catch(Exception){Console.WriteLine("ERROR");return 1;}
  }
  bool scan=args.Length==1&&args[0]=="scan";
  try{
   var outputs=new Outputs();
   if(scan)Console.WriteLine(outputs.Scan());
   else {Application.EnableVisualStyles();outputs.Choose();}
   return 0;
  }catch(Exception ex){
   if(scan)Console.WriteLine("0 0 0");else MessageBox.Show(ex.Message,"Playback outputs");
   return 1;
  }
 }
}
