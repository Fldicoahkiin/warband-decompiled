// FUN_00596240  Windows 0x596240

/* WARNING: Removing unreachable block (ram,0x005962bd) */

void __fastcall FUN_00596240(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x158) + uVar1 * 4) + 0x16c) = 0;
      FUN_0043b090(*(undefined4 *)(*(int *)(param_1 + 0x158) + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2));
  }
  if (*(int *)(param_1 + 0x158) != *(int *)(param_1 + 0x15c)) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x158);
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}

