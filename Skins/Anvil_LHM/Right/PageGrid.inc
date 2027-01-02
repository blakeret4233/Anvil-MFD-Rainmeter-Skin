[GridNumberStyle]
FontFace=#ThemeFont#
FontSize=((19*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeAccent#
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1

[GridHoverStyle]
Group=CommandHover
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #ThemeHover#,35 | StrokeWidth 1 | Stroke Color #ThemeAccent#
DynamicVariables=1
Hidden=1

[GridLabelStyle]
FontFace=#ThemeFont#
FontSize=((25*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1

[GridKeyStyle]
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color 0,0,0,1 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[GridPanelStyle]
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #ThemeButton#,217 | StrokeWidth 1 | Stroke Color #ThemeBorder#
DynamicVariables=1


[GridPanel1]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot1Fill# | StrokeWidth 1 | Stroke Color #Slot1Edge#
Hidden=#Slot1Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridNumber1]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot1Off#
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow1Number#*#ScaleY#-#InsetY#)
Text=#Slot1Badge#
FontColor=#Slot1BadgeInk#

[GridIcon1]
Meter=Image
DynamicVariables=1
ImageName=#Slot1Icon#
Hidden=(#Slot1Off# || 0=#Slot1HasIcon#)
X=((#GridLeft#+0*#GridStride#+#GridWidth#-11-#Slot1IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot1IconSize#*#Scale#)
H=(#Slot1IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel1]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot1Off#
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow1Label#+8*#Slot1HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot1Label#
FontColor=#Slot1Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover1]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridKey1]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot1Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover1][!Redraw]
MouseLeaveAction=[!HideMeter GridHover1][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(1,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(1)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(1)"]

[GridPanel2]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot2Fill# | StrokeWidth 1 | Stroke Color #Slot2Edge#
Hidden=#Slot2Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridNumber2]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot2Off#
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow1Number#*#ScaleY#-#InsetY#)
Text=#Slot2Badge#
FontColor=#Slot2BadgeInk#

[GridIcon2]
Meter=Image
DynamicVariables=1
ImageName=#Slot2Icon#
Hidden=(#Slot2Off# || 0=#Slot2HasIcon#)
X=((#GridLeft#+1*#GridStride#+#GridWidth#-11-#Slot2IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot2IconSize#*#Scale#)
H=(#Slot2IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel2]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot2Off#
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow1Label#+8*#Slot2HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot2Label#
FontColor=#Slot2Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover2]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridKey2]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot2Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover2][!Redraw]
MouseLeaveAction=[!HideMeter GridHover2][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(2,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(2)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(2)"]

[GridPanel3]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot3Fill# | StrokeWidth 1 | Stroke Color #Slot3Edge#
Hidden=#Slot3Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridNumber3]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot3Off#
X=((#GridLeft#+2*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow1Number#*#ScaleY#-#InsetY#)
Text=#Slot3Badge#
FontColor=#Slot3BadgeInk#

[GridIcon3]
Meter=Image
DynamicVariables=1
ImageName=#Slot3Icon#
Hidden=(#Slot3Off# || 0=#Slot3HasIcon#)
X=((#GridLeft#+2*#GridStride#+#GridWidth#-11-#Slot3IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot3IconSize#*#Scale#)
H=(#Slot3IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel3]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot3Off#
X=((#GridLeft#+2*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow1Label#+8*#Slot3HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot3Label#
FontColor=#Slot3Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover3]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridKey3]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot3Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover3][!Redraw]
MouseLeaveAction=[!HideMeter GridHover3][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(3,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(3)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(3)"]

[GridPanel4]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot4Fill# | StrokeWidth 1 | Stroke Color #Slot4Edge#
Hidden=#Slot4Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridNumber4]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot4Off#
X=((#GridLeft#+3*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow1Number#*#ScaleY#-#InsetY#)
Text=#Slot4Badge#
FontColor=#Slot4BadgeInk#

[GridIcon4]
Meter=Image
DynamicVariables=1
ImageName=#Slot4Icon#
Hidden=(#Slot4Off# || 0=#Slot4HasIcon#)
X=((#GridLeft#+3*#GridStride#+#GridWidth#-11-#Slot4IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot4IconSize#*#Scale#)
H=(#Slot4IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel4]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot4Off#
X=((#GridLeft#+3*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow1Label#+8*#Slot4HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot4Label#
FontColor=#Slot4Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover4]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)

[GridKey4]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot4Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover4][!Redraw]
MouseLeaveAction=[!HideMeter GridHover4][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(4,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(4)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(4)"]

[GridPanel5]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot5Fill# | StrokeWidth 1 | Stroke Color #Slot5Edge#
Hidden=#Slot5Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridNumber5]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot5Off#
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow2Number#*#ScaleY#-#InsetY#)
Text=#Slot5Badge#
FontColor=#Slot5BadgeInk#

[GridIcon5]
Meter=Image
DynamicVariables=1
ImageName=#Slot5Icon#
Hidden=(#Slot5Off# || 0=#Slot5HasIcon#)
X=((#GridLeft#+0*#GridStride#+#GridWidth#-11-#Slot5IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot5IconSize#*#Scale#)
H=(#Slot5IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel5]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot5Off#
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow2Label#+8*#Slot5HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot5Label#
FontColor=#Slot5Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover5]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridKey5]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot5Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover5][!Redraw]
MouseLeaveAction=[!HideMeter GridHover5][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(5,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(5)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(5)"]

[GridPanel6]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot6Fill# | StrokeWidth 1 | Stroke Color #Slot6Edge#
Hidden=#Slot6Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridNumber6]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot6Off#
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow2Number#*#ScaleY#-#InsetY#)
Text=#Slot6Badge#
FontColor=#Slot6BadgeInk#

[GridIcon6]
Meter=Image
DynamicVariables=1
ImageName=#Slot6Icon#
Hidden=(#Slot6Off# || 0=#Slot6HasIcon#)
X=((#GridLeft#+1*#GridStride#+#GridWidth#-11-#Slot6IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot6IconSize#*#Scale#)
H=(#Slot6IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel6]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot6Off#
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow2Label#+8*#Slot6HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot6Label#
FontColor=#Slot6Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover6]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridKey6]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot6Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover6][!Redraw]
MouseLeaveAction=[!HideMeter GridHover6][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(6,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(6)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(6)"]

[GridPanel7]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot7Fill# | StrokeWidth 1 | Stroke Color #Slot7Edge#
Hidden=#Slot7Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridNumber7]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot7Off#
X=((#GridLeft#+2*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow2Number#*#ScaleY#-#InsetY#)
Text=#Slot7Badge#
FontColor=#Slot7BadgeInk#

[GridIcon7]
Meter=Image
DynamicVariables=1
ImageName=#Slot7Icon#
Hidden=(#Slot7Off# || 0=#Slot7HasIcon#)
X=((#GridLeft#+2*#GridStride#+#GridWidth#-11-#Slot7IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot7IconSize#*#Scale#)
H=(#Slot7IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel7]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot7Off#
X=((#GridLeft#+2*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow2Label#+8*#Slot7HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot7Label#
FontColor=#Slot7Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1
FontSize=((21*#Scale#)*#ReadoutSize#/100)

[GridHover7]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridKey7]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot7Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover7][!Redraw]
MouseLeaveAction=[!HideMeter GridHover7][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(7,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(7)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(7)"]

[GridPanel8]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot8Fill# | StrokeWidth 1 | Stroke Color #Slot8Edge#
Hidden=#Slot8Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridNumber8]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot8Off#
X=((#GridLeft#+3*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow2Number#*#ScaleY#-#InsetY#)
Text=#Slot8Badge#
FontColor=#Slot8BadgeInk#

[GridIcon8]
Meter=Image
DynamicVariables=1
ImageName=#Slot8Icon#
Hidden=(#Slot8Off# || 0=#Slot8HasIcon#)
X=((#GridLeft#+3*#GridStride#+#GridWidth#-11-#Slot8IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot8IconSize#*#Scale#)
H=(#Slot8IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel8]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot8Off#
X=((#GridLeft#+3*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow2Label#+8*#Slot8HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot8Label#
FontColor=#Slot8Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover8]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)

[GridKey8]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot8Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover8][!Redraw]
MouseLeaveAction=[!HideMeter GridHover8][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(8,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(8)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(8)"]

[GridPanel9]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot9Fill# | StrokeWidth 1 | Stroke Color #Slot9Edge#
Hidden=#Slot9Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridNumber9]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot9Off#
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
Text=#Slot9Badge#
FontColor=#Slot9BadgeInk#

[GridIcon9]
Meter=Image
DynamicVariables=1
ImageName=#Slot9Icon#
Hidden=(#Slot9Off# || 0=#Slot9HasIcon#)
X=((#GridLeft#+0*#GridStride#+#GridWidth#-11-#Slot9IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot9IconSize#*#Scale#)
H=(#Slot9IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel9]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot9Off#
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow3Label#+8*#Slot9HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot9Label#
FontColor=#Slot9Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover9]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridKey9]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot9Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover9][!Redraw]
MouseLeaveAction=[!HideMeter GridHover9][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(9,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(9)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(9)"]

[GridPanel10]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot10Fill# | StrokeWidth 1 | Stroke Color #Slot10Edge#
Hidden=#Slot10Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridNumber10]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot10Off#
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
Text=#Slot10Badge#
FontColor=#Slot10BadgeInk#

[GridIcon10]
Meter=Image
DynamicVariables=1
ImageName=#Slot10Icon#
Hidden=(#Slot10Off# || 0=#Slot10HasIcon#)
X=((#GridLeft#+1*#GridStride#+#GridWidth#-11-#Slot10IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot10IconSize#*#Scale#)
H=(#Slot10IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel10]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot10Off#
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow3Label#+8*#Slot10HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot10Label#
FontColor=#Slot10Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover10]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridKey10]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot10Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover10][!Redraw]
MouseLeaveAction=[!HideMeter GridHover10][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(10,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(10)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(10)"]

[GridPanel11]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot11Fill# | StrokeWidth 1 | Stroke Color #Slot11Edge#
Hidden=#Slot11Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridNumber11]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot11Off#
X=((#GridLeft#+2*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
Text=#Slot11Badge#
FontColor=#Slot11BadgeInk#

[GridIcon11]
Meter=Image
DynamicVariables=1
ImageName=#Slot11Icon#
Hidden=(#Slot11Off# || 0=#Slot11HasIcon#)
X=((#GridLeft#+2*#GridStride#+#GridWidth#-11-#Slot11IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot11IconSize#*#Scale#)
H=(#Slot11IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel11]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot11Off#
X=((#GridLeft#+2*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow3Label#+8*#Slot11HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot11Label#
FontColor=#Slot11Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover11]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridKey11]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot11Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover11][!Redraw]
MouseLeaveAction=[!HideMeter GridHover11][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(11,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(11)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(11)"]

[GridPanel12]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot12Fill# | StrokeWidth 1 | Stroke Color #Slot12Edge#
Hidden=#Slot12Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridNumber12]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot12Off#
X=((#GridLeft#+3*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
Text=#Slot12Badge#
FontColor=#Slot12BadgeInk#

[GridIcon12]
Meter=Image
DynamicVariables=1
ImageName=#Slot12Icon#
Hidden=(#Slot12Off# || 0=#Slot12HasIcon#)
X=((#GridLeft#+3*#GridStride#+#GridWidth#-11-#Slot12IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot12IconSize#*#Scale#)
H=(#Slot12IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel12]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot12Off#
X=((#GridLeft#+3*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow3Label#+8*#Slot12HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot12Label#
FontColor=#Slot12Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover12]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)

[GridKey12]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot12Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover12][!Redraw]
MouseLeaveAction=[!HideMeter GridHover12][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(12,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(12)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(12)"]

[GridPanel13]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot13Fill# | StrokeWidth 1 | Stroke Color #Slot13Edge#
Hidden=#Slot13Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridNumber13]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot13Off#
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow4Number#*#ScaleY#-#InsetY#)
Text=#Slot13Badge#
FontColor=#Slot13BadgeInk#

[GridIcon13]
Meter=Image
DynamicVariables=1
ImageName=#Slot13Icon#
Hidden=(#Slot13Off# || 0=#Slot13HasIcon#)
X=((#GridLeft#+0*#GridStride#+#GridWidth#-11-#Slot13IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot13IconSize#*#Scale#)
H=(#Slot13IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel13]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot13Off#
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow4Label#+8*#Slot13HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot13Label#
FontColor=#Slot13Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover13]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridKey13]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot13Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover13][!Redraw]
MouseLeaveAction=[!HideMeter GridHover13][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(13,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(13)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(13)"]

[GridPanel14]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot14Fill# | StrokeWidth 1 | Stroke Color #Slot14Edge#
Hidden=#Slot14Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridNumber14]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot14Off#
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow4Number#*#ScaleY#-#InsetY#)
Text=#Slot14Badge#
FontColor=#Slot14BadgeInk#

[GridIcon14]
Meter=Image
DynamicVariables=1
ImageName=#Slot14Icon#
Hidden=(#Slot14Off# || 0=#Slot14HasIcon#)
X=((#GridLeft#+1*#GridStride#+#GridWidth#-11-#Slot14IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot14IconSize#*#Scale#)
H=(#Slot14IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel14]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot14Off#
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow4Label#+8*#Slot14HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot14Label#
FontColor=#Slot14Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover14]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridKey14]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot14Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover14][!Redraw]
MouseLeaveAction=[!HideMeter GridHover14][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(14,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(14)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(14)"]

[GridPanel15]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot15Fill# | StrokeWidth 1 | Stroke Color #Slot15Edge#
Hidden=#Slot15Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridNumber15]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot15Off#
X=((#GridLeft#+2*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow4Number#*#ScaleY#-#InsetY#)
Text=#Slot15Badge#
FontColor=#Slot15BadgeInk#

[GridIcon15]
Meter=Image
DynamicVariables=1
ImageName=#Slot15Icon#
Hidden=(#Slot15Off# || 0=#Slot15HasIcon#)
X=((#GridLeft#+2*#GridStride#+#GridWidth#-11-#Slot15IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot15IconSize#*#Scale#)
H=(#Slot15IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel15]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot15Off#
X=((#GridLeft#+2*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow4Label#+8*#Slot15HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot15Label#
FontColor=#Slot15Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover15]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridKey15]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot15Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover15][!Redraw]
MouseLeaveAction=[!HideMeter GridHover15][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(15,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(15)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(15)"]

[GridPanel16]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot16Fill# | StrokeWidth 1 | Stroke Color #Slot16Edge#
Hidden=#Slot16Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridNumber16]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot16Off#
X=((#GridLeft#+3*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow4Number#*#ScaleY#-#InsetY#)
Text=#Slot16Badge#
FontColor=#Slot16BadgeInk#

[GridIcon16]
Meter=Image
DynamicVariables=1
ImageName=#Slot16Icon#
Hidden=(#Slot16Off# || 0=#Slot16HasIcon#)
X=((#GridLeft#+3*#GridStride#+#GridWidth#-11-#Slot16IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot16IconSize#*#Scale#)
H=(#Slot16IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel16]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot16Off#
X=((#GridLeft#+3*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow4Label#+8*#Slot16HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot16Label#
FontColor=#Slot16Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover16]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)

[GridKey16]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot16Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover16][!Redraw]
MouseLeaveAction=[!HideMeter GridHover16][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(16,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(16)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(16)"]

[GridPanel17]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot17Fill# | StrokeWidth 1 | Stroke Color #Slot17Edge#
Hidden=#Slot17Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridNumber17]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot17Off#
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow5Number#*#ScaleY#-#InsetY#)
Text=#Slot17Badge#
FontColor=#Slot17BadgeInk#

[GridIcon17]
Meter=Image
DynamicVariables=1
ImageName=#Slot17Icon#
Hidden=(#Slot17Off# || 0=#Slot17HasIcon#)
X=((#GridLeft#+0*#GridStride#+#GridWidth#-11-#Slot17IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot17IconSize#*#Scale#)
H=(#Slot17IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel17]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot17Off#
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow5Label#+8*#Slot17HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot17Label#
FontColor=#Slot17Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover17]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridKey17]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot17Off#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover17][!Redraw]
MouseLeaveAction=[!HideMeter GridHover17][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(17,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(17)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(17)"]

[GridPanel18]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot18Fill# | StrokeWidth 1 | Stroke Color #Slot18Edge#
Hidden=#Slot18Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridNumber18]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot18Off#
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow5Number#*#ScaleY#-#InsetY#)
Text=#Slot18Badge#
FontColor=#Slot18BadgeInk#

[GridIcon18]
Meter=Image
DynamicVariables=1
ImageName=#Slot18Icon#
Hidden=(#Slot18Off# || 0=#Slot18HasIcon#)
X=((#GridLeft#+1*#GridStride#+#GridWidth#-11-#Slot18IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot18IconSize#*#Scale#)
H=(#Slot18IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel18]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot18Off#
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow5Label#+8*#Slot18HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot18Label#
FontColor=#Slot18Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover18]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridKey18]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot18Off#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover18][!Redraw]
MouseLeaveAction=[!HideMeter GridHover18][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(18,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(18)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(18)"]

[GridPanel19]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot19Fill# | StrokeWidth 1 | Stroke Color #Slot19Edge#
Hidden=#Slot19Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridNumber19]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot19Off#
X=((#GridLeft#+2*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow5Number#*#ScaleY#-#InsetY#)
Text=#Slot19Badge#
FontColor=#Slot19BadgeInk#

[GridIcon19]
Meter=Image
DynamicVariables=1
ImageName=#Slot19Icon#
Hidden=(#Slot19Off# || 0=#Slot19HasIcon#)
X=((#GridLeft#+2*#GridStride#+#GridWidth#-11-#Slot19IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot19IconSize#*#Scale#)
H=(#Slot19IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel19]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot19Off#
X=((#GridLeft#+2*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow5Label#+8*#Slot19HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot19Label#
FontColor=#Slot19Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover19]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridKey19]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot19Off#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover19][!Redraw]
MouseLeaveAction=[!HideMeter GridHover19][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(19,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(19)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(19)"]

[GridPanel20]
Meter=Shape
MeterStyle=GridPanelStyle
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Slot20Fill# | StrokeWidth 1 | Stroke Color #Slot20Edge#
Hidden=#Slot20Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridNumber20]
Meter=String
MeterStyle=GridNumberStyle
Hidden=#Slot20Off#
X=((#GridLeft#+3*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow5Number#*#ScaleY#-#InsetY#)
Text=#Slot20Badge#
FontColor=#Slot20BadgeInk#

[GridIcon20]
Meter=Image
DynamicVariables=1
ImageName=#Slot20Icon#
Hidden=(#Slot20Off# || 0=#Slot20HasIcon#)
X=((#GridLeft#+3*#GridStride#+#GridWidth#-11-#Slot20IconSize#)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+6)*#ScaleY#-#InsetY#)
W=(#Slot20IconSize#*#Scale#)
H=(#Slot20IconSize#*#Scale#)
PreserveAspectRatio=1
AntiAlias=1

[GridLabel20]
Meter=String
MeterStyle=GridLabelStyle
Hidden=#Slot20Off#
X=((#GridLeft#+3*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=((#GridRow5Label#+8*#Slot20HasIcon#)*#ScaleY#-#InsetY#)
Text=#Slot20Label#
FontColor=#Slot20Ink#
FontSize=(((#Editing# ? 22 : 24)*#Scale#)*#ReadoutSize#/100)
W=((#GridWidth#-10)*#ScaleX#)
ClipString=1

[GridHover20]
Meter=Shape
MeterStyle=GridHoverStyle
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)

[GridKey20]
Meter=Shape
MeterStyle=GridKeyStyle
Hidden=#Slot20Off#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
MouseOverAction=[!ShowMeter GridHover20][!Redraw]
MouseLeaveAction=[!HideMeter GridHover20][!Redraw]
LeftMouseDownAction=[!CommandMeasure SlotReader "Press(20,$MouseX$,$MouseY$)"]
LeftMouseUpAction=[!CommandMeasure SlotReader "Click(20)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(20)"]
