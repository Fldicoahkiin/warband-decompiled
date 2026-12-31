// FUN_00413090  Windows 0x413090

void FUN_00413090(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_3;
  if (*param_2 < fVar1) {
    fVar1 = *param_2;
  }
  *param_1 = fVar1;
  fVar1 = param_3[1];
  if (param_2[1] < fVar1) {
    fVar1 = param_2[1];
  }
  param_1[1] = fVar1;
  if (param_3[2] <= param_2[2]) {
    param_1[2] = param_3[2];
    return;
  }
  param_1[2] = param_2[2];
  return;
}

