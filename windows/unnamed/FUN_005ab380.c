// FUN_005ab380  Windows 0x5ab380

int * FUN_005ab380(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 auStack_64 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined1 local_2c [4];
  undefined4 auStack_28 [9];
  int iStack_4;
  
  puStack_40 = local_2c;
  puStack_44 = (undefined1 *)0x5ab399;
  (**(code **)(*param_1 + 0x4c))();
  puVar4 = auStack_28;
  puVar5 = auStack_64;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00446a80(unaff_EBX);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      iVar6 = param_1[1] + iVar3;
      iStack_48 = 0x5ab3d4;
      puStack_44 = (undefined1 *)iVar6;
      piVar1 = (int *)(**(code **)(*param_1 + 0x38))();
      iStack_48 = iVar6 + 4;
      iStack_4c = 0x5ab3e1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
      iStack_4c = iVar6 + 8;
      iStack_50 = 0x5ab3ee;
      (**(code **)(*piVar1 + 0x38))();
      *(undefined4 *)(param_1[1] + 0x20 + iVar3) = 0xbf800000;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x24;
    } while (iVar2 < unaff_EBX);
  }
  puStack_44 = local_2c;
  iStack_48 = 0x5ab41b;
  (**(code **)(*param_1 + 0x4c))();
  iStack_4c = 0x5ab428;
  FUN_00446b40();
  iVar2 = 0;
  iStack_4 = 0;
  if (0 < unaff_EBX) {
    iStack_48 = param_1[5];
    do {
      iStack_48 = iVar2 + 0x24 + iStack_48;
      iStack_4c = 0x5ab445;
      (**(code **)(*param_1 + 0x4c))();
      iStack_4c = iVar2 + 0x68 + param_1[5];
      iStack_50 = 0x5ab456;
      (**(code **)(*param_1 + 0x4c))();
      iStack_50 = param_1[5] + iVar2;
      uStack_54 = 0x5ab465;
      (**(code **)(*param_1 + 0x4c))();
      iStack_48 = param_1[5];
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + iStack_48)) {
        iVar6 = iVar2;
        do {
          iStack_48 = iVar6 + 4 + iStack_48;
          iStack_4c = 0x5ab485;
          (**(code **)(*param_1 + 0x4c))();
          iStack_48 = param_1[5];
          iVar6 = iVar6 + 4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + iStack_48));
      }
      iStack_4 = iStack_4 + 1;
      iVar2 = iVar2 + 0x88;
    } while (iStack_4 < unaff_EBX);
  }
  iStack_48 = 0x5ab4af;
  FUN_0050d5a0();
  return param_1;
}

