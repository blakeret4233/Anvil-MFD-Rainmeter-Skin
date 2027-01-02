[MainArtwork]
Meter=Image
ImageName=#ThemeArt#RSI_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#RSI_EMPTY_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[ShipOverlay]
Meter=Image
ImageName=#ThemeArt#Ship.png
X=(370*#Scale#)
Y=(471*#Scale#)
W=(477*#Scale#)
H=(477*#Scale#)
AntiAlias=1
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0) || (#HeatAlarm# = 1))
DynamicVariables=1

[DriveMask0]
Meter=Shape
X=(982*#Scale#)
Y=(383*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,16,23
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel0]
Meter=String
X=(987*#Scale#)
Y=(401*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive1#
Hidden=((#MfdPage# <> 1) || #DriveEmpty1#)
DynamicVariables=1

[DriveMask1]
Meter=Shape
X=(982*#Scale#)
Y=(509*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,16,23
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel1]
Meter=String
X=(987*#Scale#)
Y=(527*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive2#
Hidden=((#MfdPage# <> 1) || #DriveEmpty2#)
DynamicVariables=1

[DriveMask2]
Meter=Shape
X=(982*#Scale#)
Y=(631*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,16,23
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel2]
Meter=String
X=(987*#Scale#)
Y=(648*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1


[TemperatureBackplates]
Meter=Shape
X=(297*#Scale#)
Y=(978*#Scale#)
Shape=Rectangle 0,0,(261*#Scale#),(52*#Scale#),3 | Fill Color 2,16,23,246 | StrokeWidth 0
Shape2=Rectangle (360*#Scale#),0,(261*#Scale#),(52*#Scale#),3 | Fill Color 2,16,23,246 | StrokeWidth 0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
