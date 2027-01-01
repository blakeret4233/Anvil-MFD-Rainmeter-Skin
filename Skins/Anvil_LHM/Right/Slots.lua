-- A single grid handles the dedicated home page and regular pages.
local count,home,prefix,file,current,editing,shared,picking
local last={}
local function var(name,value) SKIN:Bang('!SetVariable',name,tostring(value)) end
local function reserved(i) return current==(shared and 1 or home) and (i==9 or i==10) end
local function load(page)
 current=page
 local key=shared and 'Shared'..page..'Button' or page==home and 'Button' or prefix..page..'Button'
 var('ButtonMode',shared and 'SHARED' or 'LOCAL')
 var('AudioPage',shared and 1 or home)
 var('PickingProfile',picking and 1 or 0)
 var('MfdPage',page)
 var('PageNumber',string.format('%02d',page))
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
  var(slot..'Off',(not picking and not reserved(i) and (active or editing)) and 0 or 1)
  var(slot..'Action',active and action or '')
  var(slot..'Label',label)
  var(slot..'Ink',color~='' and color or SKIN:GetVariable(active and 'ThemeReadout' or 'ThemeMuted'))
  var(slot..'Edge',color~='' and color or SKIN:GetVariable('ThemeBorder'))
 end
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
 load(last[shared])
end

local function redraw()
 SKIN:Bang('!HideMeterGroup','CommandHover')
 SKIN:Bang('!HideMeterGroup','FixedHints')
 SKIN:Bang('!UpdateMeter','*')
 SKIN:Bang('!Redraw')
end
function SelectPage(page)
 if page<1 or page>count or page~=math.floor(page) then return end
 if picking then return end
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
function Edit(i)
 if picking or i<1 or i>20 or reserved(i) then return end
 if editing then SKIN:Bang('!WriteKeyValue','Variables','ResumeEditor','1') end
 SKIN:Bang('!SetOption','ButtonEditor','Parameter',SKIN:GetVariable('ThemeId')..' '..current..' '..i..' '..(shared and 'SHARED' or 'LOCAL'))
 SKIN:Bang('!UpdateMeasure','ButtonEditor')
 SKIN:Bang('!CommandMeasure','ButtonEditor','Run')
end
function Click(i)
 if picking then return end
 if editing then Edit(i); return end
 if reserved(i) then return end
 local action=SKIN:GetVariable('Slot'..i..'Action','')
 if action:find('%S') then SKIN:Bang(action) end
end
function Audio(i)
 if not picking and not editing and reserved(i) then SKIN:Bang(SKIN:GetVariable('Slot'..i..'Action')) end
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
 shared=mode==1
 picking=false
 editing=false
 SKIN:Bang('!HideMeterGroup','ProfileMenu')
 SKIN:Bang('!WriteKeyValue','Variables','ButtonMode',shared and 'SHARED' or 'LOCAL')
 load(last[shared])
 redraw()
end
