// FUN_0046c7a0  Windows 0x46c7a0

void __thiscall FUN_0046c7a0(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = (float)*param_1;
  if (*param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *param_4 = fVar1 * *param_3 + *param_2;
  fVar1 = (float)param_1[1];
  if (param_1[1] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_4[1] = fVar1 * *param_3 + *param_2;
  fVar1 = (float)param_1[2];
  if (param_1[2] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_4[2] = fVar1 * *param_3 + *param_2;
  fVar1 = (float)param_1[3];
  if (param_1[3] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_4[3] = fVar1 * *param_3 + *param_2;
  return;
}

