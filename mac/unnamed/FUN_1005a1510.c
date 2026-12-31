// FUN_1005a1510  macOS 0x1005a1510

void FUN_1005a1510(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined2 *puVar7;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar8;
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
  
  FUN_1007f31a0(local_60,param_1);
  FUN_1007f31a0(local_70,param_2,param_3);
  iVar9 = 0;
  lVar4 = FUN_1007f3340(local_60,0);
  iVar10 = *(int *)(lVar4 + 8);
  FUN_1007f33c0(local_60);
  local_78 = extraout_RDX;
  FUN_1007f33c0(local_70);
  local_88 = extraout_RDX_00;
  uVar5 = FUN_1007f3370(local_60);
  uVar5 = FUN_1007fcca0(uVar5);
  iVar2 = FUN_10080e760(uVar5);
  uVar5 = FUN_1007f3370(local_70);
  uVar5 = FUN_1007fcca0(uVar5);
  iVar3 = FUN_10080e760(uVar5);
  if (0 < iVar10) {
    if (param_4 == '\0') {
      iVar8 = 0;
      do {
        plVar6 = (long *)FUN_1007f3340(local_60,0);
        local_80 = *plVar6 + (long)iVar9;
        plVar6 = (long *)FUN_1007f3340(local_70,0);
        local_90 = *plVar6 + (long)iVar8;
        FUN_1007f31a0(local_40,&local_80,"flags");
        FUN_1007f31a0(local_50,&local_90,"flags");
        puVar7 = (undefined2 *)FUN_1007f32c0(local_40);
        uVar1 = *puVar7;
        puVar7 = (undefined2 *)FUN_1007f32c0(local_50);
        *puVar7 = uVar1;
        iVar8 = iVar8 + iVar3;
        iVar9 = iVar9 + iVar2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    else {
      iVar8 = 0;
      do {
        plVar6 = (long *)FUN_1007f3340(local_60,0);
        local_80 = *plVar6 + (long)iVar9;
        plVar6 = (long *)FUN_1007f3340(local_70,0);
        local_90 = *plVar6 + (long)iVar8;
        FUN_1007f31a0(local_40,&local_80,"flags");
        FUN_1007f31a0(local_50,&local_90,"flags");
        puVar7 = (undefined2 *)FUN_1007f32c0(local_40);
        uVar1 = *puVar7;
        puVar7 = (undefined2 *)FUN_1007f32c0(local_50);
        *puVar7 = uVar1;
        lVar4 = FUN_1007f32c0(local_50);
        *(byte *)(lVar4 + 1) = *(byte *)(lVar4 + 1) | 8;
        iVar8 = iVar8 + iVar3;
        iVar9 = iVar9 + iVar2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return;
}

