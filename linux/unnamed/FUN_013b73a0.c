// FUN_013b73a0  Linux 0x13b73a0

void FUN_013b73a0(long param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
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
  float fVar33;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  undefined1 auVar35 [16];
  
  fVar30 = param_2[8];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar10 = param_2[2];
  fVar11 = param_2[3];
  fVar13 = *param_3 - fVar4;
  fVar14 = param_3[1] - fVar5;
  fVar16 = param_3[2] - fVar6;
  fVar28 = *(float *)(param_1 + 0x30);
  fVar27 = *(float *)(param_1 + 0x34);
  fVar29 = *(float *)(param_1 + 0x38);
  fVar1 = param_2[0xb];
  fVar19 = fVar13 * fVar8;
  fVar22 = fVar14 * fVar9;
  fVar24 = fVar16 * fVar10;
  fVar20 = fVar13 * fVar13;
  fVar23 = fVar14 * fVar14;
  fVar25 = fVar16 * fVar16;
  fVar26 = fVar24 + fVar22 + fVar19;
  fVar34 = fVar26 * fVar26;
  fVar21 = fVar25 + fVar23 + fVar20;
  fVar13 = fVar13 - fVar26 * fVar8;
  fVar14 = fVar14 - (fVar24 + fVar22 + fVar19) * fVar9;
  fVar16 = fVar16 - (fVar24 + fVar22 + fVar19) * fVar10;
  fVar19 = (param_3[3] - fVar7) - (fVar24 + fVar22 + fVar19) * fVar11;
  pfVar12 = param_2 + 9;
  if (fVar16 * fVar29 + fVar14 * fVar27 + fVar13 * fVar28 <= 0.0) {
    pfVar12 = param_2 + 10;
  }
  if (*pfVar12 <= 0.0) {
    if (fVar21 <= (fVar30 * fVar30 + (float)0x3f800000) * fVar34) {
LAB_013b7601:
      *param_4 = fVar4;
      param_4[1] = fVar5;
      param_4[2] = fVar6;
      param_4[3] = fVar7;
      return;
    }
  }
  else {
    fVar22 = fVar9 * fVar28 - fVar27 * fVar8;
    fVar27 = fVar10 * fVar27 - fVar29 * fVar9;
    fVar28 = fVar8 * fVar29 - fVar28 * fVar10;
    fVar29 = fVar11 * *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x3c) * fVar11;
    fVar24 = fVar27 * fVar27;
    fVar26 = fVar28 * fVar28;
    fVar33 = fVar22 * fVar22;
    auVar35._4_4_ = fVar24;
    auVar35._0_4_ = fVar24;
    auVar35._8_4_ = fVar24;
    auVar35._12_4_ = fVar24;
    auVar32._0_4_ = fVar33 + fVar26 + fVar24;
    auVar32._4_4_ = fVar33 + fVar26 + fVar24;
    auVar32._8_4_ = fVar33 + fVar26 + fVar24;
    auVar32._12_4_ = fVar33 + fVar26 + fVar24;
    if (1.1920929e-07 < auVar32._0_4_) {
      auVar35 = rsqrtps(auVar35,auVar32);
      fVar24 = auVar35._0_4_;
      fVar26 = auVar35._4_4_;
      fVar33 = auVar35._8_4_;
      fVar15 = auVar35._12_4_;
      fVar27 = fVar27 * fVar24 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar32._0_4_ * fVar24 * fVar24);
      fVar28 = fVar28 * fVar26 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar32._4_4_ * fVar26 * fVar26);
      fVar22 = fVar22 * fVar33 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar32._8_4_ * fVar33 * fVar33);
      fVar29 = fVar29 * fVar15 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar32._12_4_ * fVar15 * fVar15);
      fVar26 = fVar13 * fVar27;
      fVar15 = fVar14 * fVar28;
      fVar18 = fVar16 * fVar22;
      fVar24 = fVar18 + fVar15 + fVar26;
      fVar33 = fVar18 + fVar15 + fVar26;
      fVar17 = fVar18 + fVar15 + fVar26;
      fVar18 = fVar18 + fVar15 + fVar26;
      fVar26 = fVar24 * fVar24;
      if (fVar26 <= fVar30 * fVar30 * fVar34) {
        fVar26 = 0.0;
        fVar13 = fVar13 - fVar24 * fVar27;
        fVar14 = fVar14 - fVar33 * fVar28;
        fVar16 = fVar16 - fVar17 * fVar22;
        fVar19 = fVar19 - fVar18 * fVar29;
        fVar24 = 0.0;
        fVar33 = 0.0;
        fVar17 = 0.0;
        fVar18 = 0.0;
      }
    }
    else {
      fVar26 = 0.0;
      fVar24 = 0.0;
      fVar33 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
    }
    fVar30 = *pfVar12 + fVar30;
    if ((fVar21 - fVar26) - fVar34 <= fVar30 * fVar30 * fVar34) {
      if (fVar24 == 0.0) goto LAB_013b7601;
      fVar13 = fVar24 * fVar27;
      fVar14 = fVar33 * fVar28;
      fVar16 = fVar17 * fVar22;
      fVar19 = fVar18 * fVar29;
    }
  }
  if (fVar1 < (float)0x3f800000) {
    fVar30 = fVar13 * fVar13;
    fVar27 = fVar14 * fVar14;
    fVar22 = fVar16 * fVar16;
    auVar31._4_4_ = fVar30;
    auVar31._0_4_ = fVar30;
    auVar31._8_4_ = fVar30;
    auVar31._12_4_ = fVar30;
    fVar28 = fVar22 + fVar27 + fVar30;
    fVar29 = fVar22 + fVar27 + fVar30;
    fVar24 = fVar22 + fVar27 + fVar30;
    fVar22 = fVar22 + fVar27 + fVar30;
    if (((float)0x34000000 <= fVar28) && (fVar21 * 0.001 < fVar28)) {
      auVar2._4_4_ = fVar29;
      auVar2._0_4_ = fVar28;
      auVar2._8_4_ = fVar24;
      auVar2._12_4_ = fVar22;
      auVar32 = rcpps(auVar31,auVar2);
      fVar21 = ((float)0x40000000 - fVar28 * auVar32._0_4_) * auVar32._0_4_ * fVar21;
      fVar30 = ((float)0x40000000 - fVar29 * auVar32._4_4_) * auVar32._4_4_ *
               (fVar25 + fVar23 + fVar20);
      fVar28 = ((float)0x40000000 - fVar24 * auVar32._8_4_) * auVar32._8_4_ *
               (fVar25 + fVar23 + fVar20);
      fVar29 = ((float)0x40000000 - fVar22 * auVar32._12_4_) * auVar32._12_4_ *
               (fVar25 + fVar23 + fVar20);
      auVar3._4_4_ = fVar30;
      auVar3._0_4_ = fVar21;
      auVar3._8_4_ = fVar28;
      auVar3._12_4_ = fVar29;
      auVar32 = rsqrtps(auVar32,auVar3);
      fVar27 = auVar32._0_4_;
      fVar20 = auVar32._4_4_;
      fVar22 = auVar32._8_4_;
      fVar23 = auVar32._12_4_;
      fVar13 = (((float)0x3f800000 - fVar1) *
                (float)(~-(uint)(fVar21 <= 0.0) &
                       (uint)(fVar27 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar21 * fVar27 * fVar27) * fVar21)) + fVar1) *
               fVar13;
      fVar14 = (((float)0x3f800000 - fVar1) *
                (float)(~-(uint)(fVar30 <= 0.0) &
                       (uint)(fVar20 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar30 * fVar20 * fVar20) * fVar30)) + fVar1) *
               fVar14;
      fVar16 = (((float)0x3f800000 - fVar1) *
                (float)(~-(uint)(fVar28 <= 0.0) &
                       (uint)(fVar22 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar28 * fVar22 * fVar22) * fVar28)) + fVar1) *
               fVar16;
      fVar30 = fVar8 * fVar13;
      fVar28 = fVar9 * fVar14;
      fVar27 = fVar10 * fVar16;
      fVar13 = fVar13 - (fVar27 + fVar28 + fVar30) * fVar8;
      fVar14 = fVar14 - (fVar27 + fVar28 + fVar30) * fVar9;
      fVar16 = fVar16 - (fVar27 + fVar28 + fVar30) * fVar10;
      fVar19 = (((float)0x3f800000 - fVar1) *
                (float)(~-(uint)(fVar29 <= 0.0) &
                       (uint)(fVar23 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar29 * fVar23 * fVar23) * fVar29)) + fVar1) *
               fVar19 - (fVar27 + fVar28 + fVar30) * fVar11;
    }
  }
  *param_4 = fVar13 + fVar4;
  param_4[1] = fVar14 + fVar5;
  param_4[2] = fVar16 + fVar6;
  param_4[3] = fVar19 + fVar7;
  return;
}

