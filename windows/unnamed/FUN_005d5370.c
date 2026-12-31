// FUN_005d5370  Windows 0x5d5370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d5370(int param_1)

{
  *(undefined4 *)(DAT_008b829c + 0xa290) = *(undefined4 *)(param_1 + 0x2c0);
  *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) + 1;
  FUN_004f9180();
  _DAT_00870b88 = 0x3f000000;
  DAT_00dd7d71 = 0;
  _DAT_00870b8c = 0x3f266666;
  DAT_00870b98 = 0;
  _DAT_00870b90 = 0x3c8b4396;
  _DAT_00870b94 = 0x3c8b4396;
  FUN_0040a580();
  return;
}

