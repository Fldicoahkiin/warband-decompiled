// FUN_1007076b0  macOS 0x1007076b0

void FUN_1007076b0(undefined8 param_1,undefined8 param_2)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  char cVar4;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1008495f0(param_1,"period",param_2,"duration");
  FUN_1008495f0(param_1,"animationTracks",param_2,"annotationTracks");
  FUN_1007f31a0(local_28,param_1,"numberOfBoneTracks");
  FUN_1007f31a0(local_38,param_2,"numberOfTracks");
  cVar4 = FUN_1007f3220(local_28);
  if (cVar4 != '\0') {
    cVar4 = FUN_1007f3220(local_38);
    if (cVar4 != '\0') {
      psVar2 = (short *)FUN_1007f32c0(local_28,0);
      sVar1 = *psVar2;
      piVar3 = (int *)FUN_1007f3290(local_38,0);
      *piVar3 = (int)sVar1;
    }
  }
  return;
}

