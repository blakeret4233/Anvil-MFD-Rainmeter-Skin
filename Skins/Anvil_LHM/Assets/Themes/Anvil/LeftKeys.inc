[LeftF1Restart]
Meter=Shape
X=(220*#Scale#-#BezelInset#)
Y=(438*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(80*#Scale#),(76*#Scale#),4 | Fill Color 0,0,0,1 | StrokeWidth 0
MouseActionCursor=1
MouseOverAction=[!ShowMeter LitF1][!Redraw]
MouseLeaveAction=[!HideMeter LitF1][!Redraw]
LeftMouseUpAction=[!CommandMeasure MfdSettings "Close()"][!CommandMeasure ThemeSwitch "Close()"][!HideMeterGroup PowerConfirm][!ShowMeterGroup AskRestart][!Redraw]

[LitF1]
Meter=String
X=(317*#Scale#-#BezelInset#)
Y=(476*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(26*#Scale#)
FontColor=255,199,120,255
SolidColor=4,20,27,248
Padding=(13*#Scale#),(7*#Scale#),(13*#Scale#),(7*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=Restart
Hidden=1

[LeftF2Shutdown]
Meter=Shape
X=(220*#Scale#-#BezelInset#)
Y=(589*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(80*#Scale#),(76*#Scale#),4 | Fill Color 0,0,0,1 | StrokeWidth 0
MouseActionCursor=1
MouseOverAction=[!ShowMeter LitF2][!Redraw]
MouseLeaveAction=[!HideMeter LitF2][!Redraw]
LeftMouseUpAction=[!CommandMeasure MfdSettings "Close()"][!CommandMeasure ThemeSwitch "Close()"][!HideMeterGroup PowerConfirm][!ShowMeterGroup AskShutdown][!Redraw]

[LitF2]
Meter=String
X=(317*#Scale#-#BezelInset#)
Y=(627*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(26*#Scale#)
FontColor=255,199,120,255
SolidColor=4,20,27,248
Padding=(13*#Scale#),(7*#Scale#),(13*#Scale#),(7*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=Shutdown
Hidden=1

[LeftF3Icons]
Meter=Shape
X=(220*#Scale#-#BezelInset#)
Y=(741*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(80*#Scale#),(76*#Scale#),4 | Fill Color 0,0,0,1 | StrokeWidth 0
MouseActionCursor=1
MouseOverAction=[!ShowMeter LitF3][!Redraw]
MouseLeaveAction=[!HideMeter LitF3][!Redraw]
LeftMouseUpAction=["#CURRENTPATH#..\Assets\Addons\HideDesktopIcons.exe"]

[LitF3]
Meter=String
X=(317*#Scale#-#BezelInset#)
Y=(779*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(26*#Scale#)
FontColor=255,199,120,255
SolidColor=4,20,27,248
Padding=(13*#Scale#),(7*#Scale#),(13*#Scale#),(7*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=Show/Hide Icons
Hidden=1

[LeftF4Desktop]
Meter=Shape
X=(220*#Scale#-#BezelInset#)
Y=(892*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(80*#Scale#),(76*#Scale#),4 | Fill Color 0,0,0,1 | StrokeWidth 0
MouseActionCursor=1
MouseOverAction=[!ShowMeter LitF4][!Redraw]
MouseLeaveAction=[!HideMeter LitF4][!Redraw]
LeftMouseUpAction=["explorer.exe" shell:::{3080F90D-D7AD-11D9-BD98-0000947B0257}]

[LitF4]
Meter=String
X=(317*#Scale#-#BezelInset#)
Y=(930*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(26*#Scale#)
FontColor=255,199,120,255
SolidColor=4,20,27,248
Padding=(13*#Scale#),(7*#Scale#),(13*#Scale#),(7*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=Show Desktop
Hidden=1

[LeftF5Theme]
Meter=Image
X=((220*#Scale#)-#BezelInset#)
Y=((1043*#Scale#)-#InsetY#)
W=(80*#Scale#)
H=(79*#Scale#)
SolidColor=0,0,0,1
MouseOverAction=[!ShowMeter ThemeHint][!Redraw]
MouseLeaveAction=[!HideMeter ThemeHint][!Redraw]
LeftMouseUpAction=[!HideMeter ThemeHint][!HideMeterGroup PowerConfirm][!CommandMeasure ThemeSwitch "Toggle()"]

[ThemeHint]
Meter=String
Hidden=1
Group=FixedHints
X=(260*#Scale#-#BezelInset#)
Y=(1042*#Scale#-#InsetY#-4)
StringAlign=CenterBottom
FontFace=#ThemeFont#
FontSize=(21*#Scale#)
AntiAlias=1
FontColor=255,204,118
SolidColor=4,20,27,252
Text=Themes
Padding=6,2,6,2

[SettingsMenuKey]
Meter=Image
X=(594*#Scale#-#BezelInset#)
Y=(201*#Scale#-#InsetY#)
W=(82*#Scale#)
H=(80*#Scale#)
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MfdSettings "Open()"]
