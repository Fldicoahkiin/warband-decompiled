// FUN_004e1230  Windows 0x4e1230

undefined4 __fastcall FUN_004e1230(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if (((((uVar1 == 5) || (uVar1 == 6)) || (uVar1 == 10)) || (uVar1 == 7)) &&
     ((*(uint *)(param_1 + 0xbd4) & 4) == 0)) {
    return 1;
  }
  return 0;
}

