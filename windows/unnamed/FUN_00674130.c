// FUN_00674130  Windows 0x674130

void FUN_00674130(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + param_4 + ABS(fVar3 * param_1[8]);
  fVar5 = ABS(param_1[5] * fVar2) + ABS(fVar1 * param_1[1]) + ABS(param_1[9] * fVar3) + param_4;
  fVar6 = ABS(param_1[6] * fVar2) + ABS(param_1[2] * fVar1) + ABS(param_1[10] * fVar3) + param_4;
  fVar7 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + param_4 + ABS(fVar3 * param_1[0xb]);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar8 = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8] + param_1[0xc];
  fVar9 = param_1[9] * fVar3 + fVar1 * param_1[1] + param_1[5] * fVar2 + param_1[0xd];
  fVar1 = param_1[6] * fVar2 + param_1[2] * fVar1 + param_1[10] * fVar3 + param_1[0xe];
  param_5[4] = fVar8 + fVar4;
  param_5[5] = fVar9 + fVar5;
  param_5[6] = fVar1 + fVar6;
  param_5[7] = fVar7 + 0.0;
  *param_5 = -fVar4 + fVar8;
  param_5[1] = -fVar5 + fVar9;
  param_5[2] = fVar1 + -fVar6;
  param_5[3] = -fVar7 + 0.0;
  return;
}

