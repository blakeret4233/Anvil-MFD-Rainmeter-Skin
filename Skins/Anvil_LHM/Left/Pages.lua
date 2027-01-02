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
local alternate=false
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
 if page==2 and not alternate then row=row-row%2 end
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
-- History stays in memory. Timestamps prevent old samples bridging sleep.
local series={'CPU LOAD','GPU LOAD','RAM USED','CPU TEMP','GPU TEMP','VRAM USED','CPU POWER','GPU POWER','DOWNLOAD','UPLOAD'}
local units={'%','%','%',' C',' C','%',' W',' W','',''}
local samples,lastTick,totals,peak={},nil,{0,0},{0,0}
local sensor,traffic,settings
local processes,byRam,nextPoll={},false,0
local function thresholdColor(number,warn,normal)
 return number and number>=warn and amber or normal
end
local driveColors={}
local function updateWarnings(a)
 set('Readout28','FontColor',thresholdColor(a[1],limits[1],white))
 set('Readout30','FontColor',thresholdColor(a[3],limits[3],white))
 set('Hardware23','FontColor',thresholdColor(a[2],limits[2],mint))
 set('Hardware28','FontColor',thresholdColor(a[6],limits[6],mint))
 for i=1,3 do
  local used=value('MeasureSpaceDrive'..i..'Pct')
  set('Readout'..(5+4*i),'FontColor',thresholdColor(used,limits.storage,dim))
  local color=thresholdColor(used,limits.storage,SKIN:GetVariable('LFillTint'))
  if driveColors[i]~=color then
   SKIN:Bang('!SetVariable','DriveTint'..i,color)
   driveColors[i]=color
  end
 end
end
-- Session-only notifications. Store transitions rather than individual samples.
local events,states,volumes={},{},{}
local onlyActive,previousPage,previousAlt=false,1,false
local serial,lastVolume,started=0,0,false
-- Persist event rows only. Live alert state always starts from current sensors.
local historyFile,keep,dirty,failed,retryAt
local function failure()
 if not failed then SKIN:Bang('!Log','Could not save MFD notification history. Check local file access.','Warning') end
 failed=true
 retryAt=os.time()+30
end
local function safeField(s)
 return tostring(s):gsub('[%c#%[%]]',' '):sub(1,128)
end
local function flushHistory()
 if not keep or not dirty or os.time()<(retryAt or 0) then return end
 local lines={}
 for i,e in ipairs(events) do
  lines[i]=table.concat({e.time,e.target,safeField(e.status),safeField(e.name),safeField(e.reading)},'\t')
 end
 local f=historyFile and io.open(historyFile,'wb')
 if not f then failure();return end
 local ok=f:write(table.concat(lines,'\n'),'\n')
 if not f:close() or not ok then failure();return end
 dirty,failed=false,false
end
local function restoreHistory()
 local dir=os.getenv('LOCALAPPDATA')
 historyFile=dir and (dir..'\\AnvilMFD-Notifications-v1.tsv')
 keep=SKIN:GetVariable('KeepEvents','0')=='1'
 if not keep or not historyFile then return end
 local f=io.open(historyFile,'rb')
 if not f then return end
 local data=f:read(65536) or ''
 f:close()
 local valid={[1]=true,[2]=true,[3]=true,[8]=true,[11]=true,[12]=true,[13]=true,[16]=true}
 for line in data:gmatch('[^\r\n]+') do
  local stamp,target,status,name,reading=line:match('^(%d+)\t(%d+)\t([A-Z ]+)\t([^\t]+)\t([^\t]+)$')
  stamp,target=tonumber(stamp),tonumber(target)
  if valid[target] and stamp and stamp>0 and stamp<=os.time() and #line<400 then
   table.insert(events,{time=stamp,target=target,status=safeField(status),name=safeField(name),reading=safeField(reading),seq=-#events})
   if #events==100 then break end
  end
 end
end
function KeepHistory(enabled)
 keep=enabled==1
 if keep then
  dirty=true;retryAt=0;flushHistory()
 elseif historyFile then
  local f=io.open(historyFile,'rb')
  if f then
   f:close()
   if not os.remove(historyFile) then failure() end
  end
 end
end

local function record(name,status,reading,target)
 dirty=true
 serial=serial+1
 local event={name=name,status=status,reading=reading or '--',target=target,time=os.time(),seq=serial}
 table.insert(events,1,event)
 if #events>100 then table.remove(events) end
 if page==7 and not onlyActive and offset>0 then offset=offset+1 end
 return event
end
local function watch(id,name,v,unit,limitAt,hot,target)
 local state=states[id]
 if not state and not v then return end
 if not state then state={level='OK'};states[id]=state end
 local level=not v and 'NO DATA' or hot and 'CRITICAL' or (limitAt and v>=limitAt) and 'WARNING' or 'OK'
 local text=v and string.format('%.1f%s',v,unit) or '--'
 if level=='NO DATA' and state.level~=level then
  state.misses=(state.misses or 0)+1
  if state.misses<3 then return end
 elseif v then state.misses=0 end
 if state.level~=level then
  local msg=level=='OK' and (state.level=='NO DATA' and 'RESTORED' or 'RECOVERED') or level
  local event=record(name,msg,text,target)
  state.level=level
  state.event=level~='OK' and event or nil
 end
 state.reading=text
end
local function checkVolumes(now)
 if now>=lastVolume and now-lastVolume<5 then return end
 lastVolume=now
 for code=65,90 do
  local l=string.char(code)
  local kind=value('DiskType'..l)
  local total=value('DiskSize'..l)
  local present=(kind==3 or kind==4 or kind==7) and total>0
  local id='vol'..l
  local name='DRIVE '..l..':'
  if present then
   if started and not volumes[l] then record(name,'CONNECTED',nil,2) end
   volumes[l]=true
   local used=value('LogUsed'..l)
   watch(id,name..' USED',math.min(100,100*used/total),'%',limits.storage,false,2)
  elseif volumes[l] then
   volumes[l]=nil;states[id]=nil
   record(name,'REMOVED',nil,2)
  end
 end
end
local function notifications(a,now)
 if not started then record('MFD MONITOR','STARTED',nil,1)
 elseif lastTick and now-lastTick>10 then record('MONITOR RESUMED','GAP',os.date('%H:%M',lastTick),1) end
 for _,k in ipairs({1,2,3,6}) do
  watch(k,series[k],a[k],'%',limits[k],false,10+k)
 end
 local seen={}
 for id,name,temp,hot in SKIN:GetVariable('HeatReadings',''):gmatch('([^|;]+)|([^|;]+)|([%d.]+)|(%d);') do
  local threshold=id=='cpu' and limits.CPU or id=='gpu' and limits.GPU or nil
  seen[id]=true
  watch(id,name,tonumber(temp),' C',threshold,hot=='1',3)
  states[id].thermal=name
 end
 for id,state in pairs(states) do
  if state.thermal and not seen[id] then watch(id,state.thermal,nil,' C',nil,false,3) end
 end
 checkVolumes(now)
 flushHistory()
 started=true
 local n,urgent=0,false
 for _,state in pairs(states) do
  if state.event then n=n+1;urgent=urgent or state.level=='CRITICAL' end
 end
 label('LogButton','LOG '..n,n==0 and mint or '255,255,255')
 set('LogButton','SolidColor',urgent and '164,31,37,255' or n>0 and '133,73,12,255' or '12,53,61,245')
end
local function renderEvents()
 local active={}
 for _,state in pairs(states) do if state.event then
  local e=state.event
  active[#active+1]={name=e.name,status=e.status,reading=state.reading,time=e.time,seq=e.seq,target=e.target}
 end end
 table.sort(active,function(a,b)
  if (a.status=='CRITICAL')~=(b.status=='CRITICAL') then return a.status=='CRITICAL' end
  return a.seq>b.seq
 end)
 local list=onlyActive and active or events
 offset=math.max(0,math.min(offset,math.floor((#list-1)/10)*10))
 label('ViewTitle','< NOTIFICATIONS',mint)
 label('ViewSummary',#active..' ACTIVE   //   '..(onlyActive and 'ACTIVE ALERTS' or failed and 'SAVE ERROR' or keep and 'SAVED HISTORY' or 'SESSION HISTORY'),#active>0 and amber or white)
 label('ViewStatus',#list==0 and (onlyActive and 'NO ACTIVE ALERTS' or 'NO EVENTS') or 'LOCAL TIME   /   SELECT A ROW FOR DETAILS',dim)
 label('ViewAction',onlyActive and 'SHOW HISTORY' or 'ACTIVE ONLY',mint)
 set('ViewAction','Hidden','0')
 set('FixedDetails','Text',onlyActive and 'Show recent events' or 'Show current warnings and missing sensors')
 label('ViewCount',#list>0 and (math.floor(offset/10)+1)..' / '..math.ceil(#list/10) or '0 / 0',mint)
 for j,title in ipairs({'COMPONENT / EVENT','TIME','READING','STATE'}) do label('Col'..j,title,dim) end
 rows={}
 for i=1,10 do
  local e=list[offset+i]
  rows[i]=e
  local cells=e and {e.name,os.date(os.date('%Y%j',e.time)==os.date('%Y%j') and '%H:%M:%S' or '%b %d',e.time),e.reading,e.status} or {}
  local color=e and (e.status=='CRITICAL' and critical or (e.status=='WARNING' or e.status=='NO DATA') and amber or (e.status=='RECOVERED' or e.status=='RESTORED') and mint or white)
  for j=1,4 do label('Cell'..i..'x'..j,cells[j],j==4 and color or j==2 and dim or white) end
  hints[i]=e and (os.date('%b %d  %H:%M:%S',e.time)..'  /  '..e.name..'  /  '..e.status) or ''
 end
 if hoverRow then updateHint() end
end



local function sample()
 local now=os.time()
 if now==lastTick then return end
 if lastTick and (now<lastTick or now-lastTick>3) then samples={} end
 local ram=SKIN:GetMeasure('Memory')
 local function numeric(k) return tonumber(SKIN:GetVariable(k,''):match('[%d.]+')) end
 local cpu,gpu=value('CPUTemp'),value('GPUTemp')
 local a={value('Usage'),numeric('GpuLoad'),ram:GetMaxValue()>0 and 100*ram:GetValue()/ram:GetMaxValue() or nil,
  cpu>0 and cpu or nil,gpu>0 and gpu or nil,numeric('VramLoad'),numeric('CpuWatts'),numeric('GpuWatts'),
  value('MeasureNetDownload'),value('MeasureNetUpload')}
 for i=1,2 do
  local n=a[i+8]
  if lastTick and now-lastTick<=3 and now>lastTick then totals[i]=totals[i]+n*(now-lastTick) end
  peak[i]=math.max(peak[i],n)
 end
 notifications(a,now)
 updateWarnings(a)
 a.time=now;lastTick=now;samples[#samples+1]=a
 while samples[1].time<=now-60 do table.remove(samples,1) end
end
local function limit(k)
 if k==4 then return limits.CPU elseif k==5 then return limits.GPU else return limits[k] end
end
local function fmt(k,n)
 if not n then return '--' end
 if k>8 and k~=11 then
  if n>=1048576 then return string.format('%.1fM/s',n/1048576) end
  return string.format('%.0fK/s',n/1024)
 end
 return string.format('%.0f',n)..units[k]
end
local function tint(k,v)
 if not v then return dim end
 if (k==4 or k==5) and v>=limits.critical then return critical end
 return limit(k) and v>=limit(k) and amber or mint
end
local function chart(k,seriesData)
 local samples=seriesData or samples
 local w=math.floor(SKIN:GetMeter('RowHit1'):GetW()*0.96)
 local h=math.max(1,math.floor(SKIN:GetMeter('RowHit1'):GetH()*4.3))
 local hi,sum,count=0,0,0
 for _,a in ipairs(samples) do if a[k] then hi=math.max(hi,a[k]);sum=sum+a[k];count=count+1 end end
 local top=math.max(hi,limit(k) or 0,limit(k) and 100 or 1)
 local function y(v) return math.floor(h*(1-v/top)+0.5) end
 local t={}
 for i=#samples,1,-1 do
  local a=samples[i]
  if not a[k] or lastTick-a.time>60 then break end
  local x=math.floor(w*(1-math.max(0,lastTick-a.time)/60))
  t[#t+1]=(i==#samples and '' or 'LineTo ')..x..','..y(a[k])
 end
 local now=samples[#samples] and samples[#samples][k]
 local color=tint(k,now)
 set('HistoryPlot','Shape','Rectangle 0,0,'..w..','..h..',2 | Fill Color 5,20,27,240 | Stroke Color '..dim..',100')
 set('HistoryPlot','Shape2','Line 0,'..math.floor(h/2)..','..w..','..math.floor(h/2)..' | Stroke Color '..dim..',80')
 local warn=limit(k)
 set('HistoryPlot','Shape3',warn and 'Line 0,'..y(warn)..','..w..','..y(warn)..' | Stroke Color '..amber..',160' or 'Line 0,0,0,0 | StrokeWidth 0')
 if #t>1 then set('HistoryPlot','Trace',table.concat(t,' | ')..' | ClosePath 0') end
 set('HistoryPlot','Shape4',#t>1 and 'Path Trace | StrokeWidth 2 | Stroke Color '..color..' | Fill Color 0,0,0,0' or 'Line 0,0,0,0 | StrokeWidth 0')
 set('HistoryPlot','Hidden','0')
 return {'60 SEC   /   '..series[k],'AVG '..fmt(k,count>0 and sum/count or nil),'MAX '..fmt(k,count>0 and hi or nil),'NOW '..fmt(k,now)}
end
local function amount(n)
 if n>=1073741824 then return string.format('%.2f GiB',n/1073741824) end
 return string.format('%.1f MiB',n/1048576)
end
local function history()
 local k=page==3 and sensor or traffic
 local heads=chart(k)
 local latest=samples[#samples] or {}
 label('ViewTitle',page==3 and '<  THERMALS' or '<  NETWORK',mint)
 label('ViewSummary',page==3 and 'HARDWARE HISTORY' or 'NETWORK HISTORY',white)
 label('ViewStatus',page==3 and 'SELECT A SENSOR   /   ARROWS CYCLE SENSORS' or 'TOTALS SINCE LEFT MFD LOADED',dim)
 label('ViewCount',page==3 and k..' / 8' or (k-8)..' / 2',mint)
 label('ViewAction',page==3 and 'WARNINGS  >' or 'RESET TOTALS',amber)
 set('ViewAction','Hidden','0')
 set('FixedDetails','Text',page==3 and 'Edit temperature, load, RAM and drive warnings' or 'Reset transfer totals and session peaks')
 for c=1,4 do label('Col'..c,heads[c],c==4 and tint(k,latest[k]) or white) end
 for i=1,10 do
  local a,colors={},{}
  if i>=6 and page==3 then
   local j=i-5+(k>5 and 5 or 0)
   if j==9 then a={'Use arrows to see other sensors'};colors={dim} elseif j<=8 then
    local v=latest[j]
    a={(j==k and '>  ' or '   ')..series[j],fmt(j,v),limit(j) and 'WARN '..fmt(j,limit(j)) or '',not v and 'N/A' or tint(j,v)==critical and 'CRITICAL' or tint(j,v)==amber and 'WARNING' or 'OK'}
    colors={j==k and mint or white,tint(j,v),dim,tint(j,v)}
   end
  elseif page==4 then
   if i==6 then a={'DIRECTION','LIVE','PEAK','TRANSFERRED'};colors={dim,dim,dim,dim}
   elseif i==7 or i==8 then
    local j=i+2
    a={(j==k and '>  ' or '   ')..series[j],rate(latest[j] or 0),rate(peak[j-8]),amount(totals[j-8])}
    colors={k==j and mint or white,mint,white,white}
   elseif i==10 then a={'SELECT DOWNLOAD OR UPLOAD'};colors={dim} end
  end
  for c=1,4 do label('Cell'..i..'x'..c,a[c],colors[c]) end
  hints[i]=''
 end
end
function ProcessResult()
 if not alternate or page~=5 then return end
 processes={}
 local raw=SKIN:GetMeasure('ProcessSnapshot'):GetStringValue()
 for name,pid,cpu,ram in raw:gmatch('([^\r\n\t]+)\t(%d+)\t(%d+)\t(%d+)') do
  processes[#processes+1]={name,pid,tonumber(cpu)/10,tonumber(ram)}
 end
 mode=#processes>0 and 'READY' or 'EMPTY'
end
local function processList()
 if os.time()>=nextPoll or nextPoll-os.time()>5 then
  nextPoll=os.time()+5
  SKIN:Bang('!CommandMeasure','ProcessSnapshot','Run')
 end
 local col=byRam and 4 or 3
 table.sort(processes,function(a,b) if a[col]==b[col] then return tonumber(a[2])<tonumber(b[2]) end return a[col]>b[col] end)
 rows=processes
end
-- Additional system and disk views. Keep the drive history separate from
-- the hardware series so returning to F3 retains the user's sensor.
local sys,models,ioRates,letters={},{},{},{}
local nextQuery,interval={},{system=5,disks=30,rates=3}
local diskIndex,driveList,diskHistory=1,{},{}
local diskSignal=11
series[11],series[12],series[13]='DISK BUSY','READ','WRITE'
units[11],units[12],units[13]='%','',''
local function poll(kind)
 local now=os.time()
 local nextTime=nextQuery[kind] or 0
 if now>=nextTime or nextTime-now>interval[kind] then
  nextQuery[kind]=now+interval[kind]
  SKIN:Bang('!CommandMeasure','Read'..kind,'Run')
 end
end
function Receive(kind)
 local raw=SKIN:GetMeasure('Read'..kind):GetStringValue()
 local now=os.time()
 if kind=='system' then sys={gpus={}}
 elseif kind=='disks' then models={};letters={}
 else ioRates={} end
 for line in raw:gmatch('[^\r\n]+') do
  local t={}
  for s in line:gmatch('[^\t]+') do t[#t+1]=s end
  local name,id=t[1],t[2]
  if name=='cpu' then sys.name=id;sys.threads=t[3];sys.up=tonumber(t[4]);sys.time=now
  elseif name=='clock' then sys.clock=t
  elseif name=='memory' then sys.speed=tonumber(id);sys.modules=(sys.modules or 0)+1
  elseif name=='cores' then sys.cores=(sys.cores or 0)+(tonumber(id) or 0)
  elseif name=='gpu' then table.insert(sys.gpus,id)
  elseif name=='letter' then letters[id]=(letters[id] or '')..t[3]..' '
  elseif name=='disk' or name=='model' then
   
   models[id]=t
  elseif name=='rate' and tonumber(id) then
   local idle=tonumber(t[6])
   local r={time=now,vol=t[3],[11]=idle and math.max(0,math.min(100,100-idle)),[12]=tonumber(t[4]),[13]=tonumber(t[5])}
   ioRates[id]=r
   local list=diskHistory[id] or {}
   if #list>0 and (now-list[#list].time>10 or now<list[#list].time) then list={} end
   list[#list+1]=r
   while list[1].time<=now-60 do table.remove(list,1) end
   diskHistory[id]=list
  end
 end
end
local function infoGrid(title,summary,status,cols,data,count)
 label('ViewTitle',title,mint);label('ViewSummary',summary,white)
 label('ViewStatus',status,dim);label('ViewCount',count,mint)
 set('ViewAction','Hidden','1')
 for c=1,4 do label('Col'..c,cols[c],dim) end
 for i=1,10 do
  local r=data[i] or {}
  for c=1,4 do label('Cell'..i..'x'..c,r[c],c==1 and white or c==3 and dim or mint) end
  hints[i]=r.hint or ''
  if hoverRow==i then updateHint() end
 end
end
local function infoSystem()
 poll('system')
 local function text(v,unit) return v and v~='--' and tostring(v)..(unit or '') or '--' end
 local function gb(n) return n>0 and string.format('%.1f GiB',n/1073741824) or '--' end
 local clock=sys.clock or {}
 local up=sys.up and sys.up+os.time()-sys.time
 local ram=SKIN:GetMeasure('Memory')
 local a=samples[#samples] or {}
 local gpus=sys.gpus or {}
 local name=(sys.name or '--'):gsub('%(R%)',''):gsub('%(TM%)','')
 local data={
  {name,'','THREADS',text(sys.threads),hint=sys.name},
  {'Physical cores',text(sys.cores),'NOMINAL',text(clock[4],' MHz')},
  {'CPU clocks',text(clock[2],' MHz'),'TO',text(clock[3],' MHz'),hint='Windows reported range across logical processors'},
  {'CPU load',fmt(1,a[1]),'PACKAGE',fmt(7,a[7])},
  {gpus[1] or '--','','GPU LOAD',fmt(2,a[2]),hint=table.concat(gpus,' / ')},
  {'Graphics power',fmt(8,a[8]),'TEMP',fmt(5,a[5])},
  {'Video memory',SKIN:GetVariable('VramUsed'),'USED',fmt(6,a[6])},
  {'Physical RAM',gb(ram:GetMaxValue()),'USED',gb(ram:GetValue())},
  {'Memory modules',text(sys.modules),'SPEED',text(sys.speed,' MT/s')},
  {'Windows uptime','','',up and string.format('%dd %02d:%02d',math.floor(up/86400),math.floor(up/3600)%24,math.floor(up/60)%60) or '--'}
 }
 infoGrid('<  SYSTEM','HARDWARE DETAILS','--  /  READING UNAVAILABLE',{'COMPONENT','VALUE','METRIC','VALUE'},data,'')
 for k,cell in pairs({[1]='Cell4x2',[2]='Cell5x4',[3]='Cell8x4',[5]='Cell6x4',[6]='Cell7x4'}) do
  set(cell,'FontColor',tint(k,a[k]))
 end
end
local function infoDisk()
 poll('disks');poll('rates')
 driveList={}
 for id in pairs(models) do if tonumber(id) then table.insert(driveList,id) end end
 for id in pairs(ioRates) do if not models[id] then table.insert(driveList,id) end end
 table.sort(driveList,function(a,b) return tonumber(a)<tonumber(b) end)
 diskIndex=math.min(diskIndex,math.max(1,#driveList))
 local id=driveList[diskIndex]
 local disk=models[id] or {}
 local r=ioRates[id] or {}
 if r.time and os.time()-r.time>8 then r={} end
 local vol=letters[id] or (r.vol or ''):gsub('^%d+ *','')
 local list=r.time and diskHistory[id] or {}
 local heads=chart(diskSignal,list)
 local health=disk[4] or '--'
 local data={
  [6]={disk[3] or 'Physical disk',vol,'HEALTH',health,hint=disk[3]},
  [7]={'Temperature',disk[5] or '--','WEAR',disk[6] or '--'},
  [8]={'Activity',fmt(11,r[11]),'DISK',id or '--'},
  [9]={'Read speed',r[12] and rate(r[12]) or '--'},
  [10]={'Write speed',r[13] and rate(r[13]) or '--'}
 }
 local status='CLICK A METRIC   /   ARROWS CHANGE DISK'
 if not id then
  status=nextQuery.disks and os.time()<nextQuery.disks-27 and 'READING DISKS ...' or 'DISK DIAGNOSTICS UNAVAILABLE'
  local names={}
 for i=1,3 do
  local v=SKIN:GetVariable('Drive'..i,'')
  if v~='' then names[#names+1]=v end
 end
 data[6]={'Volumes',table.concat(names,' '),'HEALTH','--'}
 elseif not r.time then status='NO LIVE RATES   /   ARROWS CHANGE DISK' end
 infoGrid('<  STORAGE','DRIVE DETAILS',status,heads,data,id and diskIndex..' / '..#driveList or '0 / 0')
 if health=='Warning' or health=='Unhealthy' then label('Cell6x4',health,health=='Warning' and amber or critical) end
 if id then label('Cell'..(diskSignal-3)..'x1','>  '..data[diskSignal-3][1],mint) end
end

local function beat()
 local f=io.open(tmp..'page.txt','w')
 if f then f:write(tostring(alternate and 1 or page));f:close();return true end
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
 if page==7 then renderEvents();return end
 if alternate and page==1 then infoSystem();return end
 if alternate and page==2 then infoDisk();return end
 if page==1 then return end
 if alternate and page~=5 then history();return end
 set('HistoryPlot','Hidden','1')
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
  if alternate then
   heads={'PROCESS','PID','CPU','RAM'}
   summary=n..' PROCESSES  /  '..(byRam and 'RAM' or 'CPU')..' FIRST'
   status='VISIBLE PROCESSES   /   5 SEC REFRESH'
   action=byRam and 'SORT BY CPU' or 'SORT BY RAM'
  else
  heads={'FILE NAME','FOLDER','RECENT','MODIFIED'}
  summary=n..' LOCAL FILES';status='WINDOWS RECENT  //  CLICK TO REVEAL IN EXPLORER'
  end
 end
 if mode=='WAIT' then status='READING WINDOWS DATA ...'
 elseif mode=='DENIED' then status='APP LIST RESTRICTED  //  ENABLE APP RATES'
 elseif mode=='ERROR' then status='SOURCE UNAVAILABLE  //  RETRYING'
 elseif n==0 then status=page==4 and 'NO NETWORK PROCESSES REPORTED' or 'NO ENTRIES REPORTED' end
 label('ViewTitle',alternate and '<  RECENT FILES' or page==3 and 'THERMALS  >' or page==4 and 'NETWORK  >' or page==5 and 'FILES  >  TASKS' or 'STORAGE  >',mint)
 label('ViewSummary',summary,white)
 if (action or '')~=cache.ViewActionText then SKIN:Bang('!HideMeter','FixedDetails') end
 set('FixedDetails','Text',alternate and 'Switch between CPU and RAM sorting' or mode=='LINKS' and 'Open Windows Resource Monitor' or 'Administrator access for more data  //  Stops on return to System')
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
    local threshold=r[7]=='RAM' and limits[3] or limits.storage
    local warning=(tonumber(r[5]:match('[%d.]+')) or 0)>=threshold
    if i%2==1 then
     vals={r[1],r[2],r[3],r[4]};colors={warning and amber or mint,white,white,warning and amber or mint}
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
     vals={'', '',r[5]..(warning and ' USED  !' or ' USED'),r[7]=='RAM' and '' or busy..' BUSY'};colors={dim,dim,warning and amber or dim,amber}
    end
    tip=r[1]..'   /   WARN AT '..threshold..'% USED'
   elseif page==3 then
    local temp=tonumber(r[4]) or 0
    vals={r[1]..'  /  '..r[2],r[4],r[5],r[6]}
    colors={white,temp>=limits.critical and critical or temp>=(limits[r[1]] or 70) and amber or mint,dim,white}
    tip=r[2]..'   /   '..r[3]
   elseif page==4 then
    vals={r[1]..'  /  '..r[2],r[3],r[4],r[5]}
    colors={white,dim,mint,amber};tip=vals[1]
   else
    if alternate then
     vals={r[1],r[2],string.format('%.1f%%',r[3]),r[4]..' MiB'};colors={white,dim,mint,white};tip=r[1]
    else
    vals={r[1],r[2],r[3],r[4]};colors={white,dim,mint,dim};tip=r[1]..'   /   '..r[2]
    end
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
  set('DriveBar'..i,'Shape2','Rectangle 0,0,('..(5.96*percent*(tonumber(SKIN:GetVariable('TableWide')) or 1))..'*#Scale#),(10*#Scale#),2 | StrokeWidth 0 | Fill Color '..(thresholdColor(percent,r and r[7]=='RAM' and limits[3] or limits.storage,mint)))
  set('DriveBar'..i,'Hidden',page==2 and r and '0' or '1')
 end
end
function ReadLimits()
 if started then record('WARNING LIMITS','UPDATED',nil,8) end
 local fallback=tonumber(SKIN:GetVariable('LoadWarn')) or 90
 limits[11]=math.max(60,math.min(100,fallback)) -- Disk activity remains separate from drive capacity.
 for k,name in pairs({[1]='CpuLoadWarn',[2]='GpuLoadWarn',[3]='RamWarn',[6]='VramWarn',storage='StorageWarn'}) do
  limits[k]=math.min(100,math.max(1,tonumber(SKIN:GetVariable(name)) or (k=='storage' and 90 or fallback)))
 end
 limits.CPU=tonumber(SKIN:GetVariable('CpuWarn')) or 70
 limits.GPU=tonumber(SKIN:GetVariable('GpuWarn')) or 68
 limits.critical=tonumber(SKIN:GetVariable('HeatCritical')) or 85
end
function Initialize()
 restoreHistory()
 settings=SKIN:GetVariable('SKINSPATH')..SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')..'Assets\\Preferences.inc'
 sensor=math.min(8,math.max(1,math.floor(tonumber(SKIN:GetVariable('GraphSensor')) or 1)))
 traffic=9
 ReadLimits()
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
local function refresh()
 if page==1 and not alternate then return end
 if not alternate then read() elseif page==5 then processList() end
 render()
end
function Update()
 sample()
 refresh()
 return page
end
function Go(p,extra)
 extra=extra==true
 SKIN:Bang('!CommandMeasure','MfdSettings','Close()')
 SKIN:Bang('!CommandMeasure','ThemeSwitch','Close()')
 if p~=page or alternate~=extra then
  alternate=extra
  set('HistoryPlot','Hidden','1')
  for i=1,5 do set('DriveBar'..i,'Hidden','1') end
  if alternate and p==5 then processes={};nextPoll=0 end
  if page==1 then lastStart=0 end
  hoverRow=nil; updateHint(); SKIN:Bang('!HideMeterGroup','FixedHints')
  page=p;offset=0;rows={};mode='WAIT'
  -- System details uses the empty artwork, while keeping F1 selected.
  SKIN:Bang('!SetVariable','MfdPage',tostring(alternate and p==1 and 6 or p))
  SKIN:Bang('!SetVariable','PrimaryKey',tostring(alternate and 0 or p))
  SKIN:Bang('!SetVariable','SecondaryKey',tostring(alternate and p~=7 and p or 0))
  if alternate and p==1 then nextQuery.system=0 end
  if alternate and p==2 then nextQuery.disks=0;nextQuery.rates=0 end
  SKIN:Bang('!HideMeterGroup','PowerConfirm')
  beat()
  if p==1 then set("ViewAction","Hidden","1");for i=1,5 do set("DriveBar"..i,"Hidden","1") end end
  refresh()
  SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
 end
end
function OpenView(p)
 if p>=1 and p<=5 then Go(p,true) end
end
function Notifications()
 if page==7 then Go(previousPage,previousAlt);return end
 previousPage,previousAlt=page,alternate
 onlyActive=false
 Go(7,true)
end
function Alternate()
 if page==7 then Notifications();return end
 if page>=1 then Go(page,not alternate) end
end
local function choose(k)
 if page==3 then
  sensor=k
  SKIN:Bang('!WriteKeyValue','Variables','GraphSensor',tostring(k),settings)
 else traffic=k end
 history();SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
end
function Scroll(d)
 if alternate and page<=2 then
  if page==2 and #driveList>0 then
   diskIndex=(diskIndex-1+d)%#driveList+1
   infoDisk();SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
  end
  return
 end
 if alternate and page~=5 and page~=7 then
  choose(page==3 and (sensor-1+d)%8+1 or 19-traffic)
  return
 end
 local s=page==2 and 5 or 10
 offset=math.max(0,offset+s*d);render()
 SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
end
function Details()
 if page==7 then
  onlyActive=not onlyActive;offset=0;renderEvents()
  SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
  return
 end
 if alternate and page<=2 then return end
 if alternate then
  if page==3 then
   SKIN:Bang('!CommandMeasure','MfdSettings','Open(1)')
   return
  elseif page==4 then totals={0,0};peak={0,0}
  else byRam=not byRam;offset=0;processList() end
  render();SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
  return
 end
 if page==4 and mode=='LINKS' then SKIN:Bang('["resmon.exe"]');return end
 if (page==3 and mode~='FULL') or (page==4 and mode~='LIVE') then
  beat();SKIN:Bang('["'..exe..'" --details]')
 end
end
function SelectRow(i)
 if page==7 then
  local e=rows[i]
  if not e then return end
  if e.target==8 then SKIN:Bang('!CommandMeasure','MfdSettings','Open(1)')
  elseif e.target>=11 then sensor=e.target-10;OpenView(3)
  else Go(e.target) end
  return
 end
 if alternate then
  if page==2 and i>=8 and i<=10 then
   diskSignal=i+3;infoDisk();SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
  elseif page==3 and i>=6 then
   local j=i-5+(sensor>5 and 5 or 0)
   if j<=8 then choose(j) end
  elseif page==4 and (i==7 or i==8) then choose(i+2) end
  return
 end
 local r=rows[offset+(page==2 and math.ceil(i/2) or i)]
 if not r then return end
 if page==2 and r[7]:match('^[A-Z]:$') then SKIN:Bang('["explorer.exe" "'..r[7]..'\\"]')
 elseif page==5 and r[5]:match('^%x+$') then SKIN:Bang('["'..exe..'" --show '..r[5]..']') end
end
