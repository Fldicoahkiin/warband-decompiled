// FUN_007384f0  Windows 0x7384f0

void FUN_007384f0(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[5];
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[10];
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar2;
  param_1[5] = fVar2;
  param_1[10] = fVar2;
  return;
}

