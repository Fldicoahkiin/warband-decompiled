// FUN_0070ba10  Windows 0x70ba10

void FUN_0070ba10(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar10 = param_1[8] - param_1[4];
  fVar11 = param_1[9] - param_1[5];
  fVar12 = param_1[10] - param_1[6];
  fVar13 = *param_1 - param_1[8];
  fVar14 = param_1[1] - param_1[9];
  fVar15 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = param_2[3];
  fVar16 = fVar7 * (fVar11 * fVar15 - fVar12 * fVar14);
  fVar17 = (fVar13 * fVar12 - fVar10 * fVar15) * fVar7;
  fVar18 = (fVar14 * fVar10 - fVar11 * fVar13) * fVar7;
  *param_4 = fVar16;
  param_4[1] = fVar17;
  param_4[2] = fVar18;
  param_4[3] = fVar7 * 0.0;
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar2 = fVar9 * (fVar1 - fVar2);
  fVar1 = (fVar3 - fVar4) * fVar9;
  fVar9 = fVar9 * (fVar5 - fVar6);
  *param_3 = fVar7 * fVar11 * fVar18 - fVar12 * fVar7 * fVar17;
  param_3[1] = fVar16 * fVar12 * fVar7 - fVar7 * fVar10 * fVar18;
  param_3[2] = fVar17 * fVar7 * fVar10 - fVar7 * fVar11 * fVar16;
  param_3[3] = 0.0;
  param_3[4] = fVar8 * fVar14 * fVar18 - fVar17 * fVar15 * fVar8;
  param_3[5] = fVar15 * fVar8 * fVar16 - fVar18 * fVar8 * fVar13;
  param_3[6] = fVar17 * fVar8 * fVar13 - fVar16 * fVar8 * fVar14;
  param_3[7] = 0.0;
  param_3[8] = fVar1 * fVar18 - fVar17 * fVar9;
  param_3[9] = fVar9 * fVar16 - fVar2 * fVar18;
  param_3[10] = fVar17 * fVar2 - fVar1 * fVar16;
  param_3[0xb] = 0.0;
  fVar1 = param_3[4];
  param_3[4] = param_3[1];
  param_3[1] = fVar1;
  fVar1 = param_3[8];
  param_3[8] = param_3[2];
  param_3[2] = fVar1;
  fVar1 = param_3[9];
  param_3[9] = param_3[6];
  param_3[6] = fVar1;
  param_3[3] = *param_4;
  param_3[7] = param_4[1];
  param_3[0xb] = param_4[2];
  param_3[0xf] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xc] = -*param_2 * param_2[4];
  return;
}

