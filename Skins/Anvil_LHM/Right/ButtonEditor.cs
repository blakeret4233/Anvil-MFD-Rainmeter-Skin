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
 public readonly int Slot;
 readonly string original;
 readonly List<string> lines;
 public static readonly string[] Fields={"Label","Action","Color"};
 public ButtonFile(string theme,int page,int slot,bool shared=false) {
  if(!Regex.IsMatch(theme,@"^[A-Za-z0-9_-]+$")||slot<1||slot>20) throw new Exception("Invalid theme or button.");
  string root=AppDomain.CurrentDomain.BaseDirectory;
  var profile=File.ReadAllLines(Path.Combine(root,@"..\Assets\Themes",theme,"Profile.inc"));
  Func<string,string> read=k=>profile.First(l=>l.StartsWith(k+"=",StringComparison.OrdinalIgnoreCase)).Substring(k.Length+1).Trim();
  if(page<1||page>int.Parse(read("PageCount")))throw new Exception("Invalid page.");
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
 public void Save(int dest,string label,string action,string color) {
  if(dest<1||dest>20||Locked(dest))throw new Exception("Invalid destination.");
  string[] values={label,action,color};
  for(int n=0;n<Fields.Length;n++){
   string field=Fields[n];
   if(dest!=Slot)Put(Slot,field,Get(dest,field));
   Put(dest,field,values[n]);
  }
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
 readonly ComboBox tint,destination;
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
  Font=new Font("Segoe UI",10);ClientSize=new Size(566,376);
  BackColor=Color.FromArgb(6,23,31);ForeColor=Color.WhiteSmoke;
  Caption((shared?"SHARED":"LOCAL / "+theme.ToUpperInvariant())+"   //   PAGE "+page.ToString("00")+"   //   BUTTON "+slot.ToString("00"),22,17,525);
  raw=data.Get(slot,"Action");
  Match m=Regex.Match(raw,"^\\[\"([^\"]+)\"\\]$");
  initial=m.Success?m.Groups[1].Value:"";
  Caption("Label",22,55,300);
  label=Add(new TextBox(),22,79,292,28,raw==""?"":data.Get(slot,"Label"));label.MaxLength=16;
  Caption("Accent color",334,55,190);
  tint=Add(new ComboBox(),334,79,208,28,"");tint.DropDownStyle=ComboBoxStyle.DropDownList;
  tint.Items.AddRange(new string[]{"Theme default","Mint","Gold","Blue","Red","Violet","White"});
  tint.SelectedIndex=Math.Max(0,Array.IndexOf(colors,data.Get(slot,"Color")));
  Caption(raw!=""&&initial==""?"Custom action preserved unless you enter a replacement":"Application, folder, shortcut or website",22,122,520);
  target=Add(new TextBox(),22,146,520,28,initial);target.MaxLength=1600;
  Btn("Browse files",22,184,140,PickFile);Btn("Browse folders",172,184,145,PickFolder);
  Caption("Position on this page",22,238,440);
  destination=Add(new ComboBox(),22,262,520,28,"");destination.DropDownStyle=ComboBoxStyle.DropDownList;
  for(int i=1;i<=20;i++){
   if(data.Locked(i))continue;
   slots.Add(i);
   bool full=data.Get(i,"Action")!="";
   destination.Items.Add(i.ToString("00")+"    "+(i==slot?"Keep here":full?"Swap with "+data.Get(i,"Label"):"Move to empty slot"));
  }
  destination.SelectedIndex=slots.IndexOf(slot);
  Btn("Clear button",22,320,138,ClearSlot).Enabled=raw!="";
  CancelButton=Btn("Cancel",306,320,110,Close);
  var save=Btn("Save",426,320,116,SaveSlot);save.BackColor=accent;save.ForeColor=BackColor;AcceptButton=save;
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
  try{data.Save(data.Slot,"","","");Close();}catch(Exception e){Error(e);}
 }
 void SaveSlot(){
  try{
   string name=label.Text.Trim();
   if(name.Length<1||name.Length>16||Regex.IsMatch(name,"[\\r\\n#\\[\\]\"]"))throw new Exception("Use 1 to 16 characters without quotes, brackets or #.");
   string action=raw!=""&&target.Text==initial?raw:ButtonFile.ActionFor(target.Text);
   data.Save(slots[destination.SelectedIndex],name,action,colors[tint.SelectedIndex]);Close();
  }catch(Exception e){Error(e);}
 }
 [STAThread] public static void Main(string[] args){
  Application.EnableVisualStyles();
  try{Application.Run(new Editor(args[0],int.Parse(args[1]),int.Parse(args[2]),args.Length==4 && args[3]=="SHARED"));}
  catch(Exception e){MessageBox.Show(e.Message,"MFD button editor",MessageBoxButtons.OK,MessageBoxIcon.Warning);}
 }
}
