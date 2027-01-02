-- A single grid handles the dedicated home page and regular pages.
local count,home,prefix,file,current,editing,shared,picking
local last={}
local parents={}
local connected,playing=nil,nil
local microphones,recording,visible,previous,nextScan
local function microphone(action)
 local token=action:match('^AudioInput:(%x+)$')
 if token and #token==64 then return token end
end
local function endpoint(action)
 local token=action:match('^AudioOutput:(%x+)$')
 if token and #token==64 then return token end
end
local function var(name,value) SKIN:Bang('!SetVariable',name,tostring(value)) end
local function reserved(i) return current==(shared and 1 or home) and (i==9 or i==10) end
local function shortcutIcon(key)
 local name=SKIN:GetVariable(key..'Icon','')
 if name=='none' then return '' end
 if name=='' then name=key end
 if not name:match('^%w+$') then return '' end
 local path=SKIN:GetVariable('CURRENTPATH')..'Icons\\'..name..'.png'
 local f=io.open(path,'rb')
 if not f then return '' end
 f:close()
 return path
end
-- Page names live alongside the shortcuts. Slot zero is page metadata.
local function pageKey(page)
 local stem=shared and 'Shared'..page or page==home and '' or prefix..page
 return stem..'Button0'
end
local function nameFor(page)
 local name=SKIN:GetVariable(pageKey(page)..'PageName','')
 if name~='' then return name end
 if home==1 and page<=2 then return page==1 and 'Main' or 'APPS' end
 return string.format('PAGE %02d',page)
end
function PageHints()
 for i=1,count do
  local tip='BezelTip'..i
  local text=nameFor(i)
  SKIN:Bang('!SetOption',tip,'Text',text)
  SKIN:Bang('!UpdateMeter',tip)
  local m=SKIN:GetMeter(tip)
  local key=SKIN:GetMeter('BezelKey'..i)
  if m and key then
   -- Hidden string meters can still report the previous label width.
   local scale=SKIN:ParseFormula(SKIN:GetVariable('Scale'))
   local half=math.max(m:GetW()/2+6, #text*8.4*scale+10)
   local mid=key:GetX()+key:GetW()/2
   local width=1846*scale
   if width>0 then mid=math.min(mid,width-half) end
   SKIN:Bang('!SetOption',tip,'X',tostring(math.max(half,mid)))
   SKIN:Bang('!UpdateMeter',tip)
  end
 end
end
local needStatus,nextRead,executing,stale=false,0,false,false
local volume,mute='...','...'
local queue={}
local function controlBadge(s)
 if s=='Control:Mic' then return mute end
 if s:match('^Control:Volume:[0-6]$') then return volume end
end
local function runControl(cmd)
 if not (cmd=='Mic' or cmd:match('^Volume:[0-6]$') or cmd:match('^Media:[0-3]$') or cmd:match('^Key:%d%d?:%d%d?%d?$')) then return end
 if executing then
  if #queue<8 and cmd:match('^Volume:[0-5]$') then queue[#queue+1]=cmd end
  return
 end
 executing=true
 stale=true
 SKIN:Bang('!SetOption','ControlRun','Parameter','control '..cmd)
 SKIN:Bang('!UpdateMeasure','ControlRun')
 SKIN:Bang('!CommandMeasure','ControlRun','Run')
end
-- The active endpoint is owned by Rainmeter's existing playback measure.
local dragging,device,lastLevel
local function stopDrag()
 if dragging then SKIN:Bang('!CommandMeasure','SliderMouse','Stop') end
 dragging,device,lastLevel=nil,nil,nil
end
local function sliderEnabled(i)
 return not editing and not picking and not reserved(i)
  and SKIN:GetVariable('Slot'..i..'Action',''):match('^Control:Volume:[78]$')
end
local function status()
 local m=SKIN:GetMeasure('MeasureMfdAudio')
 local name=m:GetStringValue() or ''
 if name=='' or name:match('^ERROR') then return nil,'' end
 return m:GetValue(),name
end
local function drawLevel(level,force)
 local percent=level and math.max(0,math.min(100,math.floor(level+0.5))) or 0
 var('SliderPercent',percent)
 var('SliderText',not level and 'OFFLINE' or level<0 and 'MUTED' or percent..'%')
 if force then SKIN:Bang('!UpdateMeterGroup','VolumeSliders');SKIN:Bang('!Redraw') end
end
function SyncVolume()
 local level,name=status()
 if dragging and (device~=name or not sliderEnabled(dragging)) then stopDrag() end
 if not dragging then drawLevel(level,false) end
end
local function applyLevel(i,percent)
 if not sliderEnabled(i) then stopDrag();return end
 local level,name=status()
 if not level or level<0 or (dragging and name~=device) then
  stopDrag();drawLevel(level,true);return
 end
 local n=math.floor(math.max(0,math.min(100,percent))+0.5)
 if n~=lastLevel then
  SKIN:Bang('!CommandMeasure','MeasureMfdAudio','SetVolume '..n)
  if dragging then lastLevel=n end
  drawLevel(n,true)
 end
end
function SlideTo(x)
 if not dragging then return end
 local hit=SKIN:GetMeter('SliderHit'..dragging)
 local pad=14*SKIN:ParseFormula(SKIN:GetVariable('ScaleX'))
 local w=hit:GetW()-2*pad
 if w>0 then applyLevel(dragging,100*(x-hit:GetX()-pad)/w) end
end
function BeginSlider(i,x)
 if not sliderEnabled(i) then return end
 stopDrag()
 SKIN:Bang('!UpdateMeasure','MeasureMfdAudio')
 local level,name=status()
 if not level or level<0 then drawLevel(level,true);return end
 dragging,device=i,name
 SKIN:Bang('!CommandMeasure','SliderMouse','Start')
 SlideTo(SKIN:GetMeter('SliderHit'..i):GetX()+x)
end
function EndSlider()
 stopDrag()
 SKIN:Bang('!UpdateMeasure','MeasureMfdAudio')
 SyncVolume()
 SKIN:Bang('!UpdateMeterGroup','VolumeSliders');SKIN:Bang('!Redraw')
end
function StepSlider(i,d)
 if dragging or not sliderEnabled(i) then return end
 SKIN:Bang('!UpdateMeasure','MeasureMfdAudio')
 local level=status()
 if level and level>=0 then applyLevel(i,level+d) end
end


-- Track a single edit gesture. The normal click path never runs a shortcut in EDIT.
local move
local function filled(i)
 return SKIN:GetVariable('Slot'..i..'Action',''):find('%S')~=nil
end
local function atPoint(x,y)
 for i=1,20 do
  local m=SKIN:GetMeter('GridKey'..i)
  if x>=m:GetX() and x<m:GetX()+m:GetW() and y>=m:GetY() and y<m:GetY()+m:GetH() then
   if not reserved(i) then return i end
   return nil
  end
 end
end
local function stopMove()
 if not move then return end
 move=nil
 SKIN:Bang('!CommandMeasure','GridMouse','Stop')
 SKIN:Bang('!HideMeterGroup','CommandHover')
 SKIN:Bang('!HideMeter','MoveHint')
 SKIN:Bang('!Redraw')
end
function Press(i,x,y)
 if not editing or picking or reserved(i) then return end
 stopMove()
 local m=SKIN:GetMeter('GridKey'..i)
 move={from=i,x=m:GetX()+x,y=m:GetY()+y,full=filled(i)}
 SKIN:Bang('!CommandMeasure','GridMouse','Start')
end
function Moving(x,y)
 if not move then return end
 if not move.moved and math.abs(x-move.x)+math.abs(y-move.y)<5 then return end
 move.moved=true
 local dest=atPoint(x,y)
 if move.shown and move.dest==dest then return end
 move.dest,move.shown=dest,true
 local text='RELEASE TO CANCEL'
 SKIN:Bang('!HideMeterGroup','CommandHover')
 if move.full and dest and dest~=move.from then
  text=string.format('%s  %02d  >  %02d',filled(dest) and 'SWAP' or 'MOVE',move.from,dest)
  SKIN:Bang('!ShowMeter','GridHover'..dest)
 end
 SKIN:Bang('!SetOption','MoveHint','Text',text)
 SKIN:Bang('!ShowMeter','MoveHint')
 SKIN:Bang('!UpdateMeter','MoveHint')
 SKIN:Bang('!Redraw')
end
function Release(x,y)
 if not move then return end
 local src=move.from
 local dest=atPoint(x,y)
 local click=not move.moved and dest==src
 local swap=move.full and dest and dest~=src
 stopMove()
 if not editing or picking then return end
 if click then Edit(src);return end
 if not swap then return end
 SKIN:Bang('!WriteKeyValue','Variables','ResumePage',tostring(current))
 SKIN:Bang('!WriteKeyValue','Variables','ResumeEditor','1')
 local args=string.format('%s %d %d %s swap %d',SKIN:GetVariable('ThemeId'),current,src,shared and 'SHARED' or 'LOCAL',dest)
 SKIN:Bang('!SetOption','ButtonEditor','Parameter',args)
 SKIN:Bang('!UpdateMeasure','ButtonEditor')
 SKIN:Bang('!CommandMeasure','ButtonEditor','Run')
end

local function load(page)
 if move and (current~=page or picking or not editing) then stopMove() end
 if dragging and (current~=page or editing or picking) then stopDrag() end
 local wasVisible=visible
 local oldStatus=needStatus
 needStatus=false
 visible=false
 current=page
 local key=shared and 'Shared'..page..'Button' or page==home and 'Button' or prefix..page..'Button'
 var('ButtonMode',shared and 'SHARED' or 'LOCAL')
 var('AudioPage',shared and 1 or home)
 var('PickingProfile',picking and 1 or 0)
 var('MfdPage',page)
 var('PageNumber',string.format('%02d',page))
 local name=nameFor(page)
 local length=select(2,name:gsub('[^%z\1-\127]',''))
 local chars=#name-length + select(2,name:gsub('[\194-\244]',''))
 var('HasParent',#parents>0 and 1 or 0)
 var('FolderName',name)
 local room=800-(tonumber(SKIN:GetVariable('GridLeft')) or 430)
 local size=math.min(26,math.floor(room/(0.82*(7+chars))))
 var('TitleSize',size)
 var('PageHeading',(chars>10 and 'MFD // ' or 'MFD  //  ')..name)
 var('EditLabel',editing and 'DONE' or 'EDIT')
 var('Editing',editing and 1 or 0)
 for i=1,20 do
  local base=key..i
  local slot='Slot'..i
  local action=SKIN:GetVariable(base..'Action','')
  local active=action:find('%S')~=nil
  local color=SKIN:GetVariable(base..'Color','')
  if not color:match('^%d+,%d+,%d+$') then color='' end
  local label=SKIN:GetVariable(base..'Label','')
  if not active then label='+ ADD' end
  local slider=not editing and not picking and not reserved(i) and action:match('^Control:Volume:[78]$')
  -- Extend into a free neighbor without crossing rows or covering an audio selector.
  local wide=slider and action=='Control:Volume:7' and i%4~=0 and not reserved(i+1)
   and not SKIN:GetVariable(key..(i+1)..'Action',''):find('%S')
  var(slot..'Wide',wide and 1 or 0)
  var(slot..'SlideOff',slider and 0 or 1)
  var(slot..'Off',(not slider and not picking and not reserved(i) and (active or editing)) and 0 or 1)
  local icon=active and not reserved(i) and shortcutIcon(base) or ''
  var(slot..'Icon',icon)
  local size=tonumber(SKIN:GetVariable(base..'IconSize',''))
  var(slot..'IconSize',(size==28 or size==48) and size or 39)
  var(slot..'HasIcon',icon=='' and 0 or 1)
  var(slot..'Action',active and action or '')
  var(slot..'Label',label)
  local mic=microphone(action)
  if mic and not picking then visible=true end
  local token=mic or endpoint(action)
  local badge=controlBadge(action)
  if badge and not picking then needStatus=true end
  local lit=badge=='MUTED' or token and ((mic and token==recording) or (not mic and token==playing))
  local offline=badge=='OFFLINE' or token and ((mic and microphones and not microphones[token]) or (not mic and connected and not connected[token]))
  local ink=SKIN:GetVariable('ThemeInk')
  var(slot..'Fill',lit and SKIN:GetVariable('ThemeActive')..',235' or SKIN:GetVariable('ThemeButton')..',217')
  var(slot..'Badge',not editing and badge or token and not editing and (offline and 'OFFLINE' or lit and 'ON' or mic and 'MIC' or 'AUDIO') or string.format('%02d',i))
  var(slot..'BadgeInk',lit and ink or SKIN:GetVariable(offline and 'ThemeWarning' or 'ThemeAccent'))
  var(slot..'Ink',lit and ink or color~='' and color or SKIN:GetVariable(active and 'ThemeReadout' or 'ThemeMuted'))
  var(slot..'Edge',lit and SKIN:GetVariable('ThemeEdge') or color~='' and color or SKIN:GetVariable('ThemeBorder'))
 end
 if needStatus and not oldStatus then nextRead=0 end
 if visible and not wasVisible then nextScan=0 end
end

function Initialize()
 count=tonumber(SKIN:GetVariable('PageCount')) or 1
 home=tonumber(SKIN:GetVariable('HomePage')) or 0
 prefix=SKIN:GetVariable('SlotPrefix','Page')
 local parent=SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')
 file=SKIN:GetVariable('SKINSPATH')..parent..'Assets\\Themes\\'..SKIN:GetVariable('ThemeId')..'\\Profile.inc'
 editing=SKIN:GetVariable('ResumeEditor')=='1'
 if editing then SKIN:Bang('!WriteKeyValue','Variables','ResumeEditor','0') end
 local function saved(k) return math.max(1,math.min(tonumber(SKIN:GetVariable(k)) or 1,count)) end
 last[false]=saved('MfdPage')
 last[true]=saved('SharedPage')
 shared=SKIN:GetVariable('ButtonMode')=='SHARED'
 picking=false
 local resume=tonumber(SKIN:GetVariable('ResumePage')) or 0
 if resume~=0 then SKIN:Bang('!WriteKeyValue','Variables','ResumePage','0') end
 load(editing and resume>=1 and resume<=count and resume or last[shared])
end

local function redraw(keepHover)
 if not keepHover then
  SKIN:Bang('!HideMeterGroup','CommandHover')
  SKIN:Bang('!HideMeterGroup','FixedHints')
 end
 SKIN:Bang('!UpdateMeter','*')
 SKIN:Bang('!Redraw')
end
-- Track launches independently from the last manually selected page.
local watched,active,automatic,watchedState={},{},false,{}
function StartPages()
 SyncVolume()
 PageHints()
 watched,active,automatic,watchedState={},{},false,{}
 local seen={}
 for i=1,count do
  local id='AppWatch'..i
  local app=SKIN:GetVariable(pageKey(i)..'AutoApp',''):lower()
  SKIN:Bang('!DisableMeasure',id)
  if app:match('^[%w_+(). %-]+%.exe$') and not seen[app] then
   seen[app]=true
   watched[i]=SKIN:GetMeasure(id)
   SKIN:Bang('!SetOption',id,'ProcessName',app)
   SKIN:Bang('!EnableMeasure',id)
   SKIN:Bang('!UpdateMeasure',id)
  end
 end
end
function ControlDone(id)
 local result=SKIN:GetMeasure(id):GetStringValue()
 if id=='ControlRead' and stale then return end
 if id=='ControlRun' then executing=false end
 local level,mic=result:match('^([%w%%]+) (%w+)')
 if not level and not result:match('^OK') then
  level,mic='OFFLINE','OFFLINE'
  if id=='ControlRun' then SKIN:Bang('!Log','Windows could not apply the selected MFD control.','Warning') end
 end
 if level and (level~=volume or mic~=mute) then
  volume,mute=level,mic
  if needStatus then load(current);SKIN:Bang("!Update");redraw(true) end
 end
 if id=='ControlRun' and #queue>0 then runControl(table.remove(queue,1)) end
end
local function followApps()
 if editing or picking or not next(watched) then return end
 local now={}
 for i,m in pairs(watched) do now[i]=m:GetValue()>0 end
 for n=#active,1,-1 do
  if not now[active[n]] then table.remove(active,n) end
 end
 for i=count,1,-1 do
  if now[i] and not watchedState[i] then
   active[#active+1]=i
   automatic=true
  end
 end
 watchedState=now
 if not automatic then return end
 local page=active[#active] or last[shared]
 if #active==0 then automatic=false end
 if current~=page then
  SKIN:Bang('!HideMeterGroup','PageTips')
  parents={}
  load(page)
  redraw()
 end
end
-- Poll only on pages with microphone buttons. Recheck after a switch.
function Update()
 SyncVolume()
 if not dragging then followApps() end
 if needStatus and os.time()>=nextRead and not executing then
  nextRead=os.time()+4
  stale=false
  SKIN:Bang('!CommandMeasure','ControlRead','Run')
 end
 if visible and os.time()>=(nextScan or 0) then
  nextScan=os.time()+8
  SKIN:Bang('!CommandMeasure','InputScan','Run')
 end
 return 0
end
function InputsChanged()
 local result=SKIN:GetMeasure('InputScan'):GetStringValue()
 local index,ids=result:match('^%d+ %d+ (%d+)%s*(.*)')
 if not index or result==previous then return end
 previous=result
 microphones={};recording=nil
 local n=0
 for id in ids:gmatch('%x+') do
  n=n+1
  microphones[id]=true
  if n==tonumber(index) then recording=id end
 end
 if visible then load(current);SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw') end
end
function InputDone()
 local status=SKIN:GetMeasure('InputSwitch'):GetStringValue()
 if not status:match('^OK') and not status:match('^OFFLINE') then
  SKIN:Bang('!Log','Unable to switch Windows audio input','Warning')
 end
 nextScan=0
end
function OutputsChanged()
 SKIN:Bang("!UpdateMeasure","MeasureMfdAudio")
 SyncVolume()
 local result=SKIN:GetMeasure('OutputScan'):GetStringValue()
 local currentIndex,ids=result:match('^%d+ %d+ (%d+)%s*(.*)')
 if not currentIndex then return end
 connected={};playing=nil
 local i=0
 for id in ids:gmatch('%x+') do
  i=i+1
  connected[id]=true
  if i==tonumber(currentIndex) then playing=id end
 end
 load(current);redraw(true)
end
function IconsReady()
 load(current);redraw(true)
end
function SelectPage(page,folder)
 if page<1 or page>count or page~=math.floor(page) then return end
 if picking then return end
 if not folder then parents={} end
 automatic=false
 active={}
 last[shared]=page
 load(page)
 redraw()
 SKIN:Bang('!WriteKeyValue','Variables',shared and 'SharedPage' or 'MfdPage',tostring(page),file)
end
function ToggleEdit()
 if picking then return end
 editing=not editing
 load(current)
 redraw()
end
function RenamePage()
 if picking or not editing then return end
 SKIN:Bang('!WriteKeyValue','Variables','ResumePage',tostring(current))
 SKIN:Bang('!WriteKeyValue','Variables','ResumeEditor','1')
 SKIN:Bang('!SetOption','ButtonEditor','Parameter',SKIN:GetVariable('ThemeId')..' '..current..' rename '..(shared and 'SHARED' or 'LOCAL'))
 SKIN:Bang('!UpdateMeasure','ButtonEditor')
 SKIN:Bang('!CommandMeasure','ButtonEditor','Run')
end
function Edit(i)
 if picking or i<1 or i>20 or reserved(i) then return end
 if editing then SKIN:Bang('!WriteKeyValue','Variables','ResumePage',tostring(current))
 SKIN:Bang('!WriteKeyValue','Variables','ResumeEditor','1') end
 SKIN:Bang('!SetOption','ButtonEditor','Parameter',SKIN:GetVariable('ThemeId')..' '..current..' '..i..' '..(shared and 'SHARED' or 'LOCAL'))
 SKIN:Bang('!UpdateMeasure','ButtonEditor')
 SKIN:Bang('!CommandMeasure','ButtonEditor','Run')
end
function Back()
 if editing or picking or #parents==0 then return end
 SelectPage(table.remove(parents),true)
end
function Click(i)
 if picking then return end
 if editing then return end
 if reserved(i) then return end
 local action=SKIN:GetVariable('Slot'..i..'Action','')
 local dest=tonumber(action:match('^Control:Folder:(%d+)$'))
 if dest and dest>=1 and dest<=count and dest~=current then
  if #parents>=count then table.remove(parents,1) end
  parents[#parents+1]=current;SelectPage(dest,true);return
 end
 if action=='Control:Mixer' or action=='Control:MicSlider' then
  SKIN:Bang('!CommandMeasure',action=='Control:Mixer' and 'AppMixer' or 'MicSlider','Run');return
 end
 if action:sub(1,8)=='Control:' then
  runControl(action:sub(9))
  return
 end
 local token=endpoint(action)
 local mic=microphone(action)
 if mic then
  SKIN:Bang('!SetOption','InputSwitch','Parameter','input '..mic)
  SKIN:Bang('!UpdateMeasure','InputSwitch')
  SKIN:Bang('!CommandMeasure','InputSwitch','Run')
 elseif token then
  SKIN:Bang('!CommandMeasure','MeasureMfdSwitch',"SelectDevice('"..token.."')")
 elseif not action:find('^AudioInput:') and not action:find('^AudioOutput:') and action:find('%S') then SKIN:Bang(action) end
end
function Audio(i)
 if picking or not reserved(i) then return end
 if editing then SKIN:Bang('!CommandMeasure','OutputPicker','Run')
 else SKIN:Bang(SKIN:GetVariable('Slot'..i..'Action')) end
end

function Profiles()
 picking=not picking
 SKIN:Bang(picking and '!ShowMeterGroup' or '!HideMeterGroup','ProfileMenu')
 SKIN:Bang('!HideMeterGroup','PageTips')
 load(current)
 redraw()
end

function Choose(mode)
 if not picking or (mode~=0 and mode~=1) then return end
 parents={}
 shared=mode==1
 picking=false
 editing=false
 SKIN:Bang('!HideMeterGroup','ProfileMenu')
 SKIN:Bang('!WriteKeyValue','Variables','ButtonMode',shared and 'SHARED' or 'LOCAL')
 load(last[shared])
 StartPages()
 redraw()
end
