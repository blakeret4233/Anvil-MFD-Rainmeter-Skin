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
 local art,preview,accent
 for _,name in ipairs(required) do
  local text=read(root..name..'.inc')
  if not text or not text:find('%S') then return false end
  if name=='Style' then
   local folder=text:match('ThemeArt=#CURRENTPATH#%.%.\\Assets\\([%w_%-]+)\\')
   if not folder then return false end
   accent=text:match('ThemeAccent=([%d,]+)') or '155,223,220'
   art=assets..folder..'\\'
  elseif name:sub(-5)=='Frame' then
   local images=0
   for file in text:gmatch('ImageName=#ThemeArt#([^\r\n]+)') do
    local image=io.open(art..file,'rb')
    if not image then return false end
    image:close()
    if name=='LeftFrame' and not preview then preview=art..file end
    images=images+1
   end
   if images==0 then return false end
  end
 end
 local cached=root..'Preview.png'
 local thumb=io.open(cached,'rb')
 if thumb then thumb:close();preview=cached end
 return preview,accent
end

function Initialize()
 parent=SKIN:GetVariable('CURRENTCONFIG'):match('^(.*\\)[^\\]+$')
 assets=SKIN:GetVariable('SKINSPATH')..parent..'Assets\\'
 opened=false
end

local panels={'Left','Right','Chrono'}
local files={Left='Theme.inc',Right='ThemeRight.inc',Chrono='ThemeChrono.inc'}
local target,chosen
local function selected()
 if target==1 then
  if chosen.Left==chosen.Right and chosen.Left==chosen.Chrono then return chosen.Left end
  return nil
 end
 return chosen[panels[target-1]]
end

local function catalog()
 themes,first={},1
 local seen={}
 local f=io.open(assets..'Themes\\Catalog.txt','r')
 if not f then return end
 for line in f:lines() do
  local id,name=line:match('^([%w_%-]+)|([^%c]+)')
  local preview,accent
  if id and not seen[id:lower()] then preview,accent=available(id) end
  if preview then
   seen[id:lower()]=true
   local maker,model=name:match('^(%S+) (.+)$')
   if id=='Pioneer' or id=='Shiv' then maker,model=name:match('^(.+) (%S+)$') end
   if id=='Anvil' then model='Super Hornet' elseif id=='Crusader' then model='C2 Hercules' end
   themes[#themes+1]={id=id,maker=string.upper(maker or id),model=model or name,preview=preview,accent=accent}
   if id==selected() then first=1+pageSize*math.floor((#themes-1)/pageSize) end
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
 local accent=SKIN:GetVariable('ThemeAccent')
 for i=1,4 do
  local meter='ThemeTarget'..i
  SKIN:Bang('!SetOption',meter,'SolidColor',i==target and accent or '14,51,62')
  SKIN:Bang('!SetOption',meter,'FontColor',i==target and '3,17,24' or '222,242,245')
 end
 for i=1,pageSize do
  local item=themes[first+i-1]
  if not item then
   SKIN:Bang('!HideMeterGroup','Tile'..i)
  else
   local function option(m,k,v) SKIN:Bang('!SetOption','Theme'..m..i,k,v) end
   option('Preview','ImageName',item.preview)
   option('Maker','Text',item.maker)
   option('Maker','FontColor',item.accent)
   option('Row','Text',item.model)
   option('Hit','SolidColor','255,255,255,1')
   if item.id==selected() then
    option('Mark','Shape','Rectangle 0,0,(330*#Scale#),(237*#Scale#),4 | Fill Color '..item.accent..',12 | Stroke Color '..item.accent..' | StrokeWidth 2')
   else SKIN:Bang('!HideMeter','ThemeMark'..i) end
  end
 end
 if first==1 then SKIN:Bang('!HideMeter','ThemePrev') end
 if first+pageSize>#themes then SKIN:Bang('!HideMeter','ThemeNext') end
 local status=#themes==0 and 'NO COMPLETE THEMES' or
  (#themes<=pageSize and 'SETTINGS  >' or string.format('SETTINGS  >   %d/%d',1+math.floor((first-1)/pageSize),math.ceil(#themes/pageSize)))
 SKIN:Bang('!SetOption','ThemeCount','Text',status)
 SKIN:Bang('!UpdateMeterGroup','ThemeMenu')
 SKIN:Bang('!Redraw')
end
function Target(i)
 if not opened or i<1 or i>4 then return end
 target=i
 first=1
 for pos,item in ipairs(themes) do
  if item.id==selected() then first=1+pageSize*math.floor((pos-1)/pageSize) end
 end
 draw()
end
function Toggle()
 SKIN:Bang('!CommandMeasure','MfdSettings','Close()')
 if opened then Close(); return end
 chosen={}
 for _,panel in ipairs(panels) do
  chosen[panel]=(read(assets..files[panel]) or ''):match('ThemeId=([%w_%-]+)')
 end
 target=1
 if not selected() then target=2 end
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
 local changed={}
 for i,panel in ipairs(panels) do
  if (target==1 or target==i+1) and chosen[panel]~=item.id then
   SKIN:Bang('!WriteKeyValue','Variables','ThemeId',item.id,assets..files[panel])
   changed[panel]=true
  end
 end
 for _,panel in ipairs({'Right','Chrono'}) do
  if changed[panel] then SKIN:Bang('!Refresh',parent..panel) end
 end
 if changed.Left then SKIN:Bang('!Refresh') end
end
