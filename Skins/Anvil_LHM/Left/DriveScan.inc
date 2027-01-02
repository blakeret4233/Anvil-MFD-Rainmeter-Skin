; Local volume detection. Skip unavailable and remote capacity queries.

[DiskTypeA]
Measure=FreeDiskSpace
Drive=A:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeA]
Measure=FreeDiskSpace
Drive=A:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeA:0] <> 4) && ([DiskTypeA:0] <> 3) && ([DiskTypeA:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedA]
Measure=FreeDiskSpace
Drive=A:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeA:0] <> 4) && ([DiskTypeA:0] <> 3) && ([DiskTypeA:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeB]
Measure=FreeDiskSpace
Drive=B:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeB]
Measure=FreeDiskSpace
Drive=B:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeB:0] <> 4) && ([DiskTypeB:0] <> 3) && ([DiskTypeB:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedB]
Measure=FreeDiskSpace
Drive=B:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeB:0] <> 4) && ([DiskTypeB:0] <> 3) && ([DiskTypeB:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeC]
Measure=FreeDiskSpace
Drive=C:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeC]
Measure=FreeDiskSpace
Drive=C:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeC:0] <> 4) && ([DiskTypeC:0] <> 3) && ([DiskTypeC:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedC]
Measure=FreeDiskSpace
Drive=C:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeC:0] <> 4) && ([DiskTypeC:0] <> 3) && ([DiskTypeC:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeD]
Measure=FreeDiskSpace
Drive=D:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeD]
Measure=FreeDiskSpace
Drive=D:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeD:0] <> 4) && ([DiskTypeD:0] <> 3) && ([DiskTypeD:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedD]
Measure=FreeDiskSpace
Drive=D:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeD:0] <> 4) && ([DiskTypeD:0] <> 3) && ([DiskTypeD:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeE]
Measure=FreeDiskSpace
Drive=E:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeE]
Measure=FreeDiskSpace
Drive=E:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeE:0] <> 4) && ([DiskTypeE:0] <> 3) && ([DiskTypeE:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedE]
Measure=FreeDiskSpace
Drive=E:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeE:0] <> 4) && ([DiskTypeE:0] <> 3) && ([DiskTypeE:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeF]
Measure=FreeDiskSpace
Drive=F:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeF]
Measure=FreeDiskSpace
Drive=F:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeF:0] <> 4) && ([DiskTypeF:0] <> 3) && ([DiskTypeF:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedF]
Measure=FreeDiskSpace
Drive=F:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeF:0] <> 4) && ([DiskTypeF:0] <> 3) && ([DiskTypeF:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeG]
Measure=FreeDiskSpace
Drive=G:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeG]
Measure=FreeDiskSpace
Drive=G:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeG:0] <> 4) && ([DiskTypeG:0] <> 3) && ([DiskTypeG:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedG]
Measure=FreeDiskSpace
Drive=G:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeG:0] <> 4) && ([DiskTypeG:0] <> 3) && ([DiskTypeG:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeH]
Measure=FreeDiskSpace
Drive=H:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeH]
Measure=FreeDiskSpace
Drive=H:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeH:0] <> 4) && ([DiskTypeH:0] <> 3) && ([DiskTypeH:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedH]
Measure=FreeDiskSpace
Drive=H:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeH:0] <> 4) && ([DiskTypeH:0] <> 3) && ([DiskTypeH:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeI]
Measure=FreeDiskSpace
Drive=I:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeI]
Measure=FreeDiskSpace
Drive=I:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeI:0] <> 4) && ([DiskTypeI:0] <> 3) && ([DiskTypeI:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedI]
Measure=FreeDiskSpace
Drive=I:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeI:0] <> 4) && ([DiskTypeI:0] <> 3) && ([DiskTypeI:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeJ]
Measure=FreeDiskSpace
Drive=J:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeJ]
Measure=FreeDiskSpace
Drive=J:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeJ:0] <> 4) && ([DiskTypeJ:0] <> 3) && ([DiskTypeJ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedJ]
Measure=FreeDiskSpace
Drive=J:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeJ:0] <> 4) && ([DiskTypeJ:0] <> 3) && ([DiskTypeJ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeK]
Measure=FreeDiskSpace
Drive=K:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeK]
Measure=FreeDiskSpace
Drive=K:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeK:0] <> 4) && ([DiskTypeK:0] <> 3) && ([DiskTypeK:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedK]
Measure=FreeDiskSpace
Drive=K:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeK:0] <> 4) && ([DiskTypeK:0] <> 3) && ([DiskTypeK:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeL]
Measure=FreeDiskSpace
Drive=L:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeL]
Measure=FreeDiskSpace
Drive=L:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeL:0] <> 4) && ([DiskTypeL:0] <> 3) && ([DiskTypeL:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedL]
Measure=FreeDiskSpace
Drive=L:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeL:0] <> 4) && ([DiskTypeL:0] <> 3) && ([DiskTypeL:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeM]
Measure=FreeDiskSpace
Drive=M:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeM]
Measure=FreeDiskSpace
Drive=M:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeM:0] <> 4) && ([DiskTypeM:0] <> 3) && ([DiskTypeM:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedM]
Measure=FreeDiskSpace
Drive=M:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeM:0] <> 4) && ([DiskTypeM:0] <> 3) && ([DiskTypeM:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeN]
Measure=FreeDiskSpace
Drive=N:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeN]
Measure=FreeDiskSpace
Drive=N:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeN:0] <> 4) && ([DiskTypeN:0] <> 3) && ([DiskTypeN:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedN]
Measure=FreeDiskSpace
Drive=N:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeN:0] <> 4) && ([DiskTypeN:0] <> 3) && ([DiskTypeN:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeO]
Measure=FreeDiskSpace
Drive=O:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeO]
Measure=FreeDiskSpace
Drive=O:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeO:0] <> 4) && ([DiskTypeO:0] <> 3) && ([DiskTypeO:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedO]
Measure=FreeDiskSpace
Drive=O:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeO:0] <> 4) && ([DiskTypeO:0] <> 3) && ([DiskTypeO:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeP]
Measure=FreeDiskSpace
Drive=P:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeP]
Measure=FreeDiskSpace
Drive=P:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeP:0] <> 4) && ([DiskTypeP:0] <> 3) && ([DiskTypeP:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedP]
Measure=FreeDiskSpace
Drive=P:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeP:0] <> 4) && ([DiskTypeP:0] <> 3) && ([DiskTypeP:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeQ]
Measure=FreeDiskSpace
Drive=Q:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeQ]
Measure=FreeDiskSpace
Drive=Q:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeQ:0] <> 4) && ([DiskTypeQ:0] <> 3) && ([DiskTypeQ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedQ]
Measure=FreeDiskSpace
Drive=Q:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeQ:0] <> 4) && ([DiskTypeQ:0] <> 3) && ([DiskTypeQ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeR]
Measure=FreeDiskSpace
Drive=R:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeR]
Measure=FreeDiskSpace
Drive=R:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeR:0] <> 4) && ([DiskTypeR:0] <> 3) && ([DiskTypeR:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedR]
Measure=FreeDiskSpace
Drive=R:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeR:0] <> 4) && ([DiskTypeR:0] <> 3) && ([DiskTypeR:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeS]
Measure=FreeDiskSpace
Drive=S:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeS]
Measure=FreeDiskSpace
Drive=S:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeS:0] <> 4) && ([DiskTypeS:0] <> 3) && ([DiskTypeS:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedS]
Measure=FreeDiskSpace
Drive=S:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeS:0] <> 4) && ([DiskTypeS:0] <> 3) && ([DiskTypeS:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeT]
Measure=FreeDiskSpace
Drive=T:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeT]
Measure=FreeDiskSpace
Drive=T:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeT:0] <> 4) && ([DiskTypeT:0] <> 3) && ([DiskTypeT:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedT]
Measure=FreeDiskSpace
Drive=T:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeT:0] <> 4) && ([DiskTypeT:0] <> 3) && ([DiskTypeT:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeU]
Measure=FreeDiskSpace
Drive=U:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeU]
Measure=FreeDiskSpace
Drive=U:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeU:0] <> 4) && ([DiskTypeU:0] <> 3) && ([DiskTypeU:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedU]
Measure=FreeDiskSpace
Drive=U:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeU:0] <> 4) && ([DiskTypeU:0] <> 3) && ([DiskTypeU:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeV]
Measure=FreeDiskSpace
Drive=V:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeV]
Measure=FreeDiskSpace
Drive=V:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeV:0] <> 4) && ([DiskTypeV:0] <> 3) && ([DiskTypeV:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedV]
Measure=FreeDiskSpace
Drive=V:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeV:0] <> 4) && ([DiskTypeV:0] <> 3) && ([DiskTypeV:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeW]
Measure=FreeDiskSpace
Drive=W:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeW]
Measure=FreeDiskSpace
Drive=W:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeW:0] <> 4) && ([DiskTypeW:0] <> 3) && ([DiskTypeW:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedW]
Measure=FreeDiskSpace
Drive=W:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeW:0] <> 4) && ([DiskTypeW:0] <> 3) && ([DiskTypeW:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeX]
Measure=FreeDiskSpace
Drive=X:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeX]
Measure=FreeDiskSpace
Drive=X:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeX:0] <> 4) && ([DiskTypeX:0] <> 3) && ([DiskTypeX:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedX]
Measure=FreeDiskSpace
Drive=X:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeX:0] <> 4) && ([DiskTypeX:0] <> 3) && ([DiskTypeX:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeY]
Measure=FreeDiskSpace
Drive=Y:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeY]
Measure=FreeDiskSpace
Drive=Y:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeY:0] <> 4) && ([DiskTypeY:0] <> 3) && ([DiskTypeY:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedY]
Measure=FreeDiskSpace
Drive=Y:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeY:0] <> 4) && ([DiskTypeY:0] <> 3) && ([DiskTypeY:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DiskTypeZ]
Measure=FreeDiskSpace
Drive=Z:
Type=1
IgnoreRemovable=0
UpdateDivider=5

[DiskSizeZ]
Measure=FreeDiskSpace
Drive=Z:
Total=1
IgnoreRemovable=0
Disabled=(([DiskTypeZ:0] <> 4) && ([DiskTypeZ:0] <> 3) && ([DiskTypeZ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[LogUsedZ]
Measure=FreeDiskSpace
Drive=Z:
InvertMeasure=1
IgnoreRemovable=0
Disabled=(([DiskTypeZ:0] <> 4) && ([DiskTypeZ:0] <> 3) && ([DiskTypeZ:0] <> 7))
DynamicVariables=1
UpdateDivider=5

[DriveScan]
Measure=Script
ScriptFile=#CURRENTPATH#Drives.lua
UpdateDivider=5
