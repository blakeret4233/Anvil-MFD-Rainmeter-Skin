[TabOff1]
Meter=String
X=(526*#Scale#)
Y=(1189*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=SYS
Hidden=(#PrimaryKey# = 1)
DynamicVariables=1
FontWeight=500


[TabOff2]
Meter=String
X=(725*#Scale#)
Y=(1189*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=DRIVE
Hidden=(#PrimaryKey# = 2)
DynamicVariables=1
FontWeight=500


[TabOff3]
Meter=String
X=(923*#Scale#)
Y=(1189*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=TEMP
Hidden=(#PrimaryKey# = 3)
DynamicVariables=1
FontWeight=500


[TabOff4]
Meter=String
X=(1125*#Scale#)
Y=(1189*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=NET
Hidden=(#PrimaryKey# = 4)
DynamicVariables=1
FontWeight=500


[TabOff5]
Meter=String
X=(1323*#Scale#)
Y=(1189*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=FILES
Hidden=(#PrimaryKey# = 5)
DynamicVariables=1
FontWeight=500


[KeyGlow1]
Meter=String
X=(1720*#Scale#)
Y=(433*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F1
Hidden=(#SecondaryKey# <> 1)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF1]
Meter=Image
SolidColor=0,0,0,1
X=(1658*#Scale#)
Y=(379*#Scale#)
W=(123*#Scale#)
H=(107*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[TabMask1]
Meter=Shape
X=(455*#Scale#)
Y=(1153*#Scale#)
Shape=Rectangle 0,0,(144*#Scale#),(71*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-3*#Scale#),(-3*#Scale#),(150*#Scale#),(77*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | StrokeWidth 0
Hidden=(#PrimaryKey# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(526*#Scale#)
Y=(1189*#Scale#)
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
X=(448*#Scale#)
Y=(1147*#Scale#)
W=(157*#Scale#)
H=(84*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter BottomHint1][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint1][!Redraw]

[KeyGlow2]
Meter=String
X=(1720*#Scale#)
Y=(561*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F2
Hidden=(#SecondaryKey# <> 2)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF2]
Meter=Image
SolidColor=0,0,0,1
X=(1658*#Scale#)
Y=(507*#Scale#)
W=(123*#Scale#)
H=(107*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[TabMask2]
Meter=Shape
X=(653*#Scale#)
Y=(1153*#Scale#)
Shape=Rectangle 0,0,(144*#Scale#),(71*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-3*#Scale#),(-3*#Scale#),(150*#Scale#),(77*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | StrokeWidth 0
Hidden=(#PrimaryKey# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(725*#Scale#)
Y=(1189*#Scale#)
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
X=(646*#Scale#)
Y=(1147*#Scale#)
W=(157*#Scale#)
H=(84*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter BottomHint2][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint2][!Redraw]

[KeyGlow3]
Meter=String
X=(1720*#Scale#)
Y=(692*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F3
Hidden=(#SecondaryKey# <> 3)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF3]
Meter=Image
SolidColor=0,0,0,1
X=(1658*#Scale#)
Y=(638*#Scale#)
W=(123*#Scale#)
H=(107*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[TabMask3]
Meter=Shape
X=(851*#Scale#)
Y=(1153*#Scale#)
Shape=Rectangle 0,0,(144*#Scale#),(71*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-3*#Scale#),(-3*#Scale#),(150*#Scale#),(77*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | StrokeWidth 0
Hidden=(#PrimaryKey# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(923*#Scale#)
Y=(1189*#Scale#)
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
X=(844*#Scale#)
Y=(1147*#Scale#)
W=(157*#Scale#)
H=(84*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter BottomHint3][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint3][!Redraw]

[KeyGlow4]
Meter=String
X=(1720*#Scale#)
Y=(819*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F4
Hidden=(#SecondaryKey# <> 4)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF4]
Meter=Image
SolidColor=0,0,0,1
X=(1658*#Scale#)
Y=(766*#Scale#)
W=(123*#Scale#)
H=(107*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[TabMask4]
Meter=Shape
X=(1053*#Scale#)
Y=(1153*#Scale#)
Shape=Rectangle 0,0,(144*#Scale#),(71*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-3*#Scale#),(-3*#Scale#),(150*#Scale#),(77*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | StrokeWidth 0
Hidden=(#PrimaryKey# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1125*#Scale#)
Y=(1189*#Scale#)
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
X=(1046*#Scale#)
Y=(1147*#Scale#)
W=(157*#Scale#)
H=(84*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter BottomHint4][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint4][!Redraw]

[KeyGlow5]
Meter=String
X=(1720*#Scale#)
Y=(947*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F5
Hidden=(#SecondaryKey# <> 5)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF5]
Meter=Image
SolidColor=0,0,0,1
X=(1658*#Scale#)
Y=(893*#Scale#)
W=(123*#Scale#)
H=(107*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[TabMask5]
Meter=Shape
X=(1251*#Scale#)
Y=(1153*#Scale#)
Shape=Rectangle 0,0,(144*#Scale#),(71*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-3*#Scale#),(-3*#Scale#),(150*#Scale#),(77*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | StrokeWidth 0
Hidden=(#PrimaryKey# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1323*#Scale#)
Y=(1189*#Scale#)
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
X=(1244*#Scale#)
Y=(1147*#Scale#)
W=(157*#Scale#)
H=(84*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter BottomHint5][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint5][!Redraw]

[RightHint1]
Meter=String
X=(1720*#Scale#)
Y=(379*#Scale#-4)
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
X=(526*#Scale#)
Y=(1147*#Scale#-4)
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
X=(1720*#Scale#)
Y=(507*#Scale#-4)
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
X=(725*#Scale#)
Y=(1147*#Scale#-4)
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
X=(1720*#Scale#)
Y=(638*#Scale#-4)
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
X=(923*#Scale#)
Y=(1147*#Scale#-4)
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
X=(1720*#Scale#)
Y=(766*#Scale#-4)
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
X=(1125*#Scale#)
Y=(1147*#Scale#-4)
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
X=(1720*#Scale#)
Y=(893*#Scale#-4)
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
X=(1323*#Scale#)
Y=(1147*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Recent files
Hidden=1
