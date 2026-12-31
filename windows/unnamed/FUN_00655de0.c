// FUN_00655de0  Windows 0x655de0

int __thiscall FUN_00655de0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 4))();
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(param_2);
      return iVar1;
    }
  }
  return 0;
}

