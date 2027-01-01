-- Share a single reader between both panels. It exits after 25 seconds idle.
local dir, nextStart, heartbeat
function Initialize()
    dir = SKIN:GetVariable('CURRENTPATH') .. '..\\Assets\\Monitor\\'
    heartbeat, nextStart = 0, 0
end

function Update()
    local now = os.time()
    if now >= heartbeat or heartbeat-now > 10 then
        local lease = io.open(dir .. 'hardware-active.txt','w')
        if lease then lease:write(tostring(now)); lease:close() end
        heartbeat = now + 8
    end
    local file = io.open(dir .. 'sample.txt','r')
    local stamp, cpu, gpu, load, used, total, watts, board
    if file then
        stamp, cpu, gpu, load, used, total, watts, board = file:read('*n','*n','*n','*n','*n','*n','*n','*n')
        file:close()
    end
    if not gpu or math.abs(now - stamp) > 8 then
        if now >= nextStart or nextStart-now > 20 then
            SKIN:Bang('["' .. dir .. 'AnvilSensors.exe"]')
            nextStart = now + 15
        end
        cpu, gpu = 0, 0
        load, used, total, watts, board = nil, nil, nil, nil, nil
    end
    SKIN:Bang('!SetVariable','LhmCPU',tostring(cpu))
    SKIN:Bang('!SetVariable','LhmGPU',tostring(gpu))
    local function display(name,v,fmt)
        local s=v and v>=0 and string.format(fmt,v) or '--'
        SKIN:Bang('!SetVariable',name,s)
    end
    display('GpuLoad',load,'%.0f%%')
    display('VramUsed',used and used/1024,'%.1f GiB')
    display('VramLoad',used and total and total>0 and used*100/total,'%.0f%%')
    display('CpuWatts',watts,'%.0f W')
    display('GpuWatts',board,'%.0f W')
    return (cpu > 0 and 1 or 0) + (gpu > 0 and 2 or 0)
end

function ToggleHardware()
    local nextView=SKIN:GetVariable('HardwareView')=='1' and '0' or '1'
    SKIN:Bang('!SetVariable','HardwareView',nextView)
    SKIN:Bang('!WriteKeyValue','Variables','HardwareView',nextView)
    SKIN:Bang('!UpdateMeter','*')
    SKIN:Bang('!Redraw')
end
