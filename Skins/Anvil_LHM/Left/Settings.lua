-- Draft values belong to this dialog. Only Apply writes shared preferences.
local fields={
 {'MfdSize',100,{75,80,85,90,95,100,105,110,115,120,125,130,135,140,145,150}},
 {'ClockMode',12,{12,24}},
 {'ShipVisible',1,{0,1}},
 {'DownLimit',0,{0,10,25,50,100,200,250,300,500,750,1000,2000,2500,5000,10000}},
 {'UpLimit',0,{0,5,10,20,25,35,50,100,200,250,300,500,750,1000,2000,2500,5000,10000}},
 {'CpuWarn',70}, {'GpuWarn',68}, {'HeatCritical',85}
}
local draft,saved,opened,parent,file
function Initialize()
 parent=SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')
 file=SKIN:GetVariable('SKINSPATH')..parent..'Assets\\Preferences.inc'
 opened=false
end
local function label(i,n)
 if i==1 then return n..'%' end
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
 local changed=false
 for i,v in ipairs(draft) do
  local dirty=v~=saved[i]
  changed=changed or dirty
  SKIN:Bang('!SetOption','PrefValue'..i,'Text',label(i,v))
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
function Open()
 if opened then Close(); return end
 SKIN:Bang('!CommandMeasure','ThemeSwitch','Close()')
 SKIN:Bang('!HideMeterGroup','PowerConfirm')
 SKIN:Bang('!HideMeterGroup','FixedHints')
 draft,saved={},{}
 for i,f in ipairs(fields) do
  saved[i]=tonumber(SKIN:GetVariable(f[1])) or f[2]
  draft[i]=saved[i]
 end
 opened=true
 SKIN:Bang('!ShowMeterGroup','Preferences')
 paint()
end
function Change(i,dir)
 if not opened or not fields[i] then return end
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
 for i,f in ipairs(fields) do draft[i]=f[2] end
 paint('DEFAULTS  /  APPLY TO SAVE')
end
function Apply()
 if not opened then return end
 local changed=false
 for i,f in ipairs(fields) do
  if draft[i]~=saved[i] then
   SKIN:Bang('!WriteKeyValue','Variables',f[1],tostring(draft[i]),file)
   changed=true
  end
 end
 Close()
 if changed then
  SKIN:Bang('!Refresh',parent..'Right')
  SKIN:Bang('!Refresh',parent..'Chrono')
  SKIN:Bang('!Refresh')
 end
end
