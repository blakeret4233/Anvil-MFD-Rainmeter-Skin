; Reuse the current theme's grid at every display size.
[VolumeStyle]
Group=VolumeSliders
DynamicVariables=1
FontFace=#ThemeFont#
FontSize=((20*#Scale#)*#ReadoutSize#/100)
AntiAlias=1
ClipString=1

[SliderPanel1]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot1SlideOff#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot1Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot1Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot1Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot1Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot1Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(1)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(1,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(1,-1)"]

[SliderName1]
Meter=String
FontSize=(((20+5*#Slot1Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot1SlideOff#
X=((#GridLeft#+0*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot1Wide#*#GridStride#)-116-36*#Slot1Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot1Ink#
Text=#Slot1Label#

[SliderLevel1]
Meter=String
FontSize=(((20+5*#Slot1Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot1SlideOff#
X=((#GridLeft#+0*#GridStride#+(#GridWidth#+#Slot1Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot1Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit1]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot1SlideOff#
X=((#GridLeft#+0*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot1Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(1,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(1)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(1,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(1,-1)"]

[SliderPanel2]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot2SlideOff#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot2Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot2Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot2Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot2Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot2Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(2)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(2,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(2,-1)"]

[SliderName2]
Meter=String
FontSize=(((20+5*#Slot2Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot2SlideOff#
X=((#GridLeft#+1*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot2Wide#*#GridStride#)-116-36*#Slot2Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot2Ink#
Text=#Slot2Label#

[SliderLevel2]
Meter=String
FontSize=(((20+5*#Slot2Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot2SlideOff#
X=((#GridLeft#+1*#GridStride#+(#GridWidth#+#Slot2Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot2Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit2]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot2SlideOff#
X=((#GridLeft#+1*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot2Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(2,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(2)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(2,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(2,-1)"]

[SliderPanel3]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot3SlideOff#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot3Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot3Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot3Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot3Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot3Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(3)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(3,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(3,-1)"]

[SliderName3]
Meter=String
FontSize=(((20+5*#Slot3Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot3SlideOff#
X=((#GridLeft#+2*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot3Wide#*#GridStride#)-116-36*#Slot3Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot3Ink#
Text=#Slot3Label#

[SliderLevel3]
Meter=String
FontSize=(((20+5*#Slot3Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot3SlideOff#
X=((#GridLeft#+2*#GridStride#+(#GridWidth#+#Slot3Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot3Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit3]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot3SlideOff#
X=((#GridLeft#+2*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot3Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(3,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(3)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(3,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(3,-1)"]

[SliderPanel4]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot4SlideOff#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow1Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot4Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot4Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot4Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot4Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot4Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(4)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(4,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(4,-1)"]

[SliderName4]
Meter=String
FontSize=(((20+5*#Slot4Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot4SlideOff#
X=((#GridLeft#+3*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot4Wide#*#GridStride#)-116-36*#Slot4Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot4Ink#
Text=#Slot4Label#

[SliderLevel4]
Meter=String
FontSize=(((20+5*#Slot4Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot4SlideOff#
X=((#GridLeft#+3*#GridStride#+(#GridWidth#+#Slot4Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot4Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit4]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot4SlideOff#
X=((#GridLeft#+3*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow1Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot4Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(4,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(4)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(4,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(4,-1)"]

[SliderPanel5]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot5SlideOff#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot5Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot5Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot5Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot5Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot5Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(5)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(5,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(5,-1)"]

[SliderName5]
Meter=String
FontSize=(((20+5*#Slot5Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot5SlideOff#
X=((#GridLeft#+0*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot5Wide#*#GridStride#)-116-36*#Slot5Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot5Ink#
Text=#Slot5Label#

[SliderLevel5]
Meter=String
FontSize=(((20+5*#Slot5Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot5SlideOff#
X=((#GridLeft#+0*#GridStride#+(#GridWidth#+#Slot5Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot5Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit5]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot5SlideOff#
X=((#GridLeft#+0*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot5Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(5,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(5)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(5,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(5,-1)"]

[SliderPanel6]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot6SlideOff#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot6Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot6Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot6Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot6Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot6Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(6)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(6,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(6,-1)"]

[SliderName6]
Meter=String
FontSize=(((20+5*#Slot6Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot6SlideOff#
X=((#GridLeft#+1*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot6Wide#*#GridStride#)-116-36*#Slot6Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot6Ink#
Text=#Slot6Label#

[SliderLevel6]
Meter=String
FontSize=(((20+5*#Slot6Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot6SlideOff#
X=((#GridLeft#+1*#GridStride#+(#GridWidth#+#Slot6Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot6Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit6]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot6SlideOff#
X=((#GridLeft#+1*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot6Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(6,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(6)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(6,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(6,-1)"]

[SliderPanel7]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot7SlideOff#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot7Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot7Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot7Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot7Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot7Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(7)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(7,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(7,-1)"]

[SliderName7]
Meter=String
FontSize=(((20+5*#Slot7Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot7SlideOff#
X=((#GridLeft#+2*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot7Wide#*#GridStride#)-116-36*#Slot7Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot7Ink#
Text=#Slot7Label#

[SliderLevel7]
Meter=String
FontSize=(((20+5*#Slot7Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot7SlideOff#
X=((#GridLeft#+2*#GridStride#+(#GridWidth#+#Slot7Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot7Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit7]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot7SlideOff#
X=((#GridLeft#+2*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot7Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(7,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(7)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(7,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(7,-1)"]

[SliderPanel8]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot8SlideOff#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow2Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot8Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot8Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot8Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot8Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot8Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(8)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(8,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(8,-1)"]

[SliderName8]
Meter=String
FontSize=(((20+5*#Slot8Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot8SlideOff#
X=((#GridLeft#+3*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot8Wide#*#GridStride#)-116-36*#Slot8Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot8Ink#
Text=#Slot8Label#

[SliderLevel8]
Meter=String
FontSize=(((20+5*#Slot8Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot8SlideOff#
X=((#GridLeft#+3*#GridStride#+(#GridWidth#+#Slot8Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot8Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit8]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot8SlideOff#
X=((#GridLeft#+3*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow2Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot8Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(8,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(8)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(8,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(8,-1)"]

[SliderPanel9]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot9SlideOff#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot9Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot9Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot9Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot9Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot9Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(9)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(9,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(9,-1)"]

[SliderName9]
Meter=String
FontSize=(((20+5*#Slot9Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot9SlideOff#
X=((#GridLeft#+0*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot9Wide#*#GridStride#)-116-36*#Slot9Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot9Ink#
Text=#Slot9Label#

[SliderLevel9]
Meter=String
FontSize=(((20+5*#Slot9Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot9SlideOff#
X=((#GridLeft#+0*#GridStride#+(#GridWidth#+#Slot9Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot9Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit9]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot9SlideOff#
X=((#GridLeft#+0*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot9Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(9,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(9)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(9,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(9,-1)"]

[SliderPanel10]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot10SlideOff#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot10Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot10Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot10Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot10Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot10Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(10)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(10,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(10,-1)"]

[SliderName10]
Meter=String
FontSize=(((20+5*#Slot10Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot10SlideOff#
X=((#GridLeft#+1*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot10Wide#*#GridStride#)-116-36*#Slot10Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot10Ink#
Text=#Slot10Label#

[SliderLevel10]
Meter=String
FontSize=(((20+5*#Slot10Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot10SlideOff#
X=((#GridLeft#+1*#GridStride#+(#GridWidth#+#Slot10Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot10Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit10]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot10SlideOff#
X=((#GridLeft#+1*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot10Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(10,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(10)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(10,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(10,-1)"]

[SliderPanel11]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot11SlideOff#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot11Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot11Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot11Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot11Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot11Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(11)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(11,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(11,-1)"]

[SliderName11]
Meter=String
FontSize=(((20+5*#Slot11Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot11SlideOff#
X=((#GridLeft#+2*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot11Wide#*#GridStride#)-116-36*#Slot11Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot11Ink#
Text=#Slot11Label#

[SliderLevel11]
Meter=String
FontSize=(((20+5*#Slot11Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot11SlideOff#
X=((#GridLeft#+2*#GridStride#+(#GridWidth#+#Slot11Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot11Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit11]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot11SlideOff#
X=((#GridLeft#+2*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot11Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(11,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(11)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(11,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(11,-1)"]

[SliderPanel12]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot12SlideOff#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow3Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot12Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot12Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot12Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot12Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot12Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(12)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(12,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(12,-1)"]

[SliderName12]
Meter=String
FontSize=(((20+5*#Slot12Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot12SlideOff#
X=((#GridLeft#+3*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot12Wide#*#GridStride#)-116-36*#Slot12Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot12Ink#
Text=#Slot12Label#

[SliderLevel12]
Meter=String
FontSize=(((20+5*#Slot12Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot12SlideOff#
X=((#GridLeft#+3*#GridStride#+(#GridWidth#+#Slot12Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot12Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit12]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot12SlideOff#
X=((#GridLeft#+3*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow3Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot12Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(12,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(12)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(12,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(12,-1)"]

[SliderPanel13]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot13SlideOff#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot13Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot13Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot13Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot13Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot13Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(13)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(13,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(13,-1)"]

[SliderName13]
Meter=String
FontSize=(((20+5*#Slot13Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot13SlideOff#
X=((#GridLeft#+0*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot13Wide#*#GridStride#)-116-36*#Slot13Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot13Ink#
Text=#Slot13Label#

[SliderLevel13]
Meter=String
FontSize=(((20+5*#Slot13Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot13SlideOff#
X=((#GridLeft#+0*#GridStride#+(#GridWidth#+#Slot13Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot13Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit13]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot13SlideOff#
X=((#GridLeft#+0*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot13Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(13,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(13)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(13,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(13,-1)"]

[SliderPanel14]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot14SlideOff#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot14Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot14Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot14Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot14Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot14Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(14)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(14,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(14,-1)"]

[SliderName14]
Meter=String
FontSize=(((20+5*#Slot14Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot14SlideOff#
X=((#GridLeft#+1*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot14Wide#*#GridStride#)-116-36*#Slot14Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot14Ink#
Text=#Slot14Label#

[SliderLevel14]
Meter=String
FontSize=(((20+5*#Slot14Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot14SlideOff#
X=((#GridLeft#+1*#GridStride#+(#GridWidth#+#Slot14Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot14Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit14]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot14SlideOff#
X=((#GridLeft#+1*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot14Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(14,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(14)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(14,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(14,-1)"]

[SliderPanel15]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot15SlideOff#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot15Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot15Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot15Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot15Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot15Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(15)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(15,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(15,-1)"]

[SliderName15]
Meter=String
FontSize=(((20+5*#Slot15Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot15SlideOff#
X=((#GridLeft#+2*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot15Wide#*#GridStride#)-116-36*#Slot15Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot15Ink#
Text=#Slot15Label#

[SliderLevel15]
Meter=String
FontSize=(((20+5*#Slot15Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot15SlideOff#
X=((#GridLeft#+2*#GridStride#+(#GridWidth#+#Slot15Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot15Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit15]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot15SlideOff#
X=((#GridLeft#+2*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot15Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(15,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(15)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(15,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(15,-1)"]

[SliderPanel16]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot16SlideOff#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow4Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot16Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot16Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot16Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot16Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot16Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(16)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(16,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(16,-1)"]

[SliderName16]
Meter=String
FontSize=(((20+5*#Slot16Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot16SlideOff#
X=((#GridLeft#+3*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot16Wide#*#GridStride#)-116-36*#Slot16Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot16Ink#
Text=#Slot16Label#

[SliderLevel16]
Meter=String
FontSize=(((20+5*#Slot16Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot16SlideOff#
X=((#GridLeft#+3*#GridStride#+(#GridWidth#+#Slot16Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot16Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit16]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot16SlideOff#
X=((#GridLeft#+3*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow4Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot16Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(16,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(16)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(16,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(16,-1)"]

[SliderPanel17]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot17SlideOff#
X=((#GridLeft#+0*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot17Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot17Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot17Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot17Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot17Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(17)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(17,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(17,-1)"]

[SliderName17]
Meter=String
FontSize=(((20+5*#Slot17Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot17SlideOff#
X=((#GridLeft#+0*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot17Wide#*#GridStride#)-116-36*#Slot17Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot17Ink#
Text=#Slot17Label#

[SliderLevel17]
Meter=String
FontSize=(((20+5*#Slot17Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot17SlideOff#
X=((#GridLeft#+0*#GridStride#+(#GridWidth#+#Slot17Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot17Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit17]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot17SlideOff#
X=((#GridLeft#+0*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot17Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(17,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(17)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(17,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(17,-1)"]

[SliderPanel18]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot18SlideOff#
X=((#GridLeft#+1*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot18Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot18Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot18Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot18Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot18Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(18)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(18,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(18,-1)"]

[SliderName18]
Meter=String
FontSize=(((20+5*#Slot18Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot18SlideOff#
X=((#GridLeft#+1*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot18Wide#*#GridStride#)-116-36*#Slot18Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot18Ink#
Text=#Slot18Label#

[SliderLevel18]
Meter=String
FontSize=(((20+5*#Slot18Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot18SlideOff#
X=((#GridLeft#+1*#GridStride#+(#GridWidth#+#Slot18Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot18Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit18]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot18SlideOff#
X=((#GridLeft#+1*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot18Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(18,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(18)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(18,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(18,-1)"]

[SliderPanel19]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot19SlideOff#
X=((#GridLeft#+2*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot19Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot19Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot19Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot19Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot19Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(19)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(19,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(19,-1)"]

[SliderName19]
Meter=String
FontSize=(((20+5*#Slot19Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot19SlideOff#
X=((#GridLeft#+2*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot19Wide#*#GridStride#)-116-36*#Slot19Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot19Ink#
Text=#Slot19Label#

[SliderLevel19]
Meter=String
FontSize=(((20+5*#Slot19Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot19SlideOff#
X=((#GridLeft#+2*#GridStride#+(#GridWidth#+#Slot19Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot19Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit19]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot19SlideOff#
X=((#GridLeft#+2*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot19Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(19,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(19)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(19,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(19,-1)"]

[SliderPanel20]
Meter=Shape
MeterStyle=VolumeStyle
Hidden=#Slot20SlideOff#
X=((#GridLeft#+3*#GridStride#)*#ScaleX#-#InsetX#)
Y=(#GridRow5Top#*#ScaleY#-#InsetY#)
Shape=Rectangle 0,0,((#GridWidth#+#Slot20Wide#*#GridStride#)*#ScaleX#),(#GridHeight#*#ScaleY#),4 | Fill Color #ThemeButton#,238 | Stroke Color #Slot20Edge# | StrokeWidth 1
Shape2=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot20Wide#*#GridStride#)-36)*#ScaleX#),(8*#Scale#),2 | Fill Color #ThemeBorder# | StrokeWidth 0
Shape3=Rectangle (18*#ScaleX#),(#GridHeight#*0.69*#ScaleY#),(((#GridWidth#+#Slot20Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(8*#Scale#),2 | Fill Color #ThemeAccent# | StrokeWidth 0
Shape4=Ellipse (18*#ScaleX#+((#GridWidth#+#Slot20Wide#*#GridStride#)-36)*#ScaleX#*#SliderPercent#/100),(#GridHeight#*0.69*#ScaleY#+4*#Scale#),(11*#Scale#) | Fill Color #ThemeReadout# | StrokeWidth 1 | Stroke Color #ThemeAccent#
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(20)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(20,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(20,-1)"]

[SliderName20]
Meter=String
FontSize=(((20+5*#Slot20Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot20SlideOff#
X=((#GridLeft#+3*#GridStride#+14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot20Wide#*#GridStride#)-116-36*#Slot20Wide#)*#ScaleX#)
StringAlign=LeftCenter
FontColor=#Slot20Ink#
Text=#Slot20Label#

[SliderLevel20]
Meter=String
FontSize=(((20+5*#Slot20Wide#)*#Scale#)*#ReadoutSize#/100)
MeterStyle=VolumeStyle
Hidden=#Slot20SlideOff#
X=((#GridLeft#+3*#GridStride#+(#GridWidth#+#Slot20Wide#*#GridStride#)-14)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.30)*#ScaleY#-#InsetY#)
W=((92+36*#Slot20Wide#)*#ScaleX#)
StringAlign=RightCenter
FontColor=#ThemeAccent#
Text=#SliderText#

[SliderHit20]
Meter=Image
MeterStyle=VolumeStyle
Hidden=#Slot20SlideOff#
X=((#GridLeft#+3*#GridStride#+4)*#ScaleX#-#InsetX#)
Y=((#GridRow5Top#+#GridHeight#*0.48)*#ScaleY#-#InsetY#)
W=(((#GridWidth#+#Slot20Wide#*#GridStride#)-8)*#ScaleX#)
H=(#GridHeight#*0.52*#ScaleY#)
SolidColor=0,0,0,1
LeftMouseDownAction=[!CommandMeasure SlotReader "BeginSlider(20,$MouseX$)"]
RightMouseUpAction=[!CommandMeasure SlotReader "Edit(20)"]
MouseScrollUpAction=[!CommandMeasure SlotReader "StepSlider(20,1)"]
MouseScrollDownAction=[!CommandMeasure SlotReader "StepSlider(20,-1)"]
