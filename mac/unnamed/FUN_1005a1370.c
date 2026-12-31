// FUN_1005a1370  macOS 0x1005a1370

void FUN_1005a1370(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"controlDataPalette");
  FUN_1007f31a0(local_50,param_2,"controlDataPalette");
  plVar3 = (long *)FUN_1007f3230(local_40);
  plVar4 = (long *)FUN_1007f3230(local_50);
  uVar5 = FUN_1007f3370(local_40);
  uVar5 = FUN_1007fcca0(uVar5);
  iVar1 = FUN_10080e760(uVar5);
  uVar5 = FUN_1007f3370(local_50);
  uVar5 = FUN_1007fcca0(uVar5);
  iVar2 = FUN_10080e760(uVar5);
  if (0 < (int)plVar3[1]) {
    iVar6 = 0;
    iVar7 = 0;
    iVar8 = 0;
    do {
      FUN_10080c4b0(*plVar4 + (long)iVar8,*plVar3 + (long)iVar7,iVar2);
      iVar8 = iVar8 + iVar2;
      iVar7 = iVar7 + iVar1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar3[1]);
  }
  return;
}

