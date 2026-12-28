function Place()
    if SKIN:GetVariable('FirstLoad') ~= '1' then return end
    local width = tonumber(SKIN:GetVariable('WORKAREAWIDTH'))
    local height = tonumber(SKIN:GetVariable('WORKAREAHEIGHT'))
    local origin = tonumber(SKIN:GetVariable('WORKAREAX')) or 0
    local y = tonumber(SKIN:GetVariable('WORKAREAY')) or 0
    local offset = tonumber(SKIN:GetVariable('Offset'))
    if not width or not height or not offset then return end
    local scale = math.min(0.4375,width/5740,height/1460)
    local x = origin + math.floor(offset * scale + 0.5)
    SKIN:Bang('!Move',tostring(x),tostring(y))
    SKIN:Bang('!WriteKeyValue','Variables','FirstLoad','0')
    SKIN:Bang('!SetVariable','FirstLoad','0')
end
