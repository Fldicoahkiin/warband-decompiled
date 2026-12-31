// _hkSimpleConstraintUtil_getPointVelocity  Linux 0x12dadc0

void hkSimpleConstraintUtil_getPointVelocity
               (float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_1[0x44];
  fVar5 = param_1[0x45];
  fVar6 = param_1[0x46];
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  fVar9 = param_1[3];
  fVar10 = param_1[5];
  fVar11 = param_1[6];
  fVar12 = param_1[7];
  fVar13 = param_1[9];
  fVar14 = param_1[10];
  fVar15 = param_1[0xb];
  fVar16 = param_3[4];
  fVar17 = param_3[5];
  fVar18 = param_3[6];
  fVar19 = param_1[0x21];
  fVar20 = param_1[0x22];
  fVar21 = param_1[0x23];
  fVar22 = param_1[0x25];
  fVar23 = param_1[0x26];
  fVar24 = param_1[0x27];
  fVar25 = param_1[0x29];
  fVar26 = param_1[0x2a];
  fVar27 = param_1[0x2b];
  fVar32 = *param_2 - *param_3;
  fVar33 = param_2[1] - param_3[1];
  fVar34 = param_2[2] - param_3[2];
  fVar28 = param_1[0x48];
  fVar29 = param_1[0x49];
  fVar30 = param_1[0x4a];
  fVar31 = param_1[0x4b];
  *param_4 = ((fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8]) -
             (fVar16 * param_1[0x20] + fVar17 * param_1[0x24] + fVar18 * param_1[0x28])) +
             fVar32 * param_1[0x40] + param_1[0x41] * fVar33 + param_1[0x42] * fVar34;
  param_4[1] = ((fVar1 * fVar7 + fVar2 * fVar10 + fVar3 * fVar13) -
               (fVar16 * fVar19 + fVar17 * fVar22 + fVar18 * fVar25)) +
               fVar32 * fVar4 + fVar5 * fVar33 + fVar6 * fVar34;
  param_4[2] = ((fVar1 * fVar8 + fVar2 * fVar11 + fVar3 * fVar14) -
               (fVar16 * fVar20 + fVar17 * fVar23 + fVar18 * fVar26)) +
               fVar32 * fVar28 + fVar29 * fVar33 + fVar30 * fVar34;
  param_4[3] = ((fVar1 * fVar9 + fVar2 * fVar12 + fVar3 * fVar15) -
               (fVar16 * fVar21 + fVar17 * fVar24 + fVar18 * fVar27)) +
               fVar32 * fVar29 + fVar31 * fVar33 + fVar31 * fVar34;
  return;
}

