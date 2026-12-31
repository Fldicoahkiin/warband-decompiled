// hkpWorldCinfo::hkpWorldCinfo()  Windows 0x6b0410

undefined4 * __fastcall FUN_006b0410(undefined4 *param_1)

{
  *param_1 = hkpWorldCinfo::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = 0;
  param_1[5] = 0xc11ccccd;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[6] = 0;
  param_1[0x1b] = 0;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 1;
  param_1[8] = 0x400;
  param_1[0xc] = 0xc3fa0000;
  param_1[0xd] = 0xc3fa0000;
  param_1[0xe] = 0xc3fa0000;
  param_1[0xf] = 0;
  param_1[0x10] = 0x43fa0000;
  param_1[0x11] = 0x43fa0000;
  param_1[0x12] = 0x43fa0000;
  param_1[0x13] = 0;
  if (param_1[0x16] != 0) {
    FUN_00644830();
  }
  param_1[0x16] = 0;
  if (param_1[0x17] != 0) {
    FUN_00644830();
  }
  param_1[0x17] = 0;
  param_1[0x1e] = 0x3f19999a;
  param_1[0x1c] = 0;
  param_1[0x19] = 0xfa;
  param_1[0x1f] = 0x3f800000;
  param_1[0x21] = 1;
  param_1[9] = 0x3f800000;
  param_1[0x20] = 4;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0x3f0624dd;
  param_1[0x24] = 0x3f32b021;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x15] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  param_1[0x2a] = 0x3e4ccccd;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  param_1[0x2e] = 0x40400000;
  param_1[0x2b] = 4;
  param_1[0x2f] = 0x40400000;
  param_1[0x2d] = 1;
  param_1[0x30] = 0x40800000;
  param_1[0x31] = 0x41a00000;
  param_1[0x29] = 0x3ca3d70a;
  param_1[0x18] = 0x43480000;
  param_1[0x1a] = 0x3d088889;
  param_1[0x26] = 0x3c23d70a;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  param_1[0x27] = 0x14;
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)((int)param_1 + 0xa3) = 1;
  param_1[0x33] = 0x40;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 0;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 2;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  param_1[0x35] = 0x38d1b717;
  *(undefined1 *)((int)param_1 + 0xc9) = 2;
  if (param_1[0x1b] != 0) {
    FUN_00644830();
  }
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  return param_1;
}

