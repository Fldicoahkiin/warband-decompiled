// FUN_1005940c0  macOS 0x1005940c0

void FUN_1005940c0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  long local_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_50,param_2,"embeddedTrianglesSubpart");
  local_60 = FUN_1007f3240(local_50);
  uVar3 = FUN_1007f3370(local_50);
  local_58 = FUN_1007fcdc0(uVar3);
  FUN_1007f31a0(local_40,&local_60,"stridingType");
  pcVar4 = (char *)FUN_1007f32e0(local_40,0);
  if ('\0' < *pcVar4) {
    pcVar4 = (char *)FUN_1007f32e0(local_40,0);
    *pcVar4 = *pcVar4 + '\x01';
  }
  FUN_1007f31a0(local_70,param_2,"trianglesSubparts");
  uVar3 = FUN_1007f3370(local_70);
  uVar3 = FUN_1007fcdc0(uVar3);
  iVar6 = 0;
  plVar5 = (long *)FUN_1007f3340(local_70,0);
  if (0 < (int)plVar5[1]) {
    do {
      local_80 = 0;
      lVar1 = *plVar5;
      local_78 = uVar3;
      iVar2 = FUN_10080e760(uVar3);
      local_80 = iVar2 * iVar6 + lVar1;
      FUN_1007f31a0(local_40,&local_80,"stridingType");
      pcVar4 = (char *)FUN_1007f32e0(local_40,0);
      if ('\0' < *pcVar4) {
        pcVar4 = (char *)FUN_1007f32e0(local_40,0);
        *pcVar4 = *pcVar4 + '\x01';
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar5[1]);
  }
  return;
}

