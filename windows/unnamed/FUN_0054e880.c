// FUN_0054e880  Windows 0x54e880

void __thiscall FUN_0054e880(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_2;
  param_2 = (int *)(*param_2 + 1);
  FUN_0054e770(&param_2);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *piVar3;
  *(undefined4 *)(iVar1 + iVar2 * 8) = *param_3;
  *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = param_3[1];
  return;
}

