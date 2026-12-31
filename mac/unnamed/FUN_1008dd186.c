// FUN_1008dd186  macOS 0x1008dd186

void FUN_1008dd186(float *param_1,float *param_2)

{
  float fVar1;
  
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  if (param_2[1] < param_1[1]) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  fVar1 = *param_2;
  if (param_1[4] <= fVar1 && fVar1 != param_1[4]) {
    param_1[4] = fVar1;
  }
  fVar1 = param_2[1];
  if (param_1[5] <= fVar1 && fVar1 != param_1[5]) {
    param_1[5] = fVar1;
  }
  fVar1 = param_2[2];
  if (param_1[6] <= fVar1 && fVar1 != param_1[6]) {
    param_1[6] = fVar1;
  }
  return;
}

