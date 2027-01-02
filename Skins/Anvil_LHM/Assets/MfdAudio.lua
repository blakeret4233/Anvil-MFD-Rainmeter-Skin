-- Refresh endpoint numbers immediately before every switch. The helper stores
-- stable endpoint IDs. Rainmeter handles the actual Windows device change.
local last, pending, busy, check
local queued
function Scan()
 if busy and os.time()-busy<6 then check=true; return end
 busy=os.time()
 pending=queued;queued=nil
 SKIN:Bang('!CommandMeasure','OutputScan','Run')
end
function Update()
 local name=SKIN:GetMeasure('MeasureMfdAudio'):GetStringValue()
 if name~=last or check and not busy or busy and os.time()-busy>=6 then
  last=name;check=false;Scan()
 end
 return 0
end
local function light(n,on)
 local function set(k,v) SKIN:Bang('!SetVariable','Audio'..n..k,v) end
 set('Glow',on and '65' or '0')
 set('Fill',on and SKIN:GetVariable('ThemeActive')..',235' or '0,22,22,180')
 set('Edge',on and SKIN:GetVariable('ThemeEdge')..',255' or SKIN:GetVariable('ThemeAccent'))
 set('Ink',on and SKIN:GetVariable('ThemeInk')..',255' or SKIN:GetVariable('ThemeAccent'))
end
function Result()
 busy=nil
 local output=SKIN:GetMeasure('OutputScan'):GetStringValue()
 local a,b,c,ids=output:match('^(%d+) (%d+) (%d+)%s*(.*)')
 local slot=pending
 pending=nil
 if not a then
  SKIN:Bang('!Log','Could not scan playback devices','Warning')
  return
 end
 light(9,a~='0' and a==c);light(10,b~='0' and b==c)
 SKIN:Bang('!CommandMeasure','SlotReader','OutputsChanged()')
 if slot and not queued then
  local index
  if type(slot)=='string' then
   local n=0
   for id in ids:gmatch('%x+') do
    n=n+1
    if id==slot then index=tostring(n);break end
   end
   -- Never substitute another device for a disconnected output.
  else index=slot==9 and a or b end
  if index=='0' then SKIN:Bang('!CommandMeasure','OutputPicker','Run')
  elseif index and index~=c then
   SKIN:Bang('!CommandMeasure','MeasureMfdAudio','SetOutputIndex '..index)
   check=true
  end
 end
 SKIN:Bang('!UpdateMeter','*');SKIN:Bang('!Redraw')
end
function SelectDevice(token)
 if type(token)=='string' and #token==64 and not token:find('[^%x]') then
  queued=token;Scan()
 end
end
function SelectSpeakers() queued=9;Scan() end
function SelectHeadphones() queued=10;Scan() end
