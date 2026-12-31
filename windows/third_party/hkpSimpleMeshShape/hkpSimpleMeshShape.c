// hkpSimpleMeshShape::hkpSimpleMeshShape(float)  Windows 0x66b180

undefined4 * __thiscall FUN_0066b180(undefined4 *param_1,undefined4 param_2)

{
  FUN_00670820(0x17,3);
  *param_1 = hkpSimpleMeshShape::vftable;
  param_1[4] = hkpSimpleMeshShape::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x80000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x80000000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  param_1[0xf] = param_2;
  *(undefined1 *)(param_1 + 0x10) = 6;
  return param_1;
}

