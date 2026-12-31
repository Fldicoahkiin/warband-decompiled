// FUN_0059c6d0  Windows 0x59c6d0

undefined4 __fastcall FUN_0059c6d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x248) & 0x10000000;
  if (uVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

