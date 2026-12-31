// FUN_0074e1c0  Windows 0x74e1c0

void __fastcall FUN_0074e1c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      FUN_006a67a0(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1));
      iVar1 = iVar1 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

