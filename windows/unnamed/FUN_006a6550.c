// FUN_006a6550  Windows 0x6a6550

void __fastcall FUN_006a6550(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar2 * 4);
      FUN_006a64d0(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4);
      FUN_006a64d0(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x38));
  }
  return;
}

