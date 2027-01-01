[PageLamp]
Meter=Shape
X=(Round((491+133.25*(#MfdPage#-1))*#ScaleX#)-#InsetX#-Round(24*#ScaleX#))
Y=(Round(1355*#ScaleY#)-#InsetY#-Round(24*#ScaleY#))
DynamicVariables=1
AntiAlias=1
Shape=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(23*#ScaleX#),(23*#ScaleY#) | Fill Color 0,255,91,13 | StrokeWidth 0
Shape2=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(19*#ScaleX#),(19*#ScaleY#) | Fill Color 0,255,90,20 | StrokeWidth 0
Shape3=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(15*#ScaleX#),(15*#ScaleY#) | Fill Color 10,255,87,39 | StrokeWidth 0
Shape4=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(11*#ScaleX#),(11*#ScaleY#) | Fill Color 22,255,92,85 | StrokeWidth 0
Shape5=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(8*#ScaleX#),(8*#ScaleY#) | Fill Color 59,255,97,255 | StrokeWidth 0
Shape6=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(5.6*#ScaleX#),(5.6*#ScaleY#) | Fill Color 144,255,158,255 | StrokeWidth 0
Shape7=Ellipse (Round(24*#ScaleX#)),(Round(24*#ScaleY#)),(3*#ScaleX#),(3*#ScaleY#) | Fill Color 212,255,212,255 | StrokeWidth 0

[PageKeyStyle]
Y=(1334*#ScaleY#-#InsetY#)
W=(80*#ScaleX#)
H=(68*#ScaleY#)
SolidColor=0,0,0,1
MouseActionCursor=1

[PageKey1]
Meter=Image
MeterStyle=PageKeyStyle
X=(451*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip1][!Redraw]
MouseLeaveAction=[!HideMeter PageTip1][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(1)"]

[PageKey2]
Meter=Image
MeterStyle=PageKeyStyle
X=(584*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip2][!Redraw]
MouseLeaveAction=[!HideMeter PageTip2][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(2)"]

[PageKey3]
Meter=Image
MeterStyle=PageKeyStyle
X=(717*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip3][!Redraw]
MouseLeaveAction=[!HideMeter PageTip3][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(3)"]

[PageKey4]
Meter=Image
MeterStyle=PageKeyStyle
X=(851*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip4][!Redraw]
MouseLeaveAction=[!HideMeter PageTip4][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(4)"]

[PageKey5]
Meter=Image
MeterStyle=PageKeyStyle
X=(984*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip5][!Redraw]
MouseLeaveAction=[!HideMeter PageTip5][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(5)"]

[PageKey6]
Meter=Image
MeterStyle=PageKeyStyle
X=(1117*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip6][!Redraw]
MouseLeaveAction=[!HideMeter PageTip6][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(6)"]

[PageKey7]
Meter=Image
MeterStyle=PageKeyStyle
X=(1251*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip7][!Redraw]
MouseLeaveAction=[!HideMeter PageTip7][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(7)"]

[PageKey8]
Meter=Image
MeterStyle=PageKeyStyle
X=(1384*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip8][!Redraw]
MouseLeaveAction=[!HideMeter PageTip8][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(8)"]

[PageKey9]
Meter=Image
MeterStyle=PageKeyStyle
X=(1517*#ScaleX#-#InsetX#)
MouseOverAction=[!HideMeterGroup PageTips][!ShowMeter PageTip9][!Redraw]
MouseLeaveAction=[!HideMeter PageTip9][!Redraw]
LeftMouseUpAction=[!CommandMeasure SlotReader "SelectPage(9)"]

; Anchor each popup to the top edge of its bezel key, independent of the cursor.
[PageTip1]
Meter=String
MeterStyle=PageTipStyle
X=(Round(491*#ScaleX#)-#InsetX#)
Text="Page 01  //  Main"

[PageTip2]
Meter=String
MeterStyle=PageTipStyle
X=(Round(624*#ScaleX#)-#InsetX#)
Text="Page 02  //  Apps"

[PageTip3]
Meter=String
MeterStyle=PageTipStyle
X=(Round(757*#ScaleX#)-#InsetX#)
Text="  Page 03  "

[PageTip4]
Meter=String
MeterStyle=PageTipStyle
X=(Round(891*#ScaleX#)-#InsetX#)
Text="  Page 04  "

[PageTip5]
Meter=String
MeterStyle=PageTipStyle
X=(Round(1024*#ScaleX#)-#InsetX#)
Text="  Page 05  "

[PageTip6]
Meter=String
MeterStyle=PageTipStyle
X=(Round(1157*#ScaleX#)-#InsetX#)
Text="  Page 06  "

[PageTip7]
Meter=String
MeterStyle=PageTipStyle
X=(Round(1291*#ScaleX#)-#InsetX#)
Text="  Page 07  "

[PageTip8]
Meter=String
MeterStyle=PageTipStyle
X=(Round(1424*#ScaleX#)-#InsetX#)
Text="  Page 08  "

[PageTip9]
Meter=String
MeterStyle=PageTipStyle
X=(Round(1557*#ScaleX#)-#InsetX#)
Text="  Page 09  "
