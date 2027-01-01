[KeyGlow1]
Meter=String
X=(1701*#Scale#)
Y=(412*#Scale#)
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
X=(1640*#Scale#)
Y=(352*#Scale#)
W=(122*#Scale#)
H=(119*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[RightHint1]
Meter=String
X=(1701*#Scale#)
Y=(352*#Scale#-4)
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
X=(508*#Scale#)
Y=(1206*#Scale#)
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
X=(439*#Scale#)
Y=(1172*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(67*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(75*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(508*#Scale#)
Y=(1206*#Scale#)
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
X=(431*#Scale#)
Y=(1163*#Scale#)
W=(153*#Scale#)
H=(85*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]



[KeyGlow2]
Meter=String
X=(1701*#Scale#)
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
X=(1640*#Scale#)
Y=(496*#Scale#)
W=(122*#Scale#)
H=(119*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[RightHint2]
Meter=String
X=(1701*#Scale#)
Y=(496*#Scale#-4)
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
X=(719*#Scale#)
Y=(1206*#Scale#)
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
X=(650*#Scale#)
Y=(1172*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(67*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(75*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(719*#Scale#)
Y=(1206*#Scale#)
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
X=(642*#Scale#)
Y=(1163*#Scale#)
W=(153*#Scale#)
H=(85*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]



[KeyGlow3]
Meter=String
X=(1701*#Scale#)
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
X=(1640*#Scale#)
Y=(637*#Scale#)
W=(122*#Scale#)
H=(119*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[RightHint3]
Meter=String
X=(1701*#Scale#)
Y=(637*#Scale#-4)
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
X=(921*#Scale#)
Y=(1206*#Scale#)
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
X=(852*#Scale#)
Y=(1172*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(67*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(75*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(921*#Scale#)
Y=(1206*#Scale#)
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
X=(844*#Scale#)
Y=(1163*#Scale#)
W=(153*#Scale#)
H=(85*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]



[KeyGlow4]
Meter=String
X=(1701*#Scale#)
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
X=(1640*#Scale#)
Y=(778*#Scale#)
W=(122*#Scale#)
H=(119*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[RightHint4]
Meter=String
X=(1701*#Scale#)
Y=(778*#Scale#-4)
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
X=(1135*#Scale#)
Y=(1206*#Scale#)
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
X=(1066*#Scale#)
Y=(1172*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(67*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(75*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1135*#Scale#)
Y=(1206*#Scale#)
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
X=(1058*#Scale#)
Y=(1163*#Scale#)
W=(153*#Scale#)
H=(85*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]



[KeyGlow5]
Meter=String
X=(1701*#Scale#)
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
X=(1640*#Scale#)
Y=(919*#Scale#)
W=(122*#Scale#)
H=(119*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[RightHint5]
Meter=String
X=(1701*#Scale#)
Y=(919*#Scale#-4)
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
X=(1345*#Scale#)
Y=(1206*#Scale#)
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
X=(1276*#Scale#)
Y=(1172*#Scale#)
Shape=Rectangle 0,0,(138*#Scale#),(67*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(146*#Scale#),(75*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1345*#Scale#)
Y=(1206*#Scale#)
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
X=(1268*#Scale#)
Y=(1163*#Scale#)
W=(153*#Scale#)
H=(85*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
