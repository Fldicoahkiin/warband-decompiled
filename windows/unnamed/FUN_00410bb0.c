// FUN_00410bb0  Windows 0x410bb0

void FUN_00410bb0(float *param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  float local_4;
  
  fVar2 = (float10)FUN_00623ff0();
  if (0.0 < (float)fVar2) {
    fVar1 = 1.0 / (float)fVar2;
    *param_1 = fVar1 * *param_2;
    param_1[1] = fVar1 * param_2[1];
    param_1[2] = fVar1 * param_2[2];
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 1.0;
  param_1[2] = 0.0;
  param_1[3] = local_4;
  return;
}

