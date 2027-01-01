[KeyGlow1]
Meter=String
X=(1697*#Scale#)
Y=(416*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F1
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF1]
Meter=Image
SolidColor=0,0,0,1
X=(1638*#Scale#)
Y=(360*#Scale#)
W=(118*#Scale#)
H=(111*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[RightHint1]
Meter=String
X=(1697*#Scale#)
Y=(360*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=System
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[TabOff1]
Meter=String
X=(527*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=SYS
Hidden=(#MfdPage# = 1)
DynamicVariables=1

[TabMask1]
Meter=Shape
X=(466*#Scale#)
Y=(1159*#Scale#)
Shape=Rectangle 0,0,(122*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(130*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(527*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=SYS
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
FontWeight=700

[TabHit1]
Meter=Image
SolidColor=0,0,0,1
X=(458*#Scale#)
Y=(1150*#Scale#)
W=(138*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]



[KeyGlow2]
Meter=String
X=(1697*#Scale#)
Y=(556*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF2]
Meter=Image
SolidColor=0,0,0,1
X=(1638*#Scale#)
Y=(500*#Scale#)
W=(118*#Scale#)
H=(111*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[RightHint2]
Meter=String
X=(1697*#Scale#)
Y=(500*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Storage
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[TabOff2]
Meter=String
X=(726*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=DRIVE
Hidden=(#MfdPage# = 2)
DynamicVariables=1

[TabMask2]
Meter=Shape
X=(665*#Scale#)
Y=(1159*#Scale#)
Shape=Rectangle 0,0,(122*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(130*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(726*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=DRIVE
Hidden=(#MfdPage# <> 2)
DynamicVariables=1
FontWeight=700

[TabHit2]
Meter=Image
SolidColor=0,0,0,1
X=(657*#Scale#)
Y=(1150*#Scale#)
W=(138*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]



[KeyGlow3]
Meter=String
X=(1697*#Scale#)
Y=(697*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F3
Hidden=(#MfdPage# <> 3)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF3]
Meter=Image
SolidColor=0,0,0,1
X=(1638*#Scale#)
Y=(641*#Scale#)
W=(118*#Scale#)
H=(111*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[RightHint3]
Meter=String
X=(1697*#Scale#)
Y=(641*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Thermals
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[TabOff3]
Meter=String
X=(929*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=TEMP
Hidden=(#MfdPage# = 3)
DynamicVariables=1

[TabMask3]
Meter=Shape
X=(868*#Scale#)
Y=(1159*#Scale#)
Shape=Rectangle 0,0,(122*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(130*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(929*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=TEMP
Hidden=(#MfdPage# <> 3)
DynamicVariables=1
FontWeight=700

[TabHit3]
Meter=Image
SolidColor=0,0,0,1
X=(860*#Scale#)
Y=(1150*#Scale#)
W=(138*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]



[KeyGlow4]
Meter=String
X=(1697*#Scale#)
Y=(838*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F4
Hidden=(#MfdPage# <> 4)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF4]
Meter=Image
SolidColor=0,0,0,1
X=(1638*#Scale#)
Y=(782*#Scale#)
W=(118*#Scale#)
H=(111*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[RightHint4]
Meter=String
X=(1697*#Scale#)
Y=(782*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Network
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[TabOff4]
Meter=String
X=(1131*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=NET
Hidden=(#MfdPage# = 4)
DynamicVariables=1

[TabMask4]
Meter=Shape
X=(1070*#Scale#)
Y=(1159*#Scale#)
Shape=Rectangle 0,0,(122*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(130*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1131*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=NET
Hidden=(#MfdPage# <> 4)
DynamicVariables=1
FontWeight=700

[TabHit4]
Meter=Image
SolidColor=0,0,0,1
X=(1062*#Scale#)
Y=(1150*#Scale#)
W=(138*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]



[KeyGlow5]
Meter=String
X=(1697*#Scale#)
Y=(979*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F5
Hidden=(#MfdPage# <> 5)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF5]
Meter=Image
SolidColor=0,0,0,1
X=(1638*#Scale#)
Y=(923*#Scale#)
W=(118*#Scale#)
H=(111*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[RightHint5]
Meter=String
X=(1697*#Scale#)
Y=(923*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Recent files
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[TabOff5]
Meter=String
X=(1330*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=FILES
Hidden=(#MfdPage# = 5)
DynamicVariables=1

[TabMask5]
Meter=Shape
X=(1269*#Scale#)
Y=(1159*#Scale#)
Shape=Rectangle 0,0,(122*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(130*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1330*#Scale#)
Y=(1187*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=FILES
Hidden=(#MfdPage# <> 5)
DynamicVariables=1
FontWeight=700

[TabHit5]
Meter=Image
SolidColor=0,0,0,1
X=(1261*#Scale#)
Y=(1150*#Scale#)
W=(138*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
