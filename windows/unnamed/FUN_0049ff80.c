// FUN_0049ff80  Windows 0x49ff80

undefined4 __fastcall FUN_0049ff80(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0x1000;
  if (uVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

