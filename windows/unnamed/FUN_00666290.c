// FUN_00666290  Windows 0x666290

int __thiscall FUN_00666290(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2,param_3 + -0x60);
  if ((iVar1 < 0) || (param_3 + -0x60 < iVar1)) {
    return -1;
  }
  if (*(int *)(param_1 + 0x18) == param_1 + 0x60) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return iVar1 + 0x60;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return 0x60;
}

