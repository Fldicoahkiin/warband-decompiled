// hkpWheelConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1249180

/* WARNING: Removing unreachable block (ram,0x012492f8) */
/* hkpWheelConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f
   const&, hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpWheelConstraintData::setInWorldSpace
          (hkpWheelConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6)

{
  uint uVar1;
  float fVar2;
  float fVar10;
  float fVar11;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_68 = *(float *)param_4;
  fStack_64 = *(float *)(param_4 + 4);
  fStack_60 = *(float *)(param_4 + 8);
  fVar2 = local_68 * local_68;
  fVar10 = fStack_64 * fStack_64;
  fVar11 = fStack_60 * fStack_60;
  auVar23._0_4_ = fVar11 + fVar10 + fVar2;
  auVar23._4_4_ = fVar11 + fVar10 + fVar2;
  auVar23._8_4_ = fVar11 + fVar10 + fVar2;
  auVar23._12_4_ = fVar11 + fVar10 + fVar2;
  auVar20 = rsqrtps(in_XMM4,auVar23);
  fVar2 = auVar20._0_4_;
  fVar10 = auVar20._4_4_;
  fVar11 = auVar20._8_4_;
  fVar12 = auVar20._12_4_;
  auVar22._0_4_ = (float)0x40400000 - auVar23._0_4_ * fVar2 * fVar2;
  auVar22._4_4_ = (float)0x40400000 - auVar23._4_4_ * fVar10 * fVar10;
  auVar22._8_4_ = (float)0x40400000 - auVar23._8_4_ * fVar11 * fVar11;
  auVar22._12_4_ = (float)0x40400000 - auVar23._12_4_ * fVar12 * fVar12;
  local_68 = (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                    (uint)(fVar2 * (float)0x3f000000 * auVar22._0_4_)) * local_68;
  fStack_64 = (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                     (uint)(fVar10 * (float)0x3f000000 * auVar22._4_4_)) * fStack_64;
  fStack_60 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 * auVar22._8_4_)) * fStack_60;
  fStack_5c = (float)(~-(uint)(auVar23._12_4_ <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 * auVar22._12_4_)) *
              *(float *)(param_4 + 0xc);
  local_58 = *(float *)param_6;
  fStack_54 = *(float *)(param_6 + 4);
  fStack_50 = *(float *)(param_6 + 8);
  fVar2 = local_58 * local_58;
  fVar10 = fStack_54 * fStack_54;
  fVar11 = fStack_50 * fStack_50;
  auVar20._0_4_ = fVar11 + fVar10 + fVar2;
  auVar20._4_4_ = fVar11 + fVar10 + fVar2;
  auVar20._8_4_ = fVar11 + fVar10 + fVar2;
  auVar20._12_4_ = fVar11 + fVar10 + fVar2;
  auVar23 = rsqrtps(auVar22,auVar20);
  fVar2 = auVar23._0_4_;
  fVar10 = auVar23._4_4_;
  fVar11 = auVar23._8_4_;
  fVar12 = auVar23._12_4_;
  local_48 = *(float *)param_3 - *(float *)(param_1 + 0x30);
  fStack_44 = *(float *)(param_3 + 4) - *(float *)(param_1 + 0x34);
  fStack_40 = *(float *)(param_3 + 8) - *(float *)(param_1 + 0x38);
  fStack_3c = *(float *)(param_3 + 0xc) - *(float *)(param_1 + 0x3c);
  local_58 = (float)(~-(uint)(auVar20._0_4_ <= 0.0) &
                    (uint)(fVar2 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar20._0_4_ * fVar2 * fVar2))) * local_58;
  fStack_54 = (float)(~-(uint)(auVar20._4_4_ <= 0.0) &
                     (uint)(fVar10 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar20._4_4_ * fVar10 * fVar10))) * fStack_54;
  fStack_50 = (float)(~-(uint)(auVar20._8_4_ <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar20._8_4_ * fVar11 * fVar11))) * fStack_50;
  fStack_4c = (float)(~-(uint)(auVar20._12_4_ <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar20._12_4_ * fVar12 * fVar12))) *
              *(float *)(param_6 + 0xc);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x60),(hkMatrix3f *)param_1,(hkVector4f *)&local_48);
  local_38 = *(float *)param_3 - *(float *)(param_2 + 0x30);
  fStack_34 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x34);
  fStack_30 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x38);
  fStack_2c = *(float *)(param_3 + 0xc) - *(float *)(param_2 + 0x3c);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0xa0),(hkMatrix3f *)param_2,(hkVector4f *)&local_38);
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x70),(hkMatrix3f *)param_2,param_5);
  auVar23 = *(undefined1 (*) [16])(this + 0x70);
  fVar2 = auVar23._0_4_;
  fVar10 = auVar23._4_4_;
  fVar11 = auVar23._8_4_;
  fVar12 = fVar2 * fVar2;
  fVar14 = fVar10 * fVar10;
  fVar17 = fVar2 * fVar2 + fVar11 * fVar11;
  uVar1 = -(uint)(fVar14 + fVar12 < fVar17 + 0.0);
  auVar3._0_4_ = (uint)-fVar11 & uVar1;
  auVar3._4_4_ = 0;
  auVar3._8_4_ = (uint)fVar2 & -(uint)(fVar14 + fVar12 < fVar11 * fVar11 + fVar2 * fVar2 + 0.0);
  auVar18._0_4_ = ~uVar1 & (uint)-fVar10;
  auVar18._4_4_ = ~-(uint)(fVar14 + fVar12 < fVar17 + 0.0) & (uint)fVar2;
  auVar18._8_4_ = 0;
  auVar3 = auVar3 | auVar18;
  fVar12 = auVar3._0_4_;
  fVar14 = auVar3._4_4_;
  fVar17 = auVar3._8_4_;
  fVar13 = fVar12 * fVar12;
  fVar15 = fVar14 * fVar14;
  fVar16 = fVar17 * fVar17;
  auVar19._0_4_ = fVar16 + fVar15 + fVar13;
  auVar19._4_4_ = fVar16 + fVar15 + fVar13;
  auVar19._8_4_ = fVar16 + fVar15 + fVar13;
  auVar19._12_4_ = fVar16 + fVar15 + fVar13;
  auVar20 = rsqrtps(ZEXT816(0),auVar19);
  fVar13 = auVar20._0_4_;
  fVar15 = auVar20._4_4_;
  fVar16 = auVar20._8_4_;
  fVar21 = auVar20._12_4_;
  fVar12 = (float)(~-(uint)(auVar19._0_4_ <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar19._0_4_ * fVar13 * fVar13))) * fVar12;
  fVar14 = (float)(~-(uint)(auVar19._4_4_ <= 0.0) &
                  (uint)(fVar15 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar19._4_4_ * fVar15 * fVar15))) * fVar14;
  fVar17 = (float)(~-(uint)(auVar19._8_4_ <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar19._8_4_ * fVar16 * fVar16))) * fVar17;
  fVar13 = (float)(~-(uint)(auVar19._12_4_ <= 0.0) &
                  (uint)(fVar21 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar19._12_4_ * fVar21 * fVar21))) * 0.0;
  *(float *)(this + 0x80) = fVar12;
  *(float *)(this + 0x84) = fVar14;
  *(float *)(this + 0x88) = fVar17;
  *(float *)(this + 0x8c) = fVar13;
  auVar4._0_4_ = fVar14 * fVar2 - fVar10 * fVar12;
  auVar4._4_4_ = fVar17 * fVar10 - fVar11 * fVar14;
  auVar4._8_4_ = fVar12 * fVar11 - fVar2 * fVar17;
  auVar7._12_4_ = fVar13 * auVar23._12_4_ - auVar23._12_4_ * fVar13;
  auVar7._0_8_ = auVar4._4_8_;
  auVar7._8_4_ = auVar4._0_4_;
  *(undefined1 (*) [16])(this + 0x90) = auVar7;
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x100),(hkMatrix3f *)param_1,(hkVector4f *)&local_68);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x130),(hkMatrix3f *)param_2,(hkVector4f *)&local_68);
  *(undefined8 *)(this + 0x170) = *(undefined8 *)(this + 0x130);
  *(undefined8 *)(this + 0x178) = *(undefined8 *)(this + 0x138);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x110),(hkMatrix3f *)param_1,(hkVector4f *)&local_58);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x140),(hkMatrix3f *)param_2,(hkVector4f *)&local_58);
  fVar2 = *(float *)(this + 0x140);
  fVar10 = *(float *)(this + 0x144);
  fVar11 = *(float *)(this + 0x148);
  fVar12 = *(float *)(this + 0x14c);
  *(float *)(this + 0x180) = fVar2;
  *(float *)(this + 0x184) = fVar10;
  *(float *)(this + 0x188) = fVar11;
  *(float *)(this + 0x18c) = fVar12;
  auVar5._0_4_ = *(float *)(this + 0x114) * *(float *)(this + 0x100) -
                 *(float *)(this + 0x104) * *(float *)(this + 0x110);
  auVar5._4_4_ = *(float *)(this + 0x118) * *(float *)(this + 0x104) -
                 *(float *)(this + 0x108) * *(float *)(this + 0x114);
  auVar5._8_4_ = *(float *)(this + 0x110) * *(float *)(this + 0x108) -
                 *(float *)(this + 0x100) * *(float *)(this + 0x118);
  auVar8._12_4_ =
       *(float *)(this + 0x11c) * *(float *)(this + 0x10c) -
       *(float *)(this + 0x10c) * *(float *)(this + 0x11c);
  auVar8._0_8_ = auVar5._4_8_;
  auVar8._8_4_ = auVar5._0_4_;
  *(undefined1 (*) [16])(this + 0x120) = auVar8;
  auVar6._0_4_ = fVar10 * *(float *)(this + 0x130) - *(float *)(this + 0x134) * fVar2;
  auVar6._4_4_ = fVar11 * *(float *)(this + 0x134) - *(float *)(this + 0x138) * fVar10;
  auVar6._8_4_ = fVar2 * *(float *)(this + 0x138) - *(float *)(this + 0x130) * fVar11;
  auVar9._12_4_ = fVar12 * *(float *)(this + 0x13c) - *(float *)(this + 0x13c) * fVar12;
  auVar9._0_8_ = auVar6._4_8_;
  auVar9._8_4_ = auVar6._0_4_;
  *(undefined1 (*) [16])(this + 0x150) = auVar9;
  return;
}

