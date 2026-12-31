// FUN_00564f90  Windows 0x564f90

void __thiscall FUN_00564f90(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_92 [122];
  int iStack_18;
  
  iStack_a8 = param_1 + 0x1ac;
  iStack_ac = 0x564fb3;
  (**(code **)(*param_2 + 0x4c))();
  iStack_ac = param_1 + 0x1b0;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))(auStack_92 + -10);
  piVar2 = (int *)FUN_00439e90(param_2,(undefined4 *)(param_1 + 0x18));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(param_1 + 0x48);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(param_1 + 0x4c);
  (**(code **)(*piVar2 + 0x38))(param_1 + 0x50);
  puVar6 = (undefined4 *)(param_1 + 0x18);
  puVar7 = (undefined4 *)(param_1 + 0x98);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = param_1 + 0x1b4;
  (**(code **)(*param_2 + 0x54))(iVar5);
  iVar1 = *(int *)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 600) = 0x42c80000;
  if (iVar1 == 0) {
    if ((((*(int *)(param_1 + 0x1c0) < 4) || (pcVar3 = (char *)FUN_00452f50(0), *pcVar3 != 's')) ||
        (pcVar3 = (char *)FUN_00452f50(1), *pcVar3 != 'p')) ||
       ((pcVar3 = (char *)FUN_00452f50(2), *pcVar3 != 'r' ||
        (pcVar3 = (char *)FUN_00452f50(3), *pcVar3 != '_')))) {
      FUN_00452e60(&DAT_00814660);
      FUN_00453740(iVar5);
      FUN_00452fb0(&iStack_ac);
      FUN_00452ed0();
    }
    iVar5 = FUN_004fda20(iVar5);
    if (iVar5 == -1) {
      iVar5 = *(int *)(param_1 + 0x1b0);
      if ((iVar5 < 0) || (DAT_008b8564 <= iVar5)) {
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        iVar5 = DAT_008b8560;
      }
      else {
        iVar5 = iVar5 * 0xf0 + DAT_008b8560;
      }
      FUN_00452fb0(iVar5);
    }
    else {
      *(int *)(param_1 + 0x1b0) = iVar5;
    }
    *(float *)(param_1 + 600) =
         (float)*(int *)(*(int *)(param_1 + 0x1b0) * 0xf0 + 0x98 + DAT_008b8560);
  }
  else if (iVar1 == 4) {
    uVar4 = FUN_004fd9b0(iVar5,*(undefined4 *)(param_1 + 0x1b0));
    *(undefined4 *)(param_1 + 0x1b0) = uVar4;
  }
  else if (iVar1 == 2) {
    uVar4 = FUN_004fd1a0(iVar5,(undefined4 *)(param_1 + 0x1b0));
    *(undefined4 *)(param_1 + 0x1b0) = uVar4;
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x244);
  if ((1 < iStack_18) && ((**(code **)(*param_2 + 0x4c))(param_1 + 0x248), 2 < iStack_18)) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x158);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(param_1 + 0x15c);
    (**(code **)(*piVar2 + 0x38))(param_1 + 0x160);
  }
  return;
}

