// FUN_1007075b0  macOS 0x1007075b0

void FUN_1007075b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  char cVar4;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"numberOfPoses");
  FUN_1007f31a0(local_48,param_2,"numberOfPoses");
  cVar4 = FUN_1007f3220(local_38);
  if (cVar4 != '\0') {
    cVar4 = FUN_1007f3220(local_48);
    if (cVar4 != '\0') {
      psVar2 = (short *)FUN_1007f32c0(local_38,0);
      sVar1 = *psVar2;
      piVar3 = (int *)FUN_1007f3290(local_48,0);
      *piVar3 = (int)sVar1;
    }
  }
  FUN_1007f31a0(local_58,param_1,"blockSize");
  FUN_1007f31a0(local_68,param_2,"blockSize");
  cVar4 = FUN_1007f3220(local_58);
  if (cVar4 != '\0') {
    cVar4 = FUN_1007f3220(local_68);
    if (cVar4 != '\0') {
      psVar2 = (short *)FUN_1007f32c0(local_58,0);
      sVar1 = *psVar2;
      piVar3 = (int *)FUN_1007f3290(local_68,0);
      *piVar3 = (int)sVar1;
    }
  }
  FUN_1007076b0(param_1,param_2,param_3);
  return;
}

