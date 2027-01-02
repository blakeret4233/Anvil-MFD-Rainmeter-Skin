[HeatReader]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#..\Assets\Monitor\ThermalWatch.exe
State=Hide
Timeout=-1
UpdateDivider=-1

[HeatRequest]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#..\Assets\Monitor\ThermalWatch.exe
Parameter=--request
State=Hide
Timeout=-1
UpdateDivider=-1

[StackedHeat]
Measure=Script
ScriptFile=#CURRENTPATH#Heat.lua

[HeatPanel]
Meter=Shape
X=((#HeatX#-244)*#Scale#)
Y=((#HeatY#-186)*#Scale#)
Shape=Rectangle 0,0,(488*#Scale#),(372*#Scale#),5 | Fill Color 18,6,10,252 | Stroke Color 246,67,57 | StrokeWidth 1
Shape2=Ellipse (23*#Scale#),(31*#Scale#),(11*#Scale#) | Fill Color 255,45,38 | StrokeWidth 0
Shape3=Line 0,(62*#Scale#),(488*#Scale#),(62*#Scale#) | Stroke Color 255,85,72,195
Hidden=((#MfdPage# <> 1) || (#HeatAlarm# = 0))
DynamicVariables=1

[HeatType]
FontFace=Consolas
FontColor=255,222,205
AntiAlias=1
DynamicVariables=1
ClipString=1
Hidden=((#MfdPage# <> 1) || (#HeatAlarm# = 0))

[HeatTitle]
Meter=String
MeterStyle=HeatType
X=((#HeatX#+15)*#Scale#)
Y=((#HeatY#-155)*#Scale#)
StringAlign=CenterCenter
FontWeight=700
FontSize=(24*#Scale#)
Text=CRITICAL TEMPERATURE!!

[HeatRowName]
X=((#HeatX#-224)*#Scale#)
StringAlign=LeftCenter
W=(320*#Scale#)

[HeatRowValue]
X=((#HeatX#+224)*#Scale#)
StringAlign=RightCenter
FontWeight=700
FontColor=255,115,98
W=(122*#Scale#)


[HeatDevice1]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp1]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice2]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp2]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice3]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp3]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice4]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp4]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice5]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp5]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice6]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp6]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice7]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp7]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice8]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp8]
Meter=String
MeterStyle=HeatType | HeatRowValue

[HeatDevice9]
Meter=String
MeterStyle=HeatType | HeatRowName

[HeatTemp9]
Meter=String
MeterStyle=HeatType | HeatRowValue
