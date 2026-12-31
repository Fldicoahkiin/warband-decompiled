// FUN_012dc4d0  Linux 0x12dc4d0

void FUN_012dc4d0(long param_1,long param_2,float *param_3,float *param_4,long param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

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
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  fVar22 = *(float *)(param_2 + 0x44);
  fVar25 = *(float *)(param_2 + 0x48);
  fVar27 = *(float *)(param_2 + 0x4c);
  fVar11 = *(float *)(param_5 + 0x40);
  fVar12 = *(float *)(param_5 + 0x44);
  fVar13 = *(float *)(param_5 + 0x48);
  fVar14 = *(float *)(param_5 + 0x4c);
  fVar17 = *(float *)(param_1 + 0x40) - (float)0x3f800000;
  fVar20 = *(float *)(param_1 + 0x44) - (float)0x3f800000;
  fVar23 = *(float *)(param_1 + 0x48) - (float)0x3f800000;
  fVar26 = *(float *)(param_1 + 0x4c) - (float)0x3f800000;
  fVar19 = *(float *)(param_1 + 0x124);
  fVar15 = *(float *)(param_2 + 0x14);
  fVar16 = *(float *)(param_2 + 0x18);
  fVar28 = *(float *)(param_2 + 0x1c);
  fVar32 = *(float *)(param_5 + 0x10);
  fVar1 = *(float *)(param_5 + 0x14);
  fVar2 = *(float *)(param_5 + 0x18);
  fVar3 = *(float *)(param_5 + 0x1c);
  auVar35._0_4_ = fVar19 * (float)0x3f000000;
  auVar35._4_4_ = fVar19 * (float)0x3f000000;
  auVar35._8_4_ = fVar19 * (float)0x3f000000;
  auVar35._12_4_ = fVar19 * (float)0x3f000000;
  fVar29 = (*(float *)(param_2 + 0x50) * fVar17 + *(float *)(param_2 + 0x20)) * auVar35._0_4_;
  fVar30 = (*(float *)(param_2 + 0x54) * fVar20 + *(float *)(param_2 + 0x24)) * auVar35._4_4_;
  fVar31 = (*(float *)(param_2 + 0x58) * fVar23 + *(float *)(param_2 + 0x28)) * auVar35._8_4_;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar18 = (fVar17 * *(float *)(param_5 + 0x50) + *(float *)(param_5 + 0x20)) * auVar35._0_4_;
  fVar21 = (fVar20 * *(float *)(param_5 + 0x54) + *(float *)(param_5 + 0x24)) * auVar35._4_4_;
  fVar24 = (fVar23 * *(float *)(param_5 + 0x58) + *(float *)(param_5 + 0x28)) * auVar35._8_4_;
  fVar7 = *param_6;
  fVar8 = param_6[1];
  fVar9 = param_6[2];
  fVar10 = param_6[3];
  param_8[4] = (*(float *)(param_2 + 0x40) * fVar17 + *(float *)(param_2 + 0x10)) * fVar19 +
               *param_3;
  param_8[5] = (fVar22 * fVar20 + fVar15) * fVar19 + fVar4;
  param_8[6] = (fVar25 * fVar23 + fVar16) * fVar19 + fVar5;
  param_8[7] = (fVar27 * fVar26 + fVar28) * fVar19 + fVar6;
  param_9[4] = (fVar11 * fVar17 + fVar32) * fVar19 + fVar7;
  param_9[5] = (fVar12 * fVar20 + fVar1) * fVar19 + fVar8;
  param_9[6] = (fVar13 * fVar23 + fVar2) * fVar19 + fVar9;
  param_9[7] = (fVar14 * fVar26 + fVar3) * fVar19 + fVar10;
  fVar19 = *param_4;
  fVar22 = param_4[1];
  fVar25 = param_4[2];
  fVar27 = param_4[3];
  fVar11 = ((fVar25 * fVar30 - fVar31 * fVar22) + fVar27 * fVar29) - fVar19 * (float)0x3f800000;
  fVar13 = ((fVar19 * fVar31 - fVar29 * fVar25) + fVar27 * fVar30) - fVar22 * (float)0x3f800000;
  fVar15 = ((fVar22 * fVar29 - fVar30 * fVar19) + fVar27 * fVar31) - fVar25 * (float)0x3f800000;
  fVar32 = fVar29 * fVar19 + fVar31 * fVar25 + fVar30 * fVar22 + fVar27 * (float)0x3f800000;
  fVar19 = *param_7;
  fVar22 = param_7[1];
  fVar25 = param_7[2];
  fVar27 = param_7[3];
  fVar12 = ((fVar25 * fVar21 - fVar24 * fVar22) + fVar27 * fVar18) - fVar19 * (float)0x3f800000;
  fVar14 = ((fVar19 * fVar24 - fVar18 * fVar25) + fVar27 * fVar21) - fVar22 * (float)0x3f800000;
  fVar16 = ((fVar22 * fVar18 - fVar21 * fVar19) + fVar27 * fVar24) - fVar25 * (float)0x3f800000;
  fVar27 = fVar18 * fVar19 + fVar24 * fVar25 + fVar21 * fVar22 + fVar27 * (float)0x3f800000;
  fVar19 = fVar15 * fVar15 + fVar11 * fVar11;
  fVar22 = fVar32 * fVar32 + fVar13 * fVar13;
  fVar25 = fVar11 * fVar11 + fVar15 * fVar15;
  fVar28 = fVar13 * fVar13 + fVar32 * fVar32;
  auVar33._0_4_ = fVar22 + fVar19;
  auVar33._4_4_ = fVar19 + fVar22;
  auVar33._8_4_ = fVar28 + fVar25;
  auVar33._12_4_ = fVar25 + fVar28;
  auVar36 = rsqrtps(auVar35,auVar33);
  fVar19 = auVar36._0_4_;
  fVar22 = auVar36._4_4_;
  fVar25 = auVar36._8_4_;
  fVar28 = auVar36._12_4_;
  *param_8 = fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar33._0_4_ * fVar19 * fVar19) *
             fVar11;
  param_8[1] = fVar22 * (float)0x3f000000 * ((float)0x40400000 - auVar33._4_4_ * fVar22 * fVar22) *
               fVar13;
  param_8[2] = fVar25 * (float)0x3f000000 * ((float)0x40400000 - auVar33._8_4_ * fVar25 * fVar25) *
               fVar15;
  param_8[3] = fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar33._12_4_ * fVar28 * fVar28) *
               fVar32;
  auVar34._0_4_ = fVar16 * fVar16 + fVar12 * fVar12;
  auVar34._4_4_ = fVar27 * fVar27 + fVar14 * fVar14;
  auVar34._8_4_ = fVar12 * fVar12 + fVar16 * fVar16;
  auVar34._12_4_ = fVar14 * fVar14 + fVar27 * fVar27;
  auVar36._4_4_ = auVar34._0_4_ + auVar34._4_4_;
  auVar36._0_4_ = auVar34._4_4_ + auVar34._0_4_;
  auVar36._8_4_ = auVar34._12_4_ + auVar34._8_4_;
  auVar36._12_4_ = auVar34._8_4_ + auVar34._12_4_;
  auVar36 = rsqrtps(auVar34,auVar36);
  fVar19 = auVar36._0_4_;
  fVar22 = auVar36._4_4_;
  fVar25 = auVar36._8_4_;
  fVar11 = auVar36._12_4_;
  *param_9 = fVar19 * (float)0x3f000000 *
             ((float)0x40400000 - (auVar34._4_4_ + auVar34._0_4_) * fVar19 * fVar19) * fVar12;
  param_9[1] = fVar22 * (float)0x3f000000 *
               ((float)0x40400000 - (auVar34._0_4_ + auVar34._4_4_) * fVar22 * fVar22) * fVar14;
  param_9[2] = fVar25 * (float)0x3f000000 *
               ((float)0x40400000 - (auVar34._12_4_ + auVar34._8_4_) * fVar25 * fVar25) * fVar16;
  param_9[3] = fVar11 * (float)0x3f000000 *
               ((float)0x40400000 - (auVar34._8_4_ + auVar34._12_4_) * fVar11 * fVar11) * fVar27;
  return;
}

