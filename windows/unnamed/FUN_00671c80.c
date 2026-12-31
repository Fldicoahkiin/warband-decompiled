// FUN_00671c80  Windows 0x671c80

undefined4 * __thiscall FUN_00671c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00670820(0x17,3);
  *param_1 = hkpMeshShape::vftable;
  param_1[4] = hkpMeshShape::vftable;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = param_3;
  *(undefined1 *)(param_1 + 0x13) = 6;
  param_1[0x14] = param_2;
  return param_1;
}

