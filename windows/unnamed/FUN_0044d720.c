// FUN_0044d720  Windows 0x44d720

void FUN_0044d720(float *param_1,float *param_2)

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
  
  fVar8 = param_2[1] + param_2[1];
  fVar9 = param_2[2] + param_2[2];
  fVar10 = param_2[3] + param_2[3];
  fVar11 = fVar8 * param_2[1];
  fVar1 = param_2[1];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  fVar8 = *param_2 * fVar8;
  fVar6 = *param_2;
  fVar7 = *param_2;
  *param_1 = 1.0 - (fVar3 * fVar9 + fVar10 * fVar5);
  param_1[1] = fVar9 * fVar1 + fVar10 * fVar7;
  param_1[2] = fVar10 * fVar2 - fVar9 * fVar6;
  param_1[4] = fVar9 * fVar1 - fVar10 * fVar7;
  param_1[5] = 1.0 - (fVar11 + fVar10 * fVar5);
  param_1[6] = fVar4 * fVar10 + fVar8;
  param_1[8] = fVar9 * fVar6 + fVar10 * fVar2;
  param_1[9] = fVar4 * fVar10 - fVar8;
  param_1[10] = 1.0 - (fVar3 * fVar9 + fVar11);
  return;
}

