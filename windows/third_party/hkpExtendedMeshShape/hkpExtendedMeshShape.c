// hkpExtendedMeshShape::hkpExtendedMeshShape(float, int)  Windows 0x673380

undefined4 * __thiscall FUN_00673380(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00670820(0xe,1);
  *param_1 = hkpExtendedMeshShape::vftable;
  param_1[4] = hkpExtendedMeshShape::vftable;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x1c] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0x80000000;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x3f800000;
  param_1[0x36] = 0;
  param_1[0x2d] = 0;
  param_1[0x37] = param_2;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x2c] = param_3;
  *(undefined1 *)(param_1 + 0x35) = 6;
  param_1[0x24] = 0xff7fffee;
  param_1[0x25] = 0xff7fffee;
  param_1[0x26] = 0xff7fffee;
  param_1[0x27] = 0xff7fffee;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  return param_1;
}

