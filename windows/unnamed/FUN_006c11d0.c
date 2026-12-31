// FUN_006c11d0  Windows 0x6c11d0

void __thiscall FUN_006c11d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    param_3 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  }
  iVar1 = *(int *)(param_1 + 0x154) + -1;
  if (-1 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x150) + iVar1 * 8) + 0x10))
                (param_1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0x150) + iVar1 * 8 + 4),param_3,
                 param_2);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  return;
}

