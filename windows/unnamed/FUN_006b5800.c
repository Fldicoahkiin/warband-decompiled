// FUN_006b5800  Windows 0x6b5800

undefined4 * __fastcall FUN_006b5800(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpPrismaticConstraintData::vftable;
  FUN_006b5d30();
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
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x1d] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  *(undefined1 *)((int)param_1 + 0xb3) = 0;
  param_1[0x32] = 0xff7fffee;
  param_1[0x33] = 0x7f7fffee;
  param_1[0x2d] = 0;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)((int)param_1 + 0xa3) = 0;
  *(undefined1 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x29) = 0x40;
  *(undefined2 *)((int)param_1 + 0xa6) = 0x44;
  *(undefined1 *)((int)param_1 + 0xbb) = 3;
  *(undefined1 *)((int)param_1 + 0xbe) = 1;
  *(undefined1 *)((int)param_1 + 0xc2) = 2;
  return param_1;
}

