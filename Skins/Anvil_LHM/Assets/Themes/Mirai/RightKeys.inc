[BezelMask1]
Meter=Shape
X=(126*#Scale#)
Y=(379*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[BezelLit1]
Meter=String
X=(176*#Scale#)
Y=(423*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F1
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
FontWeight=700

[BezelKey1]
Meter=Image
SolidColor=0,0,0,1
X=(118*#Scale#)
Y=(371*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(1)"]
MouseOverAction=[!ShowMeter BezelTip1][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip1][!Redraw]


[BezelTip1]
Meter=String
X=(176*#Scale#)
Y=(371*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 01
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask6]
Meter=Shape
X=(466*#Scale#)
Y=(1114*#Scale#)
Shape=Rectangle 0,0,(137*#Scale#),(58*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(145*#Scale#),(66*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 6)
DynamicVariables=1

[BezelLit6]
Meter=String
X=(535*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F6
Hidden=(#MfdPage# <> 6)
DynamicVariables=1
FontWeight=700

[BezelKey6]
Meter=Image
SolidColor=0,0,0,1
X=(458*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(6)"]
MouseOverAction=[!ShowMeter BezelTip6][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip6][!Redraw]


[BezelTip6]
Meter=String
X=(535*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 06
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask11]
Meter=Shape
X=(1624*#Scale#)
Y=(379*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 11)
DynamicVariables=1

[BezelLit11]
Meter=String
X=(1674*#Scale#)
Y=(423*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F11
Hidden=(#MfdPage# <> 11)
DynamicVariables=1
FontWeight=700

[BezelKey11]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(371*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(11)"]
MouseOverAction=[!ShowMeter BezelTip11][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip11][!Redraw]


[BezelTip11]
Meter=String
X=(1674*#Scale#)
Y=(371*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 11
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask2]
Meter=Shape
X=(126*#Scale#)
Y=(509*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1

[BezelLit2]
Meter=String
X=(176*#Scale#)
Y=(553*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F2
Hidden=(#MfdPage# <> 2)
DynamicVariables=1
FontWeight=700

[BezelKey2]
Meter=Image
SolidColor=0,0,0,1
X=(118*#Scale#)
Y=(501*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(2)"]
MouseOverAction=[!ShowMeter BezelTip2][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip2][!Redraw]


[BezelTip2]
Meter=String
X=(176*#Scale#)
Y=(501*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 02
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask7]
Meter=Shape
X=(661*#Scale#)
Y=(1114*#Scale#)
Shape=Rectangle 0,0,(137*#Scale#),(58*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(145*#Scale#),(66*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 7)
DynamicVariables=1

[BezelLit7]
Meter=String
X=(730*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F7
Hidden=(#MfdPage# <> 7)
DynamicVariables=1
FontWeight=700

[BezelKey7]
Meter=Image
SolidColor=0,0,0,1
X=(653*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(7)"]
MouseOverAction=[!ShowMeter BezelTip7][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip7][!Redraw]


[BezelTip7]
Meter=String
X=(730*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 07
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask12]
Meter=Shape
X=(1624*#Scale#)
Y=(509*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 12)
DynamicVariables=1

[BezelLit12]
Meter=String
X=(1674*#Scale#)
Y=(553*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F12
Hidden=(#MfdPage# <> 12)
DynamicVariables=1
FontWeight=700

[BezelKey12]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(501*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(12)"]
MouseOverAction=[!ShowMeter BezelTip12][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip12][!Redraw]


[BezelTip12]
Meter=String
X=(1674*#Scale#)
Y=(501*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 12
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask3]
Meter=Shape
X=(126*#Scale#)
Y=(639*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 3)
DynamicVariables=1

[BezelLit3]
Meter=String
X=(176*#Scale#)
Y=(683*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F3
Hidden=(#MfdPage# <> 3)
DynamicVariables=1
FontWeight=700

[BezelKey3]
Meter=Image
SolidColor=0,0,0,1
X=(118*#Scale#)
Y=(631*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(3)"]
MouseOverAction=[!ShowMeter BezelTip3][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip3][!Redraw]


[BezelTip3]
Meter=String
X=(176*#Scale#)
Y=(631*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 03
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask8]
Meter=Shape
X=(860*#Scale#)
Y=(1114*#Scale#)
Shape=Rectangle 0,0,(137*#Scale#),(58*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(145*#Scale#),(66*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 8)
DynamicVariables=1

[BezelLit8]
Meter=String
X=(929*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F8
Hidden=(#MfdPage# <> 8)
DynamicVariables=1
FontWeight=700

[BezelKey8]
Meter=Image
SolidColor=0,0,0,1
X=(852*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(8)"]
MouseOverAction=[!ShowMeter BezelTip8][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip8][!Redraw]


[BezelTip8]
Meter=String
X=(929*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 08
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask13]
Meter=Shape
X=(1624*#Scale#)
Y=(639*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 13)
DynamicVariables=1

[BezelLit13]
Meter=String
X=(1674*#Scale#)
Y=(683*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F13
Hidden=(#MfdPage# <> 13)
DynamicVariables=1
FontWeight=700

[BezelKey13]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(631*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(13)"]
MouseOverAction=[!ShowMeter BezelTip13][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip13][!Redraw]


[BezelTip13]
Meter=String
X=(1674*#Scale#)
Y=(631*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 13
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask4]
Meter=Shape
X=(126*#Scale#)
Y=(768*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 4)
DynamicVariables=1

[BezelLit4]
Meter=String
X=(176*#Scale#)
Y=(812*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F4
Hidden=(#MfdPage# <> 4)
DynamicVariables=1
FontWeight=700

[BezelKey4]
Meter=Image
SolidColor=0,0,0,1
X=(118*#Scale#)
Y=(760*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(4)"]
MouseOverAction=[!ShowMeter BezelTip4][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip4][!Redraw]


[BezelTip4]
Meter=String
X=(176*#Scale#)
Y=(760*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 04
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask9]
Meter=Shape
X=(1055*#Scale#)
Y=(1114*#Scale#)
Shape=Rectangle 0,0,(137*#Scale#),(58*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(145*#Scale#),(66*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 9)
DynamicVariables=1

[BezelLit9]
Meter=String
X=(1124*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F9
Hidden=(#MfdPage# <> 9)
DynamicVariables=1
FontWeight=700

[BezelKey9]
Meter=Image
SolidColor=0,0,0,1
X=(1047*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(9)"]
MouseOverAction=[!ShowMeter BezelTip9][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip9][!Redraw]


[BezelTip9]
Meter=String
X=(1124*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 09
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask14]
Meter=Shape
X=(1624*#Scale#)
Y=(768*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 14)
DynamicVariables=1

[BezelLit14]
Meter=String
X=(1674*#Scale#)
Y=(812*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F14
Hidden=(#MfdPage# <> 14)
DynamicVariables=1
FontWeight=700

[BezelKey14]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(760*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(14)"]
MouseOverAction=[!ShowMeter BezelTip14][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip14][!Redraw]


[BezelTip14]
Meter=String
X=(1674*#Scale#)
Y=(760*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 14
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask5]
Meter=Shape
X=(126*#Scale#)
Y=(898*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 5)
DynamicVariables=1

[BezelLit5]
Meter=String
X=(176*#Scale#)
Y=(942*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F5
Hidden=(#MfdPage# <> 5)
DynamicVariables=1
FontWeight=700

[BezelKey5]
Meter=Image
SolidColor=0,0,0,1
X=(118*#Scale#)
Y=(890*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(5)"]
MouseOverAction=[!ShowMeter BezelTip5][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip5][!Redraw]


[BezelTip5]
Meter=String
X=(176*#Scale#)
Y=(890*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 05
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask10]
Meter=Shape
X=(1250*#Scale#)
Y=(1114*#Scale#)
Shape=Rectangle 0,0,(137*#Scale#),(58*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(145*#Scale#),(66*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 10)
DynamicVariables=1

[BezelLit10]
Meter=String
X=(1319*#Scale#)
Y=(1143*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F10
Hidden=(#MfdPage# <> 10)
DynamicVariables=1
FontWeight=700

[BezelKey10]
Meter=Image
SolidColor=0,0,0,1
X=(1242*#Scale#)
Y=(1106*#Scale#)
W=(153*#Scale#)
H=(74*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(10)"]
MouseOverAction=[!ShowMeter BezelTip10][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip10][!Redraw]


[BezelTip10]
Meter=String
X=(1319*#Scale#)
Y=(1106*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 10
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[BezelMask15]
Meter=Shape
X=(1624*#Scale#)
Y=(898*#Scale#)
Shape=Rectangle 0,0,(99*#Scale#),(88*#Scale#),(9*#Scale#) | Fill Color #ThemeKeyGlow# | Stroke Color #ThemeKeyEdge# | StrokeWidth 1
Shape2=Rectangle (-4*#Scale#),(-4*#Scale#),(107*#Scale#),(96*#Scale#),(11*#Scale#) | Fill Color #ThemeKeyGlow#,30 | Stroke Color #ThemeKeyGlow#,100 | StrokeWidth 2
Hidden=(#MfdPage# <> 15)
DynamicVariables=1

[BezelLit15]
Meter=String
X=(1674*#Scale#)
Y=(942*#Scale#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(24*#Scale#)
FontColor=#ThemeKeyText#
AntiAlias=1
Text=F15
Hidden=(#MfdPage# <> 15)
DynamicVariables=1
FontWeight=700

[BezelKey15]
Meter=Image
SolidColor=0,0,0,1
X=(1616*#Scale#)
Y=(890*#Scale#)
W=(115*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(15)"]
MouseOverAction=[!ShowMeter BezelTip15][!Redraw]
MouseLeaveAction=[!HideMeter BezelTip15][!Redraw]


[BezelTip15]
Meter=String
X=(1674*#Scale#)
Y=(890*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Page 15
Group=PageTips
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2
