// hkpBoxShape::hkpBoxShape(hkVector4f const&, float)  Windows 0x66e4c0

undefined4 * __thiscall FUN_0066e4c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = param_3;
  param_1[2] = 0;
  param_1[3] = 4;
  *param_1 = hkpBoxShape::vftable;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  if ((float)param_1[9] <= (float)param_1[8]) {
    fVar1 = (float)param_1[9];
  }
  else {
    fVar1 = (float)param_1[8];
  }
  param_1[0xb] = fVar1;
  if ((float)param_1[10] < fVar1) {
    fVar1 = (float)param_1[10];
  }
  param_1[0xb] = fVar1;
  return param_1;
}

