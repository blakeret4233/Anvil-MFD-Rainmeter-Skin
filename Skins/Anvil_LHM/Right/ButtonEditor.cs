using System;
using System.IO;
using System.Text;
using System.Text.RegularExpressions;
using System.Windows.Forms;
using System.Drawing;
using System.Collections.Generic;
using System.Linq;

class ButtonFile {
 public readonly string FileName, Prefix;
 public readonly bool Main;
 public readonly int Slot,PageCount;
 readonly string original;
 readonly List<string> lines;
 public static readonly string[] Fields={"Label","Action","Color","Icon","IconSize"};
 public ButtonFile(string theme,int page,int slot,bool shared=false) {
  if(!Regex.IsMatch(theme,@"^[A-Za-z0-9_-]+$")||slot<1||slot>20) throw new Exception("Invalid theme or button.");
  string root=AppDomain.CurrentDomain.BaseDirectory;
  var profile=File.ReadAllLines(Path.Combine(root,@"..\Assets\Themes",theme,"Profile.inc"));
  Func<string,string> read=k=>profile.First(l=>l.StartsWith(k+"=",StringComparison.OrdinalIgnoreCase)).Substring(k.Length+1).Trim();
  PageCount=int.Parse(read("PageCount"));
  if(page<1||page>PageCount)throw new Exception("Invalid page.");
  Main=page==(shared?1:int.Parse(read("HomePage")));
  if(Locked(slot))throw new Exception("Reserved audio button.");
  string inc=shared?"#CURRENTPATH#SharedButtons.inc":read(Main?"@IncludeMain":"@IncludeButtons");
  if(!Regex.IsMatch(inc,@"^#CURRENTPATH#[A-Za-z0-9_-]+\.inc$",RegexOptions.IgnoreCase))throw new Exception("This page needs a local button file.");
  FileName=Path.Combine(root,inc.Substring("#CURRENTPATH#".Length));
  Prefix=shared?"Shared"+page+"Button":Main?"Button":read("SlotPrefix")+page+"Button";
  if(!Regex.IsMatch(Prefix,@"^[A-Za-z0-9_]+$"))throw new Exception("Invalid slot prefix.");
  Slot=slot;
  original=File.ReadAllText(FileName);
  lines=original.Replace("\r","").Split('\n').ToList();
  if(lines.Count(s=>s.TrimStart().StartsWith("["))!=1||!lines.Any(s=>s.Trim().Equals("[Variables]",StringComparison.OrdinalIgnoreCase)))throw new Exception("Expected a button file with a single Variables section.");
 }
 public bool Locked(int i){return Main&&(i==9||i==10);}
 int Find(string key){return lines.FindIndex(s=>s.StartsWith(key+"=",StringComparison.OrdinalIgnoreCase));}
 public string Get(int i,string field) {
  string k=Prefix+i+field;
  int n=Find(k);
  return n<0?"":lines[n].Substring(k.Length+1);
 }
 void Put(int i,string field,string value){
  string k=Prefix+i+field;
  int n=Find(k);
  if(n>=0)lines[n]=k+"="+value;
  else if(value!="")lines.Add(k+"="+value);
 }
 public void Save(int dest,string label,string action,string color,string icon,string iconSize="") {
  if(dest<1||dest>20||Locked(dest))throw new Exception("Invalid destination.");
  string[] values={label,action,color,icon,iconSize};
  for(int n=0;n<Fields.Length;n++){
   string field=Fields[n];
   if(dest!=Slot)Put(Slot,field,Get(dest,field));
   Put(dest,field,values[n]);
  }
  Commit();
 }
 public string PageName { get { return Get(0,"PageName"); } }
 static bool ValidTitle(string name){return Regex.IsMatch(name,@"\A[\p{L}\p{N} ._&'()/+-]{0,18}\z");}
 public string AutoApp { get { return Get(0,"AutoApp"); } }
 public void SavePage(string title,string app){
  title=title.Trim();
  if(!ValidTitle(title))throw new Exception("Use up to 18 letters, numbers, spaces or . _ & ( ) / + -");
  app=app.Trim();
  if(app!=""&&!Regex.IsMatch(app,@"\A[A-Za-z0-9_+(). -]{1,120}\.[Ee][Xx][Ee]\z"))
   throw new Exception("Choose an .exe file or enter its filename only, for example StarCitizen.exe.");
  int appIndex=Find(Prefix+"0AutoApp");
  if(app=="" && appIndex>=0)lines.RemoveAt(appIndex);
  else Put(0,"AutoApp",app);
  int n=Find(Prefix+"0PageName");
  if(title=="" && n>=0)lines.RemoveAt(n);
  else Put(0,"PageName",title);
  Commit();
 }
 void Commit(){
  string temp=FileName+"."+Guid.NewGuid().ToString("N")+".tmp";
  try {
   if(original!=File.ReadAllText(FileName))throw new Exception("Another edit was saved. Cancel and reopen this button.");
   File.WriteAllText(temp,string.Join("\r\n",lines).TrimEnd()+"\r\n",Encoding.Unicode);
   File.Replace(temp,FileName,FileName+".bak");
  }finally{if(File.Exists(temp))File.Delete(temp);}
 }
 public static string ActionFor(string target){
  string s=target.Trim().Trim('"');
  if(s.Length==0||s.IndexOfAny(new[]{'"','\r','\n','[',']','#'})>=0)throw new Exception("Enter a file path or website without quotes, brackets or a # sign.");
  Uri url;
  bool web=Uri.TryCreate(s,UriKind.Absolute,out url)&&(url.Scheme=="http"||url.Scheme=="https")&&url.Host!="";
  if(!web){
   if(!Regex.IsMatch(s,@"^[a-zA-Z]:\\")&&!Regex.IsMatch(s,@"^[\w.-]+\.exe$",RegexOptions.IgnoreCase))throw new Exception("Choose a local application, shortcut or folder, or enter an https:// address.");
   if(s.Contains("\\")&&!File.Exists(s)&&!Directory.Exists(s))throw new Exception("That path was not found.");
  }
  return "[\""+s+"\"]";
 }
}

class Editor:Form {
 readonly ButtonFile data;
 readonly string initial, raw;
 readonly TextBox label,target;
 string icon;
 Label iconStatus;
 ComboBox iconSize;
 TextBox batch;
 Button append;
 int ownPage;
 readonly ComboBox tint,destination,kind,playback;
 readonly Button browseFiles,browseFolders,reload;
 readonly Label hint;
 bool IsInput { get { return kind.SelectedIndex==2; } }
 string AudioPrefix { get { return IsInput?"AudioInput:":"AudioOutput:"; } }
 string SavedToken { get { return WasAudio&&raw.StartsWith(AudioPrefix)?raw.Substring(AudioPrefix.Length):""; } }
 string suggested="";
 bool IsAudio { get { return kind.SelectedIndex==1 || kind.SelectedIndex==2; } }
 bool WasAudio { get { return Regex.IsMatch(raw,@"^Audio(Input|Output):[A-F0-9]{64}$"); } }
 readonly List<int> slots=new List<int>();
 static readonly string[] colors={"","99,242,209","255,196,84","112,198,255","255,115,101","196,158,255","240,245,248"};
 static readonly Color accent=Color.FromArgb(100,240,206),field=Color.FromArgb(19,46,56);
 T Add<T>(T c,int x,int y,int w,int h,string text) where T:Control{
  c.SetBounds(x,y,w,h);c.Text=text;c.BackColor=field;c.ForeColor=ForeColor;Controls.Add(c);return c;
 }
 void Caption(string s,int x,int y,int width){var c=Add(new Label(),x,y,width,24,s);c.BackColor=BackColor;c.ForeColor=accent;}
 Button Btn(string s,int x,int y,int w,Action run){
  var b=Add(new Button(),x,y,w,35,s);
  b.FlatStyle=FlatStyle.Flat;b.FlatAppearance.BorderColor=Color.FromArgb(65,112,120);b.Click+=(o,e)=>run();return b;
 }
 public Editor(string theme,int page,int slot,bool shared){
  data=new ButtonFile(theme,page,slot,shared);
  Text="MFD  //  Button editor";StartPosition=FormStartPosition.CenterScreen;FormBorderStyle=FormBorderStyle.FixedDialog;
  MaximizeBox=false;MinimizeBox=false;AutoScaleMode=AutoScaleMode.Dpi;AutoScaleDimensions=new SizeF(96,96);
  Font=new Font("Segoe UI",10);ClientSize=new Size(566,531);
  BackColor=Color.FromArgb(6,23,31);ForeColor=Color.WhiteSmoke;
  Caption((shared?"SHARED":"LOCAL / "+theme.ToUpperInvariant())+"   //   PAGE "+page.ToString("00")+"   //   BUTTON "+slot.ToString("00"),22,17,525);
  ownPage=page;
  raw=data.Get(slot,"Action");
  Match m=Regex.Match(raw,"^\\[\"([^\"]+)\"\\]$");
  initial=m.Success?m.Groups[1].Value:"";
  Caption("Label",22,55,300);
  label=Add(new TextBox(),22,79,292,28,raw==""?"":data.Get(slot,"Label"));label.MaxLength=16;
  Caption("Accent color",334,55,190);
  tint=Add(new ComboBox(),334,79,208,28,"");tint.DropDownStyle=ComboBoxStyle.DropDownList;
  tint.Items.AddRange(new string[]{"Theme default","Mint","Gold","Blue","Red","Violet","White"});
  tint.SelectedIndex=Math.Max(0,Array.IndexOf(colors,data.Get(slot,"Color")));
  Caption("Button action",22,120,180);
  kind=Add(new ComboBox(),22,144,520,28,"");
  kind.DropDownStyle=ComboBoxStyle.DropDownList;
  kind.Items.AddRange(new string[]{"Open application, folder or website","Audio output","Audio input","Keyboard shortcut","Media controls","Volume slider / mute","Microphone mute","Page folder","Multi-launch","Application volume mixer","Microphone level slider"});
  hint=Add(new Label(),22,182,520,23,"");
  hint.ForeColor=accent;hint.BackColor=BackColor;
  target=Add(new TextBox(),22,205,520,28,initial);target.MaxLength=1600;
  playback=Add(new ComboBox(),22,205,520,28,"");
  playback.DropDownStyle=ComboBoxStyle.DropDownList;
  playback.DropDownWidth=650;
  browseFiles=Btn("Browse files",22,242,140,PickFile);
  browseFolders=Btn("Browse folders",172,242,145,PickFolder);
  reload=Btn("Refresh devices",22,242,162,()=>LoadDevices(SelectedToken()));
  playback.SelectedIndexChanged+=(o,e)=>SuggestName();
  kind.SelectedIndexChanged+=(o,e)=>ActionChanged();
  Caption("Position on this page",22,290,440);
  destination=Add(new ComboBox(),22,314,520,28,"");destination.DropDownStyle=ComboBoxStyle.DropDownList;
  for(int i=1;i<=20;i++){
   if(data.Locked(i))continue;
   slots.Add(i);
   bool full=data.Get(i,"Action")!="";
   destination.Items.Add(i.ToString("00")+"    "+(i==slot?"Keep here":full?"Swap with "+data.Get(i,"Label"):"Move to empty slot"));
  }
  destination.SelectedIndex=slots.IndexOf(slot);
  icon=data.Get(slot,"Icon");
  Btn("Choose PNG",22,362,134,PickIcon);
  Btn("Auto",166,362,85,()=>{icon="";ShowIconMode();});
  Btn("No icon",261,362,94,()=>{icon="none";ShowIconMode();});
  iconStatus=Add(new Label(),370,368,176,26,"");
  Caption("Icon size",22,416,130);
  iconSize=Add(new ComboBox(),166,411,376,28,"");
  iconSize.DropDownStyle=ComboBoxStyle.DropDownList;
  iconSize.Items.AddRange(new string[]{"Small","Standard","Large"});
  string size=data.Get(slot,"IconSize");
  iconSize.SelectedIndex=size=="28"?0:size=="48"?2:1;
  batch=Add(new TextBox(),22,205,400,72,"");batch.Multiline=true;batch.Height=72;batch.WordWrap=false;batch.ScrollBars=ScrollBars.Both;
  if(OriginalKind()==8)batch.Lines=Regex.Matches(raw,@"\[""([^""]+)""\]").Cast<Match>().Select(x=>x.Groups[1].Value).ToArray();
  append=Btn("Add files",434,205,108,()=>{
   using(var d=new OpenFileDialog{Multiselect=true,DereferenceLinks=false,RestoreDirectory=true})
    if(d.ShowDialog(this)==DialogResult.OK)batch.Lines=batch.Lines.Concat(d.FileNames).ToArray();
  });
  SetupOptions();
  kind.SelectedIndex=OriginalKind();
  Btn("Clear button",22,476,138,ClearSlot).Enabled=raw!="";
  CancelButton=Btn("Cancel",306,476,110,Close);
  var save=Btn("Save",426,476,116,SaveSlot);save.BackColor=accent;save.ForeColor=BackColor;AcceptButton=save;
 }
 ComboBox option;
 readonly List<CheckBox> mods=new List<CheckBox>();
 readonly List<int> keyCodes=new List<int>();
 bool Advanced { get {return kind.SelectedIndex>=3;} }
 bool HadControl { get {return raw.StartsWith("Control:",StringComparison.Ordinal);} }
 void SetupOptions(){
  option=Add(new ComboBox(),22,205,520,28,"");
  option.DropDownStyle=ComboBoxStyle.DropDownList;
  option.SelectedIndexChanged+=(o,e)=>SuggestControl();
  foreach(string mod in new[]{"Ctrl","Alt","Shift","Win"}){
   var b=Add(new CheckBox(),22+mods.Count*125,244,112,30,mod);
   b.CheckedChanged+=(o,e)=>SuggestControl();
   mods.Add(b);
  }
 }
 int OriginalKind(){
  if(raw.StartsWith("Control:Folder:"))return 7;
  if(Regex.IsMatch(raw,@"^(\[""[^""]+""\]){2,}$"))return 8;
  if(raw=="Control:Mixer")return 9;
  if(raw=="Control:MicSlider")return 10;
  if(WasAudio)return raw.StartsWith("AudioInput:")?2:1;
  if(raw.StartsWith("Control:Key:"))return 3;
  if(raw.StartsWith("Control:Media:"))return 4;
  if(raw.StartsWith("Control:Volume:"))return 5;
  if(raw=="Control:Mic")return 6;
  return 0;
 }
 void OptionsChanged(){
  int type=kind.SelectedIndex;
  option.Visible=Advanced&&type!=6&&type<8;
  batch.Visible=append.Visible=type==8;
  foreach(var b in mods)b.Visible=type==3;
  if(!Advanced)return;
  option.Items.Clear();
  string[] p=raw.Split(':');
  int n=-1;
  if(OriginalKind()==type && p.Length>2&&!int.TryParse(p[p.Length-1],out n))n=-1;
  if(type==3){
   hint.Text="Choose one key and optional modifiers for the active window.";
   keyCodes.Clear();
   foreach(var kv in Controls33.Keys){keyCodes.Add(kv.Key);option.Items.Add(kv.Value);}
   int mask=0;
   if(p.Length==4&&OriginalKind()==type)int.TryParse(p[2],out mask);
   for(int i=0;i<mods.Count;i++)mods[i].Checked=(mask&(1<<i))!=0;
   option.SelectedIndex=keyCodes.IndexOf(n);
  }else if(type==7){
   hint.Text="Open another grid. Click BACK to return.";
   for(int k=1;k<=data.PageCount;k++)option.Items.Add("Page "+k.ToString("00")+(k==ownPage?" (current)":""));
   option.SelectedIndex=n>0&&n<=data.PageCount?n-1:ownPage==1?1:0;
  }else if(type>=8){
   hint.Text=type==8?"2 to 8 applications, paths or web addresses, one per line.":type==9?"Adjust apps on the current playback device.":"Adjust the default recording level without unmuting.";
   SuggestControl();
  }else if(type==6){
   hint.Text="Toggle mute on the Windows default recording device.";
   SuggestControl();
  }else{
   hint.Text=type==4?"Control the active media player.":"Adjust the Windows default playback device.";
   option.Items.AddRange(type==4?Controls33.Media:Controls33.Volume);
   if(type==5){
    option.Items.Insert(0,"Volume slider - 1 button");
    option.Items.Insert(0,"Volume slider - 2 buttons");
    option.SelectedIndex=n>=0&&n<7?n+2:n==8?1:0;
   }else option.SelectedIndex=n>=0&&n<option.Items.Count?n:0;
  }
 }
 void SuggestControl(){
  if(!Advanced||(!String.IsNullOrWhiteSpace(label.Text)&&label.Text!=suggested))return;
  if(kind.SelectedIndex!=6&&kind.SelectedIndex<8&&option.SelectedIndex<0)return;
  string name=kind.SelectedIndex==8?"Launch group":kind.SelectedIndex==9?"Mixer":kind.SelectedIndex==10?"Mic level":kind.SelectedIndex==6?"Mic mute":kind.SelectedIndex==5&&option.SelectedIndex<=1?"Volume":option.Text;
  if(kind.SelectedIndex==3){
   var parts=mods.Where(b=>b.Checked).Select(b=>b.Text).ToList();
   parts.Add(name);name=string.Join("+",parts);
  }
  suggested=name.Substring(0,Math.Min(16,name.Length));label.Text=suggested;
 }
 string ControlValue(){
  if(kind.SelectedIndex==10)return "Control:MicSlider";
  if(kind.SelectedIndex==9)return "Control:Mixer";
  if(kind.SelectedIndex==8){
   var names=batch.Lines.Where(x=>!string.IsNullOrWhiteSpace(x)).ToArray();
   if(names.Length<2||names.Length>8)throw new Exception("Choose 2 to 8 targets.");
   string group=string.Concat(names.Select(ButtonFile.ActionFor));
   if(group.Length>3500)throw new Exception("The combined paths are too long. Use shorter shortcuts.");
   return group;
  }
  if(kind.SelectedIndex==7){int p=option.SelectedIndex+1;if(p<1||p==ownPage)throw new Exception("Choose a different page.");return "Control:Folder:"+p;}
  if(kind.SelectedIndex==6)return "Control:Mic";
  int i=option.SelectedIndex;
  if(i<0)throw new Exception("Select a key or action first.");
  if(kind.SelectedIndex==3){
   int mask=0;for(int j=0;j<mods.Count;j++)if(mods[j].Checked)mask|=1<<j;
   return "Control:Key:"+mask+":"+keyCodes[i];
  }
  if(kind.SelectedIndex==5)return "Control:Volume:"+(i<2?7+i:i-2);
  return "Control:Media:"+i;
 }
 void ActionChanged(){
  playback.Visible=reload.Visible=IsAudio;
  target.Visible=browseFiles.Visible=browseFolders.Visible=!IsAudio&&!Advanced;
  OptionsChanged();
  if(IsAudio){
   LoadDevices(SavedToken);
  }else if(!Advanced){
   hint.Text=raw!=""&&!WasAudio&&!HadControl&&initial==""?"Custom action preserved unless replaced":"File path or website";
   if(suggested!=""&&label.Text==suggested)label.Clear();
  }
  ShowIconMode();
 }
 string SelectedToken(){
  var d=playback.SelectedItem as Outputs.Device;
  return d!=null?d.Token:SavedToken;
 }
 void LoadDevices(string token){
  playback.Items.Clear();
  try{
   var devices=new Outputs(IsInput).devices;
   int chosen=-1;
   foreach(var d in devices){
    int i=playback.Items.Add(d);
    if(d.Token==token)chosen=i;
   }
   if(chosen==-1 && WasAudio && raw==AudioPrefix+token)
    chosen=playback.Items.Add(IsInput?"Saved input (disconnected)":"Saved output (disconnected)");
   playback.SelectedIndex=chosen;
   hint.Text=IsInput?(devices.Count==0?"No connected inputs. Connect one, then refresh.":"Select the recording device this button will activate"):devices.Count==0?"No connected playback devices. Connect one, then refresh.":"Select the playback device this button will activate";
  }catch(Exception){
   hint.Text="Unable to list devices. Check Windows Sound and refresh.";
  }
 }
 void SuggestName(){
  var d=playback.SelectedItem as Outputs.Device;
  if(d==null||!IsAudio||!(String.IsNullOrWhiteSpace(label.Text)||label.Text==suggested))return;
  string name=Regex.Replace(d.name,@"[\r\n#\[\]""]","").Trim();
  int paren=name.IndexOf(" (",StringComparison.Ordinal);
  if(paren>0)name=name.Substring(0,paren);
  suggested=name.Length==0?(IsInput?"Input ":"Output ")+d.index:name.Substring(0,Math.Min(name.Length,16));
  label.Text=suggested;
 }
 string ActionValue(){
  if(Advanced)return ControlValue();
  if(!IsAudio)return raw!=""&&!WasAudio&&!HadControl&&target.Text==initial?raw:ButtonFile.ActionFor(target.Text);
  if(playback.SelectedIndex<0)throw new Exception(IsInput?"Select a recording device first.":"Select a playback device first.");
  return AudioPrefix+SelectedToken();
 }
 void ShowIconMode(){
  iconStatus.Text=icon==""?(IsAudio?"Audio indicator":Advanced?"Status / text":"App icon"):icon=="none"?"Text only":"Custom PNG";
 }
 void PickIcon(){
  using(var d=new OpenFileDialog{Filter="PNG image|*.png",RestoreDirectory=true}){
   if(d.ShowDialog(this)==DialogResult.OK){icon=d.FileName;ShowIconMode();}
  }
 }
 void PickFile(){
  using(var d=new OpenFileDialog{Filter="Applications and shortcuts|*.exe;*.lnk;*.url|All files|*.*",DereferenceLinks=false,RestoreDirectory=true})
   if(d.ShowDialog(this)==DialogResult.OK)SetPath(d.FileName);
 }
 void PickFolder(){
  using(var d=new FolderBrowserDialog{ShowNewFolderButton=false})
   if(d.ShowDialog(this)==DialogResult.OK)SetPath(d.SelectedPath);
 }
 void SetPath(string path){
  target.Text=path;
  if(label.Text.Trim()==""){string name=Path.GetFileNameWithoutExtension(path);label.Text=name.Substring(0,Math.Min(name.Length,16));}
 }
 void Error(Exception e){MessageBox.Show(this,e.Message,Text,MessageBoxButtons.OK,MessageBoxIcon.Warning);}
 void ClearSlot(){
  if(MessageBox.Show(this,"Remove this shortcut from the MFD? The target will be left alone.",Text,MessageBoxButtons.YesNo,MessageBoxIcon.Question,MessageBoxDefaultButton.Button2)!=DialogResult.Yes)return;
  try{data.Save(data.Slot,"","","","");Close();}catch(Exception e){Error(e);}
 }
 void SaveSlot(){
  try{
   string name=label.Text.Trim();
   if(name.Length<1||name.Length>16||Regex.IsMatch(name,"[\\r\\n#\\[\\]\"]"))throw new Exception("Use 1 to 16 characters without quotes, brackets or #.");
   string action=ActionValue();
   if(Path.IsPathRooted(icon))icon=ShortcutIcons.Import(icon);
   data.Save(slots[destination.SelectedIndex],name,action,colors[tint.SelectedIndex],icon,iconSize.SelectedIndex==0?"28":iconSize.SelectedIndex==2?"48":"");Close();
  }catch(Exception e){Error(e);}
 }
 Editor(string theme,int page,bool shared) {
  data=new ButtonFile(theme,page,1,shared);
  Text="MFD  //  Page settings";StartPosition=FormStartPosition.CenterScreen;FormBorderStyle=FormBorderStyle.FixedDialog;
  MaximizeBox=false;MinimizeBox=false;AutoScaleMode=AutoScaleMode.Dpi;AutoScaleDimensions=new SizeF(96,96);
  Font=new Font("Segoe UI",10);ClientSize=new Size(474,323);
  BackColor=Color.FromArgb(6,23,31);ForeColor=Color.WhiteSmoke;
  Caption((shared?"SHARED / ALL THEMES":"LOCAL / "+theme.ToUpperInvariant())+"   //   PAGE "+page.ToString("00"),20,15,435);
  var input=Add(new TextBox{MaxLength=18,BorderStyle=BorderStyle.FixedSingle},20,46,434,28,data.PageName);
  Caption("Up to 18 characters. Leave blank to restore the default.",20,82,440);
  Caption("AUTO SWITCH   //   APPLICATION",20,117,434);
  var process=Add(new TextBox{MaxLength=124,BorderStyle=BorderStyle.FixedSingle},20,150,316,28,data.AutoApp);
  Btn("Browse...",344,144,110,()=>{
   using(var picker=new OpenFileDialog{Filter="Applications (*.exe)|*.exe",Title="Select the application to watch"}){
    if(picker.ShowDialog(this)==DialogResult.OK)process.Text=Path.GetFileName(picker.FileName);
   }
  });
  Caption("Enter an .exe name or browse. Leave blank to turn off.",20,188,440);
  Caption("When the app closes, the previous page returns.",20,212,440);
  Btn("Reset name",20,262,118,()=>{input.Clear();input.Focus();});
  Btn("Clear app",146,262,100,()=>{process.Clear();process.Focus();});
  CancelButton=Btn("Cancel",258,262,94,()=>Close());
  AcceptButton=Btn("Save",360,262,94,()=>{
   try{data.SavePage(input.Text,process.Text);Close();}catch(Exception e){Error(e);input.Focus();}
  });
  Shown+=(o,e)=>{input.Focus();input.SelectAll();};
 }
 [STAThread] public static void Main(string[] args){
  if(args.Length==1 && args[0]=="--icons"){ShortcutIcons.Cache();return;}
  Application.EnableVisualStyles();
  if(args.Length==1&&(args[0]=="--mixer"||args[0]=="--mic")){Application.Run(new Mixer34(args[0]=="--mic"));return;}
  try{
  if(args.Length==6 && args[4]=="swap" && (args[3]=="LOCAL" || args[3]=="SHARED")){
   int src=int.Parse(args[2]),dest=int.Parse(args[5]);
   var file=new ButtonFile(args[0],int.Parse(args[1]),src,args[3]=="SHARED");
   if(src!=dest && !string.IsNullOrWhiteSpace(file.Get(src,"Action")))
    file.Save(dest,file.Get(src,"Label"),file.Get(src,"Action"),file.Get(src,"Color"),file.Get(src,"Icon"),file.Get(src,"IconSize"));
   return;
  }
  if(args.Length==4 && args[2]=="rename"){Application.Run(new Editor(args[0],int.Parse(args[1]),args[3]=="SHARED"));return;}
  Application.Run(new Editor(args[0],int.Parse(args[1]),int.Parse(args[2]),args.Length==4 && args[3]=="SHARED"));}
  catch(Exception e){MessageBox.Show(e.Message,"MFD button editor",MessageBoxButtons.OK,MessageBoxIcon.Warning);}
 }
}
