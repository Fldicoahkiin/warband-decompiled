// FUN_0066e9d0  Windows 0x66e9d0

void FUN_0066e9d0(float *param_1,float *param_2,float param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + param_3 + ABS(fVar3 * param_1[8]);
  fVar9 = ABS(param_1[5] * fVar2) + ABS(param_1[1] * fVar1) + ABS(param_1[9] * fVar3) + param_3;
  fVar10 = ABS(param_1[6] * fVar2) + ABS(param_1[2] * fVar1) + ABS(param_1[10] * fVar3) + param_3;
  fVar11 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + param_3 + ABS(fVar3 * param_1[0xb]);
  fVar1 = param_1[0xd];
  fVar2 = param_1[0xe];
  fVar3 = param_1[0xf];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  fVar7 = param_1[0xf];
  param_4[4] = param_1[0xc] + fVar8;
  param_4[5] = fVar1 + fVar9;
  param_4[6] = fVar10 + fVar2;
  param_4[7] = fVar11 + fVar3;
  *param_4 = fVar4 + -fVar8;
  param_4[1] = fVar5 + -fVar9;
  param_4[2] = fVar6 + -fVar10;
  param_4[3] = fVar7 + -fVar11;
  return;
}

