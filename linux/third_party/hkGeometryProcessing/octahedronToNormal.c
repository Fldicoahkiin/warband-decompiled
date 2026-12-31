// hkGeometryProcessing::octahedronToNormal(hkVector4f const&, hkVector4f&)  Linux 0x13b0630

/* hkGeometryProcessing::octahedronToNormal(hkVector4f const&, hkVector4f&) */

void hkGeometryProcessing::octahedronToNormal(hkVector4f *param_1,hkVector4f *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar18;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar37;
  float fVar38;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  fVar17 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 4);
  fVar18 = fVar9 * (float)0x40000000 - (float)0x3f800000;
  fVar22 = fVar9 * (float)0x40000000 - (float)0x3f800000;
  fVar23 = fVar9 * (float)0x40000000 - (float)0x3f800000;
  fVar24 = fVar9 * (float)0x40000000 - (float)0x3f800000;
  fVar9 = fVar17 * (float)0x40000000 - (float)0x3f800000;
  fVar15 = fVar17 * (float)0x40000000 - (float)0x3f800000;
  fVar16 = fVar17 * (float)0x40000000 - (float)0x3f800000;
  fVar17 = fVar17 * (float)0x40000000 - (float)0x3f800000;
  fVar37 = fVar18 + fVar9;
  fVar41 = fVar22 + fVar15;
  fVar43 = fVar23 + fVar16;
  fVar45 = fVar24 + fVar17;
  fVar27 = fVar18 - fVar9;
  fVar34 = fVar22 - fVar15;
  fVar35 = fVar23 - fVar16;
  fVar36 = fVar24 - fVar17;
  if (fVar18 < 0.0) {
    if (fVar9 < 0.0) {
      uVar1 = -(uint)((float)0xbf800000 <= fVar37);
      uVar2 = -(uint)((float)0xbf800000 <= fVar41);
      uVar3 = -(uint)((float)0xbf800000 <= fVar43);
      uVar4 = -(uint)((float)0xbf800000 <= fVar45);
      auVar21._0_4_ = (uint)fVar18 & uVar1;
      auVar21._4_4_ = (uint)fVar22 & uVar2;
      auVar21._8_4_ = (uint)fVar23 & uVar3;
      auVar21._12_4_ = (uint)fVar24 & uVar4;
      auVar39._0_4_ = ~uVar1 & (uint)(fVar37 + (float)0x40000000);
      auVar39._4_4_ = ~uVar2 & (uint)(fVar41 + (float)0x40000000);
      auVar39._8_4_ = ~uVar3 & (uint)(fVar43 + (float)0x40000000);
      auVar39._12_4_ = ~uVar4 & (uint)(fVar45 + (float)0x40000000);
      auVar29._0_4_ = (uint)(0.0 - fVar37) & uVar1;
      auVar29._4_4_ = (uint)(0.0 - fVar41) & uVar2;
      auVar29._8_4_ = (uint)(0.0 - fVar43) & uVar3;
      auVar29._12_4_ = (uint)(0.0 - fVar45) & uVar4;
      auVar5 = auVar29 | auVar39;
      fVar27 = (float)(uVar1 & 0x3f800000 | ~uVar1 & 0xbf800000);
      auVar40._0_4_ = ~uVar1 & (uint)(fVar9 + (float)0x3f800000);
      auVar40._4_4_ = ~uVar2 & (uint)(fVar15 + (float)0x3f800000);
      auVar40._8_4_ = ~uVar3 & (uint)(fVar16 + (float)0x3f800000);
      auVar40._12_4_ = ~uVar4 & (uint)(fVar17 + (float)0x3f800000);
      auVar21 = auVar21 | auVar40;
      auVar29 = rcpps(auVar40,auVar5);
      fVar17 = auVar21._0_4_ * ((float)0x40000000 - auVar5._0_4_ * auVar29._0_4_) * auVar29._0_4_;
      fVar9 = auVar21._4_4_ * ((float)0x40000000 - auVar5._4_4_ * auVar29._4_4_) * auVar29._4_4_;
      fVar15 = auVar21._8_4_ * ((float)0x40000000 - auVar5._8_4_ * auVar29._8_4_) * auVar29._8_4_;
      fVar16 = auVar21._12_4_ *
               ((float)0x40000000 - auVar5._12_4_ * auVar29._12_4_) * auVar29._12_4_;
      auVar19._0_4_ = (float)(~uVar1 & (uint)(fVar17 + (float)0x40000000));
      auVar19._4_4_ = (float)(~uVar2 & (uint)(fVar9 + (float)0x40000000));
      auVar19._8_4_ = (float)(~uVar3 & (uint)(fVar15 + (float)0x40000000));
      auVar19._12_4_ = (float)(~uVar4 & (uint)(fVar16 + (float)0x40000000));
      auVar14._0_4_ = (uint)((float)0x40000000 - fVar17) & uVar1;
      auVar14._4_4_ = (uint)((float)0x40000000 - fVar9) & uVar2;
      auVar14._8_4_ = (uint)((float)0x40000000 - fVar15) & uVar3;
      auVar14._12_4_ = (uint)((float)0x40000000 - fVar16) & uVar4;
      auVar13 = auVar14 | auVar19;
    }
    else {
      uVar1 = -(uint)((float)0xbf800000 <= fVar27);
      uVar2 = -(uint)((float)0xbf800000 <= fVar34);
      uVar3 = -(uint)((float)0xbf800000 <= fVar35);
      uVar4 = -(uint)((float)0xbf800000 <= fVar36);
      auVar10._0_4_ = (uint)fVar9 & uVar1;
      auVar10._4_4_ = (uint)fVar15 & uVar2;
      auVar10._8_4_ = (uint)fVar16 & uVar3;
      auVar10._12_4_ = (uint)fVar17 & uVar4;
      auVar30._0_4_ = ~uVar1 & (uint)(fVar27 + (float)0x40000000);
      auVar30._4_4_ = ~uVar2 & (uint)(fVar34 + (float)0x40000000);
      auVar30._8_4_ = ~uVar3 & (uint)(fVar35 + (float)0x40000000);
      auVar30._12_4_ = ~uVar4 & (uint)(fVar36 + (float)0x40000000);
      auVar6._0_4_ = (uint)(0.0 - fVar27) & uVar1;
      auVar6._4_4_ = (uint)(0.0 - fVar34) & uVar2;
      auVar6._8_4_ = (uint)(0.0 - fVar35) & uVar3;
      auVar6._12_4_ = (uint)(0.0 - fVar36) & uVar4;
      auVar5 = auVar6 | auVar30;
      fVar27 = (float)(uVar1 & 0x3f800000 | ~uVar1 & 0xbf800000);
      auVar31._0_4_ = ~uVar1 & (uint)(fVar18 + (float)0x3f800000);
      auVar31._4_4_ = ~uVar2 & (uint)(fVar22 + (float)0x3f800000);
      auVar31._8_4_ = ~uVar3 & (uint)(fVar23 + (float)0x3f800000);
      auVar31._12_4_ = ~uVar4 & (uint)(fVar24 + (float)0x3f800000);
      auVar10 = auVar10 | auVar31;
      auVar29 = rcpps(auVar31,auVar5);
      auVar19._0_4_ = ((float)0x40000000 - auVar5._0_4_ * auVar29._0_4_) * auVar29._0_4_;
      auVar19._4_4_ = ((float)0x40000000 - auVar5._4_4_ * auVar29._4_4_) * auVar29._4_4_;
      auVar19._8_4_ = ((float)0x40000000 - auVar5._8_4_ * auVar29._8_4_) * auVar29._8_4_;
      auVar19._12_4_ = ((float)0x40000000 - auVar5._12_4_ * auVar29._12_4_) * auVar29._12_4_;
      auVar13._0_4_ = auVar10._0_4_ * auVar19._0_4_ + (float)0x40400000;
      auVar13._4_4_ = auVar10._4_4_ * auVar19._4_4_ + (float)0x40400000;
      auVar13._8_4_ = auVar10._8_4_ * auVar19._8_4_ + (float)0x40400000;
      auVar13._12_4_ = auVar10._12_4_ * auVar19._12_4_ + (float)0x40400000;
    }
  }
  else if (fVar9 < 0.0) {
    uVar1 = -(uint)(fVar27 <= (float)0x3f800000);
    uVar2 = -(uint)(fVar34 <= (float)0x3f800000);
    uVar3 = -(uint)(fVar35 <= (float)0x3f800000);
    uVar4 = -(uint)(fVar36 <= (float)0x3f800000);
    auVar11._0_4_ = (uint)fVar9 & uVar1;
    auVar11._4_4_ = (uint)fVar15 & uVar2;
    auVar11._8_4_ = (uint)fVar16 & uVar3;
    auVar11._12_4_ = (uint)fVar17 & uVar4;
    auVar48._0_4_ = ~uVar1 & (uint)((float)0x40000000 - fVar27);
    auVar48._4_4_ = ~uVar2 & (uint)((float)0x40000000 - fVar34);
    auVar48._8_4_ = ~uVar3 & (uint)((float)0x40000000 - fVar35);
    auVar48._12_4_ = ~uVar4 & (uint)((float)0x40000000 - fVar36);
    auVar8._0_4_ = uVar1 & (uint)fVar27;
    auVar8._4_4_ = uVar2 & (uint)fVar34;
    auVar8._8_4_ = uVar3 & (uint)fVar35;
    auVar8._12_4_ = uVar4 & (uint)fVar36;
    auVar5 = auVar8 | auVar48;
    fVar27 = (float)(uVar1 & 0x3f800000 | ~uVar1 & 0xbf800000);
    auVar32._0_4_ = ~uVar1 & (uint)((float)0x3f800000 - fVar18);
    auVar32._4_4_ = ~uVar2 & (uint)((float)0x3f800000 - fVar22);
    auVar32._8_4_ = ~uVar3 & (uint)((float)0x3f800000 - fVar23);
    auVar32._12_4_ = ~uVar4 & (uint)((float)0x3f800000 - fVar24);
    auVar11 = auVar11 | auVar32;
    auVar29 = rcpps(auVar32,auVar5);
    fVar17 = auVar11._0_4_ * ((float)0x40000000 - auVar5._0_4_ * auVar29._0_4_) * auVar29._0_4_;
    fVar9 = auVar11._4_4_ * ((float)0x40000000 - auVar5._4_4_ * auVar29._4_4_) * auVar29._4_4_;
    fVar15 = auVar11._8_4_ * ((float)0x40000000 - auVar5._8_4_ * auVar29._8_4_) * auVar29._8_4_;
    fVar16 = auVar11._12_4_ * ((float)0x40000000 - auVar5._12_4_ * auVar29._12_4_) * auVar29._12_4_;
    auVar19._0_4_ = fVar17 + (float)0x3f800000;
    auVar19._4_4_ = fVar9 + (float)0x3f800000;
    auVar19._8_4_ = fVar15 + (float)0x3f800000;
    auVar19._12_4_ = fVar16 + (float)0x3f800000;
    auVar33._0_4_ = ~uVar1 & (uint)auVar19._0_4_;
    auVar33._4_4_ = ~uVar2 & (uint)auVar19._4_4_;
    auVar33._8_4_ = ~uVar3 & (uint)auVar19._8_4_;
    auVar33._12_4_ = ~uVar4 & (uint)auVar19._12_4_;
    auVar12._0_4_ = (uint)((float)0x3f800000 - fVar17) & uVar1;
    auVar12._4_4_ = (uint)((float)0x3f800000 - fVar9) & uVar2;
    auVar12._8_4_ = (uint)((float)0x3f800000 - fVar15) & uVar3;
    auVar12._12_4_ = (uint)((float)0x3f800000 - fVar16) & uVar4;
    auVar13 = auVar12 | auVar33;
  }
  else {
    uVar1 = -(uint)(fVar37 <= (float)0x3f800000);
    uVar2 = -(uint)(fVar41 <= (float)0x3f800000);
    uVar3 = -(uint)(fVar43 <= (float)0x3f800000);
    uVar4 = -(uint)(fVar45 <= (float)0x3f800000);
    auVar28._4_4_ = uVar2;
    auVar28._0_4_ = uVar1;
    auVar28._8_4_ = uVar3;
    auVar28._12_4_ = uVar4;
    auVar47._0_4_ = ~uVar1 & (uint)((float)0x40000000 - fVar37);
    auVar47._4_4_ = ~uVar2 & (uint)((float)0x40000000 - fVar41);
    auVar47._8_4_ = ~uVar3 & (uint)((float)0x40000000 - fVar43);
    auVar47._12_4_ = ~uVar4 & (uint)((float)0x40000000 - fVar45);
    auVar5._0_4_ = uVar1 & (uint)fVar37;
    auVar5._4_4_ = uVar2 & (uint)fVar41;
    auVar5._8_4_ = uVar3 & (uint)fVar43;
    auVar5._12_4_ = uVar4 & (uint)fVar45;
    auVar5 = auVar5 | auVar47;
    fVar27 = (float)(uVar1 & 0x3f800000 | ~uVar1 & 0xbf800000);
    auVar29 = rcpps(auVar28,auVar5);
    auVar19._0_4_ = ((float)0x40000000 - auVar5._0_4_ * auVar29._0_4_) * auVar29._0_4_;
    auVar19._4_4_ = ((float)0x40000000 - auVar5._4_4_ * auVar29._4_4_) * auVar29._4_4_;
    auVar19._8_4_ = ((float)0x40000000 - auVar5._8_4_ * auVar29._8_4_) * auVar29._8_4_;
    auVar19._12_4_ = ((float)0x40000000 - auVar5._12_4_ * auVar29._12_4_) * auVar29._12_4_;
    auVar13._0_4_ =
         (float)(uVar1 & (uint)fVar18 | ~uVar1 & (uint)((float)0x3f800000 - fVar9)) * auVar19._0_4_;
    auVar13._4_4_ =
         (float)(uVar2 & (uint)fVar22 | ~uVar2 & (uint)((float)0x3f800000 - fVar15)) * auVar19._4_4_
    ;
    auVar13._8_4_ =
         (float)(uVar3 & (uint)fVar23 | ~uVar3 & (uint)((float)0x3f800000 - fVar16)) * auVar19._8_4_
    ;
    auVar13._12_4_ =
         (float)(uVar4 & (uint)fVar24 | ~uVar4 & (uint)((float)0x3f800000 - fVar17)) *
         auVar19._12_4_;
  }
  fVar17 = auVar5._0_4_;
  fVar9 = auVar5._4_4_;
  fVar15 = auVar5._8_4_;
  fVar16 = auVar5._12_4_;
  auVar26._0_4_ = (float)0x40000000 - fVar17 * fVar17;
  auVar26._4_4_ = (float)0x40000000 - fVar9 * fVar9;
  auVar26._8_4_ = (float)0x40000000 - fVar15 * fVar15;
  auVar26._12_4_ = (float)0x40000000 - fVar16 * fVar16;
  fVar45 = (float)(~-(uint)(fVar17 == 0.0) & (uint)(auVar13._0_4_ * (float)0x3fc90fdb));
  auVar5 = rsqrtps(auVar19,auVar26);
  fVar18 = auVar5._0_4_;
  fVar43 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar26._0_4_ * fVar18 * fVar18) * auVar26._0_4_)) *
           fVar17;
  fVar22 = ABS(fVar45);
  fVar23 = ABS((float)(~-(uint)(fVar9 == 0.0) & (uint)(auVar13._4_4_ * (float)0x3fc90fdb)));
  fVar24 = ABS((float)(~-(uint)(fVar15 == 0.0) & (uint)(auVar13._8_4_ * (float)0x3fc90fdb)));
  fVar34 = ABS((float)(~-(uint)(fVar16 == 0.0) & (uint)(auVar13._12_4_ * (float)0x3fc90fdb)));
  uVar1 = (int)(fVar22 * (float)0x3fa2f983) + 1;
  uVar2 = (int)(fVar23 * (float)0x3fa2f983) + 1;
  uVar3 = (int)(fVar24 * (float)0x3fa2f983) + 1;
  uVar4 = (int)(fVar34 * (float)0x3fa2f983) + 1;
  fVar9 = (float)(int)(uVar1 & 0xfffffffe);
  fVar15 = (float)(int)(uVar2 & 0xfffffffe);
  fVar16 = (float)(int)(uVar3 & 0xfffffffe);
  fVar18 = (float)(int)(uVar4 & 0xfffffffe);
  fVar22 = fVar9 * (float)0xbf490000 + fVar22 + fVar9 * (float)0xb97da000 +
           fVar9 * (float)0xb3222169;
  fVar23 = fVar15 * (float)0xbf490000 + fVar23 + fVar15 * (float)0xb97da000 +
           fVar15 * (float)0xb3222169;
  fVar24 = fVar16 * (float)0xbf490000 + fVar24 + fVar16 * (float)0xb97da000 +
           fVar16 * (float)0xb3222169;
  fVar34 = fVar18 * (float)0xbf490000 + fVar34 + fVar18 * (float)0xb97da000 +
           fVar18 * (float)0xb3222169;
  fVar35 = fVar22 * fVar22;
  fVar36 = fVar23 * fVar23;
  fVar37 = fVar24 * fVar24;
  fVar41 = fVar34 * fVar34;
  fVar9 = (((fVar35 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar35 + (float)0x3d2aaaa5) * fVar35
          - (float)0x3f000000) * fVar35 + hkMath::hkSse_floatOne._0_4_;
  fVar15 = (((fVar36 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar36 + (float)0x3d2aaaa5) * fVar36
           - (float)0x3f000000) * fVar36 + hkMath::hkSse_floatOne._4_4_;
  fVar16 = (((fVar37 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar37 + (float)0x3d2aaaa5) * fVar37
           - (float)0x3f000000) * fVar37 + hkMath::hkSse_floatOne._8_4_;
  fVar18 = (((fVar41 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar41 + (float)0x3d2aaaa5) * fVar41
           - (float)0x3f000000) * fVar41 + hkMath::hkSse_floatOne._12_4_;
  uVar25 = -(uint)((uVar1 & 2) == 0);
  uVar2 = -(uint)((uVar2 & 2) == 0);
  uVar3 = -(uint)((uVar3 & 2) == 0);
  uVar4 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uVar4 & 2));
  fVar22 = ((fVar35 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar35 + (float)0xbe2aaaa3) * fVar35
           * fVar22 + fVar22;
  fVar23 = ((fVar36 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar36 + (float)0xbe2aaaa3) * fVar36
           * fVar23 + fVar23;
  fVar24 = ((fVar37 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar37 + (float)0xbe2aaaa3) * fVar37
           * fVar24 + fVar24;
  fVar34 = ((fVar41 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar41 + (float)0xbe2aaaa3) * fVar41
           * fVar34 + fVar34;
  fVar35 = (float)(~uVar25 & (uint)fVar9);
  fVar36 = (float)(~uVar2 & (uint)fVar15);
  fVar37 = (float)(~uVar3 & (uint)fVar16);
  fVar41 = (float)(~uVar4 & (uint)fVar18);
  fVar38 = (float)((uint)fVar22 & uVar25);
  fVar42 = (float)((uint)fVar23 & uVar2);
  fVar44 = (float)((uint)fVar24 & uVar3);
  fVar46 = (float)((uint)fVar34 & uVar4);
  auVar20._0_4_ = fVar35 + fVar38;
  auVar20._4_4_ = fVar36 + fVar42;
  auVar20._8_4_ = fVar37 + fVar44;
  auVar20._12_4_ = fVar41 + fVar46;
  auVar7._0_4_ = (fVar9 - fVar35) + (fVar22 - fVar38);
  auVar7._4_4_ = (fVar15 - fVar36) + (fVar23 - fVar42);
  auVar7._8_4_ = (fVar16 - fVar37) + (fVar24 - fVar44);
  auVar7._12_4_ = (fVar18 - fVar41) + (fVar34 - fVar46);
  auVar29 = minps(auVar20,hkMath::hkSse_floatOne);
  auVar5 = minps(auVar7,hkMath::hkSse_floatOne);
  *(ulong *)param_2 =
       CONCAT44((float)(auVar29._0_4_ ^ (uint)fVar45 & 0x80000000 ^ (uVar1 & 4) << 0x1d) * fVar43,
                (float)(auVar5._0_4_ ^ (~((uVar1 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar43);
  *(ulong *)(param_2 + 8) = (ulong)(uint)(((float)0x3f800000 - fVar17 * fVar17) * fVar27);
  return;
}

