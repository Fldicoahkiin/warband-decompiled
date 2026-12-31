// FUN_10018f1a0  macOS 0x10018f1a0

void FUN_10018f1a0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  int iVar9;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_60,param_1,"attachmentProperties");
  FUN_1007f31a0(local_70,param_2,"attachmentProperties");
  iVar9 = 0;
  plVar4 = (long *)FUN_1007f3340(local_60,0);
  plVar5 = (long *)FUN_1007f3340(local_70,0);
  uVar6 = FUN_1007f3370(local_60);
  uVar6 = FUN_1007fcdc0(uVar6);
  uVar7 = FUN_1007f3370(local_70);
  uVar7 = FUN_1007fcdc0(uVar7);
  if (0 < (int)plVar4[1]) {
    do {
      lVar2 = *plVar4;
      iVar3 = FUN_10080e760(uVar6);
      local_80 = iVar3 * iVar9 + lVar2;
      lVar2 = *plVar5;
      local_78 = uVar6;
      iVar3 = FUN_10080e760(uVar7);
      local_90 = iVar3 * iVar9 + lVar2;
      local_88 = uVar7;
      FUN_1007f31a0(local_40,&local_80,"sensingRagdollBoneIndex");
      FUN_1007f31a0(local_50,&local_90,"sensingRagdollBoneIndex");
      puVar8 = (undefined2 *)FUN_1007f3290(local_40,0);
      uVar1 = *puVar8;
      puVar8 = (undefined2 *)FUN_1007f32c0(local_50,0);
      *puVar8 = uVar1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)plVar4[1]);
  }
  return;
}

