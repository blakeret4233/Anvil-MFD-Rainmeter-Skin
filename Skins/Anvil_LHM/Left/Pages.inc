[PageWorker]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#..\Assets\Monitor\AnvilPages.exe
State=Hide
OutputType=UTF8
Timeout=-1
UpdateDivider=-1

[LeftPages]
Measure=Script
ScriptFile=#CURRENTPATH#Pages.lua

@IncludeLeftNav=#CURRENTPATH#..\Assets\Themes\#ThemeId#\LeftNav.inc

[TableType]
FontFace=#ThemeFont#
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
ClipString=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[PageBands]
Meter=Shape
DynamicVariables=1
Hidden=(#MfdPage# = 1)
X=((#TableCenter#+(391-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(505-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(1264*#TableWide#*#Scale#),(62*#TableZoom#*#Scale#),3 | Fill Color 12,49,59,210 | StrokeWidth 0
Shape2=Rectangle 0,(62*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(50*#TableZoom#*#Scale#) | Fill Color 10,33,43,240 | StrokeWidth 0
Shape3=Rectangle 0,(112*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(57*#TableZoom#*#Scale#) | Fill Color 19,51,59,115 | StrokeWidth 0
Shape4=Rectangle 0,(226*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(57*#TableZoom#*#Scale#) | Fill Color 19,51,59,115 | StrokeWidth 0
Shape5=Rectangle 0,(340*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(57*#TableZoom#*#Scale#) | Fill Color 19,51,59,115 | StrokeWidth 0
Shape6=Rectangle 0,(454*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(57*#TableZoom#*#Scale#) | Fill Color 19,51,59,115 | StrokeWidth 0
Shape7=Rectangle 0,(568*#TableZoom#*#Scale#),(1264*#TableWide#*#Scale#),(57*#TableZoom#*#Scale#) | Fill Color 19,51,59,115 | StrokeWidth 0

[ViewTitle]
LeftMouseUpAction=[!CommandMeasure LeftPages "Alternate()"]
SolidColor=0,0,0,1
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(536-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(395*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((27*#TableWide#*#Scale#)*#ReadoutSize#/100)
FontWeight=600

[ViewSummary]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1638-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(536-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(820*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((23*#TableWide#*#Scale#)*#ReadoutSize#/100)


[ViewStatus]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(405-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TViewStatusY#*#Scale#-#InsetY#)
W=(726*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[ViewAction]
Meter=String
Hidden=1
MeterStyle=TableType
X=((#TableCenter#+(1385-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TViewActionY#*#Scale#-#InsetY#)
W=(280*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((16*#TableWide#*#Scale#)*#ReadoutSize#/100)
LeftMouseUpAction=[!CommandMeasure LeftPages "Details()"]
MouseOverAction=[!HideMeterGroup FixedHints][!ShowMeter FixedDetails][!Redraw]
MouseLeaveAction=[!HideMeter FixedDetails][!Redraw]

[ViewCount]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1523-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TViewCountY#*#Scale#-#InsetY#)
W=(170*#TableWide#*#Scale#)
StringAlign=CenterCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Prev]
Hidden=((#MfdPage# = 1) || (#SecondaryKey# = 1))
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1420-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TPrevY#*#Scale#-#InsetY#)
W=(46*#TableWide#*#Scale#)
StringAlign=CenterCenter
FontSize=((24*#TableWide#*#Scale#)*#ReadoutSize#/100)
Text="<"
FontColor=#ThemeAccent#
SolidColor=16,52,58,225
LeftMouseUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]

[Next]
Hidden=((#MfdPage# = 1) || (#SecondaryKey# = 1))
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1632-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TNextY#*#Scale#-#InsetY#)
W=(46*#TableWide#*#Scale#)
StringAlign=CenterCenter
FontSize=((24*#TableWide#*#Scale#)*#ReadoutSize#/100)
Text=">"
FontColor=#ThemeAccent#
SolidColor=16,52,58,225
LeftMouseUpAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Col1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(592-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Col2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(592-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Col3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(592-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Col4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(592-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell1x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(645-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell1x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(645-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell1x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(645-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell1x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(645-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


@IncludeHistory=#CURRENTPATH#History.inc

[RowHit1]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(1,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(1,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(617-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(1)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell2x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(702-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell2x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(702-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell2x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(702-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell2x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(702-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[DriveBar1]
Meter=Shape
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(697-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(596*#TableWide#*#Scale#),(10*#TableZoom#*#Scale#),2 | Fill Color 34,65,74 | StrokeWidth 0
Shape2=Rectangle 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
Hidden=1

[RowHit2]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(2,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(2,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(674-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(2)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell3x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(759-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell3x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(759-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell3x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(759-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell3x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(759-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[RowHit3]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(3,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(3,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(731-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(3)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell4x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(816-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell4x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(816-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell4x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(816-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell4x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(816-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[DriveBar2]
Meter=Shape
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(811-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(596*#TableWide#*#Scale#),(10*#TableZoom#*#Scale#),2 | Fill Color 34,65,74 | StrokeWidth 0
Shape2=Rectangle 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
Hidden=1

[RowHit4]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(4,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(4,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(788-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(4)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell5x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(873-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell5x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(873-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell5x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(873-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell5x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(873-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[RowHit5]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(5,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(5,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(845-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(5)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell6x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(930-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell6x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(930-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell6x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(930-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell6x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(930-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[DriveBar3]
Meter=Shape
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(925-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(596*#TableWide#*#Scale#),(10*#TableZoom#*#Scale#),2 | Fill Color 34,65,74 | StrokeWidth 0
Shape2=Rectangle 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
Hidden=1

[RowHit6]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(6,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(6,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(902-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(6)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell7x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(987-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell7x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(987-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell7x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(987-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell7x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(987-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[RowHit7]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(7,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(7,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(959-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(7)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell8x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1044-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell8x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1044-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell8x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1044-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell8x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1044-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[DriveBar4]
Meter=Shape
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1039-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(596*#TableWide#*#Scale#),(10*#TableZoom#*#Scale#),2 | Fill Color 34,65,74 | StrokeWidth 0
Shape2=Rectangle 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
Hidden=1

[RowHit8]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(8,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(8,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1016-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(8)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell9x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1101-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell9x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1101-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell9x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1101-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell9x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1101-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[RowHit9]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(9,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(9,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1073-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(9)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[Cell10x1]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1158-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(555*#TableWide#*#Scale#)
StringAlign=LeftCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell10x2]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1167-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1158-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(192*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell10x3]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1403-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1158-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[Cell10x4]
Meter=String
MeterStyle=TableType
X=((#TableCenter#+(1641-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1158-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(225*#TableWide#*#Scale#)
StringAlign=RightCenter
FontSize=((21*#TableWide#*#Scale#)*#ReadoutSize#/100)


[DriveBar5]
Meter=Shape
X=((#TableCenter#+(409-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1153-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(596*#TableWide#*#Scale#),(10*#TableZoom#*#Scale#),2 | Fill Color 34,65,74 | StrokeWidth 0
Shape2=Rectangle 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
Hidden=1

[RowHit10]
MouseOverAction=[!CommandMeasure LeftPages "RowHint(10,true)"]
MouseLeaveAction=[!CommandMeasure LeftPages "RowHint(10,false)"]
Meter=Image
X=((#TableCenter#+(392-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(1130-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
W=(1262*#TableWide#*#Scale#)
H=(57*#TableZoom#*#Scale#)
SolidColor=0,0,0,1
DynamicVariables=1
Hidden=(#MfdPage# = 1)
LeftMouseUpAction=[!CommandMeasure LeftPages "SelectRow(10)"]
MouseScrollUpAction=[!CommandMeasure LeftPages "Scroll(-1)"]
MouseScrollDownAction=[!CommandMeasure LeftPages "Scroll(1)"]

[FixedDetails]
Meter=String
Group=FixedHints
X=((#TableCenter#+(1160-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=(#TFixedDetailsY#*#Scale#-#InsetY#-4)
W=(974*#TableWide#*#Scale#)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=((18*#TableWide#*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
SolidColor=4,20,27,252
AntiAlias=1
ClipString=1
Text=Administrator access for more data  //  Stops on return to System
Hidden=1

[FixedRow]
Meter=String
Group=FixedHints
X=((#TableCenter#+(1023-1024)*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+(617-505)*#TableZoom#-#TableShift#)*#Scale#-#InsetY#-4)
W=(1248*#TableWide#*#Scale#)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=((19*#TableWide#*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
SolidColor=4,20,27,252
AntiAlias=1
ClipString=1
Text=
Hidden=1
DynamicVariables=1
