// hkMatrix3f::setMulInverse(hkMatrix3f const&, hkRotationf const&)  macOS 0x1007fffb0

void FUN_1007fffb0(float *param_1,float *param_2,float *param_3)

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
  
  fVar10 = *param_2;
  fVar11 = param_2[1];
  fVar12 = param_2[2];
  fVar13 = param_2[3];
  fVar14 = param_2[4];
  fVar15 = param_2[5];
  fVar16 = param_2[6];
  fVar17 = param_2[7];
  fVar18 = param_2[8];
  fVar19 = param_2[9];
  fVar20 = param_2[10];
  fVar21 = param_2[0xb];
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[4];
  fVar4 = param_3[8];
  fVar5 = param_3[5];
  fVar6 = param_3[9];
  fVar7 = param_3[2];
  fVar8 = param_3[6];
  fVar9 = param_3[10];
  *param_1 = fVar4 * fVar18 + fVar3 * fVar14 + fVar1 * fVar10;
  param_1[1] = fVar4 * fVar19 + fVar3 * fVar15 + fVar1 * fVar11;
  param_1[2] = fVar4 * fVar20 + fVar3 * fVar16 + fVar1 * fVar12;
  param_1[3] = fVar4 * fVar21 + fVar3 * fVar17 + fVar1 * fVar13;
  param_1[4] = fVar6 * fVar18 + fVar5 * fVar14 + fVar2 * fVar10;
  param_1[5] = fVar6 * fVar19 + fVar5 * fVar15 + fVar2 * fVar11;
  param_1[6] = fVar6 * fVar20 + fVar5 * fVar16 + fVar2 * fVar12;
  param_1[7] = fVar6 * fVar21 + fVar5 * fVar17 + fVar2 * fVar13;
  param_1[8] = fVar9 * fVar18 + fVar8 * fVar14 + fVar7 * fVar10;
  param_1[9] = fVar9 * fVar19 + fVar8 * fVar15 + fVar7 * fVar11;
  param_1[10] = fVar9 * fVar20 + fVar8 * fVar16 + fVar7 * fVar12;
  param_1[0xb] = fVar9 * fVar21 + fVar8 * fVar17 + fVar7 * fVar13;
  return;
}

