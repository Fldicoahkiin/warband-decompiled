// FUN_0040a700  Windows 0x40a700

/* WARNING: Removing unreachable block (ram,0x0040a76b) */

void __fastcall FUN_0040a700(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18aef0) - *(int *)(param_1 + 0x18aeec) >> 2 != 0) {
    do {
      FUN_0040a660(*(undefined4 *)(*(int *)(param_1 + 0x18aeec) + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x18aef0) - *(int *)(param_1 + 0x18aeec) >> 2));
  }
  if (*(int *)(param_1 + 0x18aeec) != *(int *)(param_1 + 0x18aef0)) {
    *(int *)(param_1 + 0x18aef0) = *(int *)(param_1 + 0x18aeec);
  }
  *(undefined4 *)(param_1 + 0x18aee4) = 0;
  *(undefined4 *)(param_1 + 0x18aee0) = 0;
  return;
}

