-- The local reader exits 25 seconds after Left closes.
local dir, nextStart, heartbeat
function Initialize()
    dir = SKIN:GetVariable('CURRENTPATH') .. '..\\@Resources\\Monitor\\'
    heartbeat, nextStart = 0, 0
end

function Update()
    local now = os.time()
    if now >= heartbeat or heartbeat-now > 10 then
        local lease = io.open(dir .. 'active.txt','w')
        if lease then lease:write(tostring(now)); lease:close() end
        heartbeat = now + 8
    end
    local file = io.open(dir .. 'sample.txt','r')
    local stamp, cpu, gpu
    if file then
        stamp, cpu, gpu = file:read('*n','*n','*n')
        file:close()
    end
    if not gpu or math.abs(now - stamp) > 8 then
        if now >= nextStart or nextStart-now > 20 then
            SKIN:Bang('["' .. dir .. 'AnvilSensors.exe"]')
            nextStart = now + 15
        end
        cpu, gpu = 0, 0
    end
    SKIN:Bang('!SetVariable','LhmCPU',tostring(cpu))
    SKIN:Bang('!SetVariable','LhmGPU',tostring(gpu))
    return (cpu > 0 and 1 or 0) + (gpu > 0 and 2 or 0)
end
