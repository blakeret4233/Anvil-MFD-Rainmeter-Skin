[Panel1]
Meter=Shape
X=(484*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 78,240,201,210 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel2]
Meter=Shape
X=(593.8*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 78,240,201,210 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel3]
Meter=Shape
X=(703.6*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 78,240,201,210 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel4]
Meter=Shape
X=(813.4*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel5]
Meter=Shape
X=(923.2*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel6]
Meter=Shape
X=(1033*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel7]
Meter=Shape
X=(1142.8*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel8]
Meter=Shape
X=(1252.6*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel9]
Meter=Shape
X=(1362.4*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Panel10]
Meter=Shape
X=(1472.2*#ScaleX#-#InsetX#)
Y=(335*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,(89*#ScaleX#),(16*#ScaleY#),(5*#Scale#) | Fill Color 44,111,107,90 | StrokeWidth 1 | Stroke Color 0,0,0,0
DynamicVariables=1

[Readout11]
Meter=String
X=(430*#ScaleX#-#InsetX#)
Y=(436*#ScaleY#-#InsetY#)
FontFace=#ThemeFont#
FontSize=(32*#Scale#)
FontColor=#ThemeAccent#
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1
Hidden=(#MfdPage# < 3)
Text=MFD  //  PAGE 0#MfdPage#

[MainTitle]
Meter=String
MeterStyle=Readout11
Hidden=(#MfdPage# <> 1)
Text=MFD  //  Main

[AppsTitle]
Meter=String
MeterStyle=Readout11
Hidden=(#MfdPage# <> 2)
Text=MFD  //  APPS
