[MfdSettings]
Measure=Script
ScriptFile=#CURRENTPATH#Settings.lua
UpdateDivider=-1

[PrefBox]
Meter=Shape
Group=Preferences
Hidden=1
X=(362*#Scale#)
Y=(348*#Scale#)
Shape=Rectangle 0,0,(1122*#Scale#),(733*#Scale#),(10*#Scale#) | Fill Color 4,17,25,255 | Stroke Color #ThemeAccent#,180 | StrokeWidth 1
Shape2=Rectangle (3*#Scale#),(3*#Scale#),(1116*#Scale#),(77*#Scale#),(6*#Scale#) | Fill Color 11,43,54 | StrokeWidth 0
LeftMouseUpAction=[!Redraw]
MouseActionCursor=0

[PrefStyle]
Group=Preferences
Hidden=1
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeReadout#
StringAlign=CenterCenter
AntiAlias=1

[PrefControl]
SolidColor=16,53,63,255
FontColor=#ThemeAccent#
W=(84*#Scale#)
H=(56*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# SolidColor "25,83,91"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# SolidColor "16,53,63"][!UpdateMeter #CURRENTSECTION#][!Redraw]

[PrefTitle]
Meter=String
MeterStyle=PrefStyle
X=(400*#Scale#)
Y=(387*#Scale#)
StringAlign=LeftCenter
FontSize=(29*#Scale#)
FontColor=#ThemeAccent#
Text=MFD  //  SETTINGS

[PrefStatus]
Meter=String
MeterStyle=PrefStyle
StringAlign=RightCenter
X=(1444*#Scale#)
Y=(387*#Scale#)
FontSize=(21*#Scale#)
FontColor=#ThemeWarning#
Text=ALL DISPLAYS

[PrefLabel1]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(472*#Scale#)
StringAlign=LeftCenter
Text=Display size

[PrefValue1]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(472*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(1,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(1,-1)"]

[PrefLess1]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(472*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(1,-1)"]

[PrefMore1]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(472*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(1,1)"]

[PrefLabel2]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(538*#Scale#)
StringAlign=LeftCenter
Text=Clock format

[PrefValue2]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(538*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(2,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(2,-1)"]

[PrefLess2]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(538*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(2,-1)"]

[PrefMore2]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(538*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(2,1)"]

[PrefLabel3]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(604*#Scale#)
StringAlign=LeftCenter
Text=Ship hologram

[PrefValue3]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(604*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(3,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(3,-1)"]

[PrefLess3]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(604*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(3,-1)"]

[PrefMore3]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(604*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(3,1)"]

[PrefLabel4]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(670*#Scale#)
StringAlign=LeftCenter
Text=Download graph

[PrefValue4]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(670*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(4,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(4,-1)"]

[PrefLess4]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(670*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(4,-1)"]

[PrefMore4]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(670*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(4,1)"]

[PrefLabel5]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(736*#Scale#)
StringAlign=LeftCenter
Text=Upload graph

[PrefValue5]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(736*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(5,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(5,-1)"]

[PrefLess5]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(736*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(5,-1)"]

[PrefMore5]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(736*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(5,1)"]

[PrefLabel6]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(802*#Scale#)
StringAlign=LeftCenter
Text=CPU warning

[PrefValue6]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(802*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(6,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(6,-1)"]

[PrefLess6]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(802*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(6,-1)"]

[PrefMore6]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(802*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(6,1)"]

[PrefLabel7]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(868*#Scale#)
StringAlign=LeftCenter
Text=GPU warning

[PrefValue7]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(868*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(7,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(7,-1)"]

[PrefLess7]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(868*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(7,-1)"]

[PrefMore7]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(868*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(7,1)"]

[PrefLabel8]
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(934*#Scale#)
StringAlign=LeftCenter
Text=Critical temperature

[PrefValue8]
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(934*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(8,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(8,-1)"]

[PrefLess8]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(934*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(8,-1)"]

[PrefMore8]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(934*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(8,1)"]

[PrefDefaults]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(550*#Scale#)
Y=(1022*#Scale#)
W=(300*#Scale#)
H=(66*#Scale#)
Text=DEFAULTS
LeftMouseUpAction=[!CommandMeasure MfdSettings "Defaults()"]

[PrefClose]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(923*#Scale#)
Y=(1022*#Scale#)
W=(300*#Scale#)
H=(66*#Scale#)
Text=CANCEL
LeftMouseUpAction=[!CommandMeasure MfdSettings "Close()"]

[PrefApply]
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1296*#Scale#)
Y=(1022*#Scale#)
W=(300*#Scale#)
H=(66*#Scale#)
Text=APPLY
LeftMouseUpAction=[!CommandMeasure MfdSettings "Apply()"]
