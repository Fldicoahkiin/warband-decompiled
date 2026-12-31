// FUN_00502080  Windows 0x502080

void FUN_00502080(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  *param_1 = fVar1;
  fVar1 = param_2[1];
  if (fVar1 < param_1[1]) {
    fVar1 = param_1[1];
  }
  param_1[1] = fVar1;
  if (param_1[2] <= param_2[2]) {
    param_1[2] = param_2[2];
    return;
  }
  param_1[2] = param_1[2];
  return;
}

