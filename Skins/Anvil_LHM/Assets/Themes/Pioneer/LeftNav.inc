[KeyGlow1]
Meter=String
X=(1674*#Scale#)
Y=(423*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F1
Hidden=(#SecondaryKey# <> 1)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF1]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(371*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[TabOff1]
Meter=String
X=(535*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=SYS
Hidden=(#PrimaryKey# = 1)
DynamicVariables=1

[TabMask1]
Meter=Shape
X=(466*#Scale#)
Y=(1115*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(535*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=SYS
Hidden=(#PrimaryKey# <> 1)
DynamicVariables=1
FontWeight=700

[TabHit1]
Meter=Image
SolidColor=0,0,0,1
X=(458*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter BottomHint1][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint1][!Redraw]

[KeyGlow2]
Meter=String
X=(1674*#Scale#)
Y=(553*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F2
Hidden=(#SecondaryKey# <> 2)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF2]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(501*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[TabOff2]
Meter=String
X=(730*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=DRIVE
Hidden=(#PrimaryKey# = 2)
DynamicVariables=1

[TabMask2]
Meter=Shape
X=(661*#Scale#)
Y=(1115*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(730*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=DRIVE
Hidden=(#PrimaryKey# <> 2)
DynamicVariables=1
FontWeight=700

[TabHit2]
Meter=Image
SolidColor=0,0,0,1
X=(653*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter BottomHint2][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint2][!Redraw]

[KeyGlow3]
Meter=String
X=(1674*#Scale#)
Y=(683*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F3
Hidden=(#SecondaryKey# <> 3)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF3]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(631*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[TabOff3]
Meter=String
X=(929*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=TEMP
Hidden=(#PrimaryKey# = 3)
DynamicVariables=1

[TabMask3]
Meter=Shape
X=(860*#Scale#)
Y=(1115*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(929*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=TEMP
Hidden=(#PrimaryKey# <> 3)
DynamicVariables=1
FontWeight=700

[TabHit3]
Meter=Image
SolidColor=0,0,0,1
X=(852*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter BottomHint3][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint3][!Redraw]

[KeyGlow4]
Meter=String
X=(1674*#Scale#)
Y=(812*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F4
Hidden=(#SecondaryKey# <> 4)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF4]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(760*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[TabOff4]
Meter=String
X=(1124*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=NET
Hidden=(#PrimaryKey# = 4)
DynamicVariables=1

[TabMask4]
Meter=Shape
X=(1055*#Scale#)
Y=(1115*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1124*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=NET
Hidden=(#PrimaryKey# <> 4)
DynamicVariables=1
FontWeight=700

[TabHit4]
Meter=Image
SolidColor=0,0,0,1
X=(1047*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter BottomHint4][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint4][!Redraw]

[KeyGlow5]
Meter=String
X=(1674*#Scale#)
Y=(942*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F5
Hidden=(#SecondaryKey# <> 5)
DynamicVariables=1
SolidColor=31,32,35,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF5]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(890*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[TabOff5]
Meter=String
X=(1319*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=FILES
Hidden=(#PrimaryKey# = 5)
DynamicVariables=1

[TabMask5]
Meter=Shape
X=(1250*#Scale#)
Y=(1115*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1319*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=FILES
Hidden=(#PrimaryKey# <> 5)
DynamicVariables=1
FontWeight=700

[TabHit5]
Meter=Image
SolidColor=0,0,0,1
X=(1242*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter BottomHint5][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint5][!Redraw]

[RightHint1]
Meter=String
X=(1674*#Scale#)
Y=(371*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(18*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=System details
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BottomHint1]
Meter=String
Group=FixedHints
X=(534.5*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=System
Hidden=1

[RightHint2]
Meter=String
X=(1674*#Scale#)
Y=(501*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(18*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Drive details
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BottomHint2]
Meter=String
Group=FixedHints
X=(729.5*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Storage
Hidden=1

[RightHint3]
Meter=String
X=(1674*#Scale#)
Y=(631*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(18*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=HW history
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BottomHint3]
Meter=String
Group=FixedHints
X=(928.5*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Thermals
Hidden=1

[RightHint4]
Meter=String
X=(1674*#Scale#)
Y=(760*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(18*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Net history
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BottomHint4]
Meter=String
Group=FixedHints
X=(1123.5*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Network
Hidden=1

[RightHint5]
Meter=String
X=(1674*#Scale#)
Y=(890*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(18*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Processes
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BottomHint5]
Meter=String
Group=FixedHints
X=(1318.5*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Recent files
Hidden=1
