[ThemeSwitch]
Measure=Script
ScriptFile=#CURRENTPATH#Theme.lua
UpdateDivider=-1

[ThemeDialog]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(480*#Scale#)
Y=(367*#Scale#)
Shape=Rectangle 0,0,(886*#Scale#),(558*#Scale#),(10*#Scale#) | Fill Color 3,17,24,255 | StrokeWidth 1 | Stroke Color 95,191,178
LeftMouseUpAction=[!Redraw]
MouseActionCursor=0

[ThemeType]
Group=ThemeMenu
Hidden=1
X=(923*#Scale#)
FontFace=#ThemeFont#
FontSize=(26*#Scale#)
StringAlign=CenterCenter
AntiAlias=1
FontColor=224,246,245
W=(824*#Scale#)
H=(58*#Scale#)
SolidColor=13,42,51
MouseOverAction=[!SetOption #CURRENTSECTION# SolidColor "27,82,83"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# SolidColor "13,42,51"][!UpdateMeter #CURRENTSECTION#][!Redraw]

[ThemeTitle]
Meter=String
Group=ThemeMenu
Hidden=1
X=(516*#Scale#)
Y=(406*#Scale#)
FontFace=#ThemeFont#
FontSize=(25*#Scale#)
StringAlign=LeftCenter
FontColor=#ThemeAccent#
AntiAlias=1
Text=MFD  //  SELECT THEME

[ThemeClose]
Meter=String
Group=ThemeMenu
Hidden=1
X=(1320*#Scale#)
Y=(406*#Scale#)
FontFace=#ThemeFont#
FontSize=(25*#Scale#)
StringAlign=RightCenter
FontColor=222,242,245
AntiAlias=1
SolidColor=0,0,0,1
Text=CLOSE  X
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Close()"]

[ThemeRow1]
Meter=String
MeterStyle=ThemeType
Y=(467*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(1)"]

[ThemeMark1]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(446*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemeRow2]
Meter=String
MeterStyle=ThemeType
Y=(535*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(2)"]

[ThemeMark2]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(514*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemeRow3]
Meter=String
MeterStyle=ThemeType
Y=(603*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(3)"]

[ThemeMark3]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(582*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemeRow4]
Meter=String
MeterStyle=ThemeType
Y=(671*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(4)"]

[ThemeMark4]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(650*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemeRow5]
Meter=String
MeterStyle=ThemeType
Y=(739*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(5)"]

[ThemeMark5]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(718*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemeRow6]
Meter=String
MeterStyle=ThemeType
Y=(807*#Scale#)
ClipString=1
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Pick(6)"]

[ThemeMark6]
Meter=Shape
Group=ThemeMenu
Hidden=1
X=(528*#Scale#)
Y=(786*#Scale#)
Shape=Rectangle 0,0,(8*#Scale#),(42*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0

[ThemePager]
Group=ThemeMenu
Hidden=1
Y=(878*#Scale#)
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
StringAlign=CenterCenter
FontColor=#ThemeAccent#
SolidColor=4,21,28,255
AntiAlias=1

[ThemePrev]
Meter=String
MeterStyle=ThemePager
X=(607*#Scale#)
Text=< PREV
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Turn(-1)"]

[ThemeNext]
Meter=String
MeterStyle=ThemePager
X=(1239*#Scale#)
Text=NEXT >
LeftMouseUpAction=[!CommandMeasure ThemeSwitch "Turn(1)"]

[ThemeCount]
Meter=String
MeterStyle=ThemePager
X=(923*#Scale#)
Text=
W=(390*#Scale#)
H=(54*#Scale#)
SolidColor=14,51,62
LeftMouseUpAction=[!CommandMeasure MfdSettings "Open()"]
