// hkpPrismaticConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&)  Linux 0x1247340

/* WARNING: Removing unreachable block (ram,0x012473d0) */
/* hkpPrismaticConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f
   const&, hkVector4f const&) */

void __thiscall
hkpPrismaticConstraintData::setInWorldSpace
          (hkpPrismaticConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined1 auVar13 [12];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [12];
  float fVar20;
  float fVar24;
  float fVar25;
  undefined1 in_XMM5 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  fVar7 = *(float *)param_4;
  fVar9 = *(float *)(param_4 + 4);
  fVar11 = *(float *)(param_4 + 8);
  fVar6 = fVar7 * fVar7;
  fVar8 = fVar9 * fVar9;
  fVar10 = fVar11 * fVar11;
  auVar23._0_4_ = fVar10 + fVar8 + fVar6;
  auVar23._4_4_ = fVar10 + fVar8 + fVar6;
  auVar23._8_4_ = fVar10 + fVar8 + fVar6;
  auVar23._12_4_ = fVar10 + fVar8 + fVar6;
  auVar21 = rsqrtps(in_XMM5,auVar23);
  fVar6 = auVar21._0_4_;
  fVar8 = auVar21._4_4_;
  fVar10 = auVar21._8_4_;
  fVar7 = (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar23._0_4_ * fVar6 * fVar6))) * fVar7;
  fVar9 = (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar23._4_4_ * fVar8 * fVar8))) * fVar9;
  fVar11 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar23._8_4_ * fVar10 * fVar10))) * fVar11;
  fVar6 = fVar7 * fVar7;
  fVar8 = fVar9 * fVar9;
  fVar10 = fVar7 * fVar7 + fVar11 * fVar11;
  uVar5 = -(uint)(fVar8 + fVar6 < fVar10 + 0.0);
  auVar13._0_4_ = (uint)-fVar11 & uVar5;
  auVar13._4_4_ = 0;
  auVar13._8_4_ = (uint)fVar7 & -(uint)(fVar8 + fVar6 < fVar11 * fVar11 + fVar7 * fVar7 + 0.0);
  auVar19._0_4_ = ~uVar5 & (uint)-fVar9;
  auVar19._4_4_ = ~-(uint)(fVar8 + fVar6 < fVar10 + 0.0) & (uint)fVar7;
  auVar19._8_4_ = 0;
  auVar13 = auVar13 | auVar19;
  fVar16 = auVar13._0_4_;
  fVar17 = auVar13._4_4_;
  fVar18 = auVar13._8_4_;
  fVar6 = fVar16 * fVar16;
  fVar8 = fVar17 * fVar17;
  fVar10 = fVar18 * fVar18;
  auVar22._0_4_ = fVar8 + fVar6;
  auVar22._4_4_ = fVar8 + fVar6;
  auVar22._8_4_ = fVar8 + fVar6;
  auVar22._12_4_ = fVar8 + fVar6;
  auVar21._0_4_ = fVar10 + auVar22._0_4_;
  auVar21._4_4_ = fVar10 + auVar22._4_4_;
  auVar21._8_4_ = fVar10 + auVar22._8_4_;
  auVar21._12_4_ = fVar10 + auVar22._12_4_;
  auVar23 = rsqrtps(auVar22,auVar21);
  fVar6 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar20 = auVar23._0_4_;
  fVar24 = auVar23._4_4_;
  fVar25 = auVar23._8_4_;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar16 = (float)(~-(uint)(auVar21._0_4_ <= 0.0) &
                  (uint)(fVar20 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar21._0_4_ * fVar20 * fVar20))) * fVar16;
  fVar17 = (float)(~-(uint)(auVar21._4_4_ <= 0.0) &
                  (uint)(fVar24 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar21._4_4_ * fVar24 * fVar24))) * fVar17;
  fVar18 = (float)(~-(uint)(auVar21._8_4_ <= 0.0) &
                  (uint)(fVar25 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar21._8_4_ * fVar25 * fVar25))) * fVar18;
  fVar20 = *(float *)(param_1 + 0x20);
  fVar24 = *(float *)(param_1 + 0x24);
  fVar25 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x2c);
  fVar12 = fVar17 * fVar7 - fVar9 * fVar16;
  fVar14 = fVar18 * fVar9 - fVar11 * fVar17;
  fVar15 = fVar16 * fVar11 - fVar7 * fVar18;
  *(float *)(this + 0x30) = fVar7 * fVar6 + fVar9 * fVar8 + fVar11 * fVar10;
  *(float *)(this + 0x34) = fVar7 * fVar1 + fVar9 * fVar2 + fVar11 * fVar3;
  *(float *)(this + 0x38) = fVar7 * fVar20 + fVar9 * fVar24 + fVar11 * fVar25;
  *(float *)(this + 0x3c) = fVar7 * fVar24 + fVar9 * fVar4 + fVar11 * fVar4;
  *(float *)(this + 0x40) = fVar16 * fVar6 + fVar17 * fVar8 + fVar18 * fVar10;
  *(float *)(this + 0x44) = fVar16 * fVar1 + fVar17 * fVar2 + fVar18 * fVar3;
  *(float *)(this + 0x48) = fVar16 * fVar20 + fVar17 * fVar24 + fVar18 * fVar25;
  *(float *)(this + 0x4c) = fVar16 * fVar24 + fVar17 * fVar4 + fVar18 * fVar4;
  *(float *)(this + 0x50) = fVar6 * fVar14 + fVar8 * fVar15 + fVar10 * fVar12;
  *(float *)(this + 0x54) = fVar1 * fVar14 + fVar2 * fVar15 + fVar3 * fVar12;
  *(float *)(this + 0x58) = fVar20 * fVar14 + fVar24 * fVar15 + fVar25 * fVar12;
  *(float *)(this + 0x5c) = fVar24 * fVar14 + fVar4 * fVar15 + fVar4 * fVar12;
  fVar6 = *(float *)param_2;
  fVar8 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar20 = *(float *)(param_2 + 0x20);
  fVar24 = *(float *)(param_2 + 0x24);
  fVar25 = *(float *)(param_2 + 0x28);
  fVar4 = *(float *)(param_2 + 0x2c);
  *(float *)(this + 0x70) = fVar7 * fVar6 + fVar9 * fVar8 + fVar11 * fVar10;
  *(float *)(this + 0x74) = fVar7 * fVar1 + fVar9 * fVar2 + fVar11 * fVar3;
  *(float *)(this + 0x78) = fVar7 * fVar20 + fVar9 * fVar24 + fVar11 * fVar25;
  *(float *)(this + 0x7c) = fVar7 * fVar24 + fVar9 * fVar4 + fVar11 * fVar4;
  *(float *)(this + 0x80) = fVar16 * fVar6 + fVar17 * fVar8 + fVar18 * fVar10;
  *(float *)(this + 0x84) = fVar16 * fVar1 + fVar17 * fVar2 + fVar18 * fVar3;
  *(float *)(this + 0x88) = fVar16 * fVar20 + fVar17 * fVar24 + fVar18 * fVar25;
  *(float *)(this + 0x8c) = fVar16 * fVar24 + fVar17 * fVar4 + fVar18 * fVar4;
  *(float *)(this + 0x90) = fVar6 * fVar14 + fVar8 * fVar15 + fVar12 * fVar10;
  *(float *)(this + 0x94) = fVar1 * fVar14 + fVar2 * fVar15 + fVar12 * fVar3;
  *(float *)(this + 0x98) = fVar20 * fVar14 + fVar24 * fVar15 + fVar12 * fVar25;
  *(float *)(this + 0x9c) = fVar24 * fVar14 + fVar4 * fVar15 + fVar12 * fVar4;
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x60),param_1,param_3);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xa0),param_2,param_3);
  return;
}

