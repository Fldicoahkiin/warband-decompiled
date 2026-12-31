// _hkMatrix6fSetMulV  Windows 0x7b2a70

void FUN_007b2a70(float *param_1,float *param_2,float *param_3)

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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[4];
  fVar5 = *param_2;
  fVar6 = param_2[8];
  fVar7 = param_2[5];
  fVar8 = param_2[1];
  fVar9 = param_2[9];
  fVar10 = param_2[6];
  fVar11 = param_2[2];
  fVar12 = param_2[10];
  fVar13 = param_3[4];
  fVar14 = param_3[5];
  fVar15 = param_3[6];
  *param_1 = fVar13 * param_2[0xc] + fVar14 * param_2[0x10] + fVar15 * param_2[0x14];
  param_1[1] = param_2[0x15] * fVar15 + param_2[0x11] * fVar14 + param_2[0xd] * fVar13;
  param_1[2] = fVar13 * param_2[0xe] + param_2[0x12] * fVar14 + param_2[0x16] * fVar15;
  param_1[3] = 0.0;
  fVar13 = *param_3;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  fVar16 = param_2[0x1c];
  fVar17 = param_2[0x18];
  fVar18 = param_2[0x20];
  fVar19 = param_2[0x1d];
  fVar20 = param_2[0x19];
  fVar21 = param_2[0x21];
  fVar22 = param_2[0x1e];
  fVar23 = param_2[0x1a];
  fVar24 = param_2[0x22];
  fVar25 = param_3[4];
  fVar26 = param_3[5];
  fVar27 = param_3[6];
  param_1[4] = fVar26 * param_2[0x28] + fVar25 * param_2[0x24] + fVar27 * param_2[0x2c];
  param_1[5] = param_2[0x2d] * fVar27 + param_2[0x25] * fVar25 + param_2[0x29] * fVar26;
  param_1[6] = fVar27 * param_2[0x2e] + param_2[0x2a] * fVar26 + param_2[0x26] * fVar25;
  param_1[7] = 0.0;
  *param_1 = *param_1 + fVar2 * fVar4 + fVar1 * fVar5 + fVar3 * fVar6;
  param_1[1] = param_1[1] + fVar9 * fVar3 + fVar8 * fVar1 + fVar7 * fVar2;
  param_1[2] = param_1[2] + fVar3 * fVar12 + fVar10 * fVar2 + fVar11 * fVar1;
  param_1[3] = param_1[3] + 0.0;
  param_1[4] = fVar14 * fVar16 + fVar13 * fVar17 + fVar15 * fVar18 + param_1[4];
  param_1[5] = param_1[5] + fVar21 * fVar15 + fVar20 * fVar13 + fVar19 * fVar14;
  param_1[6] = fVar15 * fVar24 + fVar22 * fVar14 + fVar23 * fVar13 + param_1[6];
  param_1[7] = param_1[7] + 0.0;
  return;
}

