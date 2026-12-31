// FUN_00661fd0  Windows 0x661fd0

int __thiscall FUN_00661fd0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 4 + param_3 * 8);
  if (iVar3 != -1) {
    *(undefined4 *)(iVar4 + param_3 * 8) = *(undefined4 *)(iVar4 + iVar3 * 8);
    *(undefined4 *)(iVar4 + 4 + param_3 * 8) = *(undefined4 *)(iVar4 + 4 + iVar3 * 8);
    *(int *)(*param_1 + 4 + iVar3 * 8) = param_1[6];
    param_1[6] = iVar3;
    return param_3;
  }
  iVar4 = FUN_00655620(param_2);
  piVar1 = (int *)(param_1[3] + 4 + iVar4 * 8);
  iVar4 = *piVar1;
  if (iVar4 == param_3) {
    *piVar1 = -1;
    iVar4 = param_3;
  }
  else {
    piVar2 = (int *)(*param_1 + 4 + iVar4 * 8);
    iVar3 = *piVar2;
    if (iVar3 == param_3) {
      *piVar2 = -1;
      iVar4 = param_3;
    }
    else {
      *piVar1 = iVar3;
      *(undefined4 *)(*param_1 + param_3 * 8) = *(undefined4 *)(*param_1 + iVar4 * 8);
    }
  }
  *(int *)(*param_1 + 4 + iVar4 * 8) = param_1[6];
  param_1[6] = iVar4;
  return -1;
}

