// hkpPhantom::firePhantomDeleted()  Windows 0x6b38b0

void __fastcall FUN_006b38b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x98);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x94) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x94) + iVar1 * 4) + 0x10))(param_1);
    }
  }
  return;
}

