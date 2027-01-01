[MainArtwork]
Meter=Image
ImageName=#ThemeArt#AEGIS_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#AEGIS_EMPTY_LEFT_MFD.png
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
X=(361*#Scale#)
Y=(450*#Scale#)
W=(475*#Scale#)
H=(475*#Scale#)
AntiAlias=1
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0))
DynamicVariables=1

[DriveMask0]
Meter=Shape
X=(989*#Scale#)
Y=(378*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,15,29
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel0]
Meter=String
X=(994*#Scale#)
Y=(396*#Scale#)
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
X=(989*#Scale#)
Y=(477*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,15,29
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel1]
Meter=String
X=(994*#Scale#)
Y=(495*#Scale#)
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
X=(989*#Scale#)
Y=(574*#Scale#)
Shape=Rectangle 0,0,(136*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 2,15,29
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel2]
Meter=String
X=(994*#Scale#)
Y=(591*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1
