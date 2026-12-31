// FUN_0049f2d0  Windows 0x49f2d0

bool __thiscall FUN_0049f2d0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar2 = (int *)param_2[6];
  bVar4 = piVar2 == (int *)0x0;
  if (piVar2 == (int *)0x0) goto LAB_0049f2f7;
  iVar3 = *piVar2;
  param_2[6] = iVar3;
  while (iVar3 == 0) {
LAB_0049f2f7:
    if (bVar4) {
      bVar4 = false;
    }
    else if (param_2[4] == param_2[2]) {
      if (param_2[5] == param_2[3]) break;
      param_2[4] = *param_2;
      uVar1 = param_2[5] + 1;
      param_2[5] = uVar1;
      param_2[5] = *(uint *)(param_1 + 0x24) & uVar1;
    }
    else {
      uVar1 = param_2[4] + 1;
      param_2[4] = uVar1;
      param_2[4] = *(uint *)(param_1 + 0x20) & uVar1;
    }
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2[4] * 4) + param_2[5] * 4);
    param_2[6] = iVar3;
  }
  return param_2[6] != 0;
}

