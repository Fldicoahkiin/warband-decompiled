// FUN_0050e8a0  Windows 0x50e8a0

int __thiscall FUN_0050e8a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2 != 0) {
    piVar4 = *(int **)(param_1 + 0x158);
    do {
      if (*(int *)(*piVar4 + 0x168) == *param_2) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x158) + uVar3 * 4);
        if (iVar1 != 0) {
          return iVar1;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2));
  }
  iVar2 = FUN_004fdf80(param_2);
  iVar1 = *(int *)(param_1 + 0x158);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x160) - iVar1 >> 2;
  }
  piVar4 = *(int **)(param_1 + 0x15c);
  if ((uint)((int)piVar4 - iVar1 >> 2) < uVar3) {
    *piVar4 = iVar2;
    *(int **)(param_1 + 0x15c) = piVar4 + 1;
    return iVar2;
  }
  param_2 = (int *)iVar2;
  FUN_00438900(piVar4,1,&param_2);
  return iVar2;
}

