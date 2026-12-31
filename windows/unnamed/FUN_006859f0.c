// FUN_006859f0  Windows 0x6859f0

void __thiscall FUN_006859f0(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = param_2[7];
  *param_1 = *param_2 + fVar1 * param_2[4];
  param_1[1] = param_2[5] * fVar1 + param_2[1];
  param_1[2] = param_2[6] * fVar1 + param_2[2];
  param_1[3] = fVar1 * param_2[7] + param_2[3];
  param_1[4] = -param_2[4];
  param_1[5] = -param_2[5];
  param_1[6] = -param_2[6];
  param_1[7] = param_2[7];
  return;
}

