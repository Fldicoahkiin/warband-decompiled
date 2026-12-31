// hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect(hkcdRayBundle const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkFourTransposedPointsf&, hkVector4f&)  Linux 0x13a1bf0

/* hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect(hkcdRayBundle const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkFourTransposedPointsf&,
   hkVector4f&) */

float hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect
                (hkcdRayBundle *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
                hkSimdFloat32 *param_5,hkFourTransposedPointsf *param_6,hkVector4f *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  uint uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  uint uVar54;
  float fVar55;
  float fVar58;
  float fVar59;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar17 = *(float *)param_4;
  fVar20 = *(float *)(param_4 + 4);
  fVar21 = *(float *)(param_4 + 8);
  fVar49 = *(float *)param_2;
  fVar22 = *(float *)(param_2 + 4);
  fVar50 = *(float *)(param_2 + 8);
  fVar51 = *(float *)param_3;
  fVar52 = *(float *)(param_3 + 4);
  fVar53 = *(float *)(param_3 + 8);
  fVar31 = *(float *)param_1;
  fVar34 = *(float *)(param_1 + 4);
  fVar41 = *(float *)(param_1 + 8);
  fVar48 = *(float *)(param_1 + 0xc);
  fVar27 = *(float *)(param_1 + 0x10);
  fVar28 = *(float *)(param_1 + 0x14);
  fVar29 = *(float *)(param_1 + 0x18);
  fVar30 = *(float *)(param_1 + 0x1c);
  auVar18._4_4_ = fVar22;
  auVar18._0_4_ = fVar22;
  auVar18._8_4_ = fVar22;
  auVar18._12_4_ = fVar22;
  fVar23 = *(float *)(param_1 + 0x20);
  fVar24 = *(float *)(param_1 + 0x24);
  fVar25 = *(float *)(param_1 + 0x28);
  fVar26 = *(float *)(param_1 + 0x2c);
  fVar2 = (fVar20 - fVar22) * (fVar51 - fVar49) - (fVar52 - fVar22) * (fVar17 - fVar49);
  fVar3 = (fVar21 - fVar50) * (fVar52 - fVar22) - (fVar53 - fVar50) * (fVar20 - fVar22);
  fVar4 = (fVar17 - fVar49) * (fVar53 - fVar50) - (fVar51 - fVar49) * (fVar21 - fVar50);
  fVar9 = (fVar31 - fVar49) * fVar3 + (fVar27 - fVar22) * fVar4 + (fVar23 - fVar50) * fVar2;
  fVar11 = (fVar34 - fVar49) * fVar3 + (fVar28 - fVar22) * fVar4 + (fVar24 - fVar50) * fVar2;
  fVar13 = (fVar41 - fVar49) * fVar3 + (fVar29 - fVar22) * fVar4 + (fVar25 - fVar50) * fVar2;
  fVar15 = (fVar48 - fVar49) * fVar3 + (fVar30 - fVar22) * fVar4 + (fVar26 - fVar50) * fVar2;
  auVar56._0_4_ =
       fVar3 * (*(float *)(param_1 + 0x30) - fVar31) + fVar4 * (*(float *)(param_1 + 0x40) - fVar27)
       + fVar2 * (*(float *)(param_1 + 0x50) - fVar23);
  auVar56._4_4_ =
       fVar3 * (*(float *)(param_1 + 0x34) - fVar34) + fVar4 * (*(float *)(param_1 + 0x44) - fVar28)
       + fVar2 * (*(float *)(param_1 + 0x54) - fVar24);
  auVar56._8_4_ =
       fVar3 * (*(float *)(param_1 + 0x38) - fVar41) + fVar4 * (*(float *)(param_1 + 0x48) - fVar29)
       + fVar2 * (*(float *)(param_1 + 0x58) - fVar25);
  auVar56._12_4_ =
       fVar3 * (*(float *)(param_1 + 0x3c) - fVar48) + fVar4 * (*(float *)(param_1 + 0x4c) - fVar30)
       + fVar2 * (*(float *)(param_1 + 0x5c) - fVar26);
  auVar19 = rcpps(auVar18,auVar56);
  fVar5 = -(((float)0x40000000 - auVar56._0_4_ * auVar19._0_4_) * auVar19._0_4_ * fVar9);
  fVar6 = -(((float)0x40000000 - auVar56._4_4_ * auVar19._4_4_) * auVar19._4_4_ * fVar11);
  fVar7 = -(((float)0x40000000 - auVar56._8_4_ * auVar19._8_4_) * auVar19._8_4_ * fVar13);
  fVar8 = -(((float)0x40000000 - auVar56._12_4_ * auVar19._12_4_) * auVar19._12_4_ * fVar15);
  local_38 = (float)*(undefined8 *)param_7;
  fStack_34 = (float)((ulong)*(undefined8 *)param_7 >> 0x20);
  fStack_30 = (float)*(undefined8 *)(param_7 + 8);
  fStack_2c = (float)((ulong)*(undefined8 *)(param_7 + 8) >> 0x20);
  auVar19._0_4_ =
       ~-(uint)((fVar9 + auVar56._0_4_ == 0.0 || fVar9 != 0.0) &&
               0.0 <= (fVar9 + auVar56._0_4_) * fVar9) & -(uint)(fVar5 < local_38) &
       *(uint *)(param_1 + 0x60);
  auVar19._4_4_ =
       ~-(uint)((fVar11 + auVar56._4_4_ == 0.0 || fVar11 != 0.0) &&
               0.0 <= (fVar11 + auVar56._4_4_) * fVar11) & -(uint)(fVar6 < fStack_34) &
       *(uint *)(param_1 + 100);
  auVar19._8_4_ =
       ~-(uint)((fVar13 + auVar56._8_4_ == 0.0 || fVar13 != 0.0) &&
               0.0 <= (fVar13 + auVar56._8_4_) * fVar13) & -(uint)(fVar7 < fStack_30) &
       *(uint *)(param_1 + 0x68);
  auVar19._12_4_ =
       ~-(uint)((fVar15 + auVar56._12_4_ == 0.0 || fVar15 != 0.0) &&
               0.0 <= (fVar15 + auVar56._12_4_) * fVar15) & -(uint)(fVar8 < fStack_2c) &
       *(uint *)(param_1 + 0x6c);
  iVar1 = movmskps(0xffff8000,auVar19);
  if (iVar1 != 0) {
    fVar55 = fVar3 * fVar3;
    fVar58 = fVar4 * fVar4;
    fVar59 = fVar2 * fVar2;
    uVar10 = (uint)fVar9 & 0x80000000;
    uVar12 = (uint)fVar11 & 0x80000000;
    uVar14 = (uint)fVar13 & 0x80000000;
    uVar16 = (uint)fVar15 & 0x80000000;
    fVar31 = fVar31 + (*(float *)(param_1 + 0x30) - fVar31) * fVar5;
    fVar34 = fVar34 + (*(float *)(param_1 + 0x34) - fVar34) * fVar6;
    fVar41 = fVar41 + (*(float *)(param_1 + 0x38) - fVar41) * fVar7;
    fVar48 = fVar48 + (*(float *)(param_1 + 0x3c) - fVar48) * fVar8;
    fVar27 = fVar27 + (*(float *)(param_1 + 0x40) - fVar27) * fVar5;
    fVar28 = fVar28 + (*(float *)(param_1 + 0x44) - fVar28) * fVar6;
    fVar29 = fVar29 + (*(float *)(param_1 + 0x48) - fVar29) * fVar7;
    fVar30 = fVar30 + (*(float *)(param_1 + 0x4c) - fVar30) * fVar8;
    fVar23 = fVar23 + (*(float *)(param_1 + 0x50) - fVar23) * fVar5;
    fVar24 = fVar24 + (*(float *)(param_1 + 0x54) - fVar24) * fVar6;
    fVar25 = fVar25 + (*(float *)(param_1 + 0x58) - fVar25) * fVar7;
    fVar26 = fVar26 + (*(float *)(param_1 + 0x5c) - fVar26) * fVar8;
    fVar15 = fVar31 - fVar49;
    fVar35 = fVar34 - fVar49;
    fVar42 = fVar41 - fVar49;
    fVar49 = fVar48 - fVar49;
    fVar9 = fVar27 - fVar22;
    fVar11 = fVar28 - fVar22;
    fVar13 = fVar29 - fVar22;
    fVar22 = fVar30 - fVar22;
    auVar57._0_4_ = fVar59 + fVar58 + fVar55;
    auVar57._4_4_ = fVar59 + fVar58 + fVar55;
    auVar57._8_4_ = fVar59 + fVar58 + fVar55;
    auVar57._12_4_ = fVar59 + fVar58 + fVar55;
    fVar55 = fVar23 - fVar50;
    fVar36 = fVar24 - fVar50;
    fVar43 = fVar25 - fVar50;
    fVar50 = fVar26 - fVar50;
    fVar60 = (0.0 - auVar57._0_4_) * *(float *)param_5;
    fVar61 = (0.0 - auVar57._4_4_) * *(float *)(param_5 + 4);
    fVar62 = (0.0 - auVar57._8_4_) * *(float *)(param_5 + 8);
    fVar63 = (0.0 - auVar57._12_4_) * *(float *)(param_5 + 0xc);
    fVar58 = fVar31 - fVar51;
    fVar37 = fVar34 - fVar51;
    fVar44 = fVar41 - fVar51;
    fVar51 = fVar48 - fVar51;
    fVar59 = fVar27 - fVar52;
    fVar38 = fVar28 - fVar52;
    fVar45 = fVar29 - fVar52;
    fVar52 = fVar30 - fVar52;
    fVar32 = fVar23 - fVar53;
    fVar39 = fVar24 - fVar53;
    fVar46 = fVar25 - fVar53;
    fVar53 = fVar26 - fVar53;
    fVar31 = fVar31 - fVar17;
    fVar34 = fVar34 - fVar17;
    fVar41 = fVar41 - fVar17;
    fVar48 = fVar48 - fVar17;
    fVar23 = fVar23 - fVar21;
    fVar24 = fVar24 - fVar21;
    fVar25 = fVar25 - fVar21;
    fVar26 = fVar26 - fVar21;
    fVar27 = fVar27 - fVar20;
    fVar28 = fVar28 - fVar20;
    fVar29 = fVar29 - fVar20;
    fVar30 = fVar30 - fVar20;
    uVar33 = -(uint)(fVar60 <=
                    (fVar4 * fVar55 - fVar2 * fVar9) * fVar58 +
                    (fVar2 * fVar15 - fVar55 * fVar3) * fVar59 +
                    (fVar9 * fVar3 - fVar4 * fVar15) * fVar32) & auVar19._0_4_ &
             -(uint)(fVar60 <=
                    (fVar4 * fVar32 - fVar59 * fVar2) * fVar31 +
                    (fVar2 * fVar58 - fVar32 * fVar3) * fVar27 +
                    (fVar3 * fVar59 - fVar58 * fVar4) * fVar23) &
             -(uint)(fVar60 <=
                    (fVar4 * fVar23 - fVar27 * fVar2) * fVar15 +
                    (fVar2 * fVar31 - fVar3 * fVar23) * fVar9 +
                    (fVar3 * fVar27 - fVar4 * fVar31) * fVar55);
    uVar40 = -(uint)(fVar61 <=
                    (fVar4 * fVar36 - fVar2 * fVar11) * fVar37 +
                    (fVar2 * fVar35 - fVar36 * fVar3) * fVar38 +
                    (fVar11 * fVar3 - fVar4 * fVar35) * fVar39) & auVar19._4_4_ &
             -(uint)(fVar61 <=
                    (fVar4 * fVar39 - fVar38 * fVar2) * fVar34 +
                    (fVar2 * fVar37 - fVar39 * fVar3) * fVar28 +
                    (fVar3 * fVar38 - fVar37 * fVar4) * fVar24) &
             -(uint)(fVar61 <=
                    (fVar4 * fVar24 - fVar28 * fVar2) * fVar35 +
                    (fVar2 * fVar34 - fVar3 * fVar24) * fVar11 +
                    (fVar3 * fVar28 - fVar4 * fVar34) * fVar36);
    uVar47 = -(uint)(fVar62 <=
                    (fVar4 * fVar43 - fVar2 * fVar13) * fVar44 +
                    (fVar2 * fVar42 - fVar43 * fVar3) * fVar45 +
                    (fVar13 * fVar3 - fVar4 * fVar42) * fVar46) & auVar19._8_4_ &
             -(uint)(fVar62 <=
                    (fVar4 * fVar46 - fVar45 * fVar2) * fVar41 +
                    (fVar2 * fVar44 - fVar46 * fVar3) * fVar29 +
                    (fVar3 * fVar45 - fVar44 * fVar4) * fVar25) &
             -(uint)(fVar62 <=
                    (fVar4 * fVar25 - fVar29 * fVar2) * fVar42 +
                    (fVar2 * fVar41 - fVar3 * fVar25) * fVar13 +
                    (fVar3 * fVar29 - fVar4 * fVar41) * fVar43);
    uVar54 = -(uint)(fVar63 <=
                    (fVar4 * fVar50 - fVar2 * fVar22) * fVar51 +
                    (fVar2 * fVar49 - fVar50 * fVar3) * fVar52 +
                    (fVar22 * fVar3 - fVar4 * fVar49) * fVar53) & auVar19._12_4_ &
             -(uint)(fVar63 <=
                    (fVar4 * fVar53 - fVar52 * fVar2) * fVar48 +
                    (fVar2 * fVar51 - fVar53 * fVar3) * fVar30 +
                    (fVar3 * fVar52 - fVar51 * fVar4) * fVar26) &
             -(uint)(fVar63 <=
                    (fVar4 * fVar26 - fVar30 * fVar2) * fVar49 +
                    (fVar2 * fVar48 - fVar3 * fVar26) * fVar22 +
                    (fVar3 * fVar30 - fVar4 * fVar48) * fVar50);
    *(uint *)param_7 = (uint)fVar5 & uVar33 | ~uVar33 & (uint)local_38;
    *(uint *)(param_7 + 4) = (uint)fVar6 & uVar40 | ~uVar40 & (uint)fStack_34;
    *(uint *)(param_7 + 8) = (uint)fVar7 & uVar47 | ~uVar47 & (uint)fStack_30;
    *(uint *)(param_7 + 0xc) = (uint)fVar8 & uVar54 | ~uVar54 & (uint)fStack_2c;
    auVar19 = rsqrtps(ZEXT816(0),auVar57);
    fVar17 = auVar19._0_4_;
    fVar20 = auVar19._4_4_;
    fVar21 = auVar19._8_4_;
    fVar3 = (float)(~-(uint)(auVar57._0_4_ <= 0.0) &
                   (uint)(fVar17 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar57._0_4_ * fVar17 * fVar17))) * fVar3;
    fVar4 = (float)(~-(uint)(auVar57._4_4_ <= 0.0) &
                   (uint)(fVar20 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar57._4_4_ * fVar20 * fVar20))) * fVar4;
    fVar2 = (float)(~-(uint)(auVar57._8_4_ <= 0.0) &
                   (uint)(fVar21 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar57._8_4_ * fVar21 * fVar21))) * fVar2;
    *(uint *)param_6 = ((uint)fVar3 ^ uVar10) & uVar33 | ~uVar33 & *(uint *)param_6;
    *(uint *)(param_6 + 4) = ((uint)fVar3 ^ uVar12) & uVar40 | ~uVar40 & *(uint *)(param_6 + 4);
    *(uint *)(param_6 + 8) = ((uint)fVar3 ^ uVar14) & uVar47 | ~uVar47 & *(uint *)(param_6 + 8);
    *(uint *)(param_6 + 0xc) = ((uint)fVar3 ^ uVar16) & uVar54 | ~uVar54 & *(uint *)(param_6 + 0xc);
    *(uint *)(param_6 + 0x10) =
         ((uint)fVar4 ^ uVar10) & uVar33 | ~uVar33 & *(uint *)(param_6 + 0x10);
    *(uint *)(param_6 + 0x14) =
         ((uint)fVar4 ^ uVar12) & uVar40 | ~uVar40 & *(uint *)(param_6 + 0x14);
    *(uint *)(param_6 + 0x18) =
         ((uint)fVar4 ^ uVar14) & uVar47 | ~uVar47 & *(uint *)(param_6 + 0x18);
    *(uint *)(param_6 + 0x1c) =
         ((uint)fVar4 ^ uVar16) & uVar54 | ~uVar54 & *(uint *)(param_6 + 0x1c);
    *(uint *)(param_6 + 0x20) =
         ((uint)fVar2 ^ uVar10) & uVar33 | ~uVar33 & *(uint *)(param_6 + 0x20);
    *(uint *)(param_6 + 0x24) =
         ((uint)fVar2 ^ uVar12) & uVar40 | ~uVar40 & *(uint *)(param_6 + 0x24);
    *(uint *)(param_6 + 0x28) =
         ((uint)fVar2 ^ uVar14) & uVar47 | ~uVar47 & *(uint *)(param_6 + 0x28);
    *(uint *)(param_6 + 0x2c) =
         ((uint)fVar2 ^ uVar16) & uVar54 | ~uVar54 & *(uint *)(param_6 + 0x2c);
    auVar19._4_4_ = uVar40;
    auVar19._0_4_ = uVar33;
    auVar19._8_4_ = uVar47;
    auVar19._12_4_ = uVar54;
  }
  return auVar19._0_4_;
}

