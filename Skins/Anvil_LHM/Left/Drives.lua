-- Rainmeter drive types: 4 fixed, 7 RAM disk, 3 removable.
local slots = {}
local system = (os.getenv('SystemDrive') or 'C:'):upper()
local function discover()
    local available, drives = {}, {}
    for n=65,90 do
        local letter=string.char(n)
        local kind=SKIN:GetMeasure('DiskType'..letter):GetValue()
        if (kind==4 or kind==7 or kind==3) and SKIN:GetMeasure('DiskSize'..letter):GetValue()>0 then
            available[letter..':']=kind
        end
    end
    if available[system] then drives[1]=system end
    for _,kind in ipairs({4,7,3}) do
        for n=65,90 do
            local id=string.char(n)..':'
            if id~=system and available[id]==kind then drives[#drives+1]=id end
        end
    end
    return drives
end

function Update()
    local drives=discover()
    for i=1,3 do
        local id=drives[i] or ''
        if slots[i]~=id then
            slots[i]=id
            SKIN:Bang('!SetVariable','Drive'..i,id)
            SKIN:Bang('!SetVariable','DriveEmpty'..i,id=='' and '1' or '0')
            local hint='FixedDrive'..string.char(66+i)
            SKIN:Bang('!HideMeter',hint)
            SKIN:Bang('!SetOption',hint,'Text','Open '..id)
        end
    end
    return #drives
end

function OpenDrive(i)
    local id=slots[i]
    if id and id:match('^[A-Z]:$') and SKIN:GetMeasure('MeasureSpaceDrive'..i..'Total'):GetValue()>0 then
        SKIN:Bang('["explorer.exe" "'..id..'\\"]')
    end
end
