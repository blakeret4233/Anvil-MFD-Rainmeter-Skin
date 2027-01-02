[ProcessSnapshot]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#Processes.exe
State=Hide
Timeout=8000
OutputType=UTF8
UpdateDivider=-1
FinishAction=[!CommandMeasure LeftPages "ProcessResult()"]

[HistoryPlot]
Meter=Shape
X=((#TableCenter#-607*#TableWide#)*#Scale#-#BezelInset#)
Y=((505+128*#TableZoom#-#TableShift#)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,1,1 | StrokeWidth 0
Shape2=Line 0,0,0,0 | StrokeWidth 0
Shape3=Line 0,0,0,0 | StrokeWidth 0
Shape4=Line 0,0,0,0 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[Readsystem]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#Details.exe
Parameter=system
State=Hide
Timeout=12000
OutputType=UTF8
UpdateDivider=-1
FinishAction=[!CommandMeasure LeftPages "Receive('system')"]

[Readdisks]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#Details.exe
Parameter=disks
State=Hide
Timeout=12000
OutputType=UTF8
UpdateDivider=-1
FinishAction=[!CommandMeasure LeftPages "Receive('disks')"]

[Readrates]
Measure=Plugin
Plugin=RunCommand
Program=#CURRENTPATH#Details.exe
Parameter=rates
State=Hide
Timeout=12000
OutputType=UTF8
UpdateDivider=-1
FinishAction=[!CommandMeasure LeftPages "Receive('rates')"]
