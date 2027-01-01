[Bezel]
Y=(0-#InsetY#)
; Artwork coordinates are relative to this mask.
X=(0-#BezelInset#)
Meter=Shape
Shape=Path Outline | Fill Color 255,255,255 | StrokeWidth 0
Outline=(1024*#Scale#),(100*#Scale#) | LineTo (338*#Scale#),(100*#Scale#) | LineTo (312*#Scale#),(110*#Scale#) | LineTo (209*#Scale#),(110*#Scale#) | LineTo (194*#Scale#),(118*#Scale#) | LineTo (103*#Scale#),(210*#Scale#) | LineTo (101*#Scale#),(306*#Scale#) | LineTo (105*#Scale#),(315*#Scale#) | LineTo (105*#Scale#),(412*#Scale#) | LineTo (101*#Scale#),(418*#Scale#) | LineTo (101*#Scale#),(1134*#Scale#) | LineTo (104*#Scale#),(1147*#Scale#) | LineTo (104*#Scale#),(1236*#Scale#) | LineTo (101*#Scale#),(1249*#Scale#) | LineTo (101*#Scale#),(1326*#Scale#) | LineTo (108*#Scale#),(1344*#Scale#) | LineTo (193*#Scale#),(1430*#Scale#) | LineTo (207*#Scale#),(1436*#Scale#) | LineTo (312*#Scale#),(1436*#Scale#) | LineTo (338*#Scale#),(1443*#Scale#) | LineTo (1024*#Scale#),(1443*#Scale#) | LineTo (1710*#Scale#),(1443*#Scale#) | LineTo (1736*#Scale#),(1436*#Scale#) | LineTo (1841*#Scale#),(1436*#Scale#) | LineTo (1855*#Scale#),(1430*#Scale#) | LineTo (1940*#Scale#),(1344*#Scale#) | LineTo (1947*#Scale#),(1326*#Scale#) | LineTo (1947*#Scale#),(1249*#Scale#) | LineTo (1944*#Scale#),(1236*#Scale#) | LineTo (1944*#Scale#),(1147*#Scale#) | LineTo (1947*#Scale#),(1134*#Scale#) | LineTo (1947*#Scale#),(418*#Scale#) | LineTo (1943*#Scale#),(412*#Scale#) | LineTo (1943*#Scale#),(315*#Scale#) | LineTo (1947*#Scale#),(306*#Scale#) | LineTo (1945*#Scale#),(210*#Scale#) | LineTo (1854*#Scale#),(118*#Scale#) | LineTo (1839*#Scale#),(110*#Scale#) | LineTo (1736*#Scale#),(110*#Scale#) | LineTo (1710*#Scale#),(100*#Scale#) | ClosePath 1

[Artwork]
DynamicVariables=1
Hidden=(#MfdPage# <> 1)
Meter=Image
ImageName=#ThemeArt#Left_MFD.png
Container=Bezel
X=0
Y=0
W=(2048*#Scale#)
H=(1536*#Scale#)
AntiAlias=1

[EmptyArtwork]
Meter=Image
ImageName=#ThemeArt#Empty_Left_MFD.png
Container=Bezel
X=0
Y=0
W=(2048*#Scale#)
H=(1536*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[HornetCyan]
DynamicVariables=1
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0))
Meter=Image
ImageName=#ThemeArt#Hornet_Cyan.png
Container=Bezel
X=(488*#Scale#)
Y=(606*#Scale#)
W=(440*#Scale#)
H=(440*#Scale#)
AntiAlias=1

; Cover the drive letter printed on the original artwork.
[AnvilDriveMask1]
Meter=Shape
X=(1085*#Scale#-#BezelInset#)
Y=((#LReadout9Y#-20)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(122*#Scale#),(40*#Scale#) | Fill Color 4,15,20 | StrokeWidth 0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[AnvilDrive1]
Meter=String
X=(1094*#Scale#-#BezelInset#)
Y=(#LReadout9Y#*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontColor=#ThemeReadout#
FontSize=(20*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=DRIVE #Drive1#
Hidden=((#MfdPage# <> 1) || #DriveEmpty1#)
DynamicVariables=1

; Cover the drive letter printed on the original artwork.
[AnvilDriveMask2]
Meter=Shape
X=(1085*#Scale#-#BezelInset#)
Y=((#LReadout13Y#-20)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(122*#Scale#),(40*#Scale#) | Fill Color 4,15,20 | StrokeWidth 0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[AnvilDrive2]
Meter=String
X=(1094*#Scale#-#BezelInset#)
Y=(#LReadout13Y#*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontColor=#ThemeReadout#
FontSize=(20*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=DRIVE #Drive2#
Hidden=((#MfdPage# <> 1) || #DriveEmpty2#)
DynamicVariables=1

; Cover the drive letter printed on the original artwork.
[AnvilDriveMask3]
Meter=Shape
X=(1085*#Scale#-#BezelInset#)
Y=((#LReadout17Y#-20)*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(122*#Scale#),(40*#Scale#) | Fill Color 4,15,20 | StrokeWidth 0
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[AnvilDrive3]
Meter=String
X=(1094*#Scale#-#BezelInset#)
Y=(#LReadout17Y#*#Scale#-#InsetY#)
FontFace=#ThemeFont#
FontColor=#ThemeReadout#
FontSize=(20*#Scale#)
StringAlign=LeftCenter
AntiAlias=1
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1
