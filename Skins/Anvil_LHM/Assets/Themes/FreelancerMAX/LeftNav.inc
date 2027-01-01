[TabStyle]
Y=(441*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
FontColor=#ThemeMuted#

[TabLamp1]
Meter=Shape
X=(381*#Scale#-#BezelInset#)
Y=(416*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(132*#Scale#),(50*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,65 | StrokeWidth 0
Shape2=Rectangle (4*#Scale#),(4*#Scale#),(124*#Scale#),(42*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,235 | StrokeWidth 1 | Stroke Color #ThemeEdge#,255
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[TabOn1]
Meter=String
MeterStyle=TabStyle
X=(447*#Scale#-#BezelInset#)
Text=SYSTEM
FontColor=#ThemeInk#,255
Hidden=(#MfdPage# <> 1)

[TabOff1]
Meter=String
MeterStyle=TabStyle
X=(447*#Scale#-#BezelInset#)
Text=SYSTEM
Hidden=(#MfdPage# = 1)

[TabHit1]
Meter=Image
SolidColor=0,0,0,1
X=(385*#Scale#-#BezelInset#)
Y=(420*#Scale#-#InsetY#)
W=(124*#Scale#)
H=(42*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]

; Mask only the lettering printed in the source artwork.
[ActivePageKey]
Meter=Shape
X=(Round(1801*#Scale#)-Round(24*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)-Round(13*#Scale#)-#InsetY#)
Shape=Rectangle 0,0,(2*Round(24*#Scale#)),(2*Round(13*#Scale#)),(5*#Scale#) | Fill Color 38,39,41,255 | StrokeWidth 0
DynamicVariables=1

[PageKeyText]
FontFace=#ThemeKeyFont#
FontWeight=600
FontSize=(19*#Scale#)
StringAlign=CenterCenter
AntiAlias=1
Text=F#MfdPage#
DynamicVariables=1
StringEffect=Border
FontColor=35,255,117,35
FontEffectColor=25,255,107,16

[KeyHalo0]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((-4)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((0)*#Scale#)-#InsetY#)

[KeyHalo1]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((4)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((0)*#Scale#)-#InsetY#)

[KeyHalo2]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((0)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((-4)*#Scale#)-#InsetY#)

[KeyHalo3]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((0)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((4)*#Scale#)-#InsetY#)

[KeyHalo4]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((-2)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((-2)*#Scale#)-#InsetY#)

[KeyHalo5]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((2)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((-2)*#Scale#)-#InsetY#)

[KeyHalo6]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((2)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((2)*#Scale#)-#InsetY#)

[KeyHalo7]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((-2)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((2)*#Scale#)-#InsetY#)

[ActivePageKeyLabel]
Meter=String
MeterStyle=PageKeyText
X=(Round(1801*#Scale#)+Round((0)*#Scale#)-#BezelInset#)
Y=(Round((551+133.6*(#MfdPage#-1))*#Scale#)+Round((0)*#Scale#)-#InsetY#)
FontColor=133,255,177,255
FontEffectColor=30,255,111,105


[RightF1]
Meter=Image
SolidColor=0,0,0,1
X=(1750*#Scale#-#BezelInset#)
Y=(510*#Scale#-#InsetY#)
W=(102*#Scale#)
H=(78*#Scale#)
MouseOverAction=[!ShowMeter RightHint1][!Redraw]
MouseLeaveAction=[!HideMeter RightHint1][!Redraw]
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]

[RightHint1]
Meter=String
MeterStyle=TabStyle
X=(Round(1750*#Scale#)+Round(102*#Scale#)/2-#BezelInset#)
Y=(510*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontColor=#ThemeReadout#
SolidColor=4,20,27,248
W=(2*Round(128*#Scale#/2))
Text=System
Hidden=1
DynamicVariables=0

[TabLamp2]
Meter=Shape
X=(516*#Scale#-#BezelInset#)
Y=(416*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(196*#Scale#),(50*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,65 | StrokeWidth 0
Shape2=Rectangle (4*#Scale#),(4*#Scale#),(188*#Scale#),(42*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,235 | StrokeWidth 1 | Stroke Color #ThemeEdge#,255
Hidden=(#MfdPage# <> 2)
DynamicVariables=1

[TabOn2]
Meter=String
MeterStyle=TabStyle
X=(614*#Scale#-#BezelInset#)
Text=STORAGE
FontColor=#ThemeInk#,255
Hidden=(#MfdPage# <> 2)

[TabOff2]
Meter=String
MeterStyle=TabStyle
X=(614*#Scale#-#BezelInset#)
Text=STORAGE
Hidden=(#MfdPage# = 2)

[TabHit2]
Meter=Image
SolidColor=0,0,0,1
X=(520*#Scale#-#BezelInset#)
Y=(420*#Scale#-#InsetY#)
W=(188*#Scale#)
H=(42*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]

[RightF2]
Meter=Image
SolidColor=0,0,0,1
X=(1750*#Scale#-#BezelInset#)
Y=(644*#Scale#-#InsetY#)
W=(102*#Scale#)
H=(78*#Scale#)
MouseOverAction=[!ShowMeter RightHint2][!Redraw]
MouseLeaveAction=[!HideMeter RightHint2][!Redraw]
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]

[RightHint2]
Meter=String
MeterStyle=TabStyle
X=(Round(1750*#Scale#)+Round(102*#Scale#)/2-#BezelInset#)
Y=(644*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontColor=#ThemeReadout#
SolidColor=4,20,27,248
W=(2*Round(144*#Scale#/2))
Text=Storage
Hidden=1
DynamicVariables=0

[TabLamp3]
Meter=Shape
X=(715*#Scale#-#BezelInset#)
Y=(416*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(160*#Scale#),(50*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,65 | StrokeWidth 0
Shape2=Rectangle (4*#Scale#),(4*#Scale#),(152*#Scale#),(42*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,235 | StrokeWidth 1 | Stroke Color #ThemeEdge#,255
Hidden=(#MfdPage# <> 3)
DynamicVariables=1

[TabOn3]
Meter=String
MeterStyle=TabStyle
X=(795*#Scale#-#BezelInset#)
Text=THERMALS
FontColor=#ThemeInk#,255
Hidden=(#MfdPage# <> 3)

[TabOff3]
Meter=String
MeterStyle=TabStyle
X=(795*#Scale#-#BezelInset#)
Text=THERMALS
Hidden=(#MfdPage# = 3)

[TabHit3]
Meter=Image
SolidColor=0,0,0,1
X=(719*#Scale#-#BezelInset#)
Y=(420*#Scale#-#InsetY#)
W=(152*#Scale#)
H=(42*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]

[RightF3]
Meter=Image
SolidColor=0,0,0,1
X=(1750*#Scale#-#BezelInset#)
Y=(778*#Scale#-#InsetY#)
W=(102*#Scale#)
H=(78*#Scale#)
MouseOverAction=[!ShowMeter RightHint3][!Redraw]
MouseLeaveAction=[!HideMeter RightHint3][!Redraw]
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]

[RightHint3]
Meter=String
MeterStyle=TabStyle
X=(Round(1750*#Scale#)+Round(102*#Scale#)/2-#BezelInset#)
Y=(778*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontColor=#ThemeReadout#
SolidColor=4,20,27,248
W=(2*Round(160*#Scale#/2))
Text=Thermals
Hidden=1
DynamicVariables=0

[TabLamp4]
Meter=Shape
X=(879*#Scale#-#BezelInset#)
Y=(416*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(144*#Scale#),(50*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,65 | StrokeWidth 0
Shape2=Rectangle (4*#Scale#),(4*#Scale#),(136*#Scale#),(42*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,235 | StrokeWidth 1 | Stroke Color #ThemeEdge#,255
Hidden=(#MfdPage# <> 4)
DynamicVariables=1

[TabOn4]
Meter=String
MeterStyle=TabStyle
X=(951*#Scale#-#BezelInset#)
Text=NETWORK
FontColor=#ThemeInk#,255
Hidden=(#MfdPage# <> 4)

[TabOff4]
Meter=String
MeterStyle=TabStyle
X=(951*#Scale#-#BezelInset#)
Text=NETWORK
Hidden=(#MfdPage# = 4)

[TabHit4]
Meter=Image
SolidColor=0,0,0,1
X=(883*#Scale#-#BezelInset#)
Y=(420*#Scale#-#InsetY#)
W=(136*#Scale#)
H=(42*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]

[RightF4]
Meter=Image
SolidColor=0,0,0,1
X=(1750*#Scale#-#BezelInset#)
Y=(912*#Scale#-#InsetY#)
W=(102*#Scale#)
H=(78*#Scale#)
MouseOverAction=[!ShowMeter RightHint4][!Redraw]
MouseLeaveAction=[!HideMeter RightHint4][!Redraw]
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]

[RightHint4]
Meter=String
MeterStyle=TabStyle
X=(Round(1750*#Scale#)+Round(102*#Scale#)/2-#BezelInset#)
Y=(912*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontColor=#ThemeReadout#
SolidColor=4,20,27,248
W=(2*Round(144*#Scale#/2))
Text=Network
Hidden=1
DynamicVariables=0

[TabLamp5]
Meter=Shape
X=(1027*#Scale#-#BezelInset#)
Y=(416*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(154*#Scale#),(50*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,65 | StrokeWidth 0
Shape2=Rectangle (4*#Scale#),(4*#Scale#),(146*#Scale#),(42*#Scale#),(5*#Scale#) | Fill Color #ThemeActive#,235 | StrokeWidth 1 | Stroke Color #ThemeEdge#,255
Hidden=(#MfdPage# <> 5)
DynamicVariables=1

[TabOn5]
Meter=String
MeterStyle=TabStyle
X=(1104*#Scale#-#BezelInset#)
Text=RECENT
FontColor=#ThemeInk#,255
Hidden=(#MfdPage# <> 5)

[TabOff5]
Meter=String
MeterStyle=TabStyle
X=(1104*#Scale#-#BezelInset#)
Text=RECENT
Hidden=(#MfdPage# = 5)

[TabHit5]
Meter=Image
SolidColor=0,0,0,1
X=(1031*#Scale#-#BezelInset#)
Y=(420*#Scale#-#InsetY#)
W=(146*#Scale#)
H=(42*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]

[RightF5]
Meter=Image
SolidColor=0,0,0,1
X=(1750*#Scale#-#BezelInset#)
Y=(1046*#Scale#-#InsetY#)
W=(102*#Scale#)
H=(78*#Scale#)
MouseOverAction=[!ShowMeter RightHint5][!Redraw]
MouseLeaveAction=[!HideMeter RightHint5][!Redraw]
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]

[RightHint5]
Meter=String
MeterStyle=TabStyle
X=(Round(1750*#Scale#)+Round(102*#Scale#)/2-#BezelInset#)
Y=(1046*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontColor=#ThemeReadout#
SolidColor=4,20,27,248
W=(2*Round(224*#Scale#/2))
Text=Recent files
Hidden=1
DynamicVariables=0

[MiniCPU]
Meter=String
MeterStyle=TabStyle
X=(1270*#Scale#-#BezelInset#)
FontSize=(18*#Scale#)
MeasureName=CPUTemp
Text=CPU %1 C
NumOfDecimals=0

 
[MiniGPU]
Meter=String
MeterStyle=TabStyle
X=(1435*#Scale#-#BezelInset#)
FontSize=(18*#Scale#)
MeasureName=GPUTemp
Text=GPU %1 C
NumOfDecimals=0

 
[MiniMEM]
Meter=String
MeterStyle=TabStyle
X=(1590*#Scale#-#BezelInset#)
FontSize=(18*#Scale#)
MeasureName=Memory
Percentual=1
Text=MEM %1%
NumOfDecimals=0

 
[MiscTop0]
Meter=Image
SolidColor=0,0,0,1
X=(519*#Scale#)
Y=(156*#Scale#)
W=(116*#Scale#)
H=(83*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(1)"]

[MiscTop1]
Meter=Image
SolidColor=0,0,0,1
X=(691*#Scale#)
Y=(156*#Scale#)
W=(116*#Scale#)
H=(83*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(2)"]

[MiscTop2]
Meter=Image
SolidColor=0,0,0,1
X=(863*#Scale#)
Y=(156*#Scale#)
W=(116*#Scale#)
H=(83*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(3)"]

[MiscTop3]
Meter=Image
SolidColor=0,0,0,1
X=(1035*#Scale#)
Y=(156*#Scale#)
W=(116*#Scale#)
H=(83*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(4)"]

[MiscTop4]
Meter=Image
SolidColor=0,0,0,1
X=(1207*#Scale#)
Y=(156*#Scale#)
W=(116*#Scale#)
H=(83*#Scale#)
LeftMouseUpAction=[!CommandMeasure LeftPages "Go(5)"]
