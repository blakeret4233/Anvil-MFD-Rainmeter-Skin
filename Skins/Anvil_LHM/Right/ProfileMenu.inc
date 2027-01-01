[ProfileControl]
Meter=String
X=(878*#ScaleX#-#InsetX#)
Y=(#RReadout12Y#*#ScaleY#-#InsetY#)
W=(140*#ScaleX#)
H=(46*#ScaleY#)
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeAccent#
SolidColor=16,55,62,255
AntiAlias=1
DynamicVariables=1
Text=#ButtonMode#
LeftMouseUpAction=[!CommandMeasure SlotReader "Profiles()"]
MouseOverAction=[!ShowMeter ProfileHint][!Redraw]
MouseLeaveAction=[!HideMeter ProfileHint][!Redraw]

[ProfileHint]
Meter=String
MeterStyle=EditHint
X=(878*#ScaleX#-#InsetX#)
Text=Choose a button profile

[ProfileBox]
Meter=Shape
Group=ProfileMenu
Hidden=1
X=(510*#ScaleX#-#InsetX#)
Y=(614*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(1028*#ScaleX#),(444*#ScaleY#),5 | Fill Color 4,20,27 | StrokeWidth 1 | Stroke Color #ThemeBorder#
LeftMouseUpAction=[!Redraw]
MouseActionCursor=0

[ProfileText]
Group=ProfileMenu
Hidden=1
StringAlign=CenterCenter
FontFace=#ThemeFont#
FontSize=(23*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
X=(1024*#ScaleX#-#InsetX#)

[ProfileHeading]
Meter=String
MeterStyle=ProfileText
Y=(673*#ScaleY#-#InsetY#)
FontColor=#ThemeAccent#
FontSize=(28*#Scale#)
Text=MFD  //  BUTTON PROFILES

[ProfileOption]
W=(924*#ScaleX#)
H=(100*#ScaleY#)
SolidColor=12,46,55
MouseOverAction=[!SetOption #CURRENTSECTION# SolidColor "20,69,78"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# SolidColor "12,46,55"][!UpdateMeter #CURRENTSECTION#][!Redraw]

[ProfileLocal]
Meter=String
MeterStyle=ProfileText | ProfileOption
Y=(781*#ScaleY#-#InsetY#)
Text=LOCAL#CRLF#Each theme keeps its own shortcuts
LeftMouseUpAction=[!CommandMeasure SlotReader "Choose(0)"]

[ProfileShared]
Meter=String
MeterStyle=ProfileText | ProfileOption
Y=(906*#ScaleY#-#InsetY#)
Text=SHARED#CRLF#Edits apply to matching pages in every theme
LeftMouseUpAction=[!CommandMeasure SlotReader "Choose(1)"]

[ProfileClose]
Meter=String
MeterStyle=ProfileText
Y=(1003*#ScaleY#-#InsetY#)
FontColor=#ThemeAccent#
SolidColor=8,31,39
W=(280*#ScaleX#)
H=(56*#ScaleY#)
Text=CANCEL
LeftMouseUpAction=[!CommandMeasure SlotReader "Profiles()"]
