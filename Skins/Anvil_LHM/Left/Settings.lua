-- Draft values belong to this dialog. Only Apply writes shared preferences.
local fields={
 {'MfdSize',100,{75,80,85,90,95,100,105,110,115,120,125,130,135,140,145,150}},
 {'ClockMode',12,{12,24}},
 {'ShipVisible',1,{0,1}},
 {'DownLimit',0,{0,10,25,50,100,200,250,300,500,750,1000,2000,2500,5000,10000}},
 {'UpLimit',0,{0,5,10,20,25,35,50,100,200,250,300,500,750,1000,2000,2500,5000,10000}},
 {'CpuWarn',70}, {'GpuWarn',68}, {'HeatCritical',85},
 {'CpuLoadWarn',90}, {'GpuLoadWarn',90}, {'RamWarn',90}, {'VramWarn',90}, {'StorageWarn',90},
 {'ArtBrightness',100,{40,50,60,70,80,90,100}}, {'PanelTransparency',0,{0,5,10,15,20,25,30,35,40,45,50}},
 {'ReadoutSize',100,{90,95,100,105,110}}, {'NetInterval',1,{1,2,3,5}}, {'AppInterval',1,{1,2,3,5}},
 {'KeepEvents',0,{0,1}}
}
local sizes={'LeftSize','RightSize','ChronoSize'}
local targets={'ALL','LEFT','RIGHT','CHRONO'}
local target,scale,original
local draft,saved,opened,parent,file,tab
function Initialize()
 parent=SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')
 file=SKIN:GetVariable('SKINSPATH')..parent..'Assets\\Preferences.inc'
 opened=false
end
local function label(i,n)
 if i==19 then return n==1 and "ON" or "OFF" end
 if i>=17 then return n..' SEC' end
 if i==1 or i>=9 then return n..'%' end
 if i==2 then return n..' HOUR' end
 if i==3 then return n==1 and 'ON' or 'OFF' end
 if i<=5 then
  if n==0 then return 'AUTO' end
  if n>=1000 then return (n/1000)..' Gbps' end
  return n..' Mbps'
 end
 return n..' C'
end
local function paint(message)
 for i,group in ipairs({'DisplayRows','WarningRows','AppearanceRows'}) do
  SKIN:Bang(i==tab+1 and '!ShowMeterGroup' or '!HideMeterGroup',group)
 end
 for i,name in ipairs({'PrefTitle','PrefWarningsTab','PrefAppearanceTab'}) do
  local selected=i==tab+1
  SKIN:Bang('!SetOption',name,'SolidColor',selected and SKIN:GetVariable('ThemeAccent') or '16,53,63')
  SKIN:Bang('!SetOption',name,'FontColor',selected and '4,17,25' or SKIN:GetVariable('ThemeReadout'))
 end
 SKIN:Bang('!SetOption','PrefSummaryValues','Text','CPU '..draft[6]..' C     GPU '..draft[7]..' C     RAM '..draft[11]..'%     DRIVES '..draft[13]..'%')
 local changed=false
 for i=1,3 do if scale[i]~=original[i] then changed=true end end
 SKIN:Bang('!SetOption','PrefLabel1','Text',' Size  /  '..targets[target+1]..'  >')
 for i,v in ipairs(draft) do
  local dirty=v~=saved[i]
  if i==1 then dirty=dirty or changed end
  changed=changed or dirty
  SKIN:Bang('!SetOption','PrefValue'..i,'Text',i==1 and (target>0 and label(1,scale[target]) or (scale[1]==scale[2] and scale[2]==scale[3] and label(1,scale[1]) or 'MIXED')) or label(i,v))
  SKIN:Bang('!SetOption','PrefValue'..i,'FontColor',SKIN:GetVariable(dirty and 'ThemeWarning' or 'ThemeAccent'))
 end
 SKIN:Bang('!SetOption','PrefStatus','Text',message or (changed and 'UNSAVED CHANGES' or 'ALL DISPLAYS'))
 SKIN:Bang('!UpdateMeterGroup','Preferences')
 SKIN:Bang('!Redraw')
end
function Close()
 if not opened then return end
 opened=false
 SKIN:Bang('!HideMeterGroup','Preferences')
 SKIN:Bang('!Redraw')
end
function Tab(n)
 if opened then tab=n;paint() end
end
function Open(section)
 if opened then if section==1 then Tab(1) else Close() end;return end
 tab=section or 0
 SKIN:Bang('!CommandMeasure','ThemeSwitch','Close()')
 SKIN:Bang('!HideMeterGroup','PowerConfirm')
 SKIN:Bang('!HideMeterGroup','FixedHints')
 draft,saved={},{}
 for i,f in ipairs(fields) do
  saved[i]=tonumber(SKIN:GetVariable(f[1])) or f[2]
  if i>=9 and i<=13 then
   local fallback=i~=13 and tonumber(SKIN:GetVariable('LoadWarn')) or 90
   saved[i]=math.max(1,math.min(100,tonumber(SKIN:GetVariable(f[1])) or fallback))
  end
  draft[i]=saved[i]
 end
 scale,original,target={},{},0
 for i,k in ipairs(sizes) do
  local n=tonumber(SKIN:GetVariable(k)) or 0
  scale[i]=n>0 and n or saved[1]
  original[i]=scale[i]
 end
 opened=true
 SKIN:Bang('!ShowMeterGroup','Preferences')
 paint()
end
function Target()
 if opened then target=(target+1)%4;paint() end
end
function Change(i,dir)
 if not opened or not fields[i] then return end
 if i==1 then
  local n=math.max(75,math.min(150,(scale[target] or scale[1])+dir*5))
  if target==0 then scale={n,n,n};draft[1]=n else scale[target]=n end
  paint();return
 end
 if i>=9 and i<=13 then
  draft[i]=math.min(100,math.max(1,draft[i]+dir))
  paint();return
 end
 local choices=fields[i][3]
 if choices then
  for j,v in ipairs(choices) do
   if v==draft[i] then
    if #choices==2 then draft[i]=choices[3-j]
    else draft[i]=choices[j+dir] or v end
    break
   end
  end
 else
  local min=i==8 and math.max(draft[6],draft[7])+1 or 30
  local max=i==8 and 110 or draft[8]-1
  local n=draft[i]+dir
  if n<min or n>max then
   paint('LIMIT  '..min..' - '..max..' C')
   return
  end
  draft[i]=n
 end
 paint()
end
function Defaults()
 if not opened then return end
 for i,f in ipairs(fields) do if (i<=5 and 0 or i<=13 and 1 or 2)==tab then draft[i]=f[2] end end
 if tab==0 then scale={100,100,100} end
 paint('DEFAULTS  /  APPLY')
end
function Apply()
 local displayChanged=false
 local warningChanged=false
 if not opened then return end
 local changed=false
 for i,f in ipairs(fields) do
  if draft[i]~=saved[i] then
   if i==19 then
    SKIN:Bang('!SetVariable',f[1],tostring(draft[i]))
    SKIN:Bang('!CommandMeasure','LeftPages','KeepHistory('..draft[i]..')')
   elseif i<=5 or i>=14 then displayChanged=true
   else warningChanged=true;SKIN:Bang('!SetVariable',f[1],tostring(draft[i])) end
   SKIN:Bang('!WriteKeyValue','Variables',f[1],tostring(draft[i]),file)
   changed=true
  end
 end
 for i,k in ipairs(sizes) do
  if scale[i]~=original[i] or draft[1]~=saved[1] then
   displayChanged=true
   SKIN:Bang('!WriteKeyValue','Variables',k,tostring(scale[i]),file)
   changed=true
  end
 end
 Close()
 if changed and not displayChanged then
  -- Keep history and the active page intact for warning-only edits.
  if warningChanged then SKIN:Bang('!CommandMeasure','LeftPages','ReadLimits()') end
  SKIN:Bang('!UpdateMeasure','CPUStatus')
  SKIN:Bang('!UpdateMeasure','GPUStatus')
  SKIN:Bang('!UpdateMeasure','LeftPages')
  SKIN:Bang('!UpdateMeter','*')
  SKIN:Bang('!Redraw')
 elseif displayChanged then
  SKIN:Bang('!Refresh',parent..'Right')
  SKIN:Bang('!Refresh',parent..'Chrono')
  SKIN:Bang('!Refresh')
 end
end

function Restored()
 if SKIN:GetMeasure("BackupRestore"):GetStringValue():find("RESTORED") then
  SKIN:Bang("!Refresh",parent.."Right")
  SKIN:Bang("!Refresh",parent.."Chrono")
  SKIN:Bang("!Refresh")
 end
end
