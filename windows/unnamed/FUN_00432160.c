// FUN_00432160  Windows 0x432160

void __thiscall FUN_00432160(float *param_1,float *param_2,float *param_3)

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
  float local_4;
  
  fVar1 = param_1[4];
  fVar2 = *param_3;
  fVar3 = param_1[5];
  fVar4 = param_3[1];
  fVar5 = param_1[6];
  fVar6 = param_3[2];
  fVar7 = param_1[9];
  fVar8 = param_3[1];
  fVar9 = param_1[8];
  fVar10 = *param_3;
  fVar11 = param_1[10];
  fVar12 = param_3[2];
  *param_2 = param_3[2] * param_1[2] + param_3[1] * param_1[1] + *param_3 * *param_1;
  param_2[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_2[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_2[3] = local_4;
  fVar1 = param_3[5];
  fVar2 = param_1[5];
  fVar3 = param_3[4];
  fVar4 = param_1[4];
  fVar5 = param_1[6];
  fVar6 = param_3[6];
  fVar7 = param_3[5];
  fVar8 = param_1[9];
  fVar9 = param_3[4];
  fVar10 = param_1[8];
  fVar11 = param_1[10];
  fVar12 = param_3[6];
  param_2[4] = param_1[2] * param_3[6] + param_3[4] * *param_1 + param_3[5] * param_1[1];
  param_2[5] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_2[6] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_2[7] = local_4;
  fVar1 = param_3[9];
  fVar2 = param_1[5];
  fVar3 = param_3[8];
  fVar4 = param_1[4];
  fVar5 = param_1[6];
  fVar6 = param_3[10];
  fVar7 = param_3[9];
  fVar8 = param_1[9];
  fVar9 = param_1[8];
  fVar10 = param_3[8];
  fVar11 = param_3[10];
  fVar12 = param_1[10];
  param_2[8] = param_3[10] * param_1[2] + param_3[8] * *param_1 + param_3[9] * param_1[1];
  param_2[9] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_2[10] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_2[0xb] = local_4;
  return;
}

