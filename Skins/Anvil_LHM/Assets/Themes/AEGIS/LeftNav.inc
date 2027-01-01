[KeyGlow1]
Meter=String
X=(1734*#Scale#)
Y=(418*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F1
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF1]
Meter=Image
SolidColor=0,0,0,1
X=(1675*#Scale#)
Y=(355*#Scale#)
W=(117*#Scale#)
H=(126*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]


[RightHint1]
Meter=String
X=(1734*#Scale#)
Y=(355*#Scale#-4)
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

[TabMask1]
Meter=Shape
X=(413*#Scale#)
Y=(141*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(64*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(161*#Scale#),(72*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[TabLit1]
Meter=String
X=(490*#Scale#)
Y=(173*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=SYS
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
FontWeight=700

[TabHit1]
Meter=Image
SolidColor=0,0,0,1
X=(401*#Scale#)
Y=(136*#Scale#)
W=(178*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]



[KeyGlow2]
Meter=String
X=(1734*#Scale#)
Y=(561*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF2]
Meter=Image
SolidColor=0,0,0,1
X=(1675*#Scale#)
Y=(498*#Scale#)
W=(117*#Scale#)
H=(126*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]


[RightHint2]
Meter=String
X=(1734*#Scale#)
Y=(498*#Scale#-4)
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

[TabMask2]
Meter=Shape
X=(637*#Scale#)
Y=(141*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(64*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(161*#Scale#),(72*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1

[TabLit2]
Meter=String
X=(714*#Scale#)
Y=(173*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=DRIVE
Hidden=(#MfdPage# <> 2)
DynamicVariables=1
FontWeight=700

[TabHit2]
Meter=Image
SolidColor=0,0,0,1
X=(625*#Scale#)
Y=(136*#Scale#)
W=(178*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]



[KeyGlow3]
Meter=String
X=(1734*#Scale#)
Y=(707*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F3
Hidden=(#MfdPage# <> 3)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF3]
Meter=Image
SolidColor=0,0,0,1
X=(1675*#Scale#)
Y=(644*#Scale#)
W=(117*#Scale#)
H=(126*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]


[RightHint3]
Meter=String
X=(1734*#Scale#)
Y=(644*#Scale#-4)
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

[TabMask3]
Meter=Shape
X=(854*#Scale#)
Y=(141*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(64*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(161*#Scale#),(72*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 3)
DynamicVariables=1

[TabLit3]
Meter=String
X=(931*#Scale#)
Y=(173*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=TEMP
Hidden=(#MfdPage# <> 3)
DynamicVariables=1
FontWeight=700

[TabHit3]
Meter=Image
SolidColor=0,0,0,1
X=(842*#Scale#)
Y=(136*#Scale#)
W=(178*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]



[KeyGlow4]
Meter=String
X=(1734*#Scale#)
Y=(853*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F4
Hidden=(#MfdPage# <> 4)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF4]
Meter=Image
SolidColor=0,0,0,1
X=(1675*#Scale#)
Y=(790*#Scale#)
W=(117*#Scale#)
H=(126*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]


[RightHint4]
Meter=String
X=(1734*#Scale#)
Y=(790*#Scale#-4)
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

[TabMask4]
Meter=Shape
X=(1065*#Scale#)
Y=(141*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(64*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(161*#Scale#),(72*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 4)
DynamicVariables=1

[TabLit4]
Meter=String
X=(1142*#Scale#)
Y=(173*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=NET
Hidden=(#MfdPage# <> 4)
DynamicVariables=1
FontWeight=700

[TabHit4]
Meter=Image
SolidColor=0,0,0,1
X=(1053*#Scale#)
Y=(136*#Scale#)
W=(178*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]



[KeyGlow5]
Meter=String
X=(1734*#Scale#)
Y=(999*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeKeyFont#
FontSize=(26*#Scale#)
FontColor=#ThemeAccent#
AntiAlias=1
Text=F5
Hidden=(#MfdPage# <> 5)
DynamicVariables=1
SolidColor=31,34,39,255
Padding=4,3,4,3
StringEffect=Border
FontEffectColor=#ThemeAccent#,75
FontWeight=600

[RightF5]
Meter=Image
SolidColor=0,0,0,1
X=(1675*#Scale#)
Y=(936*#Scale#)
W=(117*#Scale#)
H=(126*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]


[RightHint5]
Meter=String
X=(1734*#Scale#)
Y=(936*#Scale#-4)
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

[TabMask5]
Meter=Shape
X=(1287*#Scale#)
Y=(141*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(64*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(161*#Scale#),(72*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 5)
DynamicVariables=1

[TabLit5]
Meter=String
X=(1364*#Scale#)
Y=(173*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=FILES
Hidden=(#MfdPage# <> 5)
DynamicVariables=1
FontWeight=700

[TabHit5]
Meter=Image
SolidColor=0,0,0,1
X=(1275*#Scale#)
Y=(136*#Scale#)
W=(178*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
