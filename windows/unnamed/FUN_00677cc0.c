// FUN_00677cc0  Windows 0x677cc0

int __thiscall FUN_00677cc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_2,param_3 + -0x70);
  if ((iVar1 < 0) || (param_3 + -0x70 < iVar1)) {
    return -1;
  }
  if (*(int *)(param_1 + 0x14) == param_1 + 0x70) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return iVar1 + 0x70;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return 0x70;
}

