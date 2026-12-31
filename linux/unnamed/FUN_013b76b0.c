// FUN_013b76b0  Linux 0x13b76b0

void FUN_013b76b0(long param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar32 [16];
  
  fVar6 = *param_3;
  fVar8 = param_3[1];
  fVar10 = param_3[2];
  fVar13 = param_3[3];
  fVar16 = *param_2;
  fVar18 = param_2[1];
  fVar20 = param_2[2];
  fVar21 = param_2[3];
  fVar5 = fVar16 * fVar8 - fVar6 * fVar18;
  fVar7 = fVar18 * fVar10 - fVar8 * fVar20;
  fVar9 = fVar20 * fVar6 - fVar10 * fVar16;
  fVar11 = fVar21 * fVar13 - fVar13 * fVar21;
  fVar12 = fVar7 * fVar7;
  fVar15 = fVar9 * fVar9;
  fVar17 = fVar5 * fVar5;
  auVar22._0_4_ = fVar15 + fVar12;
  auVar22._4_4_ = fVar15 + fVar12;
  auVar22._8_4_ = fVar15 + fVar12;
  auVar22._12_4_ = fVar15 + fVar12;
  auVar28._0_4_ = fVar17 + auVar22._0_4_;
  auVar28._4_4_ = fVar17 + auVar22._4_4_;
  auVar28._8_4_ = fVar17 + auVar22._8_4_;
  auVar28._12_4_ = fVar17 + auVar22._12_4_;
  if (1.1920929e-07 < auVar28._0_4_) {
    auVar22 = rsqrtps(auVar22,auVar28);
    lVar4 = *(long *)(param_1 + 0x80);
    fVar12 = auVar22._0_4_;
    fVar15 = auVar22._4_4_;
    fVar30 = auVar22._8_4_;
    fVar31 = auVar22._12_4_;
    fVar17 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - auVar28._0_4_ * fVar12 * fVar12);
    fVar29 = fVar15 * (float)0x3f000000 * ((float)0x40400000 - auVar28._4_4_ * fVar15 * fVar15);
    fVar30 = fVar30 * (float)0x3f000000 * ((float)0x40400000 - auVar28._8_4_ * fVar30 * fVar30);
    fVar31 = fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar28._12_4_ * fVar31 * fVar31);
    fVar23 = fVar17 * fVar7;
    fVar24 = fVar29 * fVar9;
    fVar25 = fVar30 * fVar5;
    fVar26 = fVar31 * fVar11;
    fVar12 = (param_2[4] + param_3[4]) * fVar23;
    fVar19 = fVar10 * param_3[6] + fVar8 * param_3[5] + fVar6 * param_3[4];
    auVar32._4_4_ = fVar12;
    auVar32._0_4_ = fVar12;
    auVar32._8_4_ = fVar12;
    auVar32._12_4_ = fVar12;
    fVar15 = fVar20 * param_2[6] + fVar18 * param_2[5] + fVar16 * param_2[4];
    fVar12 = ((param_2[6] + param_3[6]) * fVar25 + (param_2[5] + param_3[5]) * fVar24 + fVar12) *
             (float)0x3f000000;
    fVar17 = (fVar12 * fVar7 + (fVar8 * fVar25 - fVar10 * fVar24) * fVar15 +
             (fVar20 * fVar24 - fVar25 * fVar18) * fVar19) * fVar17;
    fVar29 = (fVar12 * fVar9 + (fVar10 * fVar23 - fVar6 * fVar25) * fVar15 +
             (fVar16 * fVar25 - fVar23 * fVar20) * fVar19) * fVar29;
    fVar30 = (fVar12 * fVar5 + (fVar6 * fVar24 - fVar8 * fVar23) * fVar15 +
             (fVar18 * fVar23 - fVar24 * fVar16) * fVar19) * fVar30;
    fVar31 = (fVar12 * fVar11 + (fVar13 * fVar26 - fVar13 * fVar26) * fVar15 +
             (fVar21 * fVar26 - fVar26 * fVar21) * fVar19) * fVar31;
    auVar1._4_4_ = -(uint)(*(float *)(lVar4 + 0x24) < ABS(fVar29));
    auVar1._0_4_ = -(uint)(*(float *)(lVar4 + 0x20) < ABS(fVar17));
    auVar1._8_4_ = -(uint)(*(float *)(lVar4 + 0x28) < ABS(fVar30));
    auVar1._12_4_ = -(uint)(*(float *)(lVar4 + 0x2c) < ABS(fVar31));
    uVar3 = movmskps(0x1445b80,auVar1);
    if ((uVar3 & 7) == 0) {
      fVar13 = *param_4 - fVar17;
      fVar16 = param_4[1] - fVar29;
      fVar18 = param_4[2] - fVar30;
      fVar6 = fVar13 * fVar13;
      fVar8 = fVar16 * fVar16;
      fVar10 = fVar18 * fVar18;
      fVar13 = fVar13 * fVar23;
      fVar16 = fVar16 * fVar24;
      fVar18 = fVar18 * fVar25;
      fVar20 = fVar10 + fVar8 + fVar6;
      fVar21 = fVar10 + fVar8 + fVar6;
      fVar5 = fVar10 + fVar8 + fVar6;
      fVar10 = fVar10 + fVar8 + fVar6;
      fVar6 = *(float *)(lVar4 + 0x38) * fVar25 +
              *(float *)(lVar4 + 0x34) * fVar24 + *(float *)(lVar4 + 0x30) * fVar23;
      auVar14._0_4_ = fVar18 + fVar16 + fVar13;
      auVar14._4_4_ = fVar18 + fVar16 + fVar13;
      auVar14._8_4_ = fVar18 + fVar16 + fVar13;
      auVar14._12_4_ = fVar18 + fVar16 + fVar13;
      if (0.0 < fVar6 * auVar14._0_4_) {
        fVar8 = param_3[9] + param_2[9];
      }
      else {
        fVar8 = param_3[10] + param_2[10];
      }
      auVar27._0_4_ = auVar14._0_4_ * auVar14._0_4_;
      auVar27._4_4_ = auVar14._4_4_ * auVar14._4_4_;
      auVar27._8_4_ = auVar14._8_4_ * auVar14._8_4_;
      auVar27._12_4_ = auVar14._12_4_ * auVar14._12_4_;
      fVar13 = param_3[0xb] + param_2[0xb];
      fVar6 = (fVar8 * fVar6 + param_3[8] + param_2[8]) * (float)0x3f000000;
      fVar8 = fVar13 * (float)0x3f000000;
      if (auVar27._0_4_ <= (fVar20 - auVar27._0_4_) * fVar6 * fVar6) {
        *param_5 = fVar17;
        param_5[1] = fVar29;
        param_5[2] = fVar30;
        param_5[3] = fVar31;
        return;
      }
      if ((fVar8 < (float)0x3f800000) && (fVar20 * 0.001 < auVar27._0_4_)) {
        auVar28 = rcpps(auVar27,auVar14);
        auVar2._4_4_ = fVar21;
        auVar2._0_4_ = fVar20;
        auVar2._8_4_ = fVar5;
        auVar2._12_4_ = fVar10;
        auVar22 = rsqrtps(auVar32,auVar2);
        fVar6 = auVar22._0_4_;
        fVar16 = auVar22._4_4_;
        fVar18 = auVar22._8_4_;
        fVar7 = auVar22._12_4_;
        auVar14._0_4_ =
             auVar14._0_4_ *
             ((float)(~-(uint)(fVar20 <= 0.0) &
                     (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar6 * fVar6)
                           * fVar20)) *
              ABS(((float)0x40000000 - auVar14._0_4_ * auVar28._0_4_) * auVar28._0_4_) *
              ((float)0x3f800000 - fVar8) + fVar8);
        auVar14._4_4_ =
             auVar14._4_4_ *
             ((float)(~-(uint)(fVar21 <= 0.0) &
                     (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar21 * fVar16 * fVar16) * fVar21)) *
              ABS(((float)0x40000000 - auVar14._4_4_ * auVar28._4_4_) * auVar28._4_4_) *
              ((float)0x3f800000 - fVar13 * (float)0x3f000000) + fVar13 * (float)0x3f000000);
        auVar14._8_4_ =
             auVar14._8_4_ *
             ((float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar5 * fVar18 * fVar18) * fVar5)) *
              ABS(((float)0x40000000 - auVar14._8_4_ * auVar28._8_4_) * auVar28._8_4_) *
              ((float)0x3f800000 - fVar13 * (float)0x3f000000) + fVar13 * (float)0x3f000000);
        auVar14._12_4_ =
             auVar14._12_4_ *
             ((float)(~-(uint)(fVar10 <= 0.0) &
                     (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar7 * fVar7)
                           * fVar10)) *
              ABS(((float)0x40000000 - auVar14._12_4_ * auVar28._12_4_) * auVar28._12_4_) *
              ((float)0x3f800000 - fVar13 * (float)0x3f000000) + fVar13 * (float)0x3f000000);
      }
      *param_5 = fVar23 * auVar14._0_4_ + fVar17;
      param_5[1] = fVar24 * auVar14._4_4_ + fVar29;
      param_5[2] = fVar25 * auVar14._8_4_ + fVar30;
      param_5[3] = fVar26 * auVar14._12_4_ + fVar31;
      return;
    }
  }
  else {
    lVar4 = *(long *)(param_1 + 0x80);
  }
  *(undefined4 *)
   (((long)param_2 - *(long *)(lVar4 + 0x48) >> 6) * 0x10 +
    *(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0xc) = 2;
  *(undefined4 *)
   (((long)param_3 - *(long *)(*(long *)(param_1 + 0x80) + 0x48) >> 6) * 0x10 +
    *(long *)(*(long *)(param_1 + 0x88) + 0x28) + 0xc) = 2;
  if ((int)param_3[0xc] < (int)param_2[0xc]) {
    FUN_013b73a0(*(undefined8 *)(param_1 + 0x80),param_3,param_4,param_5);
    FUN_013b73a0(*(undefined8 *)(param_1 + 0x80),param_2,param_5,param_5);
    return;
  }
  FUN_013b73a0(*(undefined8 *)(param_1 + 0x80),param_2,param_4,param_5);
  FUN_013b73a0(*(undefined8 *)(param_1 + 0x80),param_3,param_5,param_5);
  return;
}

