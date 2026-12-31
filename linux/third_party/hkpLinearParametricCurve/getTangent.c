// hkpLinearParametricCurve::getTangent(float, hkVector4f&) const  Linux 0x1245540

/* hkpLinearParametricCurve::getTangent(float, hkVector4f&) const */

void __thiscall
hkpLinearParametricCurve::getTangent
          (hkpLinearParametricCurve *this,float param_1,hkVector4f *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 in_XMM1 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 in_XMM7 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  undefined1 in_XMM11 [16];
  float fVar31;
  undefined1 in_XMM12 [16];
  
  fVar3 = *(float *)(this + 0xc);
  auVar11._4_4_ = fVar3;
  auVar11._0_4_ = fVar3;
  auVar11._8_4_ = fVar3;
  auVar11._12_4_ = fVar3;
  auVar11 = rcpps(in_XMM1,auVar11);
  iVar4 = *(int *)(this + 0x38);
  fVar22 = ((float)0x40000000 - fVar3 * auVar11._0_4_) * auVar11._0_4_;
  fVar23 = ((float)0x40000000 - fVar3 * auVar11._4_4_) * auVar11._4_4_;
  fVar24 = ((float)0x40000000 - fVar3 * auVar11._8_4_) * auVar11._8_4_;
  fVar25 = ((float)0x40000000 - fVar3 * auVar11._12_4_) * auVar11._12_4_;
  iVar8 = 0;
  if (-1 < (int)param_1) {
    iVar8 = (int)param_1;
  }
  iVar9 = iVar8 + 1;
  if (iVar4 <= iVar9) {
    iVar9 = iVar4 + -1;
    iVar8 = iVar4 + -2;
  }
  pfVar1 = (float *)(*(long *)(this + 0x30) + (long)iVar9 * 0x10);
  pfVar2 = (float *)(*(long *)(this + 0x30) + (long)iVar8 * 0x10);
  fVar14 = *pfVar1 - *pfVar2;
  fVar17 = pfVar1[1] - pfVar2[1];
  fVar18 = pfVar1[2] - pfVar2[2];
  fVar10 = fVar14 * fVar14;
  fVar12 = fVar17 * fVar17;
  fVar13 = fVar18 * fVar18;
  fVar19 = fVar13 + fVar12 + fVar10;
  fVar20 = fVar13 + fVar12 + fVar10;
  fVar21 = fVar13 + fVar12 + fVar10;
  fVar13 = fVar13 + fVar12 + fVar10;
  auVar6._4_4_ = fVar20;
  auVar6._0_4_ = fVar19;
  auVar6._8_4_ = fVar21;
  auVar6._12_4_ = fVar13;
  auVar11 = rsqrtps(in_XMM7,auVar6);
  fVar10 = auVar11._0_4_;
  fVar12 = auVar11._4_4_;
  fVar29 = auVar11._8_4_;
  fVar30 = auVar11._12_4_;
  fVar14 = (float)(~-(uint)(fVar19 <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar10 * fVar10)
                        )) * fVar14;
  fVar17 = (float)(~-(uint)(fVar20 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar12 * fVar12)
                        )) * fVar17;
  fVar18 = (float)(~-(uint)(fVar21 <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar29 * fVar29)
                        )) * fVar18;
  fVar10 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar30 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar30 * fVar30)
                        )) * (pfVar1[3] - pfVar2[3]);
  fVar12 = (float)iVar8;
  *(float *)param_2 = fVar14;
  *(float *)(param_2 + 4) = fVar17;
  *(float *)(param_2 + 8) = fVar18;
  *(float *)(param_2 + 0xc) = fVar10;
  if ((param_1 - fVar12 < fVar3) && (0 < iVar8)) {
    iVar9 = iVar9 + -1;
    iVar8 = iVar8 + -1;
    pfVar1 = (float *)(*(long *)(this + 0x30) + (long)iVar9 * 0x10);
    pfVar2 = (float *)(*(long *)(this + 0x30) + (long)iVar8 * 0x10);
    fVar21 = *pfVar1 - *pfVar2;
    fVar29 = pfVar1[1] - pfVar2[1];
    fVar30 = pfVar1[2] - pfVar2[2];
    fVar13 = fVar21 * fVar21;
    fVar19 = fVar29 * fVar29;
    fVar20 = fVar30 * fVar30;
    auVar15._0_4_ = fVar20 + fVar19 + fVar13;
    auVar15._4_4_ = fVar20 + fVar19 + fVar13;
    auVar15._8_4_ = fVar20 + fVar19 + fVar13;
    auVar15._12_4_ = fVar20 + fVar19 + fVar13;
    auVar11 = rsqrtps(in_XMM12,auVar15);
    fVar13 = auVar11._0_4_;
    fVar19 = auVar11._4_4_;
    fVar20 = auVar11._8_4_;
    fVar26 = auVar11._12_4_;
    in_XMM11._0_4_ =
         fVar13 * (float)0x3f000000 * ((float)0x40400000 - auVar15._0_4_ * fVar13 * fVar13);
    in_XMM11._4_4_ =
         fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar15._4_4_ * fVar19 * fVar19);
    in_XMM11._8_4_ =
         fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar15._8_4_ * fVar20 * fVar20);
    in_XMM11._12_4_ =
         fVar26 * (float)0x3f000000 * ((float)0x40400000 - auVar15._12_4_ * fVar26 * fVar26);
    fVar14 = (fVar3 - (param_1 - fVar12)) * (float)0x3f000000 * fVar22 *
             ((float)(~-(uint)(auVar15._0_4_ <= 0.0) & (uint)in_XMM11._0_4_) * fVar21 - fVar14) +
             fVar14;
    fVar17 = (fVar3 - (param_1 - fVar12)) * (float)0x3f000000 * fVar23 *
             ((float)(~-(uint)(auVar15._4_4_ <= 0.0) & (uint)in_XMM11._4_4_) * fVar29 - fVar17) +
             fVar17;
    fVar18 = (fVar3 - (param_1 - fVar12)) * (float)0x3f000000 * fVar24 *
             ((float)(~-(uint)(auVar15._8_4_ <= 0.0) & (uint)in_XMM11._8_4_) * fVar30 - fVar18) +
             fVar18;
    fVar13 = fVar14 * fVar14;
    fVar19 = fVar17 * fVar17;
    fVar20 = fVar18 * fVar18;
    fVar21 = fVar20 + fVar19 + fVar13;
    fVar29 = fVar20 + fVar19 + fVar13;
    fVar30 = fVar20 + fVar19 + fVar13;
    fVar20 = fVar20 + fVar19 + fVar13;
    auVar7._4_4_ = fVar29;
    auVar7._0_4_ = fVar21;
    auVar7._8_4_ = fVar30;
    auVar7._12_4_ = fVar20;
    auVar11 = rsqrtps(ZEXT816(0),auVar7);
    fVar13 = auVar11._0_4_;
    fVar19 = auVar11._4_4_;
    fVar26 = auVar11._8_4_;
    fVar27 = auVar11._12_4_;
    fVar14 = (float)(~-(uint)(fVar21 <= 0.0) &
                    (uint)(fVar13 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar21 * fVar13 * fVar13))) * fVar14;
    fVar17 = (float)(~-(uint)(fVar29 <= 0.0) &
                    (uint)(fVar19 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar29 * fVar19 * fVar19))) * fVar17;
    fVar18 = (float)(~-(uint)(fVar30 <= 0.0) &
                    (uint)(fVar26 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar30 * fVar26 * fVar26))) * fVar18;
    fVar10 = (float)(~-(uint)(fVar20 <= 0.0) &
                    (uint)(fVar27 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar20 * fVar27 * fVar27))) *
             ((fVar3 - (param_1 - fVar12)) * (float)0x3f000000 * fVar25 *
              ((float)(~-(uint)(auVar15._12_4_ <= 0.0) & (uint)in_XMM11._12_4_) *
               (pfVar1[3] - pfVar2[3]) - fVar10) + fVar10);
    *(float *)param_2 = fVar14;
    *(float *)(param_2 + 4) = fVar17;
    *(float *)(param_2 + 8) = fVar18;
    *(float *)(param_2 + 0xc) = fVar10;
  }
  fVar12 = (float)iVar9;
  if (fVar12 - param_1 < fVar3) {
    if (*(int *)(this + 0x38) + -1 <= iVar9) {
      return;
    }
    pfVar1 = (float *)(*(long *)(this + 0x30) + (long)(iVar9 + 1) * 0x10);
    fVar13 = pfVar1[3];
    pfVar2 = (float *)(*(long *)(this + 0x30) + (long)(iVar8 + 1) * 0x10);
    fVar19 = pfVar2[3];
    fVar30 = *pfVar1 - *pfVar2;
    fVar26 = pfVar1[1] - pfVar2[1];
    fVar27 = pfVar1[2] - pfVar2[2];
    fVar20 = fVar30 * fVar30;
    fVar21 = fVar26 * fVar26;
    fVar29 = fVar27 * fVar27;
    auVar28._0_4_ = fVar29 + fVar21 + fVar20;
    auVar28._4_4_ = fVar29 + fVar21 + fVar20;
    auVar28._8_4_ = fVar29 + fVar21 + fVar20;
    auVar28._12_4_ = fVar29 + fVar21 + fVar20;
    auVar11 = rsqrtps(in_XMM11,auVar28);
    fVar20 = auVar11._0_4_;
    fVar21 = auVar11._4_4_;
    fVar29 = auVar11._8_4_;
    fVar31 = auVar11._12_4_;
    fVar14 = (fVar3 - (fVar12 - param_1)) * (float)0x3f000000 * fVar22 *
             ((float)(~-(uint)(auVar28._0_4_ <= 0.0) &
                     (uint)(fVar20 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar28._0_4_ * fVar20 * fVar20))) * fVar30 - fVar14
             ) + fVar14;
    fVar17 = (fVar3 - (fVar12 - param_1)) * (float)0x3f000000 * fVar23 *
             ((float)(~-(uint)(auVar28._4_4_ <= 0.0) &
                     (uint)(fVar21 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar28._4_4_ * fVar21 * fVar21))) * fVar26 - fVar17
             ) + fVar17;
    fVar18 = (fVar3 - (fVar12 - param_1)) * (float)0x3f000000 * fVar24 *
             ((float)(~-(uint)(auVar28._8_4_ <= 0.0) &
                     (uint)(fVar29 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar28._8_4_ * fVar29 * fVar29))) * fVar27 - fVar18
             ) + fVar18;
    fVar22 = fVar14 * fVar14;
    fVar24 = fVar17 * fVar17;
    fVar21 = fVar18 * fVar18;
    auVar16._4_4_ = fVar22;
    auVar16._0_4_ = fVar22;
    auVar16._8_4_ = fVar22;
    auVar16._12_4_ = fVar22;
    fVar23 = fVar21 + fVar24 + fVar22;
    fVar20 = fVar21 + fVar24 + fVar22;
    fVar29 = fVar21 + fVar24 + fVar22;
    fVar21 = fVar21 + fVar24 + fVar22;
    auVar5._4_4_ = fVar20;
    auVar5._0_4_ = fVar23;
    auVar5._8_4_ = fVar29;
    auVar5._12_4_ = fVar21;
    auVar11 = rsqrtps(auVar16,auVar5);
    fVar22 = auVar11._0_4_;
    fVar24 = auVar11._4_4_;
    fVar30 = auVar11._8_4_;
    fVar26 = auVar11._12_4_;
    *(float *)param_2 =
         (float)(~-(uint)(fVar23 <= 0.0) &
                (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar22 * fVar22)))
         * fVar14;
    *(float *)(param_2 + 4) =
         (float)(~-(uint)(fVar20 <= 0.0) &
                (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar24 * fVar24)))
         * fVar17;
    *(float *)(param_2 + 8) =
         (float)(~-(uint)(fVar29 <= 0.0) &
                (uint)(fVar30 * (float)0x3f000000 * ((float)0x40400000 - fVar29 * fVar30 * fVar30)))
         * fVar18;
    *(float *)(param_2 + 0xc) =
         (float)(~-(uint)(fVar21 <= 0.0) &
                (uint)(fVar26 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar26 * fVar26)))
         * ((fVar3 - (fVar12 - param_1)) * (float)0x3f000000 * fVar25 *
            ((float)(~-(uint)(auVar28._12_4_ <= 0.0) &
                    (uint)(fVar31 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar28._12_4_ * fVar31 * fVar31))) *
             (fVar13 - fVar19) - fVar10) + fVar10);
  }
  return;
}

