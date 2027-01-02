-- Keep safety readouts and controls bright even when the frame is dimmed.
function Apply()
 local intensity=tonumber(SKIN:GetVariable('ArtBrightness')) or 100
 local a=tonumber(SKIN:GetVariable('PanelTransparency'))
 if a and a>=0 and a<=50 then
  SKIN:Bang('!SetTransparency',tostring(math.floor(255*(100-a)/100+0.5)))
 end
 local v=math.floor(255*math.max(40,math.min(100,intensity))/100+0.5)
 for _,name in ipairs({'MainArtwork','EmptyArtwork','ClockArtwork','ShipOverlay'}) do
  if SKIN:GetMeter(name) then
   SKIN:Bang('!SetOption',name,'ImageTint',string.format('%d,%d,%d',v,v,v))
   SKIN:Bang('!UpdateMeter',name)
  end
 end
 SKIN:Bang('!Redraw')
end
