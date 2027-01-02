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
X=(486*#Scale#)
Y=(387*#Scale#)
W=(218*#Scale#)
H=(58*#Scale#)
Text=DISPLAY
LeftMouseUpAction=[!CommandMeasure MfdSettings "Tab(0)"]

[PrefWarningsTab]
Meter=String
MeterStyle=PrefStyle
X=(743*#Scale#)
Y=(387*#Scale#)
W=(218*#Scale#)
H=(58*#Scale#)
Text=WARNINGS
LeftMouseUpAction=[!CommandMeasure MfdSettings "Tab(1)"]

[PrefAppearanceTab]
Meter=String
MeterStyle=PrefStyle
X=(1000*#Scale#)
Y=(387*#Scale#)
W=(218*#Scale#)
H=(58*#Scale#)
Text=TUNING
LeftMouseUpAction=[!CommandMeasure MfdSettings "Tab(2)"]

[PrefSummary]
Meter=String
MeterStyle=PrefStyle
Group=Preferences | DisplayRows
X=(923*#Scale#)
Y=(834*#Scale#)
FontColor=#ThemeAccent#
Text=WARNING THRESHOLDS  >
LeftMouseUpAction=[!CommandMeasure MfdSettings "Tab(1)"]

[PrefSummaryValues]
Meter=String
MeterStyle=PrefStyle
Group=Preferences | DisplayRows
X=(923*#Scale#)
Y=(903*#Scale#)
FontSize=(22*#Scale#)
LeftMouseUpAction=[!CommandMeasure MfdSettings "Tab(1)"]

[PrefStatus]
Meter=String
MeterStyle=PrefStyle
StringAlign=RightCenter
X=(1444*#Scale#)
Y=(387*#Scale#)
FontSize=(18*#Scale#)
FontColor=#ThemeWarning#
Text=ALL DISPLAYS

[PrefLabel1]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(472*#Scale#)
StringAlign=LeftCenter
Text=Size  /  ALL  >
W=(490*#Scale#)
H=(54*#Scale#)
FontColor=#ThemeAccent#
SolidColor=16,53,63
LeftMouseUpAction=[!CommandMeasure MfdSettings "Target()"]

[PrefValue1]
Group=Preferences | DisplayRows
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
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(472*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(1,-1)"]

[PrefMore1]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(472*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(1,1)"]

[PrefLabel2]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(538*#Scale#)
StringAlign=LeftCenter
Text=Clock format

[PrefValue2]
Group=Preferences | DisplayRows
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
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(538*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(2,-1)"]

[PrefMore2]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(538*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(2,1)"]

[PrefLabel3]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(604*#Scale#)
StringAlign=LeftCenter
Text=Ship hologram

[PrefValue3]
Group=Preferences | DisplayRows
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
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(604*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(3,-1)"]

[PrefMore3]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(604*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(3,1)"]

[PrefLabel4]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(670*#Scale#)
StringAlign=LeftCenter
Text=Download graph

[PrefValue4]
Group=Preferences | DisplayRows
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
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(670*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(4,-1)"]

[PrefMore4]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(670*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(4,1)"]

[PrefLabel5]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(736*#Scale#)
StringAlign=LeftCenter
Text=Upload graph

[PrefValue5]
Group=Preferences | DisplayRows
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
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(736*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(5,-1)"]

[PrefMore5]
Group=Preferences | DisplayRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(736*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(5,1)"]

[PrefLabel6]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(802*#Scale#)
StringAlign=LeftCenter
Text=CPU temperature

[PrefValue6]
Group=Preferences | WarningRows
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
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(802*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(6,-1)"]

[PrefMore6]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(802*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(6,1)"]

[PrefLabel7]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(868*#Scale#)
StringAlign=LeftCenter
Text=GPU temperature

[PrefValue7]
Group=Preferences | WarningRows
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
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(868*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(7,-1)"]

[PrefMore7]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(868*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(7,1)"]

[PrefLabel8]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(934*#Scale#)
StringAlign=LeftCenter
Text=Critical temperature

[PrefValue8]
Group=Preferences | WarningRows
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
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(934*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(8,-1)"]

[PrefMore8]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(934*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(8,1)"]

[PrefLabel9]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(472*#Scale#)
StringAlign=LeftCenter
Text=CPU load

[PrefValue9]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(472*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(9,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(9,-1)"]

[PrefLess9]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(472*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(9,-1)"]

[PrefMore9]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(472*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(9,1)"]

[PrefLabel10]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(538*#Scale#)
StringAlign=LeftCenter
Text=GPU load

[PrefValue10]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(538*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(10,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(10,-1)"]

[PrefLess10]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(538*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(10,-1)"]

[PrefMore10]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(538*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(10,1)"]

[PrefLabel11]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(604*#Scale#)
StringAlign=LeftCenter
Text=RAM used

[PrefValue11]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(604*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(11,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(11,-1)"]

[PrefLess11]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(604*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(11,-1)"]

[PrefMore11]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(604*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(11,1)"]

[PrefLabel12]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(670*#Scale#)
StringAlign=LeftCenter
Text=VRAM used

[PrefValue12]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(670*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(12,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(12,-1)"]

[PrefLess12]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(670*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(12,-1)"]

[PrefMore12]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(670*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(12,1)"]

[PrefLabel13]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(736*#Scale#)
StringAlign=LeftCenter
Text=Drive space used

[PrefValue13]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(736*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(13,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(13,-1)"]

[PrefLess13]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(736*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(13,-1)"]

[PrefMore13]
Group=Preferences | WarningRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(736*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(13,1)"]

[PrefLabel14]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(472*#Scale#)
StringAlign=LeftCenter
Text=Artwork brightness

[PrefValue14]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(472*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(14,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(14,-1)"]

[PrefLess14]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(472*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(14,-1)"]

[PrefMore14]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(472*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(14,1)"]

[PrefLabel15]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(538*#Scale#)
StringAlign=LeftCenter
Text=Panel transparency

[PrefValue15]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(538*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(15,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(15,-1)"]

[PrefLess15]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(538*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(15,-1)"]

[PrefMore15]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(538*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(15,1)"]

[PrefLabel16]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(604*#Scale#)
StringAlign=LeftCenter
Text=Readout text size

[PrefValue16]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(604*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(16,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(16,-1)"]

[PrefLess16]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(604*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(16,-1)"]

[PrefMore16]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(604*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(16,1)"]

[PrefLabel17]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(670*#Scale#)
StringAlign=LeftCenter
Text=Chrono network refresh

[PrefValue17]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(670*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(17,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(17,-1)"]

[PrefLess17]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(670*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(17,-1)"]

[PrefMore17]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(670*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(17,1)"]

[PrefLabel18]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(736*#Scale#)
StringAlign=LeftCenter
Text=App switching check

[PrefValue18]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(736*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(18,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(18,-1)"]

[PrefLess18]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(736*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(18,-1)"]

[PrefMore18]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(736*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(18,1)"]

[PrefLabel19]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(403*#Scale#)
Y=(802*#Scale#)
StringAlign=LeftCenter
Text=Keep notification history

[PrefValue19]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle
X=(1195*#Scale#)
Y=(802*#Scale#)
W=(310*#Scale#)
H=(56*#Scale#)
SolidColor=8,32,42
MouseScrollUpAction=[!CommandMeasure MfdSettings "Change(19,1)"]
MouseScrollDownAction=[!CommandMeasure MfdSettings "Change(19,-1)"]

[PrefLess19]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(983*#Scale#)
Y=(802*#Scale#)
Text=-
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(19,-1)"]

[PrefMore19]
Group=Preferences | AppearanceRows
Meter=String
MeterStyle=PrefStyle | PrefControl
X=(1407*#Scale#)
Y=(802*#Scale#)
Text=+
LeftMouseUpAction=[!CommandMeasure MfdSettings "Change(19,1)"]

[TuningHint0]
Meter=String
MeterStyle=PrefStyle
Group=Preferences | AppearanceRows
X=(923*#Scale#)
Y=(867*#Scale#)
FontSize=(20*#Scale#)
FontColor=#ThemeMuted#
Text=ON saves the latest 100 events on this PC.

[TuningHint1]
Meter=String
MeterStyle=PrefStyle
Group=Preferences | AppearanceRows
X=(923*#Scale#)
Y=(924*#Scale#)
FontSize=(20*#Scale#)
FontColor=#ThemeMuted#
Text=Switching OFF and applying removes the saved log.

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
