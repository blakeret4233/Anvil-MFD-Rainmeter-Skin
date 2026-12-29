-- A label alone does not activate a slot. Keep the configured slot numbers.
function LoadSlots(page)
 local prefix=page==1 and 'Button' or 'Page'..page..'Button'
 for i=1,20 do
  local action=SKIN:GetVariable(prefix..i..'Action','')
  local active=action:find('%S')~=nil
  SKIN:Bang('!SetVariable','Slot'..i..'Off',active and '0' or '1')
  if page~=1 then
   SKIN:Bang('!SetVariable','Slot'..i..'Action',active and action or '')
   SKIN:Bang('!SetVariable','Slot'..i..'Label',SKIN:GetVariable(prefix..i..'Label',''))
  end
 end
end

function Initialize()
 LoadSlots(tonumber(SKIN:GetVariable('MfdPage')) or 1)
end