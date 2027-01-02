[KeyGlow1]
Meter=String
X=(1636*#Scale#)
Y=(427*#Scale#)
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
X=(1582*#Scale#)
Y=(380*#Scale#)
W=(107*#Scale#)
H=(93*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[TabOff1]
Meter=String
X=(592*#Scale#)
Y=(1083*#Scale#)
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
X=(529*#Scale#)
Y=(1055*#Scale#)
Shape=Rectangle 0,0,(126*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(134*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(592*#Scale#)
Y=(1083*#Scale#)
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
X=(521*#Scale#)
Y=(1046*#Scale#)
W=(141*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter BottomHint1][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint1][!Redraw]

[KeyGlow2]
Meter=String
X=(1636*#Scale#)
Y=(545*#Scale#)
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
X=(1582*#Scale#)
Y=(498*#Scale#)
W=(107*#Scale#)
H=(93*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[TabOff2]
Meter=String
X=(776*#Scale#)
Y=(1083*#Scale#)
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
X=(713*#Scale#)
Y=(1055*#Scale#)
Shape=Rectangle 0,0,(126*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(134*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(776*#Scale#)
Y=(1083*#Scale#)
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
X=(705*#Scale#)
Y=(1046*#Scale#)
W=(141*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter BottomHint2][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint2][!Redraw]

[KeyGlow3]
Meter=String
X=(1636*#Scale#)
Y=(660*#Scale#)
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
X=(1582*#Scale#)
Y=(613*#Scale#)
W=(107*#Scale#)
H=(93*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[TabOff3]
Meter=String
X=(959*#Scale#)
Y=(1083*#Scale#)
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
X=(896*#Scale#)
Y=(1055*#Scale#)
Shape=Rectangle 0,0,(126*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(134*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(959*#Scale#)
Y=(1083*#Scale#)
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
X=(888*#Scale#)
Y=(1046*#Scale#)
W=(141*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter BottomHint3][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint3][!Redraw]

[KeyGlow4]
Meter=String
X=(1636*#Scale#)
Y=(775*#Scale#)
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
X=(1582*#Scale#)
Y=(728*#Scale#)
W=(107*#Scale#)
H=(93*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[TabOff4]
Meter=String
X=(1139*#Scale#)
Y=(1083*#Scale#)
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
X=(1076*#Scale#)
Y=(1055*#Scale#)
Shape=Rectangle 0,0,(126*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(134*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1139*#Scale#)
Y=(1083*#Scale#)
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
X=(1068*#Scale#)
Y=(1046*#Scale#)
W=(141*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter BottomHint4][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint4][!Redraw]

[KeyGlow5]
Meter=String
X=(1636*#Scale#)
Y=(890*#Scale#)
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
X=(1582*#Scale#)
Y=(843*#Scale#)
W=(107*#Scale#)
H=(93*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "OpenView(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[TabOff5]
Meter=String
X=(1322*#Scale#)
Y=(1083*#Scale#)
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
X=(1259*#Scale#)
Y=(1055*#Scale#)
Shape=Rectangle 0,0,(126*#Scale#),(56*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(134*#Scale#),(64*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#PrimaryKey# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1322*#Scale#)
Y=(1083*#Scale#)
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
X=(1251*#Scale#)
Y=(1046*#Scale#)
W=(141*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter BottomHint5][!Redraw]
MouseLeaveAction=[!HideMeter BottomHint5][!Redraw]

[RightHint1]
Meter=String
X=(1636*#Scale#)
Y=(380*#Scale#-4)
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
X=(591.5*#Scale#)
Y=(1046*#Scale#-4)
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
X=(1636*#Scale#)
Y=(498*#Scale#-4)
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
X=(775.5*#Scale#)
Y=(1046*#Scale#-4)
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
X=(1636*#Scale#)
Y=(613*#Scale#-4)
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
X=(958.5*#Scale#)
Y=(1046*#Scale#-4)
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
X=(1636*#Scale#)
Y=(728*#Scale#-4)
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
X=(1138.5*#Scale#)
Y=(1046*#Scale#-4)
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
X=(1636*#Scale#)
Y=(843*#Scale#-4)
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
X=(1321.5*#Scale#)
Y=(1046*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
Padding=5,2,5,2
Text=Recent files
Hidden=1
