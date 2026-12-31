// FUN_00496f20  Windows 0x496f20

undefined4 * __fastcall FUN_00496f20(undefined4 *param_1)

{
  *param_1 = CSslConnection::vftable;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x1d] = 0xf;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x24] = 0xf;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x2b] = 0xf;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x39] = 0xf;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  param_1[3] = 0;
  param_1[0x15] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0x1bb;
  FUN_004072b0(&DAT_007c0dd8,0);
  param_1[0x13] = 0x84c01000;
  return param_1;
}

