[MainArtwork]
Meter=Image
ImageName=#ThemeArt#SHIV_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#SHIV_EMPTY_LEFT_MFD.png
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
X=(516*#Scale#)
Y=(523*#Scale#)
W=(290*#Scale#)
H=(290*#Scale#)
AntiAlias=1
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0) || (#HeatAlarm# = 1))
DynamicVariables=1

[DriveMask0]
Meter=Shape
X=(994*#Scale#)
Y=(390*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel0]
Meter=String
X=(1001*#Scale#)
Y=(408*#Scale#)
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
X=(994*#Scale#)
Y=(490*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel1]
Meter=String
X=(1001*#Scale#)
Y=(508*#Scale#)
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
X=(994*#Scale#)
Y=(594*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel2]
Meter=String
X=(1001*#Scale#)
Y=(612*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1
