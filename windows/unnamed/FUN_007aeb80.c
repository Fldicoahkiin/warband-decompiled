// FUN_007aeb80  Windows 0x7aeb80

void FUN_007aeb80(undefined1 *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *param_2 * param_2[3] - param_2[2] * param_2[1];
  if (fVar4 * fVar4 < param_4 * param_4) {
    *param_1 = 0;
    return;
  }
  fVar4 = 1.0 / fVar4;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  *param_3 = fVar4 * param_2[3];
  param_3[2] = fVar4 * -fVar1;
  param_3[1] = -fVar2 * fVar4;
  param_3[3] = fVar3 * fVar4;
  *param_1 = 1;
  return;
}

