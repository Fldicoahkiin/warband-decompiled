// FUN_00753730  Windows 0x753730

void __thiscall FUN_00753730(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 8) + iVar2 * 4) + 0x24))(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

