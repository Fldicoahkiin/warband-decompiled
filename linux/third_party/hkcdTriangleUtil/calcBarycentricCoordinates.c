// hkcdTriangleUtil::calcBarycentricCoordinates(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x1397aa0

/* hkcdTriangleUtil::calcBarycentricCoordinates(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, hkVector4f&) */

void hkcdTriangleUtil::calcBarycentricCoordinates
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkVector4f *param_5)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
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
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  float fVar18;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar33;
  float fVar36;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar37;
  float fVar42;
  float fVar43;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  uint auStack_48 [4];
  undefined8 local_38;
  uint auStack_30 [2];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  fVar29 = *(float *)param_3;
  fVar31 = *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_3 + 8);
  fVar28 = *(float *)(param_3 + 0xc);
  fVar4 = *(float *)param_4;
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = *(float *)(param_4 + 8);
  fVar32 = *(float *)(param_4 + 0xc);
  fVar7 = *(float *)param_2;
  fVar8 = *(float *)(param_2 + 4);
  fVar9 = *(float *)(param_2 + 8);
  fVar10 = *(float *)(param_2 + 0xc);
  fVar11 = *(float *)param_1;
  fVar12 = *(float *)(param_1 + 4);
  fVar13 = *(float *)(param_1 + 8);
  fVar51 = fVar29 - fVar7;
  fVar52 = fVar31 - fVar8;
  fVar53 = fVar3 - fVar9;
  fVar37 = fVar7 - fVar11;
  fVar42 = fVar8 - fVar12;
  fVar43 = fVar9 - fVar13;
  fVar47 = fVar29 - fVar11;
  fVar48 = fVar31 - fVar12;
  fVar49 = fVar3 - fVar13;
  fVar50 = fVar28 - *(float *)(param_1 + 0xc);
  fVar44 = fVar4 - fVar11;
  fVar45 = fVar5 - fVar12;
  fVar46 = fVar6 - fVar13;
  fVar18 = (fVar5 - fVar8) * fVar51 - fVar52 * (fVar4 - fVar7);
  fVar21 = (fVar6 - fVar9) * fVar52 - fVar53 * (fVar5 - fVar8);
  fVar22 = (fVar4 - fVar7) * fVar53 - fVar51 * (fVar6 - fVar9);
  fVar23 = (fVar32 - fVar10) * (fVar28 - fVar10) - (fVar28 - fVar10) * (fVar32 - fVar10);
  fVar36 = (fVar44 * fVar22 - fVar45 * fVar21) * fVar49;
  fVar33 = (fVar37 * fVar22 - fVar42 * fVar21) * fVar46;
  fVar27 = (fVar49 * fVar21 - fVar47 * fVar18) * fVar42;
  fVar30 = (fVar47 * fVar22 - fVar48 * fVar21) * fVar43;
  fVar23 = (fVar50 * fVar23 - fVar50 * fVar23) * (fVar10 - *(float *)(param_1 + 0xc));
  auVar20._4_4_ = fVar33;
  auVar20._0_4_ = fVar36;
  auVar20._8_4_ = fVar30;
  auVar20._12_4_ = fVar23;
  fVar36 = (fVar46 * fVar21 - fVar44 * fVar18) * fVar48 +
           (fVar45 * fVar18 - fVar46 * fVar22) * fVar47 + fVar36;
  fVar33 = (fVar43 * fVar21 - fVar37 * fVar18) * fVar45 +
           (fVar42 * fVar18 - fVar43 * fVar22) * fVar44 + fVar33;
  fVar30 = fVar27 + (fVar48 * fVar18 - fVar49 * fVar22) * fVar37 + fVar30;
  auVar25._0_4_ = fVar30 + fVar33 + fVar36;
  auVar25._4_4_ = fVar30 + fVar33 + fVar36;
  auVar25._8_4_ = fVar30 + fVar33 + fVar36;
  auVar25._12_4_ = fVar30 + fVar33 + fVar36;
  if (auVar25._0_4_ != 0.0) {
    auVar20 = rcpps(auVar20,auVar25);
    *(float *)param_5 = ((float)0x40000000 - auVar25._0_4_ * auVar20._0_4_) * auVar20._0_4_ * fVar36
    ;
    *(float *)(param_5 + 4) =
         ((float)0x40000000 - auVar25._4_4_ * auVar20._4_4_) * auVar20._4_4_ * fVar33;
    *(float *)(param_5 + 8) =
         ((float)0x40000000 - auVar25._8_4_ * auVar20._8_4_) * auVar20._8_4_ * fVar30;
    *(float *)(param_5 + 0xc) =
         ((float)0x40000000 - auVar25._12_4_ * auVar20._12_4_) * auVar20._12_4_ *
         (fVar23 + fVar27 + fVar23);
    return;
  }
  uVar16 = 0xffffffffffffffff;
  fVar33 = fVar4 - fVar29;
  fVar22 = fVar5 - fVar31;
  fVar30 = fVar6 - fVar3;
  fVar18 = fVar7 - fVar4;
  fVar36 = fVar8 - fVar5;
  fVar21 = fVar9 - fVar6;
  fVar23 = fVar52 * fVar52;
  auVar38._0_4_ = fVar33 * fVar33;
  auVar38._4_4_ = fVar22 * fVar22;
  auVar38._8_4_ = fVar30 * fVar30;
  auVar38._12_4_ = (fVar32 - fVar28) * (fVar32 - fVar28);
  auVar41._4_4_ = fVar23;
  auVar41._0_4_ = fVar51 * fVar51;
  auVar41._8_4_ = fVar23;
  auVar41._12_4_ = auVar38._4_4_;
  fVar28 = fVar36 * fVar36;
  fVar32 = (fVar10 - fVar32) * (fVar10 - fVar32);
  auVar1._4_8_ = auVar38._8_8_;
  auVar1._0_4_ = auVar38._0_4_;
  auVar39._0_8_ = auVar1._0_8_ << 0x20;
  auVar39._8_4_ = fVar18 * fVar18;
  auVar39._12_4_ = fVar28;
  auVar40._8_8_ = auVar39._8_8_;
  auVar40._0_8_ = auVar41._8_8_;
  auVar19._0_4_ = fVar23 + fVar51 * fVar51 + fVar53 * fVar53;
  auVar19._4_4_ = auVar38._4_4_ + auVar38._0_4_ + auVar38._8_4_;
  auVar19._8_4_ = fVar28 + fVar18 * fVar18 + fVar21 * fVar21;
  auVar19._12_4_ = fVar32 + fVar28 + fVar32;
  auVar34._4_4_ = auVar19._0_4_;
  auVar34._0_4_ = auVar19._0_4_;
  auVar34._8_4_ = auVar19._0_4_;
  auVar34._12_4_ = auVar19._0_4_;
  auVar24._4_4_ = auVar19._4_4_;
  auVar24._0_4_ = auVar19._4_4_;
  auVar24._8_4_ = auVar19._4_4_;
  auVar24._12_4_ = auVar19._4_4_;
  auVar25 = maxps(auVar24,auVar34);
  auVar35._4_4_ = auVar19._8_4_;
  auVar35._0_4_ = auVar19._8_4_;
  auVar35._8_4_ = auVar19._8_4_;
  auVar35._12_4_ = auVar19._8_4_;
  auVar25 = maxps(auVar35,auVar25);
  auVar26._4_4_ = -(uint)(auVar19._4_4_ == auVar25._4_4_);
  auVar26._0_4_ = -(uint)(auVar19._0_4_ == auVar25._0_4_);
  auVar26._8_4_ = -(uint)(auVar19._8_4_ == auVar25._8_4_);
  auVar26._12_4_ = -(uint)(auVar19._12_4_ == auVar25._12_4_);
  uVar17 = movmskps((int)param_3,auVar26);
  if ((uVar17 & 7) != 0) {
    uVar16 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar17];
  }
  auVar20 = maxps(auVar19,(undefined1  [16])g_vectorfConstants._560_16_);
  auVar41 = rcpps(auVar40,auVar20);
  fVar28 = ((float)0x40000000 - auVar20._0_4_ * auVar41._0_4_) * auVar41._0_4_ *
           ((fVar12 - fVar8) * fVar52 + (fVar11 - fVar7) * fVar51 + (fVar13 - fVar9) * fVar53);
  fVar29 = ((float)0x40000000 - auVar20._4_4_ * auVar41._4_4_) * auVar41._4_4_ *
           ((fVar12 - fVar31) * fVar22 + (fVar11 - fVar29) * fVar33 + (fVar13 - fVar3) * fVar30);
  fVar31 = ((float)0x40000000 - auVar20._8_4_ * auVar41._8_4_) * auVar41._8_4_ *
           ((fVar12 - fVar5) * fVar36 + (fVar11 - fVar4) * fVar18 + (fVar13 - fVar6) * fVar21);
  local_18._8_4_ = (float)0x3f800000 - fVar31;
  local_18._4_4_ = 0;
  local_18._0_4_ = fVar31;
  local_18._12_4_ = 0;
  local_38 = CONCAT44(fVar28,(float)0x3f800000 - fVar28);
  auStack_30[0] = 0;
  auStack_30[1] = 0;
  auVar2._4_4_ = fVar29;
  auVar2._0_4_ = (float)0x3f800000 - fVar29;
  auVar2._8_8_ = 0;
  local_28 = auVar2 << 0x20;
  uVar17 = auStack_30[uVar16 * 4 + -1];
  uVar14 = auStack_30[uVar16 * 4];
  uVar15 = auStack_30[uVar16 * 4 + 1];
  *(uint *)param_5 = -(uint)(0.0 < auVar25._0_4_) & auStack_48[uVar16 * 4 + 4];
  *(uint *)(param_5 + 4) = -(uint)(0.0 < auVar25._4_4_) & uVar17;
  *(uint *)(param_5 + 8) = -(uint)(0.0 < auVar25._8_4_) & uVar14;
  *(uint *)(param_5 + 0xc) = -(uint)(0.0 < auVar25._12_4_) & uVar15;
  return;
}

