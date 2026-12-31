// FUN_004a0050  Windows 0x4a0050

undefined4 __fastcall FUN_004a0050(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if (((uVar1 == 2) || (uVar1 == 3)) || (uVar1 == 4)) {
    return 1;
  }
  return 0;
}

