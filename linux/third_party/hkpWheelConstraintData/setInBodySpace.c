// hkpWheelConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1249490

/* WARNING: Removing unreachable block (ram,0x0124966d) */
/* WARNING: Removing unreachable block (ram,0x012494e0) */
/* hkpWheelConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpWheelConstraintData::setInBodySpace
          (hkpWheelConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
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
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0xa8) = uVar4;
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  auVar36 = *(undefined1 (*) [16])param_5;
  fVar19 = auVar36._0_4_;
  fVar20 = auVar36._4_4_;
  fVar21 = auVar36._8_4_;
  *(undefined1 (*) [16])(this + 0x70) = auVar36;
  fVar12 = fVar19 * fVar19;
  fVar16 = fVar20 * fVar20;
  fVar23 = fVar19 * fVar19 + fVar21 * fVar21;
  uVar5 = -(uint)(fVar16 + fVar12 < fVar23 + 0.0);
  auVar6._0_4_ = (uint)-fVar21 & uVar5;
  auVar6._4_4_ = 0;
  auVar6._8_4_ = (uint)fVar19 & -(uint)(fVar16 + fVar12 < fVar21 * fVar21 + fVar19 * fVar19 + 0.0);
  auVar1._4_4_ = ~-(uint)(fVar16 + fVar12 < fVar23 + 0.0) & (uint)fVar19;
  auVar1._0_4_ = ~uVar5 & (uint)-fVar20;
  auVar1._8_4_ = 0;
  auVar6 = auVar6 | auVar1;
  fVar12 = auVar6._0_4_;
  fVar16 = auVar6._4_4_;
  fVar23 = auVar6._8_4_;
  fVar13 = fVar12 * fVar12;
  fVar17 = fVar16 * fVar16;
  fVar18 = fVar23 * fVar23;
  auVar31._0_4_ = fVar17 + fVar13;
  auVar31._4_4_ = fVar17 + fVar13;
  auVar31._8_4_ = fVar17 + fVar13;
  auVar31._12_4_ = fVar17 + fVar13;
  fVar13 = fVar18 + auVar31._0_4_;
  fVar17 = fVar18 + auVar31._4_4_;
  fVar26 = fVar18 + auVar31._8_4_;
  fVar18 = fVar18 + auVar31._12_4_;
  auVar32._4_4_ = fVar17;
  auVar32._0_4_ = fVar13;
  auVar32._8_4_ = fVar26;
  auVar32._12_4_ = fVar18;
  auVar32 = rsqrtps(auVar31,auVar32);
  fVar27 = auVar32._0_4_;
  fVar22 = auVar32._4_4_;
  fVar24 = auVar32._8_4_;
  fVar25 = auVar32._12_4_;
  auVar37._0_4_ = (float)0x40400000 - fVar13 * fVar27 * fVar27;
  auVar37._4_4_ = (float)0x40400000 - fVar17 * fVar22 * fVar22;
  auVar37._8_4_ = (float)0x40400000 - fVar26 * fVar24 * fVar24;
  auVar37._12_4_ = (float)0x40400000 - fVar18 * fVar25 * fVar25;
  auVar35._0_4_ = fVar27 * (float)0x3f000000 * auVar37._0_4_;
  auVar35._4_4_ = fVar22 * (float)0x3f000000 * auVar37._4_4_;
  auVar35._8_4_ = fVar24 * (float)0x3f000000 * auVar37._8_4_;
  auVar35._12_4_ = fVar25 * (float)0x3f000000 * auVar37._12_4_;
  fVar12 = (float)(~-(uint)(fVar13 <= 0.0) & (uint)auVar35._0_4_) * fVar12;
  fVar16 = (float)(~-(uint)(fVar17 <= 0.0) & (uint)auVar35._4_4_) * fVar16;
  fVar23 = (float)(~-(uint)(fVar26 <= 0.0) & (uint)auVar35._8_4_) * fVar23;
  fVar13 = (float)(~-(uint)(fVar18 <= 0.0) & (uint)auVar35._12_4_) * 0.0;
  *(float *)(this + 0x80) = fVar12;
  *(float *)(this + 0x84) = fVar16;
  *(float *)(this + 0x88) = fVar23;
  *(float *)(this + 0x8c) = fVar13;
  auVar7._0_4_ = fVar16 * fVar19 - fVar20 * fVar12;
  auVar7._4_4_ = fVar23 * fVar20 - fVar21 * fVar16;
  auVar7._8_4_ = fVar12 * fVar21 - fVar19 * fVar23;
  auVar9._12_4_ = fVar13 * auVar36._12_4_ - auVar36._12_4_ * fVar13;
  auVar9._0_8_ = auVar7._4_8_;
  auVar9._8_4_ = auVar7._0_4_;
  *(undefined1 (*) [16])(this + 0x90) = auVar9;
  fVar19 = *(float *)param_3;
  fVar20 = *(float *)(param_3 + 4);
  fVar21 = *(float *)(param_3 + 8);
  fVar12 = fVar19 * fVar19;
  fVar16 = fVar20 * fVar20;
  fVar23 = fVar21 * fVar21;
  auVar14._0_4_ = fVar23 + fVar16 + fVar12;
  auVar14._4_4_ = fVar23 + fVar16 + fVar12;
  auVar14._8_4_ = fVar23 + fVar16 + fVar12;
  auVar14._12_4_ = fVar23 + fVar16 + fVar12;
  auVar36 = rsqrtps(auVar35,auVar14);
  fVar12 = auVar36._0_4_;
  fVar16 = auVar36._4_4_;
  fVar23 = auVar36._8_4_;
  fVar13 = auVar36._12_4_;
  auVar10._0_4_ =
       (float)(~-(uint)(auVar14._0_4_ <= 0.0) &
              (uint)(fVar12 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar14._0_4_ * fVar12 * fVar12))) * fVar19;
  auVar10._4_4_ =
       (float)(~-(uint)(auVar14._4_4_ <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar14._4_4_ * fVar16 * fVar16))) * fVar20;
  auVar10._8_4_ =
       (float)(~-(uint)(auVar14._8_4_ <= 0.0) &
              (uint)(fVar23 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar14._8_4_ * fVar23 * fVar23))) * fVar21;
  auVar10._12_4_ =
       (float)(~-(uint)(auVar14._12_4_ <= 0.0) &
              (uint)(fVar13 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar14._12_4_ * fVar13 * fVar13))) *
       *(float *)(param_3 + 0xc);
  *(undefined1 (*) [16])(this + 0x100) = auVar10;
  fVar19 = *(float *)param_4;
  fVar20 = *(float *)(param_4 + 4);
  fVar21 = *(float *)(param_4 + 8);
  fVar12 = fVar19 * fVar19;
  fVar16 = fVar20 * fVar20;
  fVar23 = fVar21 * fVar21;
  auVar15._0_4_ = fVar23 + fVar16 + fVar12;
  auVar15._4_4_ = fVar23 + fVar16 + fVar12;
  auVar15._8_4_ = fVar23 + fVar16 + fVar12;
  auVar15._12_4_ = fVar23 + fVar16 + fVar12;
  auVar36 = rsqrtps(auVar37,auVar15);
  fVar12 = auVar36._0_4_;
  fVar16 = auVar36._4_4_;
  fVar23 = auVar36._8_4_;
  fVar13 = auVar36._12_4_;
  uVar3 = CONCAT44(auVar10._0_4_,auVar10._4_4_);
  auVar38._0_8_ = uVar3 ^ 0x80000000;
  auVar38._8_8_ = 0;
  fVar19 = (float)(~-(uint)(auVar15._0_4_ <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar15._0_4_ * fVar12 * fVar12))) * fVar19;
  fVar20 = (float)(~-(uint)(auVar15._4_4_ <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar15._4_4_ * fVar16 * fVar16))) * fVar20;
  fVar21 = (float)(~-(uint)(auVar15._8_4_ <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar15._8_4_ * fVar23 * fVar23))) * fVar21;
  fVar22 = (float)(~-(uint)(auVar15._12_4_ <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar15._12_4_ * fVar13 * fVar13))) *
           *(float *)(param_4 + 0xc);
  fVar12 = auVar10._0_4_ * auVar10._0_4_;
  fVar16 = auVar10._4_4_ * auVar10._4_4_;
  *(float *)(this + 0x130) = fVar19;
  *(float *)(this + 0x134) = fVar20;
  *(float *)(this + 0x138) = fVar21;
  *(float *)(this + 0x13c) = fVar22;
  *(float *)(this + 0x170) = fVar19;
  *(float *)(this + 0x174) = fVar20;
  *(float *)(this + 0x178) = fVar21;
  *(float *)(this + 0x17c) = fVar22;
  fVar23 = auVar10._0_4_ * auVar10._0_4_ + auVar10._8_4_ * auVar10._8_4_;
  uVar5 = -(uint)(fVar16 + fVar12 < fVar23 + 0.0);
  fVar26 = (float)((uint)auVar10._0_4_ &
                  -(uint)(fVar16 + fVar12 <
                         auVar10._8_4_ * auVar10._8_4_ + auVar10._0_4_ * auVar10._0_4_ + 0.0));
  fVar29 = (float)(~-(uint)(fVar16 + fVar12 < fVar23 + 0.0) & (uint)auVar10._0_4_);
  fVar13 = (float)((uint)-auVar10._8_4_ & uVar5 | ~uVar5 & (uint)auVar38._0_8_);
  fVar12 = fVar13 * fVar13;
  fVar23 = fVar29 * fVar29;
  fVar18 = fVar26 * fVar26;
  fVar16 = fVar18 + fVar23 + fVar12;
  fVar17 = fVar18 + fVar23 + fVar12;
  fVar27 = fVar18 + fVar23 + fVar12;
  fVar18 = fVar18 + fVar23 + fVar12;
  auVar36._4_4_ = fVar17;
  auVar36._0_4_ = fVar16;
  auVar36._8_4_ = fVar27;
  auVar36._12_4_ = fVar18;
  auVar36 = rsqrtps(auVar38,auVar36);
  fVar12 = auVar36._0_4_;
  fVar23 = auVar36._4_4_;
  fVar24 = auVar36._8_4_;
  fVar25 = auVar36._12_4_;
  fVar13 = (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar12 * fVar12)
                        )) * fVar13;
  fVar29 = (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar23 * fVar23)
                        )) * fVar29;
  fVar26 = (float)(~-(uint)(fVar27 <= 0.0) &
                  (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar24 * fVar24)
                        )) * fVar26;
  fVar30 = (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar25 * fVar25)
                        )) * 0.0;
  *(float *)(this + 0x110) = fVar13;
  *(float *)(this + 0x114) = fVar29;
  *(float *)(this + 0x118) = fVar26;
  *(float *)(this + 0x11c) = fVar30;
  fVar12 = *(float *)param_6;
  fVar16 = *(float *)(param_6 + 4);
  fVar23 = *(float *)(param_6 + 8);
  fVar17 = fVar12 * fVar12;
  fVar18 = fVar16 * fVar16;
  fVar27 = fVar23 * fVar23;
  fVar24 = fVar27 + fVar18 + fVar17;
  fVar25 = fVar27 + fVar18 + fVar17;
  fVar28 = fVar27 + fVar18 + fVar17;
  fVar27 = fVar27 + fVar18 + fVar17;
  auVar2._4_4_ = fVar25;
  auVar2._0_4_ = fVar24;
  auVar2._8_4_ = fVar28;
  auVar2._12_4_ = fVar27;
  auVar36 = rsqrtps(ZEXT816(0),auVar2);
  fVar17 = auVar36._0_4_;
  fVar18 = auVar36._4_4_;
  fVar33 = auVar36._8_4_;
  fVar34 = auVar36._12_4_;
  fVar12 = (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar17 * fVar17)
                        )) * fVar12;
  fVar16 = (float)(~-(uint)(fVar25 <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar18 * fVar18)
                        )) * fVar16;
  fVar23 = (float)(~-(uint)(fVar28 <= 0.0) &
                  (uint)(fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar33 * fVar33)
                        )) * fVar23;
  fVar17 = (float)(~-(uint)(fVar27 <= 0.0) &
                  (uint)(fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar34 * fVar34)
                        )) * *(float *)(param_6 + 0xc);
  *(float *)(this + 0x120) = fVar26 * auVar10._4_4_ - auVar10._8_4_ * fVar29;
  *(float *)(this + 0x124) = fVar13 * auVar10._8_4_ - auVar10._0_4_ * fVar26;
  *(float *)(this + 0x128) = fVar29 * auVar10._0_4_ - auVar10._4_4_ * fVar13;
  *(float *)(this + 300) = fVar30 * auVar10._12_4_ - auVar10._12_4_ * fVar30;
  *(float *)(this + 0x140) = fVar12;
  *(float *)(this + 0x144) = fVar16;
  *(float *)(this + 0x148) = fVar23;
  *(float *)(this + 0x14c) = fVar17;
  *(float *)(this + 0x180) = fVar12;
  *(float *)(this + 0x184) = fVar16;
  *(float *)(this + 0x188) = fVar23;
  *(float *)(this + 0x18c) = fVar17;
  auVar8._0_4_ = fVar16 * fVar19 - fVar20 * fVar12;
  auVar8._4_4_ = fVar23 * fVar20 - fVar21 * fVar16;
  auVar8._8_4_ = fVar12 * fVar21 - fVar19 * fVar23;
  auVar11._12_4_ = fVar17 * fVar22 - fVar22 * fVar17;
  auVar11._0_8_ = auVar8._4_8_;
  auVar11._8_4_ = auVar8._0_4_;
  *(undefined1 (*) [16])(this + 0x150) = auVar11;
  return;
}

