// hkMatrix3f::mul(hkSimdFloat32 const&)  Windows 0x64eaf0

void __thiscall FUN_0064eaf0(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_1[1] * param_2;
  param_1[2] = param_1[2] * param_2;
  param_1[3] = param_1[3] * param_2;
  param_1[4] = param_1[4] * param_2;
  param_1[5] = param_1[5] * param_2;
  param_1[6] = param_1[6] * param_2;
  param_1[7] = param_1[7] * param_2;
  param_1[8] = param_2 * param_1[8];
  param_1[9] = param_2 * param_1[9];
  param_1[10] = param_1[10] * param_2;
  param_1[0xb] = param_2 * param_1[0xb];
  return;
}

