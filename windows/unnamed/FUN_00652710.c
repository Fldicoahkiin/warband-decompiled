// FUN_00652710  Windows 0x652710

int __fastcall FUN_00652710(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
  if (iVar1 < 0) {
    return -1;
  }
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + iVar1;
}

