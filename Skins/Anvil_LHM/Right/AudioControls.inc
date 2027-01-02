[Panel37]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+0*#GridStride#-4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#-4)*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+8)*#ScaleX#),((#GridHeight#+8)*#ScaleY#),(5*#Scale#) | Fill Color #ThemeActive#,#Audio9Glow# | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel38]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Audio9Fill# | StrokeWidth 1 | Stroke Color #Audio9Edge#
DynamicVariables=1

[Readout39]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=String
X=((#GridLeft#+0*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
FontFace=#ThemeFont#
FontSize=((19*#Scale#)*#ReadoutSize#/100)
FontColor=#Audio9Ink#
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1
Text=09

[Readout40]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=String
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=(#GridRow3Label#*#ScaleY#-#InsetY#)
FontFace=#ThemeFont#
FontSize=((25*#Scale#)*#ReadoutSize#/100)
FontColor=#Audio9Ink#
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text=Speakers

[Hover9]
Group=CommandHover
Meter=Shape
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #ThemeHover#,35 | StrokeWidth 1 | Stroke Color #ThemeAccent#
DynamicVariables=1
Hidden=1

[Key9]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color 0,0,0,1 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SlotReader "Audio(9)"]
RightMouseUpAction=[!CommandMeasure OutputPicker "Run"]
MouseOverAction=[!ShowMeter Hover9][!ShowMeter FixedAudio9][!UpdateMeter FixedAudio9][!Redraw]
MouseLeaveAction=[!HideMeter Hover9][!HideMeter FixedAudio9][!Redraw]

[Panel41]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+1*#GridStride#-4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#-4)*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+8)*#ScaleX#),((#GridHeight#+8)*#ScaleY#),(5*#Scale#) | Fill Color #ThemeActive#,#Audio10Glow# | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel42]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #Audio10Fill# | StrokeWidth 1 | Stroke Color #Audio10Edge#
DynamicVariables=1

[Readout43]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=String
X=((#GridLeft#+1*#GridStride#+18)*#ScaleX#-#InsetX#)
Y=(#GridRow3Number#*#ScaleY#-#InsetY#)
FontFace=#ThemeFont#
FontSize=((19*#Scale#)*#ReadoutSize#/100)
FontColor=#Audio10Ink#
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1
Text=10

[Readout44]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=String
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=(#GridRow3Label#*#ScaleY#-#InsetY#)
FontFace=#ThemeFont#
FontSize=((25*#Scale#)*#ReadoutSize#/100)
FontColor=#Audio10Ink#
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text=Headphones

[Hover10]
Group=CommandHover
Meter=Shape
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color #ThemeHover#,35 | StrokeWidth 1 | Stroke Color #ThemeAccent#
DynamicVariables=1
Hidden=1

[Key10]
Hidden=(#PickingProfile# || (#MfdPage# <> #AudioPage#))
Meter=Shape
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(#GridWidth#*#ScaleX#),(#GridHeight#*#ScaleY#),(5*#Scale#) | Fill Color 0,0,0,1 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SlotReader "Audio(10)"]
RightMouseUpAction=[!CommandMeasure OutputPicker "Run"]
MouseOverAction=[!ShowMeter Hover10][!ShowMeter FixedAudio10][!UpdateMeter FixedAudio10][!Redraw]
MouseLeaveAction=[!HideMeter Hover10][!HideMeter FixedAudio10][!Redraw]

[FixedAudio9]
Meter=String
Group=FixedHints
X=((#GridLeft#+0*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#-4)
W=(750*#Scale#)
Padding=0,3,0,3
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=((19*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
ClipString=1
Text=Right-click to assign  //  Speakers#CRLF#Current output: %1
Hidden=1
MeasureName=MeasureMfdAudio
[FixedAudio10]
Meter=String
Group=FixedHints
X=((#GridLeft#+1*#GridStride#+Floor(#GridWidth#/2))*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#-4)
W=(750*#Scale#)
Padding=0,3,0,3
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=((19*#Scale#)*#ReadoutSize#/100)
FontColor=#ThemeReadout#
SolidColor=4,20,27,255
AntiAlias=1
ClipString=1
Text=Right-click to assign  //  Headphones#CRLF#Current output: %1
Hidden=1
MeasureName=MeasureMfdAudio
