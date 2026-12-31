// _hkSimpleConstraintUtil_getPointVelocity  Windows 0x7ac2a0

void FUN_007ac2a0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[6];
  fVar8 = param_1[2];
  fVar9 = param_1[10];
  fVar10 = param_3[4];
  fVar11 = param_3[5];
  fVar12 = param_3[6];
  fVar13 = param_1[0x25];
  fVar14 = param_1[0x21];
  fVar15 = param_1[0x29];
  fVar16 = param_1[0x26];
  fVar17 = param_1[0x22];
  fVar18 = param_1[0x2a];
  fVar25 = *param_2 - *param_3;
  fVar26 = param_2[1] - param_3[1];
  fVar27 = param_2[2] - param_3[2];
  fVar19 = param_1[0x44];
  fVar20 = param_1[0x45];
  fVar21 = param_1[0x46];
  fVar22 = param_1[0x49];
  fVar23 = param_1[0x48];
  fVar24 = param_1[0x4a];
  *param_4 = param_1[0x41] * fVar26 + param_1[0x40] * fVar25 + fVar27 * param_1[0x42] +
             ((fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8]) -
             (fVar10 * param_1[0x20] + fVar11 * param_1[0x24] + fVar12 * param_1[0x28]));
  param_4[1] = ((fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2) -
               (fVar15 * fVar12 + fVar14 * fVar10 + fVar13 * fVar11)) +
               fVar21 * fVar27 + fVar25 * fVar19 + fVar20 * fVar26;
  param_4[2] = ((fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1) -
               (fVar10 * fVar17 + fVar16 * fVar11 + fVar18 * fVar12)) +
               fVar22 * fVar26 + fVar23 * fVar25 + fVar24 * fVar27;
  param_4[3] = 0.0;
  return;
}

