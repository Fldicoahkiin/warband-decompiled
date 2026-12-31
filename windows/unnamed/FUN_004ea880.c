// FUN_004ea880  Windows 0x4ea880

void __thiscall FUN_004ea880(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x50920) + *(int *)(param_1 + 0x50924) & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  uVar1 = uVar1 + 0x3ff & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  *(undefined4 *)(uVar1 * 0x110 + param_1 + 0xc94c) = *param_2;
  return;
}

