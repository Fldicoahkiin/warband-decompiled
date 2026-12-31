// hkpBoxBoxCollisionDetection::isValidEdgeEdge(hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  Linux 0x11e9820

/* hkpBoxBoxCollisionDetection::isValidEdgeEdge(hkpBoxBoxCollisionDetection::hkpFeaturePointCache&)
   const */

undefined8 __thiscall
hkpBoxBoxCollisionDetection::isValidEdgeEdge
          (hkpBoxBoxCollisionDetection *this,hkpFeaturePointCache *param_1)

{
  long lVar1;
  hkpBoxBoxCollisionDetection *phVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  uint uVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar16 [16];
  uint uVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  
  uVar4 = *(uint *)(param_1 + 0x50) & 0x70;
  uVar5 = *(uint *)(param_1 + 0x54) & 0x70;
  uVar3 = *(uint *)(param_1 + 0x54) & 0xf;
  fVar10 = (float)(*(uint *)(&DAT_014e39f0 + uVar5) & 0x80000000 ^ 0x3f800000) *
           *(float *)(this + 0x90);
  fVar11 = (float)(*(uint *)(&UNK_014e39f4 + uVar5) & 0x80000000 ^ 0x3f800000) *
           *(float *)(this + 0x94);
  fVar12 = (float)(*(uint *)(&UNK_014e39f8 + uVar5) & 0x80000000 ^ 0x3f800000) *
           *(float *)(this + 0x98);
  lVar1 = (long)((1 << (sbyte)uVar3) << 2) * 4;
  uVar25 = (uint)*(float *)(this + 0x90) & *(uint *)(&DAT_014e39f0 + lVar1);
  uVar27 = (uint)*(float *)(this + 0x94) & *(uint *)(&UNK_014e39f4 + lVar1);
  uVar29 = (uint)*(float *)(this + 0x98) & *(uint *)(&UNK_014e39f8 + lVar1);
  uVar5 = uVar29 | uVar25;
  uVar7 = *(uint *)(this + 0x9c) & *(uint *)(&UNK_014e39fc + lVar1) | uVar27;
  uVar25 = uVar25 | uVar29;
  uVar27 = uVar27 | *(uint *)(this + 0x9c) & *(uint *)(&UNK_014e39fc + lVar1);
  fVar6 = (float)(uVar7 | uVar5);
  fVar8 = (float)(uVar5 | uVar7);
  fVar9 = (float)(uVar27 | uVar25);
  fVar26 = (float)(uVar25 | uVar27);
  fVar48 = (float)(*(uint *)(&DAT_014e39f0 + uVar4) & 0x80000000 ^ 0x3f800000);
  fVar49 = (float)(*(uint *)(&UNK_014e39f4 + uVar4) & 0x80000000 ^ 0x3f800000);
  fVar50 = (float)(*(uint *)(&UNK_014e39f8 + uVar4) & 0x80000000 ^ 0x3f800000);
  lVar1 = (long)((1 << ((byte)*(uint *)(param_1 + 0x50) & 0xf)) << 2) * 4;
  uVar5 = *(uint *)(&DAT_014e39f0 + lVar1);
  uVar7 = *(uint *)(&UNK_014e39f4 + lVar1);
  uVar25 = *(uint *)(&UNK_014e39f8 + lVar1);
  uVar27 = *(uint *)(&UNK_014e39fc + lVar1);
  fVar44 = fVar48 * *(float *)(this + 0x80);
  fVar45 = fVar49 * *(float *)(this + 0x84);
  fVar46 = fVar50 * *(float *)(this + 0x88);
  fVar47 = (float)(*(uint *)(&UNK_014e39fc + uVar4) & 0x80000000 ^ 0x3f800000) *
           *(float *)(this + 0x8c);
  uVar29 = (uint)*(float *)(this + 0x80) & uVar5;
  uVar17 = (uint)*(float *)(this + 0x84) & uVar7;
  uVar19 = (uint)*(float *)(this + 0x88) & uVar25;
  uVar22 = (uint)*(float *)(this + 0x8c) & uVar27;
  phVar2 = this + (long)(int)uVar3 * 0x10 + 0x40;
  fVar40 = fVar6 * (float)0x40000000 * *(float *)phVar2;
  fVar41 = fVar8 * (float)0x40000000 * *(float *)(phVar2 + 4);
  fVar42 = fVar9 * (float)0x40000000 * *(float *)(phVar2 + 8);
  fVar43 = fVar26 * (float)0x40000000 * *(float *)(phVar2 + 0xc);
  uVar3 = uVar19 | uVar29;
  uVar4 = uVar22 | uVar17;
  uVar29 = uVar29 | uVar19;
  uVar17 = uVar17 | uVar22;
  fVar15 = (float)(uVar4 | uVar3) * -2.0;
  fVar18 = (float)(uVar3 | uVar4) * -2.0;
  fVar20 = (float)(uVar17 | uVar29) * -2.0;
  fVar23 = (float)(uVar29 | uVar17) * -2.0;
  auVar38._0_4_ = fVar6 * fVar6 * (float)0x40800000;
  auVar38._4_4_ = fVar8 * fVar8 * (float)0x40800000;
  auVar38._8_4_ = fVar9 * fVar9 * (float)0x40800000;
  auVar38._12_4_ = fVar26 * fVar26 * (float)0x40800000;
  uVar3 = uVar25 & (uint)fVar42 | uVar5 & (uint)fVar40;
  uVar4 = uVar27 & (uint)fVar43 | uVar7 & (uint)fVar41;
  uVar29 = uVar5 & (uint)fVar40 | uVar25 & (uint)fVar42;
  uVar17 = uVar7 & (uint)fVar41 | uVar27 & (uint)fVar43;
  fVar6 = (fVar10 * *(float *)(this + 0x40) + fVar11 * *(float *)(this + 0x50) +
           fVar12 * *(float *)(this + 0x60) + *(float *)(this + 0x70)) - fVar44;
  fVar8 = (fVar10 * *(float *)(this + 0x44) + fVar11 * *(float *)(this + 0x54) +
           fVar12 * *(float *)(this + 100) + *(float *)(this + 0x74)) - fVar45;
  fVar9 = (fVar10 * *(float *)(this + 0x48) + fVar11 * *(float *)(this + 0x58) +
           fVar12 * *(float *)(this + 0x68) + *(float *)(this + 0x78)) - fVar46;
  fVar26 = (float)(uVar4 | uVar3) * fVar15;
  fVar28 = (float)(uVar3 | uVar4) * fVar18;
  fVar30 = (float)(uVar17 | uVar29) * fVar20;
  fVar31 = (float)(uVar29 | uVar17) * fVar23;
  uVar3 = uVar27 & (uint)((fVar10 * *(float *)(this + 0x4c) + fVar11 * *(float *)(this + 0x5c) +
                           fVar12 * *(float *)(this + 0x6c) + *(float *)(this + 0x7c)) - fVar47);
  uVar4 = uVar25 & (uint)fVar9 | uVar5 & (uint)fVar6;
  uVar29 = uVar3 | uVar7 & (uint)fVar8;
  uVar17 = uVar5 & (uint)fVar6 | uVar25 & (uint)fVar9;
  uVar3 = uVar7 & (uint)fVar8 | uVar3;
  fVar12 = fVar40 * fVar6;
  fVar32 = fVar41 * fVar8;
  fVar33 = fVar42 * fVar9;
  fVar11 = fVar33 + fVar32 + fVar12;
  fVar10 = (float)(uVar29 | uVar4) * fVar15 * auVar38._0_4_ - fVar11 * fVar26;
  fVar34 = ABS(fVar15 * fVar15 * auVar38._0_4_ - fVar26 * fVar26);
  fVar35 = ABS(fVar18 * fVar18 * auVar38._4_4_ - fVar28 * fVar28);
  fVar36 = ABS(fVar20 * fVar20 * auVar38._8_4_ - fVar30 * fVar30);
  fVar37 = ABS(fVar23 * fVar23 * auVar38._12_4_ - fVar31 * fVar31);
  auVar51._0_4_ = fVar34 * 0.9999999;
  auVar51._4_4_ = fVar35 * 0.9999999;
  auVar51._8_4_ = fVar36 * 0.9999999;
  auVar51._12_4_ = fVar37 * 0.9999999;
  if (fVar10 < auVar51._0_4_ && fVar34 * 1.1920929e-07 < fVar10) {
    auVar39._4_4_ = fVar35;
    auVar39._0_4_ = fVar34;
    auVar39._8_4_ = fVar36;
    auVar39._12_4_ = fVar37;
    auVar51 = rcpps(auVar51,auVar39);
    fVar10 = ((float)0x40000000 - fVar34 * auVar51._0_4_) * auVar51._0_4_ * fVar10;
    fVar11 = fVar26 * fVar10 - fVar11;
    if (fVar11 < auVar38._0_4_ * 0.9999999 && auVar38._0_4_ * 1.1920929e-07 < fVar11) {
      uVar19 = uVar25 & (uint)fVar46 | uVar5 & (uint)fVar44;
      uVar22 = uVar27 & (uint)fVar47 | uVar7 & (uint)fVar45;
      uVar13 = uVar5 & (uint)fVar44 | uVar25 & (uint)fVar46;
      uVar14 = uVar7 & (uint)fVar45 | uVar27 & (uint)fVar47;
      fVar34 = (float)((uint)(fVar15 * (float)0x3f000000) & uVar5);
      fVar26 = (float)((uint)(fVar18 * (float)0x3f000000) & uVar7);
      fVar21 = (float)((uint)(fVar20 * (float)0x3f000000) & uVar25);
      fVar24 = (float)((uint)(fVar23 * (float)0x3f000000) & uVar27);
      fVar11 = fVar41 * fVar34 - fVar26 * fVar40;
      fVar26 = fVar42 * fVar26 - fVar21 * fVar41;
      fVar34 = fVar40 * fVar21 - fVar34 * fVar42;
      fVar40 = fVar26 * fVar26;
      fVar41 = fVar34 * fVar34;
      fVar42 = fVar11 * fVar11;
      auVar16._0_4_ = fVar42 + fVar41 + fVar40;
      auVar16._4_4_ = fVar42 + fVar41 + fVar40;
      auVar16._8_4_ = fVar42 + fVar41 + fVar40;
      auVar16._12_4_ = fVar42 + fVar41 + fVar40;
      auVar39 = rsqrtps(auVar38,auVar16);
      fVar40 = auVar39._0_4_;
      fVar41 = auVar39._4_4_;
      fVar42 = auVar39._8_4_;
      fVar21 = auVar39._12_4_;
      fVar40 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                      (uint)(fVar40 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar16._0_4_ * fVar40 * fVar40)));
      fVar26 = fVar26 * fVar40;
      fVar34 = fVar34 * (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                               (uint)(fVar41 * (float)0x3f000000 *
                                     ((float)0x40400000 - auVar16._4_4_ * fVar41 * fVar41)));
      fVar11 = fVar11 * (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                               (uint)(fVar42 * (float)0x3f000000 *
                                     ((float)0x40400000 - auVar16._8_4_ * fVar42 * fVar42)));
      if (*(float *)(this + 0xd0) <= auVar16._0_4_ * fVar40) {
        fVar48 = fVar48 * fVar26;
        fVar49 = fVar49 * fVar34;
        fVar50 = fVar50 * fVar11;
        fVar26 = (float)(-(uint)(fVar50 + fVar49 + fVar48 < 0.0) & 0x80000000 ^ (uint)fVar26);
        fVar34 = (float)(-(uint)(fVar50 + fVar49 + fVar48 < 0.0) & 0x80000000 ^ (uint)fVar34);
        fVar11 = (float)(-(uint)(fVar50 + fVar49 + fVar48 < 0.0) & 0x80000000 ^ (uint)fVar11);
        fVar6 = fVar6 * fVar26;
        fVar8 = fVar8 * fVar34;
        fVar9 = fVar9 * fVar11;
        fVar40 = fVar9 + fVar8 + fVar6;
        if (fVar40 < *(float *)(this + 0xa0) || fVar40 == *(float *)(this + 0xa0)) {
          *(uint *)param_1 =
               (uint)((float)(uVar22 | uVar19) + fVar10 * fVar15) & uVar5 | ~uVar5 & (uint)fVar44;
          *(uint *)(param_1 + 4) =
               (uint)((float)(uVar19 | uVar22) +
                     ((float)0x40000000 - fVar35 * auVar51._4_4_) * auVar51._4_4_ *
                     ((float)(uVar4 | uVar29) * fVar18 * auVar38._4_4_ -
                     (fVar33 + fVar32 + fVar12) * fVar28) * fVar18) & uVar7 | ~uVar7 & (uint)fVar45;
          *(uint *)(param_1 + 8) =
               (uint)((float)(uVar14 | uVar13) +
                     ((float)0x40000000 - fVar36 * auVar51._8_4_) * auVar51._8_4_ *
                     ((float)(uVar3 | uVar17) * fVar20 * auVar38._8_4_ -
                     (fVar33 + fVar32 + fVar12) * fVar30) * fVar20) & uVar25 |
               ~uVar25 & (uint)fVar46;
          *(uint *)(param_1 + 0xc) =
               (uint)((float)(uVar13 | uVar14) +
                     ((float)0x40000000 - fVar37 * auVar51._12_4_) * auVar51._12_4_ *
                     ((float)(uVar17 | uVar3) * fVar23 * auVar38._12_4_ -
                     (fVar33 + fVar32 + fVar12) * fVar31) * fVar23) & uVar27 |
               ~uVar27 & (uint)fVar47;
          *(float *)(param_1 + 0x40) = fVar40;
          *(float *)(param_1 + 0x44) = fVar9 + fVar8 + fVar6;
          *(float *)(param_1 + 0x48) = fVar9 + fVar8 + fVar6;
          *(float *)(param_1 + 0x4c) = fVar9 + fVar8 + fVar6;
          *(float *)(param_1 + 0x20) = -fVar26;
          *(float *)(param_1 + 0x24) = -fVar34;
          *(float *)(param_1 + 0x28) = -fVar11;
          *(uint *)(param_1 + 0x2c) =
               -(uint)(fVar50 + fVar49 + fVar48 < 0.0) & 0x80000000 ^
               (uint)((fVar43 * fVar24 - fVar24 * fVar43) *
                     (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                            (uint)(fVar21 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar16._12_4_ * fVar21 * fVar21)))) ^
               0x80000000;
          return 1;
        }
      }
    }
  }
  return 0;
}

