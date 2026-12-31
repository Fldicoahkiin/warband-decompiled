// Inventory_window::refresh_menus()  Windows 0x5d59b0

void __fastcall FUN_005d59b0(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xa74)) {
    iVar1 = 0;
    do {
      FUN_005d5860(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xa74));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xa78)) {
    do {
      FUN_005d5920(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xa78));
  }
  FUN_0057c100(param_1 + 0xb74,*(undefined4 *)(DAT_008b82a0 + 0x6e0));
  if (*(int *)(param_1 + 0xa78) == 2) {
    FUN_0057c100(param_1 + 0xb84,*(undefined4 *)(param_1 + 0x14));
  }
  return;
}

