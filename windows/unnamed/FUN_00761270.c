// FUN_00761270  Windows 0x761270

void FUN_00761270(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  param_2 = param_2 - 1.0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar5 = param_1[2] * param_2;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *param_3 = *param_1 * *param_1 * param_2 + 1.0;
  param_3[4] = fVar2 * param_2 * *param_1;
  param_3[8] = fVar5 * *param_1;
  param_3[0xc] = param_1[3] * param_2 * fVar1;
  param_3[1] = param_3[4];
  param_3[5] = fVar3 * fVar3 * param_2 + 1.0;
  param_3[9] = param_1[1] * fVar5;
  param_3[0xd] = param_1[3] * fVar2 * param_2;
  param_3[2] = param_3[8];
  param_3[6] = param_3[9];
  param_3[10] = param_2 * fVar4 * fVar4 + 1.0;
  param_3[0xe] = fVar5 * param_1[3];
  param_3[3] = 0.0;
  param_3[7] = 0.0;
  param_3[0xb] = 0.0;
  param_3[0xf] = 1.0;
  return;
}

