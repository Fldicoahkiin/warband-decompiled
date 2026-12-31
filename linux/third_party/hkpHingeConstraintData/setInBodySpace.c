// hkpHingeConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x12435b0

/* WARNING: Removing unreachable block (ram,0x01243763) */
/* WARNING: Removing unreachable block (ram,0x01243631) */
/* hkpHingeConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

void __thiscall
hkpHingeConstraintData::setInBodySpace
          (hkpHingeConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4)

{
  undefined1 auVar1 [12];
  undefined8 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0xa8) = uVar2;
  fVar5 = *(float *)param_3;
  fVar7 = *(float *)(param_3 + 4);
  fVar9 = *(float *)(param_3 + 8);
  fVar4 = fVar5 * fVar5;
  fVar6 = fVar7 * fVar7;
  fVar8 = fVar9 * fVar9;
  auVar26._0_4_ = fVar8 + fVar6 + fVar4;
  auVar26._4_4_ = fVar8 + fVar6 + fVar4;
  auVar26._8_4_ = fVar8 + fVar6 + fVar4;
  auVar26._12_4_ = fVar8 + fVar6 + fVar4;
  auVar21 = rsqrtps(in_XMM4,auVar26);
  fVar4 = auVar21._0_4_;
  fVar6 = auVar21._4_4_;
  fVar8 = auVar21._8_4_;
  fVar15 = auVar21._12_4_;
  fVar5 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                 (uint)(fVar4 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._0_4_ * fVar4 * fVar4))) * fVar5;
  fVar7 = (float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._4_4_ * fVar6 * fVar6))) * fVar7;
  fVar9 = (float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._8_4_ * fVar8 * fVar8))) * fVar9;
  fVar4 = (float)(~-(uint)(auVar26._12_4_ <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._12_4_ * fVar15 * fVar15))) *
          *(float *)(param_3 + 0xc);
  *(float *)(this + 0x30) = fVar5;
  *(float *)(this + 0x34) = fVar7;
  *(float *)(this + 0x38) = fVar9;
  *(float *)(this + 0x3c) = fVar4;
  fVar6 = fVar5 * fVar5;
  fVar8 = fVar7 * fVar7;
  fVar15 = fVar5 * fVar5 + fVar9 * fVar9;
  fVar17 = fVar9 * fVar9 + fVar5 * fVar5;
  auVar25._0_4_ = fVar15 + 0.0;
  auVar25._4_4_ = fVar15 + 0.0;
  auVar25._8_4_ = fVar17 + 0.0;
  auVar25._12_4_ = fVar17 + 0.0;
  uVar3 = -(uint)(fVar8 + fVar6 < auVar25._0_4_);
  auVar19._0_4_ = (uint)-fVar9 & uVar3;
  auVar19._4_4_ = 0;
  auVar19._8_4_ = (uint)fVar5 & -(uint)(fVar8 + fVar6 < auVar25._8_4_);
  auVar1._4_4_ = ~-(uint)(fVar8 + fVar6 < auVar25._4_4_) & (uint)fVar5;
  auVar1._0_4_ = ~uVar3 & (uint)-fVar7;
  auVar1._8_4_ = 0;
  auVar19 = auVar19 | auVar1;
  fVar17 = auVar19._0_4_;
  fVar16 = auVar19._4_4_;
  fVar18 = auVar19._8_4_;
  fVar6 = fVar17 * fVar17;
  fVar8 = fVar16 * fVar16;
  fVar15 = fVar18 * fVar18;
  auVar21._0_4_ = fVar15 + fVar8 + fVar6;
  auVar21._4_4_ = fVar15 + fVar8 + fVar6;
  auVar21._8_4_ = fVar15 + fVar8 + fVar6;
  auVar21._12_4_ = fVar15 + fVar8 + fVar6;
  auVar26 = rsqrtps(auVar25,auVar21);
  fVar6 = auVar26._0_4_;
  fVar8 = auVar26._4_4_;
  fVar15 = auVar26._8_4_;
  fVar23 = auVar26._12_4_;
  auVar24._0_4_ = fVar6 * (float)0x3f000000 * ((float)0x40400000 - auVar21._0_4_ * fVar6 * fVar6);
  auVar24._4_4_ = fVar8 * (float)0x3f000000 * ((float)0x40400000 - auVar21._4_4_ * fVar8 * fVar8);
  auVar24._8_4_ = fVar15 * (float)0x3f000000 * ((float)0x40400000 - auVar21._8_4_ * fVar15 * fVar15)
  ;
  auVar24._12_4_ =
       fVar23 * (float)0x3f000000 * ((float)0x40400000 - auVar21._12_4_ * fVar23 * fVar23);
  fVar17 = (float)(~-(uint)(auVar21._0_4_ <= 0.0) & (uint)auVar24._0_4_) * fVar17;
  fVar16 = (float)(~-(uint)(auVar21._4_4_ <= 0.0) & (uint)auVar24._4_4_) * fVar16;
  fVar18 = (float)(~-(uint)(auVar21._8_4_ <= 0.0) & (uint)auVar24._8_4_) * fVar18;
  fVar6 = (float)(~-(uint)(auVar21._12_4_ <= 0.0) & (uint)auVar24._12_4_) * 0.0;
  *(float *)(this + 0x40) = fVar17;
  *(float *)(this + 0x44) = fVar16;
  *(float *)(this + 0x48) = fVar18;
  *(float *)(this + 0x4c) = fVar6;
  auVar10._0_4_ = fVar16 * fVar5 - fVar7 * fVar17;
  auVar10._4_4_ = fVar18 * fVar7 - fVar9 * fVar16;
  auVar10._8_4_ = fVar17 * fVar9 - fVar5 * fVar18;
  auVar12._12_4_ = fVar6 * fVar4 - fVar4 * fVar6;
  auVar12._0_8_ = auVar10._4_8_;
  auVar12._8_4_ = auVar10._0_4_;
  *(undefined1 (*) [16])(this + 0x50) = auVar12;
  fVar5 = *(float *)param_4;
  fVar7 = *(float *)(param_4 + 4);
  fVar9 = *(float *)(param_4 + 8);
  fVar4 = fVar5 * fVar5;
  fVar6 = fVar7 * fVar7;
  fVar8 = fVar9 * fVar9;
  auVar13._0_4_ = fVar8 + fVar6 + fVar4;
  auVar13._4_4_ = fVar8 + fVar6 + fVar4;
  auVar13._8_4_ = fVar8 + fVar6 + fVar4;
  auVar13._12_4_ = fVar8 + fVar6 + fVar4;
  auVar26 = rsqrtps(auVar24,auVar13);
  fVar4 = auVar26._0_4_;
  fVar6 = auVar26._4_4_;
  fVar8 = auVar26._8_4_;
  fVar15 = auVar26._12_4_;
  fVar5 = (float)(~-(uint)(auVar13._0_4_ <= 0.0) &
                 (uint)(fVar4 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar13._0_4_ * fVar4 * fVar4))) * fVar5;
  fVar7 = (float)(~-(uint)(auVar13._4_4_ <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar13._4_4_ * fVar6 * fVar6))) * fVar7;
  fVar9 = (float)(~-(uint)(auVar13._8_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar13._8_4_ * fVar8 * fVar8))) * fVar9;
  fVar4 = (float)(~-(uint)(auVar13._12_4_ <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar13._12_4_ * fVar15 * fVar15))) *
          *(float *)(param_4 + 0xc);
  *(float *)(this + 0x70) = fVar5;
  *(float *)(this + 0x74) = fVar7;
  *(float *)(this + 0x78) = fVar9;
  *(float *)(this + 0x7c) = fVar4;
  fVar6 = fVar5 * fVar5;
  fVar15 = fVar7 * fVar7;
  fVar17 = fVar5 * fVar5 + fVar9 * fVar9;
  uVar3 = -(uint)(fVar15 + fVar6 < fVar17 + 0.0);
  fVar8 = (float)((uint)fVar5 & -(uint)(fVar15 + fVar6 < fVar9 * fVar9 + fVar5 * fVar5 + 0.0));
  fVar16 = (float)(~-(uint)(fVar15 + fVar6 < fVar17 + 0.0) & (uint)fVar5);
  fVar6 = (float)((uint)-fVar9 & uVar3 | ~uVar3 & (uint)-fVar7);
  fVar15 = fVar6 * fVar6;
  fVar17 = fVar16 * fVar16;
  fVar18 = fVar8 * fVar8;
  auVar22._0_4_ = fVar17 + fVar15;
  auVar22._4_4_ = fVar17 + fVar15;
  auVar22._8_4_ = fVar17 + fVar15;
  auVar22._12_4_ = fVar17 + fVar15;
  auVar20._0_4_ = fVar18 + auVar22._0_4_;
  auVar20._4_4_ = fVar18 + auVar22._4_4_;
  auVar20._8_4_ = fVar18 + auVar22._8_4_;
  auVar20._12_4_ = fVar18 + auVar22._12_4_;
  auVar26 = rsqrtps(auVar22,auVar20);
  fVar15 = auVar26._0_4_;
  fVar17 = auVar26._4_4_;
  fVar18 = auVar26._8_4_;
  fVar23 = auVar26._12_4_;
  fVar6 = (float)(~-(uint)(auVar20._0_4_ <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar20._0_4_ * fVar15 * fVar15))) * fVar6;
  fVar16 = (float)(~-(uint)(auVar20._4_4_ <= 0.0) &
                  (uint)(fVar17 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar20._4_4_ * fVar17 * fVar17))) * fVar16;
  fVar8 = (float)(~-(uint)(auVar20._8_4_ <= 0.0) &
                 (uint)(fVar18 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar20._8_4_ * fVar18 * fVar18))) * fVar8;
  fVar15 = (float)(~-(uint)(auVar20._12_4_ <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar20._12_4_ * fVar23 * fVar23))) * 0.0;
  *(float *)(this + 0x80) = fVar6;
  *(float *)(this + 0x84) = fVar16;
  *(float *)(this + 0x88) = fVar8;
  *(float *)(this + 0x8c) = fVar15;
  auVar11._0_4_ = fVar16 * fVar5 - fVar7 * fVar6;
  auVar11._4_4_ = fVar8 * fVar7 - fVar9 * fVar16;
  auVar11._8_4_ = fVar6 * fVar9 - fVar5 * fVar8;
  auVar14._12_4_ = fVar15 * fVar4 - fVar4 * fVar15;
  auVar14._0_8_ = auVar11._4_8_;
  auVar14._8_4_ = auVar11._0_4_;
  *(undefined1 (*) [16])(this + 0x90) = auVar14;
  return;
}

