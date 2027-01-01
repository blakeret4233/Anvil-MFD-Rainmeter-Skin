local order,orderPath
local function loadOrder()
 order={}
 local f=io.open(orderPath,'r')
 if f then
  for key in f:lines() do if key~='' then order[#order+1]=key end end
  f:close()
 end
end
local function sortThermals(list)
 local ranks,seen={},{}
 for i,k in ipairs(order) do ranks[k]=i end
 for i,r in ipairs(list) do
  local key=r[1]..'\t'..r[2]
  -- Keep the primary reading in place when the detailed reader replaces a fallback.
  if key~='CPU\tCPU Package' and key~='GPU\tGPU Core' then key=key..'\t'..r[3] end
  seen[key]=(seen[key] or 0)+1
  r.key=key..'\t'..seen[key]
  r.rank=ranks[r.key] or (#order+i)
 end
 table.sort(list,function(a,b) return a.rank<b.rank end)
end

local page,offset,root,tmp,exe,rows,mode,lastStart,lastBeat
local cache={}
local hoverRow
local hints={}
local function updateHint()
 local s=hoverRow and hints[hoverRow] or ''
 if s=='' then
  SKIN:Bang('!SetOption','FixedRow','Hidden','1'); SKIN:Bang('!UpdateMeter','FixedRow')
  return
 end
 -- Storage has a two-line target per drive. Anchor both halves to the same edge.
 local row=hoverRow-1
 if page==2 then row=row-row%2 end
 local m=SKIN:GetMeter('RowHit'..(row+1))
 SKIN:Bang('!SetOption','FixedRow','Y',tostring(m:GetY()-4))
 SKIN:Bang('!SetOption','FixedRow','Text',s)
 SKIN:Bang('!SetOption','FixedRow','Hidden','0')
 SKIN:Bang('!UpdateMeter','FixedRow')
end
function RowHint(i,enter)
 if enter then hoverRow=i elseif hoverRow==i then hoverRow=nil else return end
 updateHint()
 SKIN:Bang('!Redraw')
end
local critical
local limits={}
local mint='99,242,209'
local white='218,244,245'
local dim='145,192,196'
local amber='255,183,86'
local titles={'SYSTEM','STORAGE','THERMALS','NETWORK','RECENT FILES'}
local function set(m,k,v)
 v=tostring(v or '')
 if cache[m..k]~=v then SKIN:Bang('!SetOption',m,k,v); cache[m..k]=v end
end
local function label(m,text,color)
 set(m,'Text',text or '');set(m,'FontColor',color or white)
end
local function value(s)
 local m=SKIN:GetMeasure(s);return m and m:GetValue() or 0
end
local function rate(n)
 if n>=1048576 then return string.format('%.2f MB/s',n/1048576) end
 return string.format('%.1f KB/s',n/1024)
end
local function beat()
 local f=io.open(tmp..'page.txt','w')
 if f then f:write(tostring(page));f:close();return true end
 return false
end
local function read()
 local now=os.time()
 if now~=lastBeat then beat(); lastBeat=now end
 local f=io.open(tmp..'metrics.txt','r')
 local list={}
 local state
 if f then
  local p=tonumber(f:read('*l'))
  local stamp=tonumber(f:read('*l'))
  if p==page and stamp and math.abs(now-stamp)<12 then
   state=f:read('*l')
   for line in f:lines() do
    local t={}
    for cell in (line..'\t'):gmatch('(.-)\t') do t[#t+1]=cell end
    if #t>=4 then list[#list+1]=t end
   end
  end
  f:close()
 end
 if not state and math.abs(now-lastStart)>=8 then
  lastStart=now
  SKIN:Bang('!CommandMeasure','PageWorker','Run')
 end
 mode=state or 'WAIT'
 if page==3 then
  local have={}
  for _,r in ipairs(list) do have[r[1]]=true end
  for _,k in ipairs({'GPU','CPU'}) do
   local a=value(k..'Temp')
   if not have[k] and a>0 then table.insert(list,1,{k,k=='CPU' and 'CPU Package' or 'GPU Core','System',string.format('%.1f',a),'--','--'}) end
  end
  if state and not have.RAM then list[#list+1]={'RAM','DIMM  /  No sensor reported','','--','--','--'} end
 end
 if page==2 then
  for _,r in ipairs(list) do
   if r[7] and r[7]:match('^[A-Z]:$') then r[1]='Drive '..r[7] end
  end
  local memory=SKIN:GetMeasure('Memory')
  local total=memory and memory:GetMaxValue() or 0
  if total>0 then
   local used=math.min(total,math.max(0,memory:GetValue()))
   local function gb(bytes) return string.format('%.1f GB',bytes/1073741824) end
   list[#list+1]={'System RAM',gb(total),gb(used),gb(total-used),string.format('%.1f%%',100*used/total),'','RAM'}
  end
 end
 if page==3 then sortThermals(list) end
 rows=list
end
local function render()
 if page==1 then return end
 local heads,status,summary,action
 local n=#rows
 if page==2 then
  heads={'DEVICE','CAPACITY','USED','FREE'}
  local ram=n>0 and rows[n][7]=='RAM'; local drives=n-(ram and 1 or 0)
  summary=drives..(drives==1 and ' DRIVE' or ' DRIVES')..(ram and '  +  RAM' or '');status='SELECT DRIVE TO OPEN     //     BUSY = DISK ACTIVITY'
 elseif page==3 then
  heads={'SENSOR   /   CELSIUS','CURRENT','MIN','MAX'}
  summary=(mode=='FULL' and 'EXTENDED' or 'STANDARD')..'  /  C'
  status='MIN + MAX SINCE SENSOR START'
  action=mode~='FULL' and 'ENABLE MORE SENSORS  +' or ''
 elseif page==4 then
  heads={'PROCESS  /  PID','TCP LINKS','RECEIVE','SEND'}
  summary='IN '..rate(value('MeasureNetDownload'))..'    OUT '..rate(value('MeasureNetUpload'))
  action=mode=='LINKS' and 'RESOURCE MONITOR  >' or mode~='LIVE' and 'ENABLE APP RATES  +' or ''
  status=mode=='LIVE' and 'TCP + UDP  //  SORTED BY TRAFFIC' or 'TCP CONNECTIONS ONLY  //  RATES REQUIRE ADMIN'
 else
  heads={'FILE NAME','FOLDER','RECENT','MODIFIED'}
  summary=n..' LOCAL FILES';status='WINDOWS RECENT  //  CLICK TO REVEAL IN EXPLORER'
 end
 if mode=='WAIT' then status='READING WINDOWS DATA ...'
 elseif mode=='DENIED' then status='APP LIST RESTRICTED  //  ENABLE APP RATES'
 elseif mode=='ERROR' then status='SOURCE UNAVAILABLE  //  RETRYING'
 elseif n==0 then status=page==4 and 'NO NETWORK PROCESSES REPORTED' or 'NO ENTRIES REPORTED' end
 label('ViewTitle',string.format('0%d  //  %s',page,titles[page]),mint)
 label('ViewSummary',summary,white)
 if (action or '')~=cache.ViewActionText then SKIN:Bang('!HideMeter','FixedDetails') end
 set('FixedDetails','Text',mode=='LINKS' and 'Open Windows Resource Monitor' or 'Administrator access for more data  //  Stops on return to System')
 label('ViewAction',action or '',amber)
 label('ViewStatus',status,dim)
 set('ViewAction','Hidden',action and action~='' and '0' or '1')
 local step=page==2 and 5 or 10
 offset=math.min(offset,math.max(0,math.floor((n-1)/step)*step))
 label('ViewCount',n==0 and '0 / 0' or string.format('%02d-%02d / %02d',offset+1,math.min(n,offset+step),n),mint)
 for c=1,4 do label('Col'..c,heads[c],dim) end
 for i=1,10 do
  local r=rows[offset+(page==2 and math.ceil(i/2) or i)]
  local vals,colors,tip={}, {},''
  if r then
   if page==2 then
    if i%2==1 then
     vals={r[1],r[2],r[3],r[4]};colors={mint,white,white,mint}
    else
     local busy=r[6]
     if busy=='--' then
      for slot=1,3 do
       if r[7]==SKIN:GetVariable('Drive'..slot) then
        busy=math.floor(value('MeasureActivitySlot'..slot..'Whole'))..'%'
        break
       end
      end
     end
     vals={'', '',r[5]..' USED',r[7]=='RAM' and '' or busy..' BUSY'};colors={dim,dim,dim,amber}
    end
    tip=r[1]
   elseif page==3 then
    local temp=tonumber(r[4]) or 0
    vals={r[1]..'  /  '..r[2],r[4],r[5],r[6]}
    colors={white,temp>=limits.critical and critical or temp>=(limits[r[1]] or 70) and amber or mint,dim,white}
    tip=r[2]..'   /   '..r[3]
   elseif page==4 then
    vals={r[1]..'  /  '..r[2],r[3],r[4],r[5]}
    colors={white,dim,mint,amber};tip=vals[1]
   else
    vals={r[1],r[2],r[3],r[4]};colors={white,dim,mint,dim};tip=r[1]..'   /   '..r[2]
   end
  end
  for c=1,4 do label('Cell'..i..'x'..c,vals[c],colors[c]) end
  if hints[i]~=tip then
   hints[i]=tip
   if hoverRow==i then updateHint() end
  end
 end
 for i=1,5 do
  local r=rows[offset+i]
  local percent=page==2 and r and tonumber(r[5]:match('[%d.]+')) or 0
  set('DriveBar'..i,'Shape2','Rectangle 0,0,('..(5.96*percent*(tonumber(SKIN:GetVariable('TableWide')) or 1))..'*#Scale#),(10*#Scale#),2 | StrokeWidth 0 | Fill Color '..(percent>90 and amber or mint))
  set('DriveBar'..i,'Hidden',page==2 and r and '0' or '1')
 end
end
function Initialize()
 limits.CPU=tonumber(SKIN:GetVariable('CpuWarn')) or 70
 limits.GPU=tonumber(SKIN:GetVariable('GpuWarn')) or 68
 limits.critical=tonumber(SKIN:GetVariable('HeatCritical')) or 85
 mint=SKIN:GetVariable('ThemeAccent',mint)
 white=SKIN:GetVariable('ThemeReadout',white)
 dim=SKIN:GetVariable('ThemeMuted',dim)
 amber=SKIN:GetVariable('ThemeWarning',amber)
 critical=SKIN:GetVariable('ThemeCritical','255,91,85')
 orderPath=SKIN:GetVariable('CURRENTPATH')..'ThermalOrder.txt'
 loadOrder()
 root=SKIN:GetVariable('CURRENTPATH')..'..\\Assets\\Monitor\\'
 exe=root..'AnvilPages.exe'
 tmp=os.getenv('TEMP')..'\\AnvilLeftViews\\'
 page=tonumber(SKIN:GetVariable('MfdPage')) or 1
 offset=0;rows={};lastBeat=0;lastStart=0;mode='WAIT'
end
function Update()
 if page~=1 then read();render() end
 return page
end
function Go(p)
 SKIN:Bang('!CommandMeasure','MfdSettings','Close()')
 SKIN:Bang('!CommandMeasure','ThemeSwitch','Close()')
 if p~=page then
  if page==1 then lastStart=0 end
  hoverRow=nil; updateHint(); SKIN:Bang('!HideMeterGroup','FixedHints')
  page=p;offset=0;rows={};mode='WAIT'
  SKIN:Bang('!SetVariable','MfdPage',tostring(p))
  SKIN:Bang('!HideMeterGroup','PowerConfirm')
  beat()
  if p==1 then set("ViewAction","Hidden","1");for i=1,5 do set("DriveBar"..i,"Hidden","1") end end
  if p~=1 then read();render() end
  SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
 end
end
function Scroll(d)
 local s=page==2 and 5 or 10
 offset=math.max(0,offset+s*d);render()
 SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
end
function Details()
 if page==4 and mode=='LINKS' then SKIN:Bang('["resmon.exe"]');return end
 if (page==3 and mode~='FULL') or (page==4 and mode~='LIVE') then
  beat();SKIN:Bang('["'..exe..'" --details]')
 end
end
function SelectRow(i)
 local r=rows[offset+(page==2 and math.ceil(i/2) or i)]
 if not r then return end
 if page==2 and r[7]:match('^[A-Z]:$') then SKIN:Bang('["explorer.exe" "'..r[7]..'\\"]')
 elseif page==5 and r[5]:match('^%x+$') then SKIN:Bang('["'..exe..'" --show '..r[5]..']') end
end
