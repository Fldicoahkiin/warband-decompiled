// FUN_004a5e90  Windows 0x4a5e90

uint __thiscall FUN_004a5e90(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  iVar2 = 0;
  piVar4 = *(int **)(param_1 + 8);
  if (DAT_00dd8048 == 0) {
    while (*piVar4 == *param_2) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0x42e;
      if (8 < iVar2) {
        param_2 = (int *)0xffffffff;
        uVar3 = FUN_004dec40(&param_2);
        return uVar3;
      }
    }
    iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
    uVar3 = iVar2 * 0x3d3fa421;
    param_2 = (int *)0x0;
    if (iVar2 / 0x10b8 + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
      do {
        if (*(int *)((int)param_2 * 0x10b8 + *(int *)(param_1 + 8)) == *piVar1) {
          FUN_004dec40(&param_2);
        }
        uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x10b8;
        param_2 = (int *)((int)param_2 + 1);
      } while (param_2 < uVar3);
      return uVar3;
    }
  }
  else {
    while (*piVar4 == *param_2) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0x42e;
      if (2 < iVar2) {
        param_2 = (int *)0xffffffff;
        uVar3 = FUN_004dec40(&param_2);
        return uVar3;
      }
    }
    param_2 = (int *)0x0;
    do {
      if (*(int *)((int)param_2 * 0x10b8 + *(int *)(param_1 + 8)) == *piVar1) {
        FUN_004dec40(&param_2);
      }
      uVar3 = (int)param_2 + 1;
      param_2 = (int *)uVar3;
    } while ((int)uVar3 < 3);
  }
  return uVar3;
}

