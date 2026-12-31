// hkpCylinderShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x1232830

/* hkpCylinderShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpCylinderShape::castRay
          (hkpCylinderShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 *in_FS_OFFSET;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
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
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar46;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 in_XMM10 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar52;
  float fVar53;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcCylinder";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar27 = *(float *)param_1;
  fVar15 = *(float *)(param_1 + 4);
  fVar17 = *(float *)(param_1 + 8);
  fVar23 = *(float *)(this + 0x1c);
  fVar25 = *(float *)(this + 0x18);
  fVar33 = *(float *)(this + 0x40) - *(float *)(this + 0x30);
  fVar35 = *(float *)(this + 0x44) - *(float *)(this + 0x34);
  fVar37 = *(float *)(this + 0x48) - *(float *)(this + 0x38);
  fVar22 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - fVar27 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x10) - fVar27));
  fVar24 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fVar15 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x14) - fVar15));
  fVar26 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fVar17 == 0.0) &
                  (uint)(*(float *)(param_1 + 0x18) - fVar17));
  fVar13 = fVar33 * fVar33;
  fVar14 = fVar35 * fVar35;
  fVar16 = fVar37 * fVar37;
  fVar28 = fVar16 + fVar14 + fVar13;
  fVar29 = fVar16 + fVar14 + fVar13;
  fVar30 = fVar16 + fVar14 + fVar13;
  fVar16 = fVar16 + fVar14 + fVar13;
  auVar47._4_4_ = fVar29;
  auVar47._0_4_ = fVar28;
  auVar47._8_4_ = fVar30;
  auVar47._12_4_ = fVar16;
  auVar47 = rsqrtps(in_XMM10,auVar47);
  fVar14 = auVar47._0_4_;
  fVar38 = auVar47._4_4_;
  fVar18 = auVar47._8_4_;
  fVar39 = auVar47._12_4_;
  fVar13 = *(float *)(param_2 + 0x10);
  fVar14 = (float)(~-(uint)(fVar28 <= 0.0) &
                  (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar14 * fVar14)
                        )) * fVar33 * fVar25;
  fVar29 = (float)(~-(uint)(fVar29 <= 0.0) &
                  (uint)(fVar38 * (float)0x3f000000 * ((float)0x40400000 - fVar29 * fVar38 * fVar38)
                        )) * fVar35 * fVar25;
  fVar35 = (float)(~-(uint)(fVar30 <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar30 * fVar18 * fVar18)
                        )) * fVar37 * fVar25;
  fVar18 = (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar39 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar39 * fVar39)
                        )) * (*(float *)(this + 0x4c) - *(float *)(this + 0x3c)) * fVar25;
  auVar45._0_4_ = *(float *)(this + 0x40) + fVar14;
  auVar45._4_4_ = *(float *)(this + 0x44) + fVar29;
  auVar45._8_4_ = *(float *)(this + 0x48) + fVar35;
  auVar45._12_4_ = *(float *)(this + 0x4c) + fVar18;
  fVar14 = *(float *)(this + 0x30) - fVar14;
  fVar29 = *(float *)(this + 0x34) - fVar29;
  fVar35 = *(float *)(this + 0x38) - fVar35;
  fVar18 = *(float *)(this + 0x3c) - fVar18;
  fVar28 = auVar45._0_4_ - fVar14;
  fVar33 = auVar45._4_4_ - fVar29;
  fVar38 = auVar45._8_4_ - fVar35;
  fVar16 = fVar28 * fVar28;
  fVar30 = fVar33 * fVar33;
  fVar37 = fVar38 * fVar38;
  auVar48._0_4_ = fVar37 + fVar30 + fVar16;
  auVar48._4_4_ = fVar37 + fVar30 + fVar16;
  auVar48._8_4_ = fVar37 + fVar30 + fVar16;
  auVar48._12_4_ = fVar37 + fVar30 + fVar16;
  auVar47 = rsqrtps(auVar45,auVar48);
  fVar16 = auVar47._0_4_;
  fVar30 = auVar47._4_4_;
  fVar37 = auVar47._8_4_;
  fVar39 = auVar47._12_4_;
  fVar28 = (float)(~-(uint)(auVar48._0_4_ <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._0_4_ * fVar16 * fVar16))) * fVar28;
  fVar33 = (float)(~-(uint)(auVar48._4_4_ <= 0.0) &
                  (uint)(fVar30 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._4_4_ * fVar30 * fVar30))) * fVar33;
  fVar38 = (float)(~-(uint)(auVar48._8_4_ <= 0.0) &
                  (uint)(fVar37 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._8_4_ * fVar37 * fVar37))) * fVar38;
  fVar16 = (float)(~-(uint)(auVar48._12_4_ <= 0.0) &
                  (uint)(fVar39 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._12_4_ * fVar39 * fVar39))) *
           (auVar45._12_4_ - fVar18);
  fVar30 = fVar27 - fVar14;
  fVar37 = fVar15 - fVar29;
  fVar39 = fVar17 - fVar35;
  fVar43 = (fVar27 - auVar45._0_4_) * fVar28;
  fVar46 = (fVar15 - auVar45._4_4_) * fVar33;
  fVar41 = fVar30 * fVar28;
  fVar42 = fVar37 * fVar33;
  auVar32._4_4_ = fVar42;
  auVar32._0_4_ = fVar41;
  auVar32._8_4_ = fVar42;
  auVar32._12_4_ = fVar46;
  auVar50._8_8_ = auVar32._8_8_;
  auVar50._4_4_ = fVar43;
  auVar50._0_4_ = fVar41;
  fVar56 = fVar42 + fVar41 + fVar39 * fVar38;
  fVar46 = fVar46 + fVar43 + (fVar17 - auVar45._8_4_) * fVar38;
  auVar57._8_4_ = fVar24 * fVar33 + fVar22 * fVar28 + fVar26 * fVar38;
  auVar57._4_4_ = auVar57._8_4_;
  auVar57._0_4_ = auVar57._8_4_;
  auVar57._12_4_ = auVar57._8_4_;
  auVar47 = rcpps(auVar50,auVar57);
  uVar9 = -(uint)(auVar57._8_4_ == 0.0);
  uVar10 = -(uint)(auVar57._8_4_ == 0.0);
  uVar11 = -(uint)(auVar57._8_4_ == 0.0);
  uVar12 = -(uint)(auVar57._8_4_ == 0.0);
  fVar43 = (float)(((uint)auVar57._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar9 |
                  ~uVar9 & (uint)((2.0 - auVar57._8_4_ * auVar47._0_4_) * auVar47._0_4_));
  fVar21 = (float)(((uint)auVar57._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar10 |
                  ~uVar10 & (uint)((2.0 - auVar57._8_4_ * auVar47._4_4_) * auVar47._4_4_));
  fVar34 = (float)(((uint)auVar57._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar11 |
                  ~uVar11 & (uint)((2.0 - auVar57._8_4_ * auVar47._8_4_) * auVar47._8_4_));
  fVar36 = (float)(((uint)auVar57._8_4_ & 0x80000000 ^ 0x5f7ffff0) & uVar12 |
                  ~uVar12 & (uint)((2.0 - auVar57._8_4_ * auVar47._12_4_) * auVar47._12_4_));
  auVar54._0_4_ = ((uint)fVar56 & 0x80000000 ^ g_vectorfConstants._528_4_) & uVar9;
  auVar54._4_4_ = ((uint)fVar56 & 0x80000000 ^ g_vectorfConstants._532_4_) & uVar10;
  auVar54._8_4_ = ((uint)fVar56 & 0x80000000 ^ g_vectorfConstants._536_4_) & uVar11;
  auVar54._12_4_ = ((uint)fVar56 & 0x80000000 ^ g_vectorfConstants._540_4_) & uVar12;
  auVar51._0_4_ = ((uint)fVar46 & 0x80000000 ^ g_vectorfConstants._528_4_) & uVar9;
  auVar51._4_4_ = ((uint)fVar46 & 0x80000000 ^ g_vectorfConstants._532_4_) & uVar10;
  auVar51._8_4_ = ((uint)fVar46 & 0x80000000 ^ g_vectorfConstants._536_4_) & uVar11;
  auVar51._12_4_ = ((uint)fVar46 & 0x80000000 ^ g_vectorfConstants._540_4_) & uVar12;
  auVar59._4_4_ = ~uVar10 & (uint)((0.0 - fVar56) * fVar21);
  auVar59._0_4_ = ~uVar9 & (uint)((0.0 - fVar56) * fVar43);
  auVar59._8_4_ = ~uVar11 & (uint)((0.0 - fVar56) * fVar34);
  auVar59._12_4_ = ~uVar12 & (uint)((0.0 - fVar56) * fVar36);
  auVar54 = auVar54 | auVar59;
  auVar58._0_4_ = ~uVar9 & (uint)((0.0 - fVar46) * fVar43);
  auVar58._4_4_ = ~uVar10 & (uint)((0.0 - fVar46) * fVar21);
  auVar58._8_4_ = ~uVar11 & (uint)((0.0 - fVar46) * fVar34);
  auVar58._12_4_ = ~uVar12 & (uint)((0.0 - fVar46) * fVar36);
  auVar51 = auVar51 | auVar58;
  auVar59 = maxps(auVar54,auVar51);
  auVar47 = minps(auVar54,auVar51);
  fVar43 = auVar47._0_4_;
  if (fVar43 != auVar59._0_4_) {
    uVar9 = -(uint)(auVar54._0_4_ < auVar51._0_4_);
    uVar10 = -(uint)(auVar54._4_4_ < auVar51._4_4_);
    uVar11 = -(uint)(auVar54._8_4_ < auVar51._8_4_);
    uVar12 = -(uint)(auVar54._12_4_ < auVar51._12_4_);
    auVar55._4_4_ = uVar10;
    auVar55._0_4_ = uVar9;
    auVar55._8_4_ = uVar11;
    auVar55._12_4_ = uVar12;
    fVar21 = (fVar23 + fVar25) * (fVar23 + fVar25);
    local_28 = (uint)fVar28 ^ uVar9 & 0x80000000;
    uStack_24 = (uint)fVar33 ^ uVar10 & 0x80000000;
    uStack_20 = (uint)fVar38 ^ uVar11 & 0x80000000;
    uStack_1c = (uint)fVar16 ^ uVar12 & 0x80000000;
    fVar34 = fVar30 * fVar30;
    fVar36 = fVar37 * fVar37;
    fVar40 = fVar39 * fVar39;
    fVar46 = fVar22 * fVar22 + fVar24 * fVar24 + fVar26 * fVar26;
    fVar56 = fVar22 * fVar28 + fVar24 * fVar33 + fVar26 * fVar38;
    fVar30 = fVar22 * fVar30 + fVar24 * fVar37 + fVar26 * fVar39;
    fVar37 = fVar41 + fVar42 + fVar39 * fVar38;
    fVar39 = fVar46 - fVar56 * fVar56;
    fVar41 = fVar46 - fVar56 * fVar56;
    fVar42 = fVar46 - fVar56 * fVar56;
    fVar46 = fVar46 - fVar56 * fVar56;
    fVar49 = fVar30 - fVar56 * fVar37;
    fVar52 = fVar30 - fVar56 * fVar37;
    fVar53 = fVar30 - fVar56 * fVar37;
    fVar30 = fVar30 - fVar56 * fVar37;
    if ((float)0x34000000 <= fVar39) {
      auVar19._0_4_ =
           fVar49 * fVar49 - (((fVar40 + fVar36 + fVar34) - fVar37 * fVar37) - fVar21) * fVar39;
      auVar19._4_4_ =
           fVar52 * fVar52 -
           (((fVar40 + fVar36 + fVar34) - fVar37 * fVar37) - (fVar23 + fVar25) * (fVar23 + fVar25))
           * fVar41;
      auVar19._8_4_ =
           fVar53 * fVar53 -
           (((fVar40 + fVar36 + fVar34) - fVar37 * fVar37) - (fVar23 + fVar25) * (fVar23 + fVar25))
           * fVar42;
      auVar19._12_4_ =
           fVar30 * fVar30 -
           (((fVar40 + fVar36 + fVar34) - fVar37 * fVar37) - (fVar23 + fVar25) * (fVar23 + fVar25))
           * fVar46;
      if (auVar19._0_4_ < 0.0) goto LAB_01232ce4;
      auVar48 = rsqrtps(auVar55,auVar19);
      fVar23 = auVar48._0_4_;
      fVar25 = auVar48._4_4_;
      fVar37 = auVar48._8_4_;
      fVar36 = auVar48._12_4_;
      auVar7._4_4_ = fVar41;
      auVar7._0_4_ = fVar39;
      auVar7._8_4_ = fVar42;
      auVar7._12_4_ = fVar46;
      auVar48 = rcpps(auVar19,auVar7);
      fVar56 = (float)(~-(uint)(auVar19._0_4_ <= 0.0) &
                      (uint)(fVar23 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar19._0_4_ * fVar23 * fVar23) * auVar19._0_4_))
      ;
      fVar21 = (float)(~-(uint)(auVar19._4_4_ <= 0.0) &
                      (uint)(fVar25 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar19._4_4_ * fVar25 * fVar25) * auVar19._4_4_))
      ;
      fVar34 = (float)(~-(uint)(auVar19._8_4_ <= 0.0) &
                      (uint)(fVar37 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar19._8_4_ * fVar37 * fVar37) * auVar19._8_4_))
      ;
      fVar36 = (float)(~-(uint)(auVar19._12_4_ <= 0.0) &
                      (uint)(fVar36 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar19._12_4_ * fVar36 * fVar36) * auVar19._12_4_
                            ));
      fVar23 = (2.0 - fVar39 * auVar48._0_4_) * auVar48._0_4_;
      fVar25 = (2.0 - fVar41 * auVar48._4_4_) * auVar48._4_4_;
      fVar37 = (2.0 - fVar42 * auVar48._8_4_) * auVar48._8_4_;
      fVar39 = (2.0 - fVar46 * auVar48._12_4_) * auVar48._12_4_;
      auVar44._0_4_ = (fVar56 - fVar49) * fVar23;
      auVar44._4_4_ = (fVar21 - fVar52) * fVar25;
      auVar44._8_4_ = (fVar34 - fVar53) * fVar37;
      auVar44._12_4_ = (fVar36 - fVar30) * fVar39;
      fVar23 = (0.0 - (fVar56 + fVar49)) * fVar23;
      fVar25 = (0.0 - (fVar21 + fVar52)) * fVar25;
      fVar37 = (0.0 - (fVar34 + fVar53)) * fVar37;
      fVar39 = (0.0 - (fVar36 + fVar30)) * fVar39;
      auVar20._4_4_ = fVar25;
      auVar20._0_4_ = fVar23;
      auVar20._8_4_ = fVar37;
      auVar20._12_4_ = fVar39;
      auVar48 = minps(auVar20,auVar44);
      auVar6._4_4_ = fVar25;
      auVar6._0_4_ = fVar23;
      auVar6._8_4_ = fVar37;
      auVar6._12_4_ = fVar39;
      auVar45 = maxps(auVar44,auVar6);
      fVar14 = (fVar22 * auVar48._0_4_ + fVar27) - fVar14;
      fVar29 = (fVar24 * auVar48._4_4_ + fVar15) - fVar29;
      fVar35 = (fVar26 * auVar48._8_4_ + fVar17) - fVar35;
      fVar30 = fVar14 * fVar28;
      fVar37 = fVar29 * fVar33;
      fVar22 = fVar35 * fVar38;
      fVar14 = fVar14 - (fVar22 + fVar37 + fVar30) * fVar28;
      fVar29 = fVar29 - (fVar22 + fVar37 + fVar30) * fVar33;
      fVar35 = fVar35 - (fVar22 + fVar37 + fVar30) * fVar38;
      fVar23 = fVar14 * fVar14;
      fVar27 = fVar29 * fVar29;
      fVar17 = fVar35 * fVar35;
      auVar31._4_4_ = fVar23;
      auVar31._0_4_ = fVar23;
      auVar31._8_4_ = fVar23;
      auVar31._12_4_ = fVar23;
      fVar25 = fVar17 + fVar27 + fVar23;
      fVar15 = fVar17 + fVar27 + fVar23;
      fVar28 = fVar17 + fVar27 + fVar23;
      fVar17 = fVar17 + fVar27 + fVar23;
      auVar5._4_4_ = fVar15;
      auVar5._0_4_ = fVar25;
      auVar5._8_4_ = fVar28;
      auVar5._12_4_ = fVar17;
      auVar32 = rsqrtps(auVar31,auVar5);
      fVar23 = auVar32._0_4_;
      fVar27 = auVar32._4_4_;
      fVar33 = auVar32._8_4_;
      fVar38 = auVar32._12_4_;
      uVar9 = -(uint)(auVar48._0_4_ < fVar43);
      uVar10 = -(uint)(auVar48._4_4_ < auVar47._4_4_);
      uVar11 = -(uint)(auVar48._8_4_ < auVar47._8_4_);
      uVar12 = -(uint)(auVar48._12_4_ < auVar47._12_4_);
      local_28 = ~uVar9 & (uint)((float)(~-(uint)(fVar25 <= 0.0) &
                                        (uint)(fVar23 * (float)0x3f000000 *
                                              ((float)0x40400000 - fVar25 * fVar23 * fVar23))) *
                                fVar14) | uVar9 & local_28;
      uStack_24 = ~uVar10 & (uint)((float)(~-(uint)(fVar15 <= 0.0) &
                                          (uint)(fVar27 * (float)0x3f000000 *
                                                ((float)0x40400000 - fVar15 * fVar27 * fVar27))) *
                                  fVar29) | uVar10 & uStack_24;
      uStack_20 = ~uVar11 & (uint)((float)(~-(uint)(fVar28 <= 0.0) &
                                          (uint)(fVar33 * (float)0x3f000000 *
                                                ((float)0x40400000 - fVar28 * fVar33 * fVar33))) *
                                  fVar35) | uVar11 & uStack_20;
      uStack_1c = ~uVar12 & (uint)((float)(~-(uint)(fVar17 <= 0.0) &
                                          (uint)(fVar38 * (float)0x3f000000 *
                                                ((float)0x40400000 - fVar17 * fVar38 * fVar38))) *
                                  (((auVar48._12_4_ * 1.0 + *(float *)(param_1 + 0xc)) - fVar18) -
                                  (fVar22 + fVar37 + fVar30) * fVar16)) | uVar12 & uStack_1c;
    }
    else {
      fVar23 = (fVar22 * fVar43 + fVar27) -
               (float)(uVar9 & (uint)fVar14 | ~uVar9 & (uint)auVar45._0_4_);
      fVar25 = (fVar24 * auVar47._4_4_ + fVar15) -
               (float)(uVar10 & (uint)fVar29 | ~uVar10 & (uint)auVar45._4_4_);
      fVar27 = (fVar26 * auVar47._8_4_ + fVar17) -
               (float)(uVar11 & (uint)fVar35 | ~uVar11 & (uint)auVar45._8_4_);
      if (fVar21 < fVar27 * fVar27 + fVar25 * fVar25 + fVar23 * fVar23) goto LAB_01232ce4;
      auVar48 = (undefined1  [16])g_vectorfConstants._608_16_;
      auVar45 = (undefined1  [16])g_vectorfConstants._528_16_;
    }
    auVar48 = maxps(auVar47,auVar48);
    auVar47 = minps(auVar45,auVar59);
    fVar23 = auVar48._0_4_;
    fVar25 = auVar48._4_4_;
    fVar27 = auVar48._8_4_;
    fVar15 = auVar48._12_4_;
    uVar9 = -(uint)((fVar23 <= auVar47._0_4_ && 0.0 <= fVar23) && fVar23 < fVar13);
    auVar4._4_4_ = -(uint)((fVar25 <= auVar47._4_4_ && 0.0 <= fVar25) && fVar25 < fVar13);
    auVar4._0_4_ = uVar9;
    auVar4._8_4_ = -(uint)((fVar27 <= auVar47._8_4_ && 0.0 <= fVar27) && fVar27 < fVar13);
    auVar4._12_4_ = -(uint)(fVar15 < fVar13 && (fVar15 <= auVar47._12_4_ && 0.0 <= fVar15));
    iVar8 = movmskps(0x1444950,auVar4);
    if (iVar8 != 0) {
      *(uint *)(param_2 + 0x10) = (uint)fVar23 & uVar9 | ~uVar9 & (uint)fVar13;
      *(ulong *)param_2 = CONCAT44(uStack_24,local_28);
      *(ulong *)(param_2 + 8) = CONCAT44(uStack_1c,uStack_20);
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
      lVar1 = *(long *)*in_FS_OFFSET;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = &DAT_01448397;
        uVar3 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar3;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
      }
      return 1;
    }
  }
LAB_01232ce4:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return 0;
}

