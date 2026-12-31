// hkMatrix3f::mul(hkSimdFloat32 const&)  macOS 0x1008001e0

void FUN_1008001e0(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  fVar1 = *param_2;
  param_1[4] = fVar1 * param_1[4];
  param_1[5] = fVar1 * param_1[5];
  param_1[6] = fVar1 * param_1[6];
  param_1[7] = fVar1 * param_1[7];
  fVar1 = *param_2;
  param_1[8] = fVar1 * param_1[8];
  param_1[9] = fVar1 * param_1[9];
  param_1[10] = fVar1 * param_1[10];
  param_1[0xb] = fVar1 * param_1[0xb];
  return;
}

