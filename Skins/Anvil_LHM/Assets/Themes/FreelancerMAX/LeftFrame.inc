[MainArtwork]
Meter=Image
ImageName=#ThemeArt#LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#EMPTY_LEFT_MFD.png
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[ShipOverlay]
Meter=Image
ImageName=#ThemeArt#Freelancer_Cyan.png
X=(427*#Scale#)
Y=(507*#Scale#)
W=(342*#Scale#)
H=(336*#Scale#)
AntiAlias=1
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0) || (#HeatAlarm# = 1))
DynamicVariables=1

[DriveMask0]
Meter=Shape
X=(974*#Scale#)
Y=(401*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(37*#Scale#) | StrokeWidth 0 | Fill Color 1,7,10
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel0]
Meter=String
X=(985*#Scale#)
Y=(420*#Scale#)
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
X=(974*#Scale#)
Y=(512*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(37*#Scale#) | StrokeWidth 0 | Fill Color 1,7,10
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel1]
Meter=String
X=(985*#Scale#)
Y=(530*#Scale#)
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
X=(974*#Scale#)
Y=(619*#Scale#)
Shape=Rectangle 0,0,(153*#Scale#),(37*#Scale#) | StrokeWidth 0 | Fill Color 1,7,10
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[DriveLabel2]
Meter=String
X=(985*#Scale#)
Y=(638*#Scale#)
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=#ThemeReadout#
AntiAlias=1
StringAlign=LeftCenter
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1
