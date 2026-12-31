// FUN_100590da0  macOS 0x100590da0

void FUN_100590da0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_1007f31a0(local_50,param_1,"legs");
  FUN_1007f31a0(local_60,param_2,"legs");
  plVar7 = (long *)FUN_1007f3240(local_50);
  plVar8 = (long *)FUN_1007f3240(local_60);
  iVar6 = (int)plVar7[1];
  uVar9 = FUN_1007f3370(local_50);
  uVar9 = FUN_1007fcca0(uVar9);
  iVar4 = FUN_10080e760(uVar9);
  uVar9 = FUN_1007f3370(local_60);
  uVar9 = FUN_1007fcca0(uVar9);
  iVar5 = FUN_10080e760(uVar9);
  if (0 < iVar6) {
    lVar2 = *plVar7;
    lVar3 = *plVar8;
    iVar12 = 0;
    iVar11 = 0;
    do {
      uVar9 = FUN_1007f3370(local_50);
      uVar9 = FUN_1007fcca0(uVar9);
      FUN_1007f33e0(local_70,lVar2 + iVar12,uVar9);
      uVar9 = FUN_1007f3370(local_60);
      uVar9 = FUN_1007fcca0(uVar9);
      FUN_1007f33e0(local_80,lVar3 + iVar11,uVar9);
      FUN_1007f31a0(&local_40,local_70,"ungroundedEventId");
      local_90 = local_40;
      uStack_8c = uStack_3c;
      uStack_88 = uStack_38;
      uStack_84 = uStack_34;
      puVar10 = (undefined4 *)FUN_1007f3290(&local_90,0);
      uVar1 = *puVar10;
      FUN_1007f31a0(&local_40,local_80,"ungroundedEvent");
      local_a0 = local_40;
      uStack_9c = uStack_3c;
      uStack_98 = uStack_38;
      uStack_94 = uStack_34;
      auVar13 = FUN_1007f3380(&local_a0,"id");
      local_b0 = auVar13;
      puVar10 = (undefined4 *)FUN_1007f3290(local_b0,0);
      *puVar10 = uVar1;
      iVar11 = iVar11 + iVar5;
      iVar12 = iVar12 + iVar4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

