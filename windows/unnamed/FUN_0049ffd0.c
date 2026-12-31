// FUN_0049ffd0  Windows 0x49ffd0

undefined4 __fastcall FUN_0049ffd0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if ((((uVar1 == 5) || (uVar1 == 6)) || (uVar1 == 0x12)) || (uVar1 == 10)) {
    return 1;
  }
  return 0;
}

