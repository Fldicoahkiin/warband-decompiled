// thunk_FUN_1000185e0  macOS 0x1000185d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_1000185e0(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
                        float *param_6,float *param_7)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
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
  
  fVar30 = *param_2;
  fVar28 = param_2[1];
  fVar21 = *param_3 - fVar30;
  fVar22 = param_3[1] - fVar28;
  fVar24 = param_2[2];
  fVar23 = param_3[2] - fVar24;
  fVar26 = *param_1 - fVar30;
  fVar30 = fVar30 - *param_4;
  fVar6 = param_1[1] - fVar28;
  fVar28 = fVar28 - param_4[1];
  fVar4 = param_1[2] - fVar24;
  fVar24 = fVar24 - param_4[2];
  fVar20 = fVar22 * fVar24 - fVar23 * fVar28;
  fVar18 = fVar23 * fVar30 - fVar21 * fVar24;
  fVar25 = fVar21 * fVar28 - fVar22 * fVar30;
  fVar12 = *param_6;
  fVar11 = fVar4 * fVar25 + fVar6 * fVar18 + fVar20 * fVar26;
  fVar12 = (fVar12 * param_1[6] + fVar4) * fVar25 +
           (param_1[5] * fVar12 + fVar6) * fVar18 + fVar20 * (param_1[4] * fVar12 + fVar26);
  uVar3 = 0;
  if (fVar11 * fVar12 < 0.0) {
    fVar12 = fVar11 - fVar12;
    fVar2 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                   0x7f000000U - (int)fVar12);
    fVar2 = (2.0 - fVar12 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar12 * fVar2) * fVar2;
    if ((int)fVar11 < 0) {
      *param_7 = -fVar20;
      param_7[1] = -fVar18;
      param_7[2] = -fVar25;
      param_7[3] = -0.0;
    }
    else {
      *param_7 = fVar20;
      param_7[1] = fVar18;
      param_7[2] = fVar25;
      param_7[3] = 0.0;
    }
    fVar5 = param_1[6];
    fVar29 = param_1[4];
    fVar31 = param_1[5];
    fVar7 = fVar22 * fVar5 - fVar23 * fVar31;
    fVar8 = fVar23 * fVar29 - fVar21 * fVar5;
    fVar9 = fVar21 * fVar31 - fVar22 * fVar29;
    fVar17 = param_4[1] - param_3[1];
    fVar19 = param_4[2] - param_3[2];
    fVar13 = fVar17 * fVar5 - fVar19 * fVar31;
    fVar27 = *param_4 - *param_3;
    fVar14 = fVar19 * fVar29 - fVar27 * fVar5;
    fVar15 = fVar27 * fVar31 - fVar17 * fVar29;
    fVar16 = fVar28 * fVar5 - fVar24 * fVar31;
    fVar10 = fVar24 * fVar29 - fVar5 * fVar30;
    fVar5 = fVar31 * fVar30 - fVar29 * fVar28;
    *param_6 = (2.0 - fVar12 * fVar2) * fVar2 * fVar11 * *param_6;
    fVar12 = fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
    fVar21 = fVar19 * fVar19 + fVar17 * fVar17 + fVar27 * fVar27;
    fVar22 = fVar24 * fVar24 + fVar28 * fVar28 + fVar30 * fVar30;
    fVar2 = param_1[6] * param_1[6] + param_1[5] * param_1[5] + param_1[4] * param_1[4];
    fVar29 = *param_1 + *param_1;
    fVar31 = param_1[1] + param_1[1];
    fVar23 = param_1[2] + param_1[2];
    fVar30 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar12 * 0.5 * fVar30;
    fVar24 = fVar30 * 1.5 - fVar30 * fVar30 * fVar12 * 0.5 * fVar30;
    fVar30 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
    fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar21 * 0.5 * fVar30;
    fVar12 = fVar30 * 1.5 - fVar30 * fVar30 * fVar21 * 0.5 * fVar30;
    fVar30 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                    0x7f000000U - (int)fVar24);
    fVar28 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar30 = (2.0 - fVar24 * fVar30) * fVar30;
    fVar28 = (2.0 - fVar12 * fVar28) * fVar28;
    fVar30 = (2.0 - fVar24 * fVar30) * fVar30;
    fVar28 = (2.0 - fVar12 * fVar28) * fVar28;
    fVar24 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
    fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar22 * 0.5 * fVar24;
    fVar12 = fVar24 * 1.5 - fVar24 * fVar24 * fVar22 * 0.5 * fVar24;
    fVar24 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar24 = (2.0 - fVar12 * fVar24) * fVar24;
    fVar24 = (2.0 - fVar12 * fVar24) * fVar24;
    fVar12 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar2 * 0.5 * fVar12;
    fVar21 = fVar12 * 1.5 - fVar12 * fVar12 * fVar2 * 0.5 * fVar12;
    fVar12 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                    0x7f000000U - (int)fVar21);
    fVar12 = (2.0 - fVar21 * fVar12) * fVar12;
    fVar12 = (2.0 - fVar21 * fVar12) * fVar12;
    fVar22 = fVar4 * fVar4 + fVar6 * fVar6 + fVar26 * fVar26;
    fVar4 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar22 * 0.5 * fVar4;
    fVar22 = (fVar4 * 1.5 - fVar4 * fVar4 * fVar22 * 0.5 * fVar4) * fVar22;
    fVar6 = fVar22 * 1.1920929e-07 + _DAT_103889114;
    fVar6 = fVar6 + fVar6;
    fVar21 = fVar12 * fVar30 * fVar6;
    fVar4 = fVar12 * fVar28 * fVar6;
    fVar6 = fVar6 * fVar12 * fVar24;
    fVar26 = (fVar23 - (param_2[2] + param_3[2])) * fVar9 +
             (fVar31 - (param_2[1] + param_3[1])) * fVar8 + (fVar29 - (*param_2 + *param_3)) * fVar7
    ;
    fVar12 = (fVar23 - (param_3[2] + param_4[2])) * fVar15 +
             (fVar31 - (param_3[1] + param_4[1])) * fVar14 +
             (fVar29 - (*param_3 + *param_4)) * fVar13;
    fVar23 = (fVar23 - (param_2[2] + param_4[2])) * fVar5 +
             (fVar31 - (param_2[1] + param_4[1])) * fVar10 +
             (fVar29 - (*param_2 + *param_4)) * fVar16;
    uVar3 = (fVar11 < 0.0) + 1;
    uVar1 = (param_5 ^ 3) & uVar3 &
            (uVar3 >> ((fVar23 < -fVar6) << 2 | (fVar12 < -fVar4) * '\x02' | fVar26 < -fVar21) |
            uVar3 >> ((fVar6 < fVar23) << 2 | (fVar4 < fVar12) * '\x02' | fVar21 < fVar26));
    uVar3 = uVar1;
    if ((param_5 & 8) != 0) {
      if (fVar30 <= fVar28) {
        fVar30 = fVar28;
      }
      if (fVar30 <= fVar24) {
        fVar30 = fVar24;
      }
      fVar24 = fVar25 * fVar25 + fVar18 * fVar18 + fVar20 * fVar20;
      fVar28 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
      fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar24 * 0.5 * fVar28;
      if ((fVar28 * 1.5 - fVar28 * fVar28 * fVar24 * 0.5 * fVar28) * fVar24 * 0.0625 <=
          fVar30 * fVar30) {
        fVar12 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
        fVar24 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
        fVar30 = 0.0;
        fVar28 = 0.0;
        if (0.0 < fVar12) {
          fVar4 = fVar12 * 0.5;
          fVar28 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar4 * fVar28;
          fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar4 * fVar28;
          fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar4 * fVar28;
        }
        fVar12 = fVar5 * fVar5 + fVar10 * fVar10 + fVar16 * fVar16;
        if (0.0 < fVar24) {
          fVar4 = fVar24 * 0.5;
          fVar30 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
          fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar4 * fVar30;
          fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar4 * fVar30;
          fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar4 * fVar30;
        }
        fVar24 = 0.0;
        if (0.0 < fVar12) {
          fVar4 = fVar12 * 0.5;
          fVar24 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar4 * fVar24;
          fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar4 * fVar24;
          fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar4 * fVar24;
        }
        fVar25 = fVar7 * fVar28 + fVar16 * fVar24;
        fVar26 = fVar8 * fVar28 + fVar10 * fVar24;
        fVar2 = fVar9 * fVar28 + fVar5 * fVar24;
        fVar12 = fVar7 * fVar28 + fVar13 * fVar30;
        fVar21 = fVar8 * fVar28 + fVar14 * fVar30;
        fVar7 = fVar9 * fVar28 + fVar15 * fVar30;
        fVar9 = fVar16 * fVar24 + fVar13 * fVar30;
        fVar31 = fVar10 * fVar24 + fVar14 * fVar30;
        fVar29 = fVar5 * fVar24 + fVar15 * fVar30;
        fVar28 = fVar2 * fVar2 + fVar26 * fVar26 + fVar25 * fVar25;
        fVar24 = fVar7 * fVar7 + fVar21 * fVar21 + fVar12 * fVar12;
        fVar4 = fVar29 * fVar29 + fVar31 * fVar31 + fVar9 * fVar9;
        fVar30 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
        fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar28 * 0.5 * fVar30;
        fVar5 = fVar30 * 1.5 - fVar30 * fVar30 * fVar28 * 0.5 * fVar30;
        fVar6 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                       0x7f000000U - (int)fVar5);
        fVar30 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
        fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar24 * 0.5 * fVar30;
        fVar23 = fVar30 * 1.5 - fVar30 * fVar30 * fVar24 * 0.5 * fVar30;
        fVar30 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
        fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar4 * 0.5 * fVar30;
        fVar18 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                        0x7f000000U - (int)fVar23);
        fVar8 = fVar30 * 1.5 - fVar30 * fVar30 * fVar4 * 0.5 * fVar30;
        fVar20 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                        0x7f000000U - (int)fVar8);
        fVar6 = (2.0 - fVar5 * fVar6) * fVar6;
        fVar18 = (2.0 - fVar23 * fVar18) * fVar18;
        fVar20 = (2.0 - fVar8 * fVar20) * fVar20;
        fVar30 = *param_1;
        fVar28 = param_1[1];
        fVar22 = fVar22 * 2.3841858e-07 + _DAT_103889114;
        fVar24 = param_1[2];
        fVar4 = (fVar24 - param_2[2]) * fVar2 +
                (fVar28 - param_2[1]) * fVar26 + (fVar30 - *param_2) * fVar25;
        fVar12 = (fVar24 - param_3[2]) * fVar7 +
                 (fVar28 - param_3[1]) * fVar21 + (fVar30 - *param_3) * fVar12;
        fVar30 = (fVar24 - param_4[2]) * fVar29 +
                 (fVar28 - param_4[1]) * fVar31 + (fVar30 - *param_4) * fVar9;
        if ((int)fVar11 < 0) {
          fVar4 = -fVar4;
          fVar12 = -fVar12;
          fVar30 = -fVar30;
        }
        uVar3 = 0;
        if ((fVar30 <= fVar22 * (2.0 - fVar8 * fVar20) * fVar20 &&
            fVar12 <= (2.0 - fVar23 * fVar18) * fVar18 * fVar22) &&
            fVar4 <= (2.0 - fVar5 * fVar6) * fVar6 * fVar22) {
          uVar3 = uVar1;
        }
      }
    }
  }
  return uVar3;
}

