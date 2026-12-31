// FUN_00564f90  Windows 0x564f90

void __thiscall FUN_00564f90(int param_1,int *param_2)

{
  void *this;
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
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
  piVar1 = (int *)FUN_00439e90(param_2,(undefined4 *)(param_1 + 0x18));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x48);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x4c);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x50);
  puVar5 = (undefined4 *)(param_1 + 0x18);
  puVar6 = (undefined4 *)(param_1 + 0x98);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  this = (void *)(param_1 + 0x1b4);
  (**(code **)(*param_2 + 0x54))(this);
  iVar4 = *(int *)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 600) = 0x42c80000;
  if (iVar4 == 0) {
    if ((((*(int *)(param_1 + 0x1c0) < 4) || (pcVar2 = (char *)FUN_00452f50(0), *pcVar2 != 's')) ||
        (pcVar2 = (char *)FUN_00452f50(1), *pcVar2 != 'p')) ||
       ((pcVar2 = (char *)FUN_00452f50(2), *pcVar2 != 'r' ||
        (pcVar2 = (char *)FUN_00452f50(3), *pcVar2 != '_')))) {
      FUN_00452e60(&DAT_00814660);
      FUN_00453740(this);
      FUN_00452fb0(this,&iStack_ac);
      FUN_00452ed0();
    }
    iVar4 = FUN_004fda20(this);
    if (iVar4 == -1) {
      iVar4 = *(int *)(param_1 + 0x1b0);
      if ((iVar4 < 0) || (DAT_008b8564 <= iVar4)) {
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        puVar5 = DAT_008b8560;
      }
      else {
        puVar5 = DAT_008b8560 + iVar4 * 0x3c;
      }
      FUN_00452fb0(this,puVar5);
    }
    else {
      *(int *)(param_1 + 0x1b0) = iVar4;
    }
    *(float *)(param_1 + 600) = (float)(int)DAT_008b8560[*(int *)(param_1 + 0x1b0) * 0x3c + 0x26];
  }
  else if (iVar4 == 4) {
    uVar3 = FUN_004fd9b0(this,*(undefined4 *)(param_1 + 0x1b0));
    *(undefined4 *)(param_1 + 0x1b0) = uVar3;
  }
  else if (iVar4 == 2) {
    uVar3 = FUN_004fd1a0(this,(undefined4 *)(param_1 + 0x1b0));
    *(undefined4 *)(param_1 + 0x1b0) = uVar3;
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x244);
  if ((1 < iStack_18) && ((**(code **)(*param_2 + 0x4c))(param_1 + 0x248), 2 < iStack_18)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x158);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x15c);
    (**(code **)(*piVar1 + 0x38))(param_1 + 0x160);
  }
  return;
}

