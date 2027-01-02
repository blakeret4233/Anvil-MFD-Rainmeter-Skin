using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

// Only the default Windows endpoint is changed. No audio stream is opened.
[ComImport,Guid("5CDF2C82-841E-4546-9722-0CF74078229A"),InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
interface ILevel {
 void Register(); void Unregister(); void GetChannelCount(); void SetDb();
 void SetMasterVolumeLevelScalar(float value,ref Guid context);
 void GetDb(); void GetMasterVolumeLevelScalar(out float value);
 void SetChannelDb(); void SetChannelScalar(); void GetChannelDb(); void GetChannelScalar();
 void SetMute([MarshalAs(UnmanagedType.Bool)]bool muted,ref Guid context);
 void GetMute([MarshalAs(UnmanagedType.Bool)]out bool muted);
}
static class Controls33 {
 internal static readonly string[] Media={"Play / Pause","Next track","Previous track","Stop"};
 internal static readonly string[] Volume={"Volume +5%","Volume -5%","Volume +2%","Volume -2%","Volume +10%","Volume -10%","Toggle mute"};
 internal static readonly int[] Steps={5,-5,2,-2,10,-10,0};
 static readonly int[] MediaKeys={179,176,177,178};
 internal static readonly Dictionary<int,string> Keys=new Dictionary<int,string>();
 static Controls33(){
  for(int k=65;k<=90;k++)Keys.Add(k,((char)k).ToString());
  for(int k=48;k<=57;k++)Keys.Add(k,((char)k).ToString());
  for(int k=1;k<=24;k++)Keys.Add(111+k,"F"+k);
  for(int k=0;k<=9;k++)Keys.Add(96+k,"Num "+k);
  foreach(int k in new[]{8,9,13,19,20,27,32,33,34,35,36,37,38,39,40,44,45,46,106,107,109,110,111,144,145,186,187,188,189,190,191,192,219,220,221,222})
   Keys.Add(k,((System.Windows.Forms.Keys)k).ToString());
 }
 static ILevel DefaultLevel(int flow){
  IEndpoint endpoint;
  ((IDevices)new AudioEnumerator()).GetDefaultAudioEndpoint(flow,0,out endpoint);
  Guid id=typeof(ILevel).GUID; object level;
  endpoint.Activate(ref id,23,IntPtr.Zero,out level);
  return (ILevel)level;
 }
 static string Read(int flow){
  try{
   var v=DefaultLevel(flow);bool muted;v.GetMute(out muted);
   if(muted)return "MUTED";
   if(flow==1)return "ON";
   float level;v.GetMasterVolumeLevelScalar(out level);
   return Math.Round(level*100)+"%";
  }catch(COMException){return "OFFLINE";}
 }
 static void Adjust(int flow,int step){
  var v=DefaultLevel(flow);Guid g=Guid.Empty;
  if(step==0){bool muted;v.GetMute(out muted);v.SetMute(!muted,ref g);}
  else{float level;v.GetMasterVolumeLevelScalar(out level);
   v.SetMasterVolumeLevelScalar(Math.Max(0f,Math.Min(1f,level+step/100f)),ref g);}
 }

 // INPUT contains a union whose largest member is MOUSEINPUT.
 [StructLayout(LayoutKind.Sequential)] internal struct Stroke {
  internal uint type; internal ushort key,scan; internal uint flags,time;
  internal UIntPtr extra; internal UIntPtr padding1,padding2;
 }
 [DllImport("user32.dll",SetLastError=true)] static extern uint SendInput(uint n,Stroke[] keys,int size);
 internal static Stroke[] Chord(int key,int mask){
  if(mask<0||mask>15)throw new ArgumentException();
  var keys=new List<int>();int bit=1;
  foreach(int m in new[]{17,18,16,91}){if((mask&bit)!=0)keys.Add(m);bit*=2;}
  keys.Add(key);
  var result=new List<Stroke>();
  for(int pass=0;pass<2;pass++){
   foreach(int k in keys){
    bool extended=(k>=33&&k<=40)||k==44||k==45||k==46||k==91||k==111||k==144||(k>=176&&k<=179);
    result.Add(new Stroke{type=1,key=(ushort)k,flags=(uint)(pass*2+(extended?1:0))});
   }
   keys.Reverse();
  }
  return result.ToArray();
 }
 static void Press(int key,int mask){
  var input=Chord(key,mask);
  if(SendInput((uint)input.Length,input,Marshal.SizeOf(typeof(Stroke)))!=input.Length)throw new InvalidOperationException();
 }
 internal static int Run(string command){
  try{
   string[] p=command.Split(':');int n,mask;
   if(command=="Mic")Adjust(1,0);
   else if(command=="Status"){}
   else if(p.Length==2&&p[0]=="Volume"&&int.TryParse(p[1],out n)&&n>=0&&n<Steps.Length)Adjust(0,Steps[n]);
   else if(p.Length==2&&p[0]=="Media"&&int.TryParse(p[1],out n)&&n>=0&&n<MediaKeys.Length){
    Press(MediaKeys[n],0);Console.WriteLine("OK");return 0;
   }else if(p.Length==3&&p[0]=="Key"&&int.TryParse(p[1],out mask)&&int.TryParse(p[2],out n)&&Keys.ContainsKey(n)){
    Press(n,mask);Console.WriteLine("OK");return 0;
   }else throw new ArgumentException();
   Console.WriteLine(Read(0)+" "+Read(1));return 0;
  }catch(Exception){Console.WriteLine("ERROR");return 1;}
 }
}
