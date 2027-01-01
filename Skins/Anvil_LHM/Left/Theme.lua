-- Catalog order defines the menu order. IDs name theme directories, not display labels.
local pageSize=6 -- Matches ThemeRow and ThemeMark meters in ThemeMenu.inc
local themes, first, opened, parent, assets
local required={'Style','Profile','LeftFrame','LeftLayout','LeftNav','LeftKeys',
                'RightFrame','RightLayout','Home','RightKeys','ChronoFrame','ChronoLayout'}
-- Only inspect local theme files. Rainmeter includes may use UTF-16LE.
local function read(path)
 local f=io.open(path,'rb')
 if not f then return nil end
 local data=f:read('*a')
 f:close()
 if data:sub(1,2)=='\255\254' then data=data:sub(3):gsub('%z','') end
 return data
end

local function available(id)
 local root=assets..'Themes\\'..id..'\\'
 local art
 for _,name in ipairs(required) do
  local text=read(root..name..'.inc')
  if not text or not text:find('%S') then return false end
  if name=='Style' then
   local folder=text:match('ThemeArt=#CURRENTPATH#%.%.\\Assets\\([%w_%-]+)\\')
   if not folder then return false end
   art=assets..folder..'\\'
  elseif name:sub(-5)=='Frame' then
   local images=0
   for file in text:gmatch('ImageName=#ThemeArt#([^\r\n]+)') do
    local image=io.open(art..file,'rb')
    if not image then return false end
    image:close()
    images=images+1
   end
   if images==0 then return false end
  end
 end
 return true
end

function Initialize()
 parent=SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')
 assets=SKIN:GetVariable('SKINSPATH')..parent..'Assets\\'
 opened=false
end

local function catalog()
 themes,first={},1
 local seen={}
 local f=io.open(assets..'Themes\\Catalog.txt','r')
 if not f then return end
 for line in f:lines() do
  local id,name=line:match('^([%w_%-]+)|([^%c]+)')
  if id and not seen[id:lower()] and available(id) then
   seen[id:lower()]=true
   themes[#themes+1]={id=id,name=name}
   if id==SKIN:GetVariable('ThemeId') then first=1+pageSize*math.floor((#themes-1)/pageSize) end
  end
 end
 f:close()
end

function Close()
 opened=false
 SKIN:Bang('!HideMeterGroup','ThemeMenu')
 SKIN:Bang('!Redraw')
end

local function draw()
 SKIN:Bang('!ShowMeterGroup','ThemeMenu')
 for i=1,pageSize do
  local item=themes[first+i-1]
  local row='ThemeRow'..i
  SKIN:Bang('!SetOption',row,'SolidColor','13,42,51')
  SKIN:Bang('!SetOption',row,'Text',item and item.name or '')
  if not item then SKIN:Bang('!HideMeter',row) end
  if not item or item.id~=SKIN:GetVariable('ThemeId') then SKIN:Bang('!HideMeter','ThemeMark'..i) end
 end
 if first==1 then SKIN:Bang('!HideMeter','ThemePrev') end
 if first+pageSize>#themes then SKIN:Bang('!HideMeter','ThemeNext') end
 local status=#themes==0 and 'NO COMPLETE THEMES' or
  (#themes<=pageSize and 'SETTINGS  >' or string.format('SETTINGS  >   %d/%d',1+math.floor((first-1)/pageSize),math.ceil(#themes/pageSize)))
 SKIN:Bang('!SetOption','ThemeCount','Text',status)
 SKIN:Bang('!UpdateMeterGroup','ThemeMenu')
 SKIN:Bang('!Redraw')
end
function Toggle()
 SKIN:Bang('!CommandMeasure','MfdSettings','Close()')
 if opened then Close(); return end
 catalog()
 opened=true
 draw()
end
function Turn(d)
 if not opened or first+pageSize*d<1 or first+pageSize*d>#themes then return end
 first=first+pageSize*d
 draw()
end
function Pick(i)
 if not opened or i<1 or i>pageSize then return end
 local item=themes[first+i-1]
 if not item or not available(item.id) then catalog();draw();return end
 Close()
 if item.id==SKIN:GetVariable('ThemeId') then return end
 SKIN:Bang('!WriteKeyValue','Variables','ThemeId',item.id,assets..'Theme.inc')
 for _,panel in ipairs({'Right','Chrono'}) do SKIN:Bang('!Refresh',parent..panel) end
 SKIN:Bang('!Refresh')
end
