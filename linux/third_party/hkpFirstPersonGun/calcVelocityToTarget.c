// hkpFirstPersonGun::calcVelocityToTarget(hkVector4f const&, hkVector4f const&, hkVector4f const&, float, hkVector4f&)  Linux 0x1320870

/* hkpFirstPersonGun::calcVelocityToTarget(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   float, hkVector4f&) */

void hkpFirstPersonGun::calcVelocityToTarget
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,float param_4,
               hkVector4f *param_5)

{
  undefined1 auVar1 [16];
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 in_XMM6 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar12 = *(float *)param_2 - *(float *)param_1;
  fVar13 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar6 = fVar12 * fVar12;
  fVar8 = fVar13 * fVar13;
  fVar10 = fVar14 * fVar14;
  fVar7 = fVar10 + fVar8 + fVar6;
  fVar9 = fVar10 + fVar8 + fVar6;
  fVar11 = fVar10 + fVar8 + fVar6;
  fVar10 = fVar10 + fVar8 + fVar6;
  auVar22._4_4_ = fVar9;
  auVar22._0_4_ = fVar7;
  auVar22._8_4_ = fVar11;
  auVar22._12_4_ = fVar10;
  auVar22 = rsqrtps(in_XMM6,auVar22);
  fVar6 = auVar22._0_4_;
  fVar8 = auVar22._4_4_;
  fVar15 = auVar22._8_4_;
  fVar16 = auVar22._12_4_;
  auVar18._0_4_ = fVar7 * fVar6 * fVar6;
  auVar18._4_4_ = fVar9 * fVar8 * fVar8;
  auVar18._8_4_ = fVar11 * fVar15 * fVar15;
  auVar18._12_4_ = fVar10 * fVar16 * fVar16;
  fVar6 = (float)(~-(uint)(fVar7 <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - auVar18._0_4_) * fVar7));
  fVar7 = (float)(~-(uint)(fVar9 <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - auVar18._4_4_) * fVar9));
  fVar8 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 * ((float)0x40400000 - auVar18._8_4_) * fVar11));
  fVar9 = (float)(~-(uint)(fVar10 <= 0.0) &
                 (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - auVar18._12_4_) * fVar10))
  ;
  if (1.1920929e-07 < fVar6) {
    auVar1._4_4_ = param_4;
    auVar1._0_4_ = param_4;
    auVar1._8_4_ = param_4;
    auVar1._12_4_ = param_4;
    auVar22 = rcpps(auVar18,auVar1);
    fVar10 = (0.0 - ((float)0x40000000 - param_4 * auVar22._0_4_) * auVar22._0_4_ * fVar6) *
             (float)0x3f000000 * *(float *)param_3;
    fVar11 = (0.0 - ((float)0x40000000 - param_4 * auVar22._4_4_) * auVar22._4_4_ * fVar7) *
             (float)0x3f000000 * *(float *)(param_3 + 4);
    fVar15 = (0.0 - ((float)0x40000000 - param_4 * auVar22._8_4_) * auVar22._8_4_ * fVar8) *
             (float)0x3f000000 * *(float *)(param_3 + 8);
    fVar16 = (0.0 - ((float)0x40000000 - param_4 * auVar22._12_4_) * auVar22._12_4_ * fVar9) *
             (float)0x3f000000 * *(float *)(param_3 + 0xc);
    fVar17 = fVar10 * fVar10;
    fVar20 = fVar11 * fVar11;
    fVar21 = fVar15 * fVar15;
    auVar25._4_4_ = fVar17;
    auVar25._0_4_ = fVar17;
    auVar25._8_4_ = fVar17;
    auVar25._12_4_ = fVar17;
    auVar19._0_4_ = fVar21 + fVar20 + fVar17;
    auVar19._4_4_ = fVar21 + fVar20 + fVar17;
    auVar19._8_4_ = fVar21 + fVar20 + fVar17;
    auVar19._12_4_ = fVar21 + fVar20 + fVar17;
    auVar22 = rsqrtps(auVar25,auVar19);
    fVar17 = auVar22._0_4_;
    fVar20 = auVar22._4_4_;
    fVar21 = auVar22._8_4_;
    fVar24 = auVar22._12_4_;
    auVar23._0_4_ =
         fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar19._0_4_ * fVar17 * fVar17) *
         auVar19._0_4_;
    auVar23._4_4_ =
         fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar19._4_4_ * fVar20 * fVar20) *
         auVar19._4_4_;
    auVar23._8_4_ =
         fVar21 * (float)0x3f000000 * ((float)0x40400000 - auVar19._8_4_ * fVar21 * fVar21) *
         auVar19._8_4_;
    auVar23._12_4_ =
         fVar24 * (float)0x3f000000 * ((float)0x40400000 - auVar19._12_4_ * fVar24 * fVar24) *
         auVar19._12_4_;
    fVar17 = (float)(~-(uint)(auVar19._0_4_ <= 0.0) & (uint)auVar23._0_4_);
    fVar20 = (float)(~-(uint)(auVar19._4_4_ <= 0.0) & (uint)auVar23._4_4_);
    fVar21 = (float)(~-(uint)(auVar19._8_4_ <= 0.0) & (uint)auVar23._8_4_);
    fVar24 = (float)(~-(uint)(auVar19._12_4_ <= 0.0) & (uint)auVar23._12_4_);
    if (param_4 < fVar17) {
      auVar3._4_4_ = fVar20;
      auVar3._0_4_ = fVar17;
      auVar3._8_4_ = fVar21;
      auVar3._12_4_ = fVar24;
      auVar22 = rcpps(auVar23,auVar3);
      auVar19._0_4_ = ((float)0x40000000 - fVar17 * auVar22._0_4_) * auVar22._0_4_ * param_4;
      auVar19._4_4_ = ((float)0x40000000 - fVar20 * auVar22._4_4_) * auVar22._4_4_ * param_4;
      auVar19._8_4_ = ((float)0x40000000 - fVar21 * auVar22._8_4_) * auVar22._8_4_ * param_4;
      auVar19._12_4_ = ((float)0x40000000 - fVar24 * auVar22._12_4_) * auVar22._12_4_ * param_4;
      fVar10 = fVar10 * auVar19._0_4_;
      fVar11 = fVar11 * auVar19._4_4_;
      fVar15 = fVar15 * auVar19._8_4_;
      fVar16 = fVar16 * auVar19._12_4_;
    }
    auVar2._4_4_ = fVar7;
    auVar2._0_4_ = fVar6;
    auVar2._8_4_ = fVar8;
    auVar2._12_4_ = fVar9;
    auVar22 = rcpps(auVar19,auVar2);
    *(float *)param_5 =
         ((float)0x40000000 - fVar6 * auVar22._0_4_) * auVar22._0_4_ * param_4 * fVar12 + fVar10;
    *(float *)(param_5 + 4) =
         ((float)0x40000000 - fVar7 * auVar22._4_4_) * auVar22._4_4_ * param_4 * fVar13 + fVar11;
    *(float *)(param_5 + 8) =
         ((float)0x40000000 - fVar8 * auVar22._8_4_) * auVar22._8_4_ * param_4 * fVar14 + fVar15;
    *(float *)(param_5 + 0xc) =
         ((float)0x40000000 - fVar9 * auVar22._12_4_) * auVar22._12_4_ * param_4 * (fVar4 - fVar5) +
         fVar16;
    return;
  }
  *(float *)param_5 = fVar12;
  *(float *)(param_5 + 4) = fVar13;
  *(float *)(param_5 + 8) = fVar14;
  *(float *)(param_5 + 0xc) = fVar4 - fVar5;
  return;
}

