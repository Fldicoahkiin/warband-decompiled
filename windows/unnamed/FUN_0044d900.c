// FUN_0044d900  Windows 0x44d900

void FUN_0044d900(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  if (0.0 <= *param_2 * *param_3 +
             param_2[3] * param_3[3] + param_2[2] * param_3[2] + param_2[1] * param_3[1]) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = -1.0;
  }
  fVar2 = 1.0 - *param_4;
  fVar1 = *param_4 * fVar1;
  param_1[1] = fVar1 * param_3[1] + fVar2 * param_2[1];
  param_1[2] = fVar2 * param_2[2] + fVar1 * param_3[2];
  param_1[3] = param_2[3] * fVar2 + param_3[3] * fVar1;
  *param_1 = fVar1 * *param_3 + *param_2 * fVar2;
  return;
}

