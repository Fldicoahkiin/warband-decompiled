// hkpSphereShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Linux 0x1218d30

/* hkpSphereShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&,
   hkVector4fComparison const&) const */

float __thiscall
hkpSphereShape::castRayBundle
          (hkpSphereShape *this,hkpShapeRayBundleCastInput *param_1,
          hkpShapeRayBundleCastOutput *param_2,hkVector4fComparison *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  float fVar31;
  undefined8 *in_FS_OFFSET;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  float fVar36;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcSphereBundle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar47 = *(float *)(this + 0x18);
  fVar8 = *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_1 + 0x38);
  fVar11 = *(float *)(param_1 + 0x3c);
  fVar12 = *(float *)(param_1 + 0x40);
  fVar13 = *(float *)(param_1 + 0x44);
  fVar14 = *(float *)(param_1 + 0x48);
  fVar15 = *(float *)(param_1 + 0x4c);
  auVar6._4_4_ = fVar47;
  auVar6._0_4_ = fVar47;
  fVar16 = *(float *)param_1;
  fVar17 = *(float *)(param_1 + 4);
  fVar18 = *(float *)(param_1 + 8);
  fVar19 = *(float *)(param_1 + 0xc);
  auVar67._0_4_ = fVar47 * fVar47;
  auVar67._4_4_ = fVar47 * fVar47;
  auVar67._8_4_ = fVar47 * fVar47;
  auVar67._12_4_ = fVar47 * fVar47;
  fVar20 = *(float *)(param_1 + 0x10);
  fVar21 = *(float *)(param_1 + 0x14);
  fVar22 = *(float *)(param_1 + 0x18);
  fVar23 = *(float *)(param_1 + 0x1c);
  fVar36 = fVar8 - fVar16;
  fVar40 = fVar9 - fVar17;
  fVar41 = fVar10 - fVar18;
  fVar42 = fVar11 - fVar19;
  fVar24 = *(float *)(param_1 + 0x50);
  fVar25 = *(float *)(param_1 + 0x54);
  fVar26 = *(float *)(param_1 + 0x58);
  fVar27 = *(float *)(param_1 + 0x5c);
  fVar55 = fVar12 - fVar20;
  fVar56 = fVar13 - fVar21;
  fVar57 = fVar14 - fVar22;
  fVar58 = fVar15 - fVar23;
  fVar28 = *(float *)(param_1 + 0x20);
  fVar29 = *(float *)(param_1 + 0x24);
  fVar30 = *(float *)(param_1 + 0x28);
  fVar31 = *(float *)(param_1 + 0x2c);
  fVar48 = fVar24 - fVar28;
  fVar52 = fVar25 - fVar29;
  fVar53 = fVar26 - fVar30;
  fVar54 = fVar27 - fVar31;
  fVar43 = fVar36 * fVar36 + fVar55 * fVar55 + fVar48 * fVar48;
  fVar44 = fVar40 * fVar40 + fVar56 * fVar56 + fVar52 * fVar52;
  fVar45 = fVar41 * fVar41 + fVar57 * fVar57 + fVar53 * fVar53;
  fVar46 = fVar42 * fVar42 + fVar58 * fVar58 + fVar54 * fVar54;
  auVar37._0_4_ = fVar36 * fVar16 + fVar55 * fVar20 + fVar48 * fVar28;
  auVar37._4_4_ = fVar40 * fVar17 + fVar56 * fVar21 + fVar52 * fVar29;
  auVar37._8_4_ = fVar41 * fVar18 + fVar57 * fVar22 + fVar53 * fVar30;
  auVar37._12_4_ = fVar42 * fVar19 + fVar58 * fVar23 + fVar54 * fVar31;
  uVar32 = -(uint)(auVar67._0_4_ * fVar43 * 100.0 < auVar37._0_4_ * auVar37._0_4_);
  uVar33 = -(uint)(auVar67._4_4_ * fVar44 * 100.0 < auVar37._4_4_ * auVar37._4_4_);
  uVar34 = -(uint)(auVar67._8_4_ * fVar45 * 100.0 < auVar37._8_4_ * auVar37._8_4_);
  uVar35 = -(uint)(auVar67._12_4_ * fVar46 * 100.0 < auVar37._12_4_ * auVar37._12_4_);
  auVar38._4_4_ = fVar44;
  auVar38._0_4_ = fVar43;
  auVar38._8_4_ = fVar45;
  auVar38._12_4_ = fVar46;
  auVar38 = rcpps(auVar37,auVar38);
  fVar63 = ((float)0x40000000 - fVar43 * auVar38._0_4_) * auVar38._0_4_;
  fVar64 = ((float)0x40000000 - fVar44 * auVar38._4_4_) * auVar38._4_4_;
  fVar65 = ((float)0x40000000 - fVar45 * auVar38._8_4_) * auVar38._8_4_;
  fVar66 = ((float)0x40000000 - fVar46 * auVar38._12_4_) * auVar38._12_4_;
  fVar59 = (float)((uint)-auVar37._0_4_ & uVar32) * fVar63;
  fVar60 = (float)((uint)-auVar37._4_4_ & uVar33) * fVar64;
  fVar61 = (float)((uint)-auVar37._8_4_ & uVar34) * fVar65;
  fVar62 = (float)((uint)-auVar37._12_4_ & uVar35) * fVar66;
  fVar48 = (float)0x3f800000 - fVar59;
  fVar52 = (float)0x3f800000 - fVar60;
  fVar53 = (float)0x3f800000 - fVar61;
  fVar54 = (float)0x3f800000 - fVar62;
  fVar36 = fVar16 * fVar48 + fVar8 * fVar59;
  fVar40 = fVar17 * fVar52 + fVar9 * fVar60;
  fVar41 = fVar18 * fVar53 + fVar10 * fVar61;
  fVar42 = fVar19 * fVar54 + fVar11 * fVar62;
  fVar55 = fVar20 * fVar48 + fVar12 * fVar59;
  fVar56 = fVar21 * fVar52 + fVar13 * fVar60;
  fVar57 = fVar22 * fVar53 + fVar14 * fVar61;
  fVar58 = fVar23 * fVar54 + fVar15 * fVar62;
  fVar48 = fVar48 * fVar28 + fVar59 * fVar24;
  fVar52 = fVar52 * fVar29 + fVar60 * fVar25;
  fVar53 = fVar53 * fVar30 + fVar61 * fVar26;
  fVar54 = fVar54 * fVar31 + fVar62 * fVar27;
  auVar49._0_4_ =
       -fVar43 * ((fVar36 * fVar36 + fVar55 * fVar55 + fVar48 * fVar48) - auVar67._0_4_) +
       (float)(~uVar32 & (uint)(auVar37._0_4_ * auVar37._0_4_));
  auVar49._4_4_ =
       -fVar44 * ((fVar40 * fVar40 + fVar56 * fVar56 + fVar52 * fVar52) - auVar67._4_4_) +
       (float)(~uVar33 & (uint)(auVar37._4_4_ * auVar37._4_4_));
  auVar49._8_4_ =
       -fVar45 * ((fVar41 * fVar41 + fVar57 * fVar57 + fVar53 * fVar53) - auVar67._8_4_) +
       (float)(~uVar34 & (uint)(auVar37._8_4_ * auVar37._8_4_));
  auVar49._12_4_ =
       -fVar46 * ((fVar42 * fVar42 + fVar58 * fVar58 + fVar54 * fVar54) - auVar67._12_4_) +
       (float)(~uVar35 & (uint)(auVar37._12_4_ * auVar37._12_4_));
  auVar38 = rsqrtps(auVar67,auVar49);
  fVar36 = auVar38._0_4_;
  fVar40 = auVar38._4_4_;
  fVar41 = auVar38._8_4_;
  fVar42 = auVar38._12_4_;
  fVar36 = ((float)((uint)-auVar37._0_4_ & uVar32) - (float)(~uVar32 & (uint)auVar37._0_4_)) -
           (float)(~-(uint)(auVar49._0_4_ <= 0.0) &
                   (uint)(fVar36 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar49._0_4_ * fVar36 * fVar36) * auVar49._0_4_) &
                  -(uint)(0.0 < auVar49._0_4_));
  fVar40 = ((float)((uint)-auVar37._4_4_ & uVar33) - (float)(~uVar33 & (uint)auVar37._4_4_)) -
           (float)(~-(uint)(auVar49._4_4_ <= 0.0) &
                   (uint)(fVar40 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar49._4_4_ * fVar40 * fVar40) * auVar49._4_4_) &
                  -(uint)(0.0 < auVar49._4_4_));
  fVar41 = ((float)((uint)-auVar37._8_4_ & uVar34) - (float)(~uVar34 & (uint)auVar37._8_4_)) -
           (float)(~-(uint)(auVar49._8_4_ <= 0.0) &
                   (uint)(fVar41 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar49._8_4_ * fVar41 * fVar41) * auVar49._8_4_) &
                  -(uint)(0.0 < auVar49._8_4_));
  fVar42 = ((float)((uint)-auVar37._12_4_ & uVar35) - (float)(~uVar35 & (uint)auVar37._12_4_)) -
           (float)(~-(uint)(auVar49._12_4_ <= 0.0) &
                   (uint)(fVar42 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar49._12_4_ * fVar42 * fVar42) * auVar49._12_4_) &
                  -(uint)(0.0 < auVar49._12_4_));
  fVar63 = fVar63 * fVar36;
  fVar64 = fVar64 * fVar40;
  fVar65 = fVar65 * fVar41;
  fVar66 = fVar66 * fVar42;
  uVar32 = -(uint)(fVar36 < *(float *)(param_2 + 0x10) * fVar43);
  uVar33 = -(uint)(fVar40 < *(float *)(param_2 + 0x60) * fVar44);
  uVar34 = -(uint)(fVar41 < *(float *)(param_2 + 0xb0) * fVar45);
  uVar35 = -(uint)(fVar42 < *(float *)(param_2 + 0x100) * fVar46);
  auVar50._4_4_ = uVar33;
  auVar50._0_4_ = uVar32;
  auVar50._8_4_ = uVar34;
  auVar50._12_4_ = uVar35;
  auVar6._8_4_ = fVar47;
  auVar6._12_4_ = fVar47;
  auVar38 = rcpps(auVar50,auVar6);
  auVar39._0_4_ =
       (float)(*(uint *)param_3 & -(uint)(0.0 < auVar49._0_4_) & uVar32 & -(uint)(0.0 <= fVar36));
  auVar39._4_4_ =
       *(uint *)(param_3 + 4) & -(uint)(0.0 < auVar49._4_4_) & uVar33 & -(uint)(0.0 <= fVar40);
  auVar39._8_4_ =
       *(uint *)(param_3 + 8) & -(uint)(0.0 < auVar49._8_4_) & uVar34 & -(uint)(0.0 <= fVar41);
  auVar39._12_4_ =
       *(uint *)(param_3 + 0xc) & -(uint)(0.0 < auVar49._12_4_) & uVar35 & -(uint)(0.0 <= fVar42);
  uVar32 = movmskps(0x1445b80,auVar39);
  fVar36 = (float)0x3f800000 - fVar63;
  fVar41 = (float)0x3f800000 - fVar64;
  fVar43 = (float)0x3f800000 - fVar65;
  fVar45 = (float)0x3f800000 - fVar66;
  fVar40 = ((float)0x40000000 - fVar47 * auVar38._0_4_) * auVar38._0_4_;
  fVar42 = ((float)0x40000000 - fVar47 * auVar38._4_4_) * auVar38._4_4_;
  fVar44 = ((float)0x40000000 - fVar47 * auVar38._8_4_) * auVar38._8_4_;
  fVar47 = ((float)0x40000000 - fVar47 * auVar38._12_4_) * auVar38._12_4_;
  auVar51._4_4_ = (fVar21 * fVar41 + fVar13 * fVar64) * fVar42;
  auVar51._0_4_ = (fVar17 * fVar41 + fVar9 * fVar64) * fVar42;
  auVar51._8_4_ = (fVar29 * fVar41 + fVar25 * fVar64) * fVar42;
  auVar51._12_4_ = 0;
  if ((uVar32 & 1) != 0) {
    *(float *)(param_2 + 0x10) = fVar63;
    auVar5._4_4_ = (fVar20 * fVar36 + fVar12 * fVar63) * fVar40;
    auVar5._0_4_ = (fVar16 * fVar36 + fVar8 * fVar63) * fVar40;
    auVar5._8_4_ = (fVar28 * fVar36 + fVar24 * fVar63) * fVar40;
    auVar5._12_4_ = 0;
    *(undefined1 (*) [16])param_2 = auVar5;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
  }
  if ((uVar32 & 2) != 0) {
    *(undefined1 (*) [16])(param_2 + 0x50) = auVar51;
    *(float *)(param_2 + 0x60) = fVar64;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x90) * 4 + 0x70) = 0xffffffff;
  }
  if ((uVar32 & 4) != 0) {
    auVar4._4_4_ = (fVar22 * fVar43 + fVar14 * fVar65) * fVar44;
    auVar4._0_4_ = (fVar18 * fVar43 + fVar10 * fVar65) * fVar44;
    auVar4._8_4_ = (fVar30 * fVar43 + fVar26 * fVar65) * fVar44;
    auVar4._12_4_ = 0;
    *(undefined1 (*) [16])(param_2 + 0xa0) = auVar4;
    *(float *)(param_2 + 0xb0) = fVar65;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0xe0) * 4 + 0xc0) = 0xffffffff;
  }
  if ((uVar32 & 8) != 0) {
    auVar7._4_4_ = (fVar23 * fVar45 + fVar15 * fVar66) * fVar47;
    auVar7._0_4_ = (fVar19 * fVar45 + fVar11 * fVar66) * fVar47;
    auVar7._8_4_ = (fVar31 * fVar45 + fVar27 * fVar66) * fVar47;
    auVar7._12_4_ = 0;
    *(undefined1 (*) [16])(param_2 + 0xf0) = auVar7;
    *(float *)(param_2 + 0x100) = fVar66;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x130) * 4 + 0x110) = 0xffffffff;
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return auVar39._0_4_;
}

