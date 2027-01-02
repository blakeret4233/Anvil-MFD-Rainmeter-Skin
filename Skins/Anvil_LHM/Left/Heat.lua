local centers={
 ['AEGIS']={618,648},
 ['Anvil']={609,678},
 ['Aopoa']={612,694},
 ['Argo']={614,686},
 ['Banu']={612,700},
 ['Crusader']={608,696},
 ['Drake']={646,678},
 ['Esperia']={612,697},
 ['FreelancerMAX']={598,675},
 ['Gatac']={636,646},
 ['Kruger']={619,697},
 ['Mirai']={614,686},
 ['Origin']={612,694},
 ['Pioneer']={612,700},
 ['RSI']={608,710},
 ['Shiv']={661,668},
 ['Vanduul']={612,697},
}
-- One row per critical category, one per physical drive. Use the hottest
-- available DIMM. Keep the original System CPU and GPU measurements.
local root,lease,retry,visible= nil,0,0,false
local last,active={},{}
local function set(m,k,v)
 v=tostring(v)
 if last[m..k]~=v then SKIN:Bang('!SetOption',m,k,v);last[m..k]=v end
end
function Initialize()
 local pos=centers[SKIN:GetVariable('ThemeId')] or {610,690}
 SKIN:Bang('!SetVariable','HeatX',tostring(pos[1]))
 SKIN:Bang('!SetVariable','HeatY',tostring(pos[2]))
 root=SKIN:GetVariable('CURRENTPATH')..'..\\Assets\\Monitor\\'
end
local function extras(now)
 if now>=lease or lease-now>10 then
  local f=io.open(root..'thermal-active.txt','w')
  if f then f:write(tostring(now));f:close() end
  lease=now+8
 end
 local f=io.open(root..'temperatures.txt','r')
 local stamp=f and tonumber(f:read('*l'))
 local drives,ram={},nil
 if stamp and math.abs(now-stamp)<=14 then
  for line in f:lines() do
   local group,id,name,temp=line:match('^(%u+)\t([^\t]+)\t([^\t]*)\t([%d.]+)')
   local t=tonumber(temp)
   if t and t>0 and t<150 then
    if group=='RAM' then ram=math.max(ram or 0,t)
    elseif group=='DISK' then
     name=name:gsub('[^%w%.%-%_ ]',''):gsub(' +',' ')
     drives[#drives+1]={id,name~='' and name or 'Disk '..(#drives+1),t}
    end
   end
  end
 elseif now>=retry or retry-now>25 then
  SKIN:Bang('!CommandMeasure','HeatReader','Run')
  retry=now+20
 end
 if f then f:close() end
 table.sort(drives,function(a,b)return a[1]<b[1] end)
 return ram,drives
end
local function present(now,cpu,gpu,ram,drives)
 local threshold=tonumber(SKIN:GetVariable('HeatCritical')) or 85
 local lines,seen,report={},{},{}
 local function check(id,name,v,storage)
  if not v or v<=0 or v>=150 then return end
  seen[id]=true
  if v>=threshold or (active[id] and v>threshold-5) then
   active[id]=true
   lines[#lines+1]={name,string.format('%.1f C',v),storage}
  else active[id]=nil end
  local title=storage and name or name..' TEMP'
  report[#report+1]=id:gsub('[^%w_/.-]','_')..'|'..title:gsub('[|;]',' ')..'|'..tostring(v)..'|'..(active[id] and '1;' or '0;')
 end
 check('cpu','CPU',cpu)
 check('gpu','GPU',gpu)
 check('ram','RAM',ram)
 for _,d in ipairs(drives) do check('disk'..d[1],d[2],d[3],true) end
 for id in pairs(active) do if not seen[id] then active[id]=nil end end
 SKIN:Bang('!SetVariable','HeatReadings',table.concat(report))
 local n=#lines
 if visible~=(n>0) then
  visible=n>0
  SKIN:Bang('!SetVariable','HeatAlarm',visible and '1' or '0')
 end
 if not visible then return 0 end
 local bright=now%2==0
 set('HeatTitle','FontColor',bright and '255,235,228' or '255,110,102')
 set('HeatPanel','Shape2','Ellipse (23*#Scale#),(31*#Scale#),(11*#Scale#) | StrokeWidth 0 | Fill Color '..(bright and '255,50,39' or '158,22,20'))
 local count=math.min(n,9)
 local pitch=math.min(57,304/count)
 for i=1,9 do
  local text,temp='',''
  if i<=count then
   local r=lines[i]
   text,temp=r[1],r[2]
   if r[3] then
    text='STORAGE '..(#text>16 and text:sub(1,15)..'~' or text)
   end
   if n>9 and i==9 then text='+'..(n-8)..' MORE  /  THERMALS';temp='' end
   for _,m in ipairs({'HeatDevice','HeatTemp'}) do
    set(m..i,'Y','((#HeatY#+'..math.floor(31+(i-(count+1)/2)*pitch)..')*#Scale#)')
    set(m..i,'FontSize','('..(m=='HeatDevice' and (r[3] and 18 or 23) or 22)..'*#Scale#)')
   end
  end
  set('HeatDevice'..i,'Text',text)
  set('HeatTemp'..i,'Text',temp)
 end
 return n
end
function Update()
 local now=os.time()
 local ram,drives=extras(now)
 return present(now,SKIN:GetMeasure('CPUTemp'):GetValue(),SKIN:GetMeasure('GPUTemp'):GetValue(),ram,drives)
end
