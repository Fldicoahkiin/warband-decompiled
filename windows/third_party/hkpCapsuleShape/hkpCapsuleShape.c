// hkpCapsuleShape::hkpCapsuleShape(hkVector4f const&, hkVector4f const&, float)  Windows 0x66b5c0

void __thiscall
FUN_0066b5c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  param_1[4] = param_4;
  param_1[2] = 0;
  param_1[3] = 5;
  *param_1 = hkpCapsuleShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0xf] = param_3[3];
  param_1[0xb] = param_4;
  param_1[0xf] = param_4;
  return;
}

