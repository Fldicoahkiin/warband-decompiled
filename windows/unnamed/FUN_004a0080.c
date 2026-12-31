// FUN_004a0080  Windows 0x4a0080

undefined4 __fastcall FUN_004a0080(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if (((((uVar1 == 2) || (uVar1 == 3)) || (uVar1 == 4)) || ((uVar1 == 8 || (uVar1 == 9)))) ||
     ((uVar1 == 10 || ((uVar1 == 0x10 || (uVar1 == 0x11)))))) {
    return 1;
  }
  return 0;
}

