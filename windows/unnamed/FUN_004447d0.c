// FUN_004447d0  Windows 0x4447d0

float * FUN_004447d0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar12;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = param_3[1];
  fVar4 = param_2[1];
  fVar5 = param_3[2];
  fVar6 = param_2[2];
  fVar7 = *param_4;
  fVar8 = *param_2;
  fVar9 = param_4[1];
  fVar10 = param_2[1];
  fVar11 = param_4[2];
  fVar12 = param_2[2];
  *param_1 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  param_1[1] = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  param_1[2] = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  FUN_0040f340(param_1);
  return param_1;
}

