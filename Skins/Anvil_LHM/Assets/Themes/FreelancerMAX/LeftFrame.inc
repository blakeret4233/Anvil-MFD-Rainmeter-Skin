[MiscFrame]
Meter=Shape
X=0
Y=0
Shape=Path Rim | Fill Color 255,255,255 | StrokeWidth 0
Rim=(0*#Scale#),(140*#Scale#) | LineTo (8*#Scale#),(103*#Scale#) | LineTo (38*#Scale#),(66*#Scale#) | LineTo (79*#Scale#),(41*#Scale#) | LineTo (518*#Scale#),(41*#Scale#) | LineTo (563*#Scale#),(4*#Scale#) | LineTo (1287*#Scale#),(4*#Scale#) | LineTo (1332*#Scale#),(41*#Scale#) | LineTo (1760*#Scale#),(41*#Scale#) | LineTo (1805*#Scale#),(58*#Scale#) | LineTo (1838*#Scale#),(103*#Scale#) | LineTo (1846*#Scale#),(148*#Scale#) | LineTo (1846*#Scale#),(338*#Scale#) | LineTo (1820*#Scale#),(404*#Scale#) | LineTo (1820*#Scale#),(1034*#Scale#) | LineTo (1846*#Scale#),(1096*#Scale#) | LineTo (1846*#Scale#),(1244*#Scale#) | LineTo (1823*#Scale#),(1298*#Scale#) | LineTo (1763*#Scale#),(1339*#Scale#) | LineTo (83*#Scale#),(1339*#Scale#) | LineTo (30*#Scale#),(1310*#Scale#) | LineTo (0*#Scale#),(1252*#Scale#) | LineTo (0*#Scale#),(1100*#Scale#) | LineTo (26*#Scale#),(1034*#Scale#) | LineTo (26*#Scale#),(404*#Scale#) | LineTo (0*#Scale#),(338*#Scale#) | ClosePath 1

[MiscArtwork]
Meter=Image
Container=MiscFrame
ImageName=#ThemeArt#LEFT_MFD.png
ImageCrop=311,71,2066,1370
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# <> 1)

[MiscEmpty]
Meter=Image
Container=MiscFrame
ImageName=#ThemeArt#EMPTY_LEFT_MFD.png
ImageCrop=311,71,2066,1370
X=0
Y=0
W=(1846*#Scale#)
H=(1343*#Scale#)
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# = 1)

[FreelancerCyan]
Meter=Image
ImageName=#ThemeArt#Freelancer_Cyan.png
X=(420*#Scale#)
Y=(557*#Scale#)
W=(430*#Scale#)
H=(430*#Scale#)
Hidden=((#MfdPage# <> 1) || (#ShipVisible# = 0))
DynamicVariables=1

[MiscStorage]
Meter=Shape
X=(1000*#Scale#)
Y=(423*#Scale#)
Shape=Rectangle 0,0,(562*#Scale#),(449*#Scale#) | Fill Color 4,18,28 | StrokeWidth 0
Shape2=Rectangle (18*#Scale#),(61*#Scale#),(524*#Scale#),(46*#Scale#),2 | Fill Color 9,34,44 | Stroke Color 55,100,108 | StrokeWidth 1
Shape3=Rectangle (18*#Scale#),(193*#Scale#),(524*#Scale#),(46*#Scale#),2 | Fill Color 9,34,44 | Stroke Color 55,100,108 | StrokeWidth 1
Shape4=Rectangle (18*#Scale#),(325*#Scale#),(524*#Scale#),(46*#Scale#),2 | Fill Color 9,34,44 | Stroke Color 55,100,108 | StrokeWidth 1
Hidden=(#MfdPage# <> 1)
DynamicVariables=1

[MiscDrive0]
Meter=String
X=(1019*#Scale#)
Y=(455*#Scale#)
StringAlign=LeftCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=255,197,103
AntiAlias=1
Text=DRIVE #Drive1#
Hidden=((#MfdPage# <> 1) || #DriveEmpty1#)
DynamicVariables=1

[MiscDrive1]
Meter=String
X=(1019*#Scale#)
Y=(587*#Scale#)
StringAlign=LeftCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=255,197,103
AntiAlias=1
Text=DRIVE #Drive2#
Hidden=((#MfdPage# <> 1) || #DriveEmpty2#)
DynamicVariables=1

[MiscDrive2]
Meter=String
X=(1019*#Scale#)
Y=(719*#Scale#)
StringAlign=LeftCenter
FontFace=#ThemeFont#
FontSize=(20*#Scale#)
FontColor=255,197,103
AntiAlias=1
Text=DRIVE #Drive3#
Hidden=((#MfdPage# <> 1) || #DriveEmpty3#)
DynamicVariables=1

[MiscHeader]
Meter=Shape
X=(381*#Scale#-#BezelInset#)
Y=(417*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(1288*#Scale#),(47*#Scale#),3 | Fill Color 6,27,37 | StrokeWidth 0

[MiscRates]
Meter=Shape
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
X=(381*#Scale#-#BezelInset#)
Y=(474*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(1288*#Scale#),(40*#Scale#),3 | Fill Color 6,23,32 | StrokeWidth 0

[MiscStatusGrid]
Meter=Shape
Hidden=(#MfdPage# <> 1)
DynamicVariables=1
X=(1110*#Scale#-#BezelInset#)
Y=(975*#Scale#-#InsetY#)
Shape=Rectangle 0,0,(548*#Scale#),(217*#Scale#) | Fill Color 5,21,30 | StrokeWidth 0
Shape2=Rectangle (12*#Scale#),(8*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape3=Rectangle (282*#Scale#),(8*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape4=Rectangle (12*#Scale#),(50*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape5=Rectangle (282*#Scale#),(50*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape6=Rectangle (12*#Scale#),(92*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape7=Rectangle (282*#Scale#),(92*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape8=Rectangle (12*#Scale#),(134*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape9=Rectangle (282*#Scale#),(134*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape10=Rectangle (12*#Scale#),(176*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
Shape11=Rectangle (282*#Scale#),(176*#Scale#),(252*#Scale#),(34*#Scale#),3 | Fill Color 8,32,43 | Stroke Color 69,107,119 | StrokeWidth 1
