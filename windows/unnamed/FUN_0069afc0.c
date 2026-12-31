// FUN_0069afc0  Windows 0x69afc0

void __thiscall FUN_0069afc0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 4 + iVar1 * 8) + 0x24))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  return;
}

