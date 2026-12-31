// FUN_006d0d50  Windows 0x6d0d50

void __thiscall FUN_006d0d50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  param_2[1] = 0;
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x54) + 0x24))();
  if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
    iVar6 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar1 < iVar6) {
      iVar1 = iVar6;
    }
    FUN_00645390(param_2,iVar1,4);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar1 + 0x2c)) {
    iVar3 = *(int *)(iVar1 + 0x28);
    do {
      iVar2 = *(int *)(iVar3 + iVar6 * 4);
      iVar4 = 0;
      if (0 < *(int *)(iVar2 + 0x4c)) {
        do {
          *(int *)(*param_2 + param_2[1] * 4) = *(int *)(*(int *)(iVar2 + 0x48) + iVar4 * 4) + 0x10;
          param_2[1] = param_2[1] + 1;
          iVar3 = *(int *)(iVar1 + 0x28);
          iVar2 = *(int *)(iVar3 + iVar6 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x4c));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar1 + 0x2c));
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar1 + 0x38)) {
    iVar3 = *(int *)(iVar1 + 0x34);
    do {
      iVar2 = *(int *)(iVar3 + iVar6 * 4);
      iVar4 = 0;
      if (0 < *(int *)(iVar2 + 0x4c)) {
        do {
          *(int *)(*param_2 + param_2[1] * 4) = *(int *)(*(int *)(iVar2 + 0x48) + iVar4 * 4) + 0x10;
          param_2[1] = param_2[1] + 1;
          iVar3 = *(int *)(iVar1 + 0x34);
          iVar2 = *(int *)(iVar3 + iVar6 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x4c));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar1 + 0x38));
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar1 + 0x108)) {
    do {
      piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 0x104) + iVar6 * 4) + 0x10);
      if (*piVar5 != 0) {
        *(int **)(*param_2 + param_2[1] * 4) = piVar5;
        param_2[1] = param_2[1] + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar1 + 0x108));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x24);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x48) + iVar3 * 4);
      if (iVar2 != iVar6) {
        *(int *)(*param_2 + param_2[1] * 4) = iVar2 + 0x10;
        param_2[1] = param_2[1] + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar1 + 0x4c));
  }
  return;
}

