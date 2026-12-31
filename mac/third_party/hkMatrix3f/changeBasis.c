// hkMatrix3f::changeBasis(hkRotationf const&)  macOS 0x1007ffea0

void FUN_1007ffea0(float *param_1,float *param_2)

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
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[4];
  fVar9 = param_1[5];
  fVar10 = param_1[6];
  fVar11 = param_1[8];
  fVar12 = param_1[9];
  fVar21 = param_1[10];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[4];
  fVar4 = param_2[8];
  fVar13 = fVar4 * fVar11 + fVar3 * fVar8 + fVar1 * fVar5;
  fVar14 = fVar4 * fVar12 + fVar3 * fVar9 + fVar1 * fVar6;
  fVar15 = fVar4 * fVar21 + fVar3 * fVar10 + fVar1 * fVar7;
  fVar1 = param_2[5];
  fVar3 = param_2[9];
  fVar16 = fVar3 * fVar11 + fVar1 * fVar8 + fVar2 * fVar5;
  fVar17 = fVar3 * fVar12 + fVar1 * fVar9 + fVar2 * fVar6;
  fVar18 = fVar3 * fVar21 + fVar1 * fVar10 + fVar2 * fVar7;
  fVar1 = param_2[2];
  fVar2 = param_2[6];
  fVar3 = param_2[10];
  fVar19 = fVar3 * fVar11 + fVar2 * fVar8 + fVar1 * fVar5;
  fVar20 = fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6;
  fVar21 = fVar3 * fVar21 + fVar2 * fVar10 + fVar1 * fVar7;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  *param_1 = fVar15 * fVar9 + fVar14 * fVar5 + fVar13 * fVar1;
  param_1[1] = fVar15 * fVar10 + fVar14 * fVar6 + fVar13 * fVar2;
  param_1[2] = fVar15 * fVar11 + fVar14 * fVar7 + fVar13 * fVar3;
  param_1[3] = fVar15 * fVar12 + fVar14 * fVar8 + fVar13 * fVar4;
  param_1[4] = fVar18 * fVar9 + fVar17 * fVar5 + fVar16 * fVar1;
  param_1[5] = fVar18 * fVar10 + fVar17 * fVar6 + fVar16 * fVar2;
  param_1[6] = fVar18 * fVar11 + fVar17 * fVar7 + fVar16 * fVar3;
  param_1[7] = fVar18 * fVar12 + fVar17 * fVar8 + fVar16 * fVar4;
  param_1[8] = fVar21 * fVar9 + fVar20 * fVar5 + fVar19 * fVar1;
  param_1[9] = fVar21 * fVar10 + fVar20 * fVar6 + fVar19 * fVar2;
  param_1[10] = fVar21 * fVar11 + fVar20 * fVar7 + fVar19 * fVar3;
  param_1[0xb] = fVar21 * fVar12 + fVar20 * fVar8 + fVar19 * fVar4;
  return;
}

