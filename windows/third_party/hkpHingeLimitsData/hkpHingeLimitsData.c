// hkpHingeLimitsData::hkpHingeLimitsData()  Windows 0x6b7e40

undefined4 * __fastcall FUN_006b7e40(undefined4 *param_1)

{
  *param_1 = hkpHingeLimitsData::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 4) = 4;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined2 *)(param_1 + 0x20) = 0xe;
  *(undefined2 *)(param_1 + 0x24) = 0xc;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[8] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  param_1[0x21] = 0xc0490fdb;
  param_1[0x22] = 0x40490fdb;
  param_1[0x23] = 0x3f800000;
  return param_1;
}

