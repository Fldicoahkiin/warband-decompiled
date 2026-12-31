// hkcdPointTriangleDistanceSquared(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f*, hkVector4f*)  Linux 0x13b6150

/* hkcdPointTriangleDistanceSquared(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f*, hkVector4f*) */

void hkcdPointTriangleDistanceSquared
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkVector4f *param_5,hkVector4f *param_6)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar28;
  float fVar29;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar49;
  float fVar50;
  undefined1 auVar48 [16];
  float fVar51;
  float fVar52;
  undefined8 auStack_78 [2];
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
  undefined8 local_38 [2];
  undefined4 local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  auVar21 = (undefined1  [16])g_vectorfConstants._560_16_;
  uVar8 = 0x1444950;
  fVar41 = *(float *)param_2;
  fVar43 = *(float *)(param_2 + 4);
  fVar45 = *(float *)(param_2 + 8);
  fVar28 = *(float *)param_4 - fVar41;
  fVar32 = *(float *)(param_4 + 4) - fVar43;
  fVar35 = *(float *)(param_4 + 8) - fVar45;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar19 = *(float *)param_3 - fVar41;
  fVar23 = *(float *)(param_3 + 4) - fVar43;
  fVar25 = *(float *)(param_3 + 8) - fVar45;
  fVar14 = fVar32 * fVar19 - fVar23 * fVar28;
  fVar17 = fVar35 * fVar23 - fVar25 * fVar32;
  fVar18 = fVar28 * fVar25 - fVar19 * fVar35;
  fVar19 = fVar17 * fVar17;
  fVar23 = fVar18 * fVar18;
  fVar25 = fVar14 * fVar14;
  auVar37._4_4_ = fVar19;
  auVar37._0_4_ = fVar19;
  auVar37._8_4_ = fVar19;
  auVar37._12_4_ = fVar19;
  auVar39._0_4_ = fVar25 + fVar23 + fVar19;
  auVar39._4_4_ = fVar25 + fVar23 + fVar19;
  auVar39._8_4_ = fVar25 + fVar23 + fVar19;
  auVar39._12_4_ = fVar25 + fVar23 + fVar19;
  auVar37 = rsqrtps(auVar37,auVar39);
  fVar19 = auVar37._0_4_;
  fVar23 = auVar37._4_4_;
  fVar25 = auVar37._8_4_;
  fVar17 = (float)(~-(uint)(auVar39._0_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar39._0_4_ * fVar19 * fVar19))) * fVar17;
  fVar18 = (float)(~-(uint)(auVar39._4_4_ <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar39._4_4_ * fVar23 * fVar23))) * fVar18;
  fVar14 = (float)(~-(uint)(auVar39._8_4_ <= 0.0) &
                  (uint)(fVar25 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar39._8_4_ * fVar25 * fVar25))) * fVar14;
  fVar52 = 0.0 - (fVar14 * fVar45 + fVar18 * fVar43 + fVar17 * fVar41);
  fVar19 = g_vectorfConstants._560_4_;
  fVar23 = g_vectorfConstants._564_4_;
  fVar25 = g_vectorfConstants._568_4_;
  fVar28 = g_vectorfConstants._572_4_;
  fVar35 = fVar14 * fVar4 + fVar17 * fVar2;
  fVar24 = fVar52 * (float)0x3f800000 + fVar18 * fVar3;
  fVar26 = fVar17 * fVar2 + fVar14 * fVar4;
  fVar27 = fVar18 * fVar3 + fVar52 * (float)0x3f800000;
  fVar32 = fVar24 + fVar35;
  fVar35 = fVar35 + fVar24;
  fVar24 = fVar27 + fVar26;
  fVar26 = fVar26 + fVar27;
  fVar29 = fVar2 - fVar32 * fVar17;
  fVar33 = fVar3 - fVar35 * fVar18;
  fVar36 = fVar4 - fVar24 * fVar14;
  fVar27 = (float)0x3f800000 - fVar26 * fVar52;
  fVar41 = fVar41 - fVar29;
  fVar43 = fVar43 - fVar33;
  fVar45 = fVar45 - fVar36;
  fVar47 = *(float *)param_4 - fVar29;
  fVar49 = *(float *)(param_4 + 4) - fVar33;
  fVar50 = *(float *)(param_4 + 8) - fVar36;
  fVar29 = *(float *)param_3 - fVar29;
  fVar33 = *(float *)(param_3 + 4) - fVar33;
  fVar36 = *(float *)(param_3 + 8) - fVar36;
  fVar51 = *(float *)(param_3 + 0xc) - fVar27;
  fVar34 = (fVar36 * fVar17 - fVar29 * fVar14) * fVar43;
  fVar51 = (fVar51 * fVar52 - fVar51 * fVar52) * (*(float *)(param_2 + 0xc) - fVar27);
  fVar27 = (fVar50 * fVar17 - fVar47 * fVar14) * fVar33 +
           (fVar49 * fVar14 - fVar50 * fVar18) * fVar29 +
           (fVar47 * fVar18 - fVar49 * fVar17) * fVar36;
  fVar43 = (fVar45 * fVar17 - fVar41 * fVar14) * fVar49 +
           (fVar43 * fVar14 - fVar45 * fVar18) * fVar47 +
           (fVar41 * fVar18 - fVar43 * fVar17) * fVar50;
  fVar41 = fVar34 + (fVar33 * fVar14 - fVar36 * fVar18) * fVar41 +
           (fVar29 * fVar18 - fVar33 * fVar17) * fVar45;
  fVar51 = fVar51 + fVar34 + fVar51;
  if (param_6 != (hkVector4f *)0x0) {
    uVar8 = 0x1445b90;
    auVar38._0_4_ = fVar43 + fVar27;
    auVar38._4_4_ = fVar43 + fVar27;
    auVar38._8_4_ = fVar43 + fVar27;
    auVar38._12_4_ = fVar43 + fVar27;
    auVar30._0_4_ = fVar41 + auVar38._0_4_;
    auVar30._4_4_ = fVar41 + auVar38._4_4_;
    auVar30._8_4_ = fVar41 + auVar38._8_4_;
    auVar30._12_4_ = fVar41 + auVar38._12_4_;
    auVar39 = rcpps(auVar38,auVar30);
    *(float *)param_6 = ((float)0x40000000 - auVar30._0_4_ * auVar39._0_4_) * auVar39._0_4_ * fVar27
    ;
    *(float *)(param_6 + 4) =
         ((float)0x40000000 - auVar30._4_4_ * auVar39._4_4_) * auVar39._4_4_ * fVar43;
    *(float *)(param_6 + 8) =
         ((float)0x40000000 - auVar30._8_4_ * auVar39._8_4_) * auVar39._8_4_ * fVar41;
    *(float *)(param_6 + 0xc) =
         ((float)0x40000000 - auVar30._12_4_ * auVar39._12_4_) * auVar39._12_4_ * fVar51;
  }
  auVar1._4_4_ = -(uint)(fVar23 < fVar43);
  auVar1._0_4_ = -(uint)(fVar19 < fVar27);
  auVar1._8_4_ = -(uint)(fVar25 < fVar41);
  auVar1._12_4_ = -(uint)(fVar28 < fVar51);
  uVar9 = movmskps(uVar8,auVar1);
  if ((uVar9 & 7) == 7) {
    *(uint *)param_5 = (uint)fVar32 & 0x80000000 ^ (uint)fVar17;
    *(uint *)(param_5 + 4) = (uint)fVar35 & 0x80000000 ^ (uint)fVar18;
    *(uint *)(param_5 + 8) = (uint)fVar24 & 0x80000000 ^ (uint)fVar14;
    *(uint *)(param_5 + 0xc) = (uint)fVar26 & 0x80000000 ^ (uint)fVar52;
    return;
  }
  fVar19 = *(float *)param_3;
  fVar23 = *(float *)(param_3 + 4);
  fVar25 = *(float *)(param_3 + 8);
  fVar28 = *(float *)(param_3 + 0xc);
  fVar41 = *(float *)param_2;
  fVar43 = *(float *)(param_2 + 4);
  fVar45 = *(float *)(param_2 + 8);
  fVar14 = *(float *)(param_2 + 0xc);
  fVar32 = *(float *)param_4;
  fVar17 = *(float *)(param_4 + 4);
  fVar35 = *(float *)(param_4 + 8);
  fVar18 = *(float *)(param_4 + 0xc);
  fVar42 = fVar19 - fVar41;
  fVar44 = fVar23 - fVar43;
  fVar46 = fVar25 - fVar45;
  fVar49 = fVar32 - fVar19;
  fVar50 = fVar17 - fVar23;
  fVar52 = fVar35 - fVar25;
  fVar33 = fVar41 - fVar32;
  fVar34 = fVar43 - fVar17;
  fVar36 = fVar45 - fVar35;
  fVar47 = fVar14 - fVar18;
  fVar51 = (fVar3 - fVar17) * fVar34;
  fVar29 = ((float)0x3f800000 - fVar18) * fVar47;
  auVar48._0_4_ = fVar33 * fVar33;
  auVar48._4_4_ = fVar34 * fVar34;
  auVar48._8_4_ = fVar36 * fVar36;
  auVar48._12_4_ = fVar47 * fVar47;
  auVar20._0_4_ = fVar44 * fVar44 + fVar42 * fVar42 + fVar46 * fVar46;
  auVar20._4_4_ = fVar50 * fVar50 + fVar49 * fVar49 + fVar52 * fVar52;
  auVar20._8_4_ = auVar48._4_4_ + auVar48._0_4_ + auVar48._8_4_;
  auVar20._12_4_ = auVar48._12_4_ + auVar48._4_4_ + auVar48._12_4_;
  uVar10 = 0xffffffffffffffff;
  auVar21 = maxps(auVar20,auVar21);
  auVar39 = rcpps(auVar48,auVar21);
  fVar24 = ((fVar3 - fVar43) * fVar44 + (fVar2 - fVar41) * fVar42 + (fVar4 - fVar45) * fVar46) *
           ((float)0x40000000 - auVar21._0_4_ * auVar39._0_4_) * auVar39._0_4_;
  fVar26 = ((fVar3 - fVar23) * fVar50 + (fVar2 - fVar19) * fVar49 + (fVar4 - fVar25) * fVar52) *
           ((float)0x40000000 - auVar21._4_4_ * auVar39._4_4_) * auVar39._4_4_;
  fVar27 = (fVar51 + (fVar2 - fVar32) * fVar33 + (fVar4 - fVar35) * fVar36) *
           ((float)0x40000000 - auVar21._8_4_ * auVar39._8_4_) * auVar39._8_4_;
  fVar51 = (fVar29 + fVar51 + fVar29) *
           ((float)0x40000000 - auVar21._12_4_ * auVar39._12_4_) * auVar39._12_4_;
  uVar9 = -(uint)(fVar24 < (float)0x3f800000);
  uVar11 = -(uint)(fVar26 < (float)0x3f800000);
  uVar12 = -(uint)(fVar27 < (float)0x3f800000);
  uVar13 = -(uint)(fVar51 < (float)0x3f800000);
  auVar21._0_4_ = (uint)fVar24 & uVar9;
  auVar21._4_4_ = (uint)fVar26 & uVar11;
  auVar21._8_4_ = (uint)fVar27 & uVar12;
  auVar21._12_4_ = (uint)fVar51 & uVar13;
  auVar31._0_8_ = CONCAT44(~uVar11,~uVar9) & 0x3f8000003f800000;
  auVar31._8_4_ = ~uVar12 & 0x3f800000;
  auVar31._12_4_ = ~uVar13 & 0x3f800000;
  auVar21 = maxps(ZEXT816(0),auVar21 | auVar31);
  fVar24 = auVar21._0_4_;
  fStack_20 = auVar21._4_4_;
  fVar26 = auVar21._8_4_;
  local_68 = (fVar2 - fVar41) - fVar24 * fVar42;
  fStack_64 = (fVar3 - fVar43) - fVar24 * fVar44;
  fStack_60 = (fVar4 - fVar45) - fVar24 * fVar46;
  local_58 = (fVar2 - fVar19) - fStack_20 * fVar49;
  fStack_54 = (fVar3 - fVar23) - fStack_20 * fVar50;
  fStack_50 = (fVar4 - fVar25) - fStack_20 * fVar52;
  local_48 = (fVar2 - fVar32) - fVar26 * fVar33;
  fStack_44 = (fVar3 - fVar17) - fVar26 * fVar34;
  fStack_40 = (fVar4 - fVar35) - fVar26 * fVar36;
  fStack_3c = ((float)0x3f800000 - fVar18) - fVar26 * fVar47;
  fStack_5c = ((float)0x3f800000 - fVar14) - fVar24 * (fVar28 - fVar14);
  fStack_4c = ((float)0x3f800000 - fVar28) - fStack_20 * (fVar18 - fVar28);
  fVar19 = fStack_64 * fStack_64 + local_68 * local_68 + fStack_60 * fStack_60;
  fVar23 = fStack_54 * fStack_54 + local_58 * local_58 + fStack_50 * fStack_50;
  fVar25 = fStack_44 * fStack_44 + local_48 * local_48 + fStack_40 * fStack_40;
  auVar15._4_4_ = fVar19;
  auVar15._0_4_ = fVar19;
  auVar15._8_4_ = fVar19;
  auVar15._12_4_ = fVar19;
  auVar40._4_4_ = fVar23;
  auVar40._0_4_ = fVar23;
  auVar40._8_4_ = fVar23;
  auVar40._12_4_ = fVar23;
  auVar21 = minps(auVar40,auVar15);
  auVar16._4_4_ = fVar25;
  auVar16._0_4_ = fVar25;
  auVar16._8_4_ = fVar25;
  auVar16._12_4_ = fVar25;
  auVar21 = minps(auVar16,auVar21);
  auVar22._4_4_ = -(uint)(fVar23 == auVar21._4_4_);
  auVar22._0_4_ = -(uint)(fVar19 == auVar21._0_4_);
  auVar22._8_4_ = -(uint)(fVar25 == auVar21._8_4_);
  auVar22._12_4_ =
       -(uint)(fStack_3c * fStack_3c + fStack_44 * fStack_44 + fStack_3c * fStack_3c ==
              auVar21._12_4_);
  uVar9 = movmskps((int)param_3,auVar22);
  if ((uVar9 & 7) != 0) {
    uVar10 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar9];
  }
  uVar5 = auStack_78[uVar10 * 2 + 2];
  uVar6 = local_38[uVar10 * 2 + -5];
  if (param_6 != (hkVector4f *)0x0) {
    local_38[0] = CONCAT44(fVar24,(float)0x3f800000 - fVar24);
    local_38[1] = 0;
    local_18._4_4_ = 0;
    local_18._0_4_ = fVar26;
    local_18._8_4_ = (float)0x3f800000 - fVar26;
    local_18._12_4_ = 0;
    local_28 = 0;
    fStack_24 = (float)0x3f800000 - fStack_20;
    uStack_1c = 0;
    uVar7 = local_38[uVar10 * 2 + 1];
    *(undefined8 *)param_6 = local_38[uVar10 * 2];
    *(undefined8 *)(param_6 + 8) = uVar7;
  }
  *(undefined8 *)param_5 = uVar5;
  *(undefined8 *)(param_5 + 8) = uVar6;
  return;
}

