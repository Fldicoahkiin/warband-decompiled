// FUN_1000be4e0  macOS 0x1000be4e0

void FUN_1000be4e0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined2 *puVar8;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar9;
  int iVar10;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_60,param_1,"hands");
  FUN_1007f31a0(local_70,param_2,"hands");
  iVar10 = 0;
  lVar5 = FUN_1007f3340(local_60,0);
  iVar4 = *(int *)(lVar5 + 8);
  FUN_1007f33c0(local_60);
  local_78 = extraout_RDX;
  FUN_1007f33c0(local_70);
  local_88 = extraout_RDX_00;
  uVar6 = FUN_1007f3370(local_60);
  uVar6 = FUN_1007fcca0(uVar6);
  iVar2 = FUN_10080e760(uVar6);
  uVar6 = FUN_1007f3370(local_70);
  uVar6 = FUN_1007fcca0(uVar6);
  iVar3 = FUN_10080e760(uVar6);
  if (0 < iVar4) {
    iVar9 = 0;
    do {
      plVar7 = (long *)FUN_1007f3340(local_60,0);
      local_80 = *plVar7 + (long)iVar10;
      plVar7 = (long *)FUN_1007f3340(local_70,0);
      local_90 = *plVar7 + (long)iVar9;
      FUN_1007f31a0(local_40,&local_80,"handIndex");
      FUN_1007f31a0(local_50,&local_90,"handIkTrackIndex");
      puVar8 = (undefined2 *)FUN_1007f32c0(local_40);
      uVar1 = *puVar8;
      puVar8 = (undefined2 *)FUN_1007f32c0(local_50);
      *puVar8 = uVar1;
      iVar9 = iVar9 + iVar3;
      iVar10 = iVar10 + iVar2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

