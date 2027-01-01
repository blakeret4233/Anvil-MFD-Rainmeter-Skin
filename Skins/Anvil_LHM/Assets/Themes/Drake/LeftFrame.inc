[MainArtwork]
Meter=Image
ImageName=#ThemeArt#DRAKE_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#DRAKE_EMPTY_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[DriveMask0]
Meter=Shape
X=(975*#Scale#)
Y=(375*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel0]
Meter=String
X=(982*#Scale#)
Y=(393*#Scale#)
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
X=(975*#Scale#)
Y=(486*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel1]
Meter=String
X=(982*#Scale#)
Y=(505*#Scale#)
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
X=(975*#Scale#)
Y=(594*#Scale#)
Shape=Rectangle 0,0,(162*#Scale#),(35*#Scale#) | StrokeWidth 0 | Fill Color 0,0,0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel2]
Meter=String
X=(982*#Scale#)
Y=(612*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1
