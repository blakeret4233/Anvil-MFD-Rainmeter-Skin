[LeftF1Restart]
Meter=Image
SolidColor=0,0,0,1
X=(85*#Scale#)
Y=(374*#Scale#)
W=(116*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure MfdSettings "Close()"][!CommandMeasure ThemeSwitch "Close()"][!HideMeterGroup PowerConfirm][!ShowMeterGroup AskRestart][!Redraw]
MouseOverAction=[!ShowMeter LitF1][!Redraw]
MouseLeaveAction=[!HideMeter LitF1][!Redraw]


[LitF1]
Meter=String
X=(144*#Scale#)
Y=(374*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Restart
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[LeftF2Shutdown]
Meter=Image
SolidColor=0,0,0,1
X=(85*#Scale#)
Y=(509*#Scale#)
W=(116*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!CommandMeasure MfdSettings "Close()"][!CommandMeasure ThemeSwitch "Close()"][!HideMeterGroup PowerConfirm][!ShowMeterGroup AskShutdown][!Redraw]
MouseOverAction=[!ShowMeter LitF2][!Redraw]
MouseLeaveAction=[!HideMeter LitF2][!Redraw]


[LitF2]
Meter=String
X=(144*#Scale#)
Y=(509*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Shutdown
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[LeftF3Icons]
Meter=Image
SolidColor=0,0,0,1
X=(85*#Scale#)
Y=(643*#Scale#)
W=(116*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=["#CURRENTPATH#..\Assets\Addons\HideDesktopIcons.exe"]
MouseOverAction=[!ShowMeter LitF3][!Redraw]
MouseLeaveAction=[!HideMeter LitF3][!Redraw]


[LitF3]
Meter=String
X=(144*#Scale#)
Y=(643*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Show/Hide Icons
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[LeftF4Desktop]
Meter=Image
SolidColor=0,0,0,1
X=(85*#Scale#)
Y=(777*#Scale#)
W=(116*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=["explorer.exe" shell:::{3080F90D-D7AD-11D9-BD98-0000947B0257}]
MouseOverAction=[!ShowMeter LitF4][!Redraw]
MouseLeaveAction=[!HideMeter LitF4][!Redraw]


[LitF4]
Meter=String
X=(144*#Scale#)
Y=(777*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Show Desktop
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[LeftF5Theme]
Meter=Image
SolidColor=0,0,0,1
X=(85*#Scale#)
Y=(912*#Scale#)
W=(116*#Scale#)
H=(104*#Scale#)
MouseActionCursor=1
LeftMouseUpAction=[!HideMeter ThemeHint][!HideMeterGroup PowerConfirm][!CommandMeasure ThemeSwitch "Toggle()"]
MouseOverAction=[!ShowMeter ThemeHint][!Redraw]
MouseLeaveAction=[!HideMeter ThemeHint][!Redraw]


[ThemeHint]
Meter=String
X=(144*#Scale#)
Y=(912*#Scale#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
Text=Themes
Group=FixedHints
Hidden=1
SolidColor=4,20,27,250
Padding=5,2,5,2

[SettingsMenuKey]
Meter=Image
SolidColor=0,0,0,1
X=(462*#Scale#)
Y=(158*#Scale#)
W=(150*#Scale#)
H=(74*#Scale#)
LeftMouseUpAction=[!CommandMeasure MfdSettings "Open()"]
