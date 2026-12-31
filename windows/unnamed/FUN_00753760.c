// FUN_00753760  Windows 0x753760

void __fastcall FUN_00753760(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 8) + iVar2 * 4) + 0x28))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

