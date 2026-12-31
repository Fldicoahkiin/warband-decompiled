// FUN_0049ffa0  Windows 0x49ffa0

undefined4 __fastcall FUN_0049ffa0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if (((uVar1 == 9) || (uVar1 == 0x10)) || (uVar1 == 0x11)) {
    return 1;
  }
  return 0;
}

