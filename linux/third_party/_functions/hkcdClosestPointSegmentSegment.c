// hkcdClosestPointSegmentSegment(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&)  Linux 0x13eb370

/* hkcdClosestPointSegmentSegment(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) */

void hkcdClosestPointSegmentSegment
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkSimdFloat32 *param_5,hkSimdFloat32 *param_6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar10;
  float fVar11;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  undefined1 in_XMM7 [16];
  undefined1 auVar37 [16];
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  fVar6 = *(float *)param_2;
  fVar10 = *(float *)(param_2 + 4);
  fVar11 = *(float *)(param_2 + 8);
  fVar19 = *(float *)param_4;
  fVar22 = *(float *)(param_4 + 4);
  fVar23 = *(float *)(param_4 + 8);
  fVar12 = fVar6 * fVar19;
  fVar15 = fVar10 * fVar22;
  fVar17 = fVar11 * fVar23;
  fVar13 = fVar17 + fVar15 + fVar12;
  fVar16 = fVar17 + fVar15 + fVar12;
  fVar18 = fVar17 + fVar15 + fVar12;
  fVar17 = fVar17 + fVar15 + fVar12;
  fVar26 = fVar6 * (*(float *)param_3 - *(float *)param_1);
  fVar28 = fVar10 * (*(float *)(param_3 + 4) - *(float *)(param_1 + 4));
  fVar30 = fVar11 * (*(float *)(param_3 + 8) - *(float *)(param_1 + 8));
  fVar12 = (*(float *)param_3 - *(float *)param_1) * fVar19;
  fVar15 = (*(float *)(param_3 + 4) - *(float *)(param_1 + 4)) * fVar22;
  fVar24 = (*(float *)(param_3 + 8) - *(float *)(param_1 + 8)) * fVar23;
  fVar6 = fVar6 * fVar6;
  fVar10 = fVar10 * fVar10;
  fVar11 = fVar11 * fVar11;
  fVar19 = fVar19 * fVar19;
  fVar22 = fVar22 * fVar22;
  fVar23 = fVar23 * fVar23;
  fVar27 = fVar30 + fVar28 + fVar26;
  fVar29 = fVar30 + fVar28 + fVar26;
  fVar31 = fVar30 + fVar28 + fVar26;
  fVar30 = fVar30 + fVar28 + fVar26;
  fVar26 = fVar24 + fVar15 + fVar12;
  fVar28 = fVar24 + fVar15 + fVar12;
  fVar25 = fVar24 + fVar15 + fVar12;
  fVar24 = fVar24 + fVar15 + fVar12;
  fVar12 = fVar11 + fVar10 + fVar6;
  fVar15 = fVar11 + fVar10 + fVar6;
  fVar32 = fVar11 + fVar10 + fVar6;
  fVar11 = fVar11 + fVar10 + fVar6;
  auVar20._0_4_ = fVar23 + fVar22 + fVar19;
  auVar20._4_4_ = fVar23 + fVar22 + fVar19;
  auVar20._8_4_ = fVar23 + fVar22 + fVar19;
  auVar20._12_4_ = fVar23 + fVar22 + fVar19;
  auVar7._0_4_ = fVar12 * auVar20._0_4_ - fVar13 * fVar13;
  auVar7._4_4_ = fVar15 * auVar20._4_4_ - fVar16 * fVar16;
  auVar7._8_4_ = fVar32 * auVar20._8_4_ - fVar18 * fVar18;
  auVar7._12_4_ = fVar11 * auVar20._12_4_ - fVar17 * fVar17;
  auVar8 = maxps(auVar7,(undefined1  [16])g_vectorfConstants._560_16_);
  auVar37 = rcpps(in_XMM7,auVar8);
  fVar6 = auVar8._0_4_;
  fVar10 = auVar8._4_4_;
  fVar19 = auVar8._8_4_;
  fVar22 = auVar8._12_4_;
  auVar41._0_4_ = (float)0x40000000 - fVar6 * auVar37._0_4_;
  auVar41._4_4_ = (float)0x40000000 - fVar10 * auVar37._4_4_;
  auVar41._8_4_ = (float)0x40000000 - fVar19 * auVar37._8_4_;
  auVar41._12_4_ = (float)0x40000000 - fVar22 * auVar37._12_4_;
  auVar8 = rcpps(auVar41,auVar20);
  fVar36 = ((float)0x40000000 - auVar20._0_4_ * auVar8._0_4_) * auVar8._0_4_;
  fVar38 = ((float)0x40000000 - auVar20._4_4_ * auVar8._4_4_) * auVar8._4_4_;
  fVar39 = ((float)0x40000000 - auVar20._8_4_ * auVar8._8_4_) * auVar8._8_4_;
  fVar40 = ((float)0x40000000 - auVar20._12_4_ * auVar8._12_4_) * auVar8._12_4_;
  auVar1._4_4_ = fVar15;
  auVar1._0_4_ = fVar12;
  auVar1._8_4_ = fVar32;
  auVar1._12_4_ = fVar11;
  auVar8 = rcpps(auVar8,auVar1);
  fVar33 = ((float)0x40000000 - fVar12 * auVar8._0_4_) * auVar8._0_4_;
  fVar34 = ((float)0x40000000 - fVar15 * auVar8._4_4_) * auVar8._4_4_;
  fVar32 = ((float)0x40000000 - fVar32 * auVar8._8_4_) * auVar8._8_4_;
  fVar35 = ((float)0x40000000 - fVar11 * auVar8._12_4_) * auVar8._12_4_;
  fVar11 = auVar20._0_4_ * fVar27 - fVar26 * fVar13;
  fVar23 = auVar20._4_4_ * fVar29 - fVar28 * fVar16;
  fVar12 = auVar20._8_4_ * fVar31 - fVar25 * fVar18;
  fVar15 = auVar20._12_4_ * fVar30 - fVar24 * fVar17;
  uVar2 = -(uint)(fVar11 < fVar6);
  uVar3 = -(uint)(fVar23 < fVar10);
  uVar4 = -(uint)(fVar12 < fVar19);
  uVar5 = -(uint)(fVar15 < fVar22);
  auVar21._0_4_ = (uint)fVar11 & uVar2;
  auVar21._4_4_ = (uint)fVar23 & uVar3;
  auVar21._8_4_ = (uint)fVar12 & uVar4;
  auVar21._12_4_ = (uint)fVar15 & uVar5;
  auVar42._0_4_ = ~uVar2 & (uint)fVar6;
  auVar42._4_4_ = ~uVar3 & (uint)fVar10;
  auVar42._8_4_ = ~uVar4 & (uint)fVar19;
  auVar42._12_4_ = ~uVar5 & (uint)fVar22;
  auVar8 = maxps(auVar21 | auVar42,(undefined1  [16])g_vectorfConstants._32_16_);
  uVar2 = -(uint)(fVar6 <= g_vectorfConstants._560_4_);
  uVar3 = -(uint)(fVar10 <= g_vectorfConstants._564_4_);
  uVar4 = -(uint)(fVar19 <= g_vectorfConstants._568_4_);
  uVar5 = -(uint)(fVar22 <= g_vectorfConstants._572_4_);
  fVar6 = (float)(uVar2 & 0x3f800000 | ~uVar2 & (uint)(auVar8._0_4_ * auVar41._0_4_ * auVar37._0_4_)
                 ) * fVar36 * fVar13 - fVar26 * fVar36;
  fVar10 = (float)(uVar3 & 0x3f800000 |
                  ~uVar3 & (uint)(auVar8._4_4_ * auVar41._4_4_ * auVar37._4_4_)) * fVar38 * fVar16 -
           fVar28 * fVar38;
  fVar11 = (float)(uVar4 & 0x3f800000 |
                  ~uVar4 & (uint)(auVar8._8_4_ * auVar41._8_4_ * auVar37._8_4_)) * fVar39 * fVar18 -
           fVar25 * fVar39;
  fVar19 = (float)(uVar5 & 0x3f800000 |
                  ~uVar5 & (uint)(auVar8._12_4_ * auVar41._12_4_ * auVar37._12_4_)) *
           fVar40 * fVar17 - fVar24 * fVar40;
  uVar2 = -(uint)(fVar6 < (float)0x3f800000);
  uVar3 = -(uint)(fVar10 < (float)0x3f800000);
  uVar4 = -(uint)(fVar11 < (float)0x3f800000);
  uVar5 = -(uint)(fVar19 < (float)0x3f800000);
  auVar9._0_4_ = (uint)fVar6 & uVar2;
  auVar9._4_4_ = (uint)fVar10 & uVar3;
  auVar9._8_4_ = (uint)fVar11 & uVar4;
  auVar9._12_4_ = (uint)fVar19 & uVar5;
  auVar8._8_4_ = ~uVar4 & 0x3f800000;
  auVar8._0_8_ = CONCAT44(~uVar3,~uVar2) & 0x3f8000003f800000;
  auVar8._12_4_ = ~uVar5 & 0x3f800000;
  auVar8 = maxps(auVar9 | auVar8,ZEXT816(0));
  *(undefined1 (*) [16])param_6 = auVar8;
  fVar6 = fVar13 * fVar33 * auVar8._0_4_ + fVar27 * fVar33;
  fVar10 = fVar16 * fVar34 * auVar8._4_4_ + fVar29 * fVar34;
  fVar11 = fVar18 * fVar32 * auVar8._8_4_ + fVar31 * fVar32;
  fVar19 = fVar17 * fVar35 * auVar8._12_4_ + fVar30 * fVar35;
  uVar2 = -(uint)(fVar6 < (float)0x3f800000);
  uVar3 = -(uint)(fVar10 < (float)0x3f800000);
  uVar4 = -(uint)(fVar11 < (float)0x3f800000);
  uVar5 = -(uint)(fVar19 < (float)0x3f800000);
  auVar14._0_4_ = (uint)fVar6 & uVar2;
  auVar14._4_4_ = (uint)fVar10 & uVar3;
  auVar14._8_4_ = (uint)fVar11 & uVar4;
  auVar14._12_4_ = (uint)fVar19 & uVar5;
  auVar37._8_4_ = ~uVar4 & 0x3f800000;
  auVar37._0_8_ = CONCAT44(~uVar3,~uVar2) & 0x3f8000003f800000;
  auVar37._12_4_ = ~uVar5 & 0x3f800000;
  auVar8 = maxps(auVar14 | auVar37,ZEXT816(0));
  *(undefined1 (*) [16])param_5 = auVar8;
  return;
}

