// FUN_0075aba0  Windows 0x75aba0

void __thiscall FUN_0075aba0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)*param_1;
  if (param_2 < param_3) {
    piVar1 = (int *)(iVar2 + param_2 * 4);
    *piVar1 = *piVar1 + *(int *)(iVar2 + param_3 * 4);
    *(int *)(*(int *)*param_1 + param_3 * 4) = param_2;
    return;
  }
  piVar1 = (int *)(iVar2 + param_3 * 4);
  *piVar1 = *piVar1 + *(int *)(iVar2 + param_2 * 4);
  *(int *)(*(int *)*param_1 + param_2 * 4) = param_3;
  return;
}

