using System;
using System.IO;
using System.Linq;
using System.Text.RegularExpressions;
using System.Windows.Forms;
using System.Collections.Generic;

partial class Tools34 {
 const string pref="Assets/Preferences.inc";
 static string ThemeFile(string p){return PathOf("Assets/Theme"+(p=="Left"?"":p)+".inc");}
 static string Section(string text,string name){
  var m=Regex.Match(text,@"(?ims)^\["+Regex.Escape(name)+@"\]\s*$(.*?)(?=^\[|\z)");
  return m.Success?m.Groups[1].Value:"";
 }
 static string Snapshot(){
  string settings=Read(ini),prefs=Read(PathOf(pref)),data="";
  foreach(string p in panels){
   string s=Section(settings,parent+"\\"+p);
   if(Field(s,"Active","0")=="0")throw new Exception("Load all three MFD panels before saving or applying a layout.");
   string size=Field(prefs,p+"Size","0");
   if(size=="0")size=Field(prefs,"MfdSize","100");
   data+=string.Join("|",p,Field(s,"WindowX","0"),Field(s,"WindowY","0"),size,Field(Read(ThemeFile(p)),"ThemeId",""),Field(s,"AnchorX","0"),Field(s,"AnchorY","0"))+"\r\n";
  }
  ParseLayout(data);return data;
 }
 static string[][] ParseLayout(string data){
  var lines=data.Trim().Split('\n').Select(x=>x.Trim().Split('|')).ToArray();
  if(lines.Length!=3)throw new Exception("Incomplete layout.");
  for(int i=0;i<3;i++){
   var v=lines[i];int n;
   if(v.Length!=7||v[0]!=panels[i]||!v.Skip(1).Take(2).Concat(v.Skip(5)).All(x=>Regex.IsMatch(x,@"^-?\d{1,6}(\.\d+)?%?[RB]?(@\d{1,3})?$",RegexOptions.IgnoreCase))||
    !int.TryParse(v[3],out n)||n<75||n>150||n%5!=0||!Regex.IsMatch(v[4],@"^[\w-]+$")||
    !File.Exists(PathOf("Assets/Themes/"+v[4]+"/"+v[0]+"Frame.inc")))throw new Exception("Check the theme, size or screen coordinates for "+panels[i]+".");
  }
  return lines;
 }
 static void ApplyLayout(string data,Action<string> send){
  var lines=ParseLayout(data);
  string previous=Snapshot();
  Save(Local("Previous.layout"),previous);
  var old=new Dictionary<string,string>();
  string prefs=File.ReadAllText(PathOf(pref));old[PathOf(pref)]=prefs;
  var changes=new Dictionary<string,string>();
  foreach(var v in lines){
   string f=ThemeFile(v[0]);old[f]=File.ReadAllText(f);
   changes[f]=Put(old[f],"ThemeId",v[4]);prefs=Put(prefs,v[0]+"Size",v[3]);
  }
  changes[PathOf(pref)]=prefs;
  try{
   foreach(var item in changes)if(old[item.Key]!=item.Value)Save(item.Key,item.Value);
   string cmd="";
   foreach(var v in lines)cmd+="[!Refresh "+Config(v[0])+"]";

   foreach(var v in lines)cmd+="[!SetWindowPosition \""+v[1]+"\" \""+v[2]+"\" \""+v[5]+"\" \""+v[6]+"\" "+Config(v[0])+"]";
   send(cmd);
  }catch{foreach(var item in old)Save(item.Key,item.Value);throw;}
 }
 void Layouts(){
  string dir=Local("Layouts");Directory.CreateDirectory(dir);
  Txt(0,0,600,35,"PANEL PRESETS",14,true);
  Txt(0,38,605,43,"Arrange the three panels on your desktop, then save their positions, sizes and themes. Your buttons and warning settings stay separate.");
  var name=Add(new TextBox(),0,94,423,28,"");name.MaxLength=32;
  var list=Add(new ListBox(),0,144,218,200,"");list.IntegralHeight=false;
  var details=Txt(239,140,364,140,"",11,true);
  Action reload=()=>{
   list.Items.Clear();
   foreach(var f in Directory.GetFiles(dir,"*.layout").OrderBy(x=>x))list.Items.Add(Path.GetFileNameWithoutExtension(f));
   if(list.Items.Count>0)list.SelectedIndex=0;else details.Text="No saved layouts yet.";
  };
  Func<string> selected=()=>{if(list.SelectedItem==null)throw new Exception("Choose a layout first.");return Path.Combine(dir,list.SelectedItem+".layout");};
  list.SelectedIndexChanged+=(s,e)=>{
   if(list.SelectedItem==null)return;
   name.Text=list.SelectedItem.ToString();
   try{details.Text=string.Join("\r\n\r\n",ParseLayout(Read(selected())).Select(v=>v[0].ToUpper()+"  /  "+v[4]+"  "+v[3]+"%\r\nX "+v[1]+"    Y "+v[2]));}
   catch(Exception ex){details.Text=ex.Message;}
  };
  Btn(437,89,168,"Save current",()=>{
   string n=name.Text.Trim();
   if(!Regex.IsMatch(n,@"^[\w -]{1,32}$"))throw new Exception("Use letters, numbers, spaces, underscores or hyphens.");
   string f=Path.Combine(dir,n+".layout");
   if(File.Exists(f)&&!Confirm("Replace the saved layout "+n+"?"))return;
   Save(f,Snapshot());reload();list.SelectedItem=n;Info("Saved "+n+".");
  });
  Btn(239,301,106,"Apply",()=>{ApplyLayout(Read(selected()),Bang);Info("Layout applied. Undo restores the previous arrangement.");});
  Btn(357,301,106,"Undo",()=>{if(!File.Exists(Local("Previous.layout")))throw new Exception("No previous layout yet.");ApplyLayout(Read(Local("Previous.layout")),Bang);Info("Previous arrangement restored.");});
  Btn(477,301,128,"Delete",()=>{var f=selected();if(Confirm("Delete the preset "+list.SelectedItem+"?")){File.Delete(f);reload();Info("Preset deleted.");}});
  reload();Info("Applying a layout reloads the three MFDs. Unsaved notification history clears.");
 }
}
