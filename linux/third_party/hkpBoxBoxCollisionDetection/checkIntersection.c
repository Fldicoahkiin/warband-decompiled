// hkpBoxBoxCollisionDetection::checkIntersection(hkVector4f const&) const  Linux 0x11e93b0

/* hkpBoxBoxCollisionDetection::checkIntersection(hkVector4f const&) const */

undefined8 __thiscall
hkpBoxBoxCollisionDetection::checkIntersection
          (hkpBoxBoxCollisionDetection *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 in_EAX;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  
  fVar46 = *(float *)(this + 0x40);
  fVar48 = *(float *)(this + 0x44);
  fVar37 = *(float *)(this + 0x48);
  fVar50 = *(float *)(this + 0x50);
  fVar52 = *(float *)(this + 0x54);
  fVar38 = *(float *)(this + 0x58);
  fVar18 = *(float *)(this + 0x90);
  fVar19 = *(float *)(this + 0x94);
  fVar1 = *(float *)(this + 0x98);
  fVar2 = *(float *)(this + 0x9c);
  fVar3 = *(float *)(this + 0x60);
  fVar4 = *(float *)(this + 100);
  fVar39 = *(float *)(this + 0x68);
  fVar5 = *(float *)(this + 0x6c);
  fVar24 = ABS(fVar46);
  fVar25 = ABS(fVar48);
  fVar26 = ABS(fVar37);
  fVar21 = ABS(fVar50);
  fVar22 = ABS(fVar52);
  fVar23 = ABS(fVar38);
  fVar27 = ABS(fVar3);
  fVar31 = ABS(fVar4);
  fVar33 = ABS(fVar39);
  fVar35 = ABS(fVar5);
  fVar6 = *(float *)(this + 0x80);
  fVar7 = *(float *)(this + 0x84);
  fVar17 = *(float *)(this + 0x88);
  fVar8 = *(float *)(this + 0xe0);
  fVar9 = *(float *)(this + 0xe4);
  fVar40 = *(float *)(this + 0xe8);
  fVar45 = ABS(fVar8) - (fVar18 * fVar24 + fVar19 * fVar21 + fVar1 * fVar27 + fVar6);
  fVar47 = ABS(fVar9) - (fVar18 * fVar25 + fVar19 * fVar22 + fVar1 * fVar31 + fVar7);
  fVar49 = ABS(fVar40) - (fVar18 * fVar26 + fVar19 * fVar23 + fVar1 * fVar33 + fVar17);
  fVar51 = ABS(*(float *)(this + 0xec)) -
           (fVar18 * ABS(*(float *)(this + 0x4c)) + fVar19 * ABS(*(float *)(this + 0x5c)) +
            fVar1 * fVar35 + *(float *)(this + 0x8c));
  auVar16._4_4_ = -(uint)(*(float *)(param_1 + 4) < fVar47);
  auVar16._0_4_ = -(uint)(*(float *)param_1 < fVar45);
  auVar16._8_4_ = -(uint)(*(float *)(param_1 + 8) < fVar49);
  auVar16._12_4_ = -(uint)(*(float *)(param_1 + 0xc) < fVar51);
  iVar10 = movmskps(in_EAX,auVar16);
  if (iVar10 != 0) {
    return 1;
  }
  *(float *)(this + 0x100) = fVar45;
  *(float *)(this + 0x104) = fVar47;
  *(float *)(this + 0x108) = fVar49;
  *(float *)(this + 0x10c) = fVar51;
  fVar45 = ABS(*(float *)(this + 0xf0)) -
           (fVar6 * fVar24 + fVar7 * fVar25 + fVar26 * fVar17 + fVar18);
  fVar47 = ABS(*(float *)(this + 0xf4)) -
           (fVar6 * fVar21 + fVar7 * fVar22 + fVar23 * fVar17 + fVar19);
  fVar49 = ABS(*(float *)(this + 0xf8)) -
           (fVar6 * fVar27 + fVar7 * fVar31 + fVar33 * fVar17 + fVar1);
  fVar51 = ABS(*(float *)(this + 0xfc)) -
           (fVar6 * fVar31 + fVar7 * fVar35 + fVar35 * fVar17 + fVar2);
  auVar42._4_4_ = -(uint)(*(float *)(param_1 + 4) < fVar47);
  auVar42._0_4_ = -(uint)(*(float *)param_1 < fVar45);
  auVar42._8_4_ = -(uint)(*(float *)(param_1 + 8) < fVar49);
  auVar42._12_4_ = -(uint)(*(float *)(param_1 + 0xc) < fVar51);
  iVar10 = movmskps(0,auVar42);
  if (iVar10 == 0) {
    *(float *)(this + 0x110) = fVar45;
    *(float *)(this + 0x114) = fVar47;
    *(float *)(this + 0x118) = fVar49;
    *(float *)(this + 0x11c) = fVar51;
    auVar16 = (undefined1  [16])g_vectorfConstants._576_16_;
    auVar57._0_4_ = fVar27 * fVar19;
    auVar57._4_4_ = fVar27 * fVar18;
    auVar57._8_4_ = fVar21 * fVar18;
    auVar57._12_4_ = fVar21 * fVar19;
    auVar41._0_4_ = fVar37 * fVar37 + fVar48 * fVar48;
    auVar41._4_4_ = fVar38 * fVar38 + fVar52 * fVar52;
    auVar41._8_4_ = fVar39 * fVar39 + fVar4 * fVar4;
    auVar41._12_4_ = fVar5 * fVar5 + fVar5 * fVar5;
    auVar42 = maxps(auVar41,(undefined1  [16])g_vectorfConstants._576_16_);
    auVar58 = rsqrtps(auVar57,auVar42);
    fVar28 = auVar58._0_4_;
    fVar32 = auVar58._4_4_;
    fVar34 = auVar58._8_4_;
    fVar36 = auVar58._12_4_;
    fVar45 = *(float *)(this + 0xa0);
    fVar47 = *(float *)(this + 0xa4);
    fVar49 = *(float *)(this + 0xa8);
    fVar51 = *(float *)(this + 0xac);
    fVar53 = fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar42._0_4_ * fVar28 * fVar28);
    fVar54 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - auVar42._4_4_ * fVar32 * fVar32);
    fVar55 = fVar34 * (float)0x3f000000 * ((float)0x40400000 - auVar42._8_4_ * fVar34 * fVar34);
    fVar56 = fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar42._12_4_ * fVar36 * fVar36);
    fVar28 = (ABS(fVar40 * fVar48 - fVar9 * fVar37) -
             (fVar7 * fVar26 + fVar17 * fVar25 + auVar57._0_4_ + fVar21 * fVar1)) * fVar53;
    fVar32 = (ABS(fVar40 * fVar52 - fVar9 * fVar38) -
             (fVar7 * fVar23 + fVar17 * fVar22 + auVar57._4_4_ + fVar24 * fVar1)) * fVar54;
    fVar34 = (ABS(fVar40 * fVar4 - fVar9 * fVar39) -
             (fVar7 * fVar33 + fVar17 * fVar31 + auVar57._8_4_ + fVar24 * fVar19)) * fVar55;
    fVar36 = (ABS(fVar40 * fVar5 - fVar9 * fVar5) -
             (fVar7 * fVar35 + fVar17 * fVar35 + auVar57._12_4_ + fVar21 * fVar19)) * fVar56;
    auVar58._4_4_ = -(uint)(fVar47 < fVar32);
    auVar58._0_4_ = -(uint)(fVar45 < fVar28);
    auVar58._8_4_ = -(uint)(fVar49 < fVar34);
    auVar58._12_4_ = -(uint)(fVar51 < fVar36);
    iVar10 = movmskps(0x1445b80,auVar58);
    if (iVar10 == 0) {
      auVar44._0_4_ = fVar17 * fVar24;
      auVar44._4_4_ = fVar17 * fVar21;
      auVar44._8_4_ = fVar17 * fVar27;
      auVar44._12_4_ = fVar17 * fVar31;
      uVar11 = -(uint)(999.99994 < fVar53);
      uVar12 = -(uint)(999.99994 < fVar54);
      uVar13 = -(uint)(999.99994 < fVar55);
      uVar14 = -(uint)(999.99994 < fVar56);
      *(uint *)(this + 0x120) = uVar11 & 0xdbb1a2bc | ~uVar11 & (uint)fVar28;
      *(uint *)(this + 0x124) = uVar12 & 0xdbb1a2bc | ~uVar12 & (uint)fVar32;
      *(uint *)(this + 0x128) = uVar13 & 0xdbb1a2bc | ~uVar13 & (uint)fVar34;
      *(uint *)(this + 300) = uVar14 & 0xdbb1a2bc | ~uVar14 & (uint)fVar36;
      auVar29._0_4_ = fVar37 * fVar37 + fVar46 * fVar46;
      auVar29._4_4_ = fVar38 * fVar38 + fVar50 * fVar50;
      auVar29._8_4_ = fVar39 * fVar39 + fVar3 * fVar3;
      auVar29._12_4_ = fVar5 * fVar5 + fVar4 * fVar4;
      auVar42 = maxps(auVar29,auVar16);
      auVar58 = rsqrtps(auVar44,auVar42);
      fVar17 = auVar58._0_4_;
      fVar27 = auVar58._4_4_;
      fVar28 = auVar58._8_4_;
      fVar32 = auVar58._12_4_;
      fVar17 = fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar42._0_4_ * fVar17 * fVar17);
      fVar27 = fVar27 * (float)0x3f000000 * ((float)0x40400000 - auVar42._4_4_ * fVar27 * fVar27);
      fVar28 = fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar42._8_4_ * fVar28 * fVar28);
      fVar32 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - auVar42._12_4_ * fVar32 * fVar32);
      fVar37 = (ABS(fVar37 * fVar8 - fVar40 * fVar46) -
               (fVar6 * fVar26 + auVar44._0_4_ + fVar31 * fVar19 + fVar22 * fVar1)) * fVar17;
      fVar38 = (ABS(fVar38 * fVar8 - fVar40 * fVar50) -
               (fVar6 * fVar23 + auVar44._4_4_ + fVar31 * fVar18 + fVar25 * fVar1)) * fVar27;
      fVar39 = (ABS(fVar39 * fVar8 - fVar40 * fVar3) -
               (fVar6 * fVar33 + auVar44._8_4_ + fVar22 * fVar18 + fVar25 * fVar19)) * fVar28;
      fVar40 = (ABS(fVar5 * fVar8 - fVar40 * fVar4) -
               (fVar6 * fVar35 + auVar44._12_4_ + fVar22 * fVar19 + fVar22 * fVar19)) * fVar32;
      auVar30._4_4_ = -(uint)(fVar47 < fVar38);
      auVar30._0_4_ = -(uint)(fVar45 < fVar37);
      auVar30._8_4_ = -(uint)(fVar49 < fVar39);
      auVar30._12_4_ = -(uint)(fVar51 < fVar40);
      iVar10 = movmskps(0,auVar30);
      if (iVar10 == 0) {
        uVar11 = -(uint)(999.99994 < fVar17);
        uVar12 = -(uint)(999.99994 < fVar27);
        uVar13 = -(uint)(999.99994 < fVar28);
        uVar14 = -(uint)(999.99994 < fVar32);
        *(uint *)(this + 0x130) = uVar11 & 0xdbb1a2bc | ~uVar11 & (uint)fVar37;
        *(uint *)(this + 0x134) = uVar12 & 0xdbb1a2bc | ~uVar12 & (uint)fVar38;
        *(uint *)(this + 0x138) = uVar13 & 0xdbb1a2bc | ~uVar13 & (uint)fVar39;
        *(uint *)(this + 0x13c) = uVar14 & 0xdbb1a2bc | ~uVar14 & (uint)fVar40;
        auVar15._0_4_ = fVar48 * fVar48 + fVar46 * fVar46;
        auVar15._4_4_ = fVar52 * fVar52 + fVar50 * fVar50;
        auVar15._8_4_ = fVar4 * fVar4 + fVar3 * fVar3;
        auVar15._12_4_ = fVar5 * fVar5 + fVar4 * fVar4;
        auVar16 = maxps(auVar15,auVar16);
        auVar20._0_4_ = fVar25 * fVar6 + fVar24 * fVar7 + fVar33 * fVar19 + fVar23 * fVar1;
        auVar20._4_4_ = fVar22 * fVar6 + fVar21 * fVar7 + fVar26 * fVar1 + fVar33 * fVar18;
        auVar20._8_4_ = fVar31 * fVar6 + ABS(fVar3) * fVar7 + fVar23 * fVar18 + fVar26 * fVar19;
        auVar20._12_4_ = fVar35 * fVar6 + fVar31 * fVar7 + fVar35 * fVar2 + fVar35 * fVar2;
        auVar42 = rsqrtps(auVar20,auVar16);
        fVar37 = auVar42._0_4_;
        fVar38 = auVar42._4_4_;
        fVar18 = auVar42._8_4_;
        fVar19 = auVar42._12_4_;
        fVar37 = fVar37 * (float)0x3f000000 * ((float)0x40400000 - auVar16._0_4_ * fVar37 * fVar37);
        fVar38 = fVar38 * (float)0x3f000000 * ((float)0x40400000 - auVar16._4_4_ * fVar38 * fVar38);
        fVar18 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - auVar16._8_4_ * fVar18 * fVar18);
        fVar19 = fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar16._12_4_ * fVar19 * fVar19)
        ;
        fVar46 = (ABS(fVar46 * fVar9 - fVar48 * fVar8) - auVar20._0_4_) * fVar37;
        fVar48 = (ABS(fVar50 * fVar9 - fVar52 * fVar8) - auVar20._4_4_) * fVar38;
        fVar50 = (ABS(fVar3 * fVar9 - fVar4 * fVar8) - auVar20._8_4_) * fVar18;
        fVar52 = (ABS(fVar4 * fVar9 - fVar5 * fVar8) - auVar20._12_4_) * fVar19;
        auVar43._4_4_ = -(uint)(fVar47 < fVar48);
        auVar43._0_4_ = -(uint)(fVar45 < fVar46);
        auVar43._8_4_ = -(uint)(fVar49 < fVar50);
        auVar43._12_4_ = -(uint)(fVar51 < fVar52);
        iVar10 = movmskps(0,auVar43);
        if (iVar10 == 0) {
          uVar11 = -(uint)(999.99994 < fVar37);
          uVar12 = -(uint)(999.99994 < fVar38);
          uVar13 = -(uint)(999.99994 < fVar18);
          uVar14 = -(uint)(999.99994 < fVar19);
          *(uint *)(this + 0x140) = uVar11 & 0xdbb1a2bc | ~uVar11 & (uint)fVar46;
          *(uint *)(this + 0x144) = uVar12 & 0xdbb1a2bc | ~uVar12 & (uint)fVar48;
          *(uint *)(this + 0x148) = uVar13 & 0xdbb1a2bc | ~uVar13 & (uint)fVar50;
          *(uint *)(this + 0x14c) = uVar14 & 0xdbb1a2bc | ~uVar14 & (uint)fVar52;
          return 0;
        }
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x01444b90) is written */
  return 1;
}

