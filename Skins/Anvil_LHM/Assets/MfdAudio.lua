-- Two active Windows playback endpoints. Check the name before switching
-- so a repeat click does nothing, regardless of endpoint enumeration order.
local function switchFrom(other)
    SKIN:Bang('!UpdateMeasure', 'MeasureMfdAudio')
    local current = SKIN:GetMeasure('MeasureMfdAudio'):GetStringValue():lower()
    if current:match('^' .. other .. '%f[%A]') then
        SKIN:Bang('!CommandMeasure', 'MeasureMfdAudio', 'ToggleNext')
        SKIN:Bang('!UpdateMeasure', 'MeasureMfdAudio')
    end
end

function SelectSpeakers()
    switchFrom('headphones')
end

function SelectHeadphones()
    switchFrom('speakers')
end