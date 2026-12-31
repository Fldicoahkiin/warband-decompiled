// FUN_00666b30  Windows 0x666b30

int __thiscall FUN_00666b30(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2,param_3 + -0x30);
  if ((iVar1 < 0) || (param_3 + -0x30 < iVar1)) {
    return -1;
  }
  if (*(int *)(param_1 + 0x18) == param_1 + 0x30) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return iVar1 + 0x30;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return 0x30;
}

