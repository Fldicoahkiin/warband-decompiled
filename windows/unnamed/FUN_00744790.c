// FUN_00744790  Windows 0x744790

void __fastcall FUN_00744790(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) + 0xc) & 1) != 0) {
        FUN_00644830();
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

