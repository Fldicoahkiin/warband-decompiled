// FUN_00466f90  Windows 0x466f90

int __fastcall FUN_00466f90(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))();
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0x20) + 8;
    }
  }
  return 0;
}

