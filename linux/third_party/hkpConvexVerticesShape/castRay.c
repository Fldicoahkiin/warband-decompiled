// hkpConvexVerticesShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x1230a70

/* hkpConvexVerticesShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpConvexVerticesShape::castRay
          (hkpConvexVerticesShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2
          )

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *in_FS_OFFSET;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar30;
  float fVar31;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar37 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar53;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar54;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar8 = *(int *)(this + 0x60);
  if (iVar8 == 0) {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar6 + 8);
    if (puVar10 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar10 = "TtconvexVertCastRayGSK";
      uVar3 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar3;
      *(undefined8 **)(lVar6 + 8) = puVar10 + 2;
    }
    fVar19 = *(float *)(this + 0x18) + 0.001;
    local_38 = CONCAT44(fVar19 * fVar19,*(float *)(this + 0x18));
    uStack_30 = 0;
    local_98 = *(float *)param_1;
    fStack_94 = *(float *)(param_1 + 4);
    fStack_90 = *(float *)(param_1 + 8);
    fStack_8c = *(float *)(param_1 + 0xc);
    local_48 = 0;
    uStack_40 = 0;
    local_78 = 0x3f800000;
    uStack_70 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_68 = 0x3f80000000000000;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0x3f800000;
    local_88 = *(float *)(param_1 + 0x10) - local_98;
    fStack_84 = *(float *)(param_1 + 0x14) - fStack_94;
    fStack_80 = *(float *)(param_1 + 0x18) - fStack_90;
    fStack_7c = *(float *)(param_1 + 0x1c) - fStack_8c;
    local_a8 = *(undefined4 *)(param_2 + 0x10);
    uStack_a4 = local_a8;
    uStack_a0 = local_a8;
    uStack_9c = local_a8;
    uVar5 = hkcdGsk::rayCast(*(hkFourTransposedPointsf **)(this + 0x40),*(int *)(this + 0x50),
                             (RayCastInput *)&local_98,(RayCastOutput *)&local_b8);
    if ((char)uVar5 != '\0') {
      *(undefined8 *)param_2 = local_b8;
      *(undefined8 *)(param_2 + 8) = uStack_b0;
      *(undefined4 *)(param_2 + 0x10) = local_a8;
      *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar6 + 8);
    if (puVar10 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar10 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar3;
      *(undefined8 **)(lVar6 + 8) = puVar10 + 2;
    }
  }
  else {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar6 + 8);
    if (puVar10 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar10 = "TtconvexVertCastRayPlaneEq";
      uVar3 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar3;
      puVar10 = puVar10 + 2;
      *(undefined8 **)(lVar6 + 8) = puVar10;
      iVar8 = *(int *)(this + 0x60);
    }
    fVar19 = *(float *)(param_2 + 0x10);
    fVar20 = *(float *)param_1;
    fVar23 = *(float *)(param_1 + 4);
    fVar32 = *(float *)(param_1 + 8);
    iVar1 = iVar8 + -4;
    pfVar2 = *(float **)(this + 0x58);
    fVar26 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - fVar20 == 0.0) &
                    (uint)(*(float *)(param_1 + 0x10) - fVar20)) * fVar19 + fVar20;
    fVar30 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fVar23 == 0.0) &
                    (uint)(*(float *)(param_1 + 0x14) - fVar23)) * fVar19 + fVar23;
    fVar31 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fVar32 == 0.0) &
                    (uint)(*(float *)(param_1 + 0x18) - fVar32)) * fVar19 + fVar32;
    local_118._4_4_ = iVar8 + -3;
    local_118._0_4_ = iVar1;
    lVar6 = (long)iVar1;
    uStack_110._4_4_ = iVar8 + -1;
    uStack_110._0_4_ = iVar8 + -2;
    pfVar7 = pfVar2 + lVar6 * 4;
    fVar36 = *pfVar7;
    fVar38 = pfVar7[1];
    fVar39 = pfVar7[2];
    fVar40 = pfVar7[3];
    auVar25._8_4_ = 0x40000000;
    auVar25._0_8_ = 0x4000000040000000;
    auVar25._12_4_ = 0x40000000;
    pfVar7 = pfVar2 + (lVar6 + 1) * 4;
    fVar47 = *pfVar7;
    fVar53 = pfVar7[1];
    fVar57 = pfVar7[2];
    fVar54 = pfVar7[3];
    auVar34 = (undefined1  [16])0x0;
    pfVar7 = pfVar2 + (lVar6 + 3) * 4;
    fVar42 = *pfVar7;
    fVar44 = pfVar7[1];
    fVar45 = pfVar7[2];
    fVar46 = pfVar7[3];
    pfVar7 = pfVar2 + (lVar6 + 2) * 4;
    fVar41 = *pfVar7;
    fVar43 = pfVar7[1];
    fVar58 = pfVar7[2];
    fVar59 = pfVar7[3];
    iVar8 = 0;
    local_108 = 0x100000000;
    uStack_100 = 0x300000002;
    pfVar7 = pfVar2;
    auVar21 = (undefined1  [16])g_vectorfConstants._16_16_;
    while( true ) {
      auVar50._0_4_ = fVar39 * fVar31 + fVar40 * (float)0x3f800000;
      auVar50._4_4_ = fVar57 * fVar31 + fVar54 * (float)0x3f800000;
      auVar50._8_4_ = fVar58 * fVar31 + fVar59 * (float)0x3f800000;
      auVar50._12_4_ = fVar45 * fVar31 + fVar46 * (float)0x3f800000;
      fVar56 = (fVar36 * fVar20 + fVar38 * fVar23 + fVar39 * fVar32 + fVar40 * (float)0x3f800000) -
               0.0;
      fVar57 = (fVar47 * fVar20 + fVar53 * fVar23 + fVar57 * fVar32 + fVar54 * (float)0x3f800000) -
               0.0;
      fVar58 = (fVar41 * fVar20 + fVar43 * fVar23 + fVar58 * fVar32 + fVar59 * (float)0x3f800000) -
               0.0;
      fVar59 = (fVar42 * fVar20 + fVar44 * fVar23 + fVar45 * fVar32 + fVar46 * (float)0x3f800000) -
               0.0;
      fVar36 = (fVar36 * fVar26 + fVar38 * fVar30 + auVar50._0_4_) - 0.0;
      fVar38 = (fVar47 * fVar26 + fVar53 * fVar30 + auVar50._4_4_) - 0.0;
      fVar39 = (fVar41 * fVar26 + fVar43 * fVar30 + auVar50._8_4_) - 0.0;
      fVar40 = (fVar42 * fVar26 + fVar44 * fVar30 + auVar50._12_4_) - 0.0;
      auVar28._0_4_ = fVar56 - fVar36;
      auVar28._4_4_ = fVar57 - fVar38;
      auVar28._8_4_ = fVar58 - fVar39;
      auVar28._12_4_ = fVar59 - fVar40;
      auVar50 = rcpps(auVar50,auVar28);
      uVar11 = -(uint)(0.0 <= fVar56);
      uVar13 = -(uint)(0.0 <= fVar57);
      uVar15 = -(uint)(0.0 <= fVar58);
      uVar17 = -(uint)(0.0 <= fVar59);
      uVar12 = -(uint)(0.0 <= fVar36);
      uVar14 = -(uint)(0.0 <= fVar38);
      uVar16 = -(uint)(0.0 <= fVar39);
      uVar18 = -(uint)(0.0 <= fVar40);
      auVar51._0_4_ = uVar11 & uVar12;
      auVar51._4_4_ = uVar13 & uVar14;
      auVar51._8_4_ = uVar15 & uVar16;
      auVar51._12_4_ = uVar17 & uVar18;
      fVar42 = (2.0 - auVar28._0_4_ * auVar50._0_4_) * auVar50._0_4_ * fVar56;
      fVar44 = (2.0 - auVar28._4_4_ * auVar50._4_4_) * auVar50._4_4_ * fVar57;
      fVar45 = (2.0 - auVar28._8_4_ * auVar50._8_4_) * auVar50._8_4_ * fVar58;
      fVar46 = (2.0 - auVar28._12_4_ * auVar50._12_4_) * auVar50._12_4_ * fVar59;
      iVar9 = movmskps((int)puVar10,auVar51);
      if (iVar9 != 0) break;
      uVar12 = ~uVar12 & -(uint)(auVar21._0_4_ < fVar42 && 0.0 <= fVar56);
      uVar14 = ~uVar14 & -(uint)(auVar21._4_4_ < fVar44 && 0.0 <= fVar57);
      auVar48._4_4_ = uVar14;
      auVar48._0_4_ = uVar12;
      uVar16 = ~uVar16 & -(uint)(auVar21._8_4_ < fVar45 && 0.0 <= fVar58);
      uVar18 = ~uVar18 & -(uint)(auVar21._12_4_ < fVar46 && 0.0 <= fVar59);
      auVar48._8_4_ = uVar16;
      auVar48._12_4_ = uVar18;
      auVar55._0_4_ = ~uVar12 & (uint)auVar21._0_4_;
      auVar55._4_4_ = ~uVar14 & (uint)auVar21._4_4_;
      auVar55._8_4_ = ~uVar16 & (uint)auVar21._8_4_;
      auVar55._12_4_ = ~uVar18 & (uint)auVar21._12_4_;
      auVar21._0_4_ = uVar12 & (uint)fVar42;
      auVar21._4_4_ = uVar14 & (uint)fVar44;
      auVar21._8_4_ = uVar16 & (uint)fVar45;
      auVar21._12_4_ = uVar18 & (uint)fVar46;
      auVar21 = auVar21 | auVar55;
      auVar4._8_8_ = uStack_110;
      auVar4._0_8_ = local_118;
      auVar34 = auVar4 & auVar48 | ~auVar48 & auVar34;
      uVar11 = ~uVar11 & -(uint)(fVar42 < auVar25._0_4_ && 0.0 <= fVar36);
      uVar12 = ~uVar13 & -(uint)(fVar44 < auVar25._4_4_ && 0.0 <= fVar38);
      uVar13 = ~uVar15 & -(uint)(fVar45 < auVar25._8_4_ && 0.0 <= fVar39);
      uVar14 = ~uVar17 & -(uint)(fVar46 < auVar25._12_4_ && 0.0 <= fVar40);
      auVar49._0_4_ = ~uVar11 & (uint)auVar25._0_4_;
      auVar49._4_4_ = ~uVar12 & (uint)auVar25._4_4_;
      auVar49._8_4_ = ~uVar13 & (uint)auVar25._8_4_;
      auVar49._12_4_ = ~uVar14 & (uint)auVar25._12_4_;
      auVar24._0_4_ = uVar11 & (uint)fVar42;
      auVar24._4_4_ = uVar12 & (uint)fVar44;
      auVar24._8_4_ = uVar13 & (uint)fVar45;
      auVar24._12_4_ = uVar14 & (uint)fVar46;
      auVar25 = auVar24 | auVar49;
      if (iVar1 <= iVar8) {
        fVar20 = auVar21._0_4_;
        fVar23 = auVar21._4_4_;
        auVar27._8_4_ = fVar20;
        auVar27._0_8_ = auVar21._8_8_;
        auVar27._12_4_ = fVar23;
        auVar28 = maxps(auVar27,auVar21);
        auVar33._4_4_ = auVar28._0_4_;
        auVar33._0_4_ = auVar28._4_4_;
        auVar33._8_4_ = auVar28._12_4_;
        auVar33._12_4_ = auVar28._8_4_;
        auVar28 = maxps(auVar33,auVar28);
        auVar29._8_4_ = auVar25._0_4_;
        auVar29._0_8_ = auVar25._8_8_;
        auVar29._12_4_ = auVar25._4_4_;
        auVar25 = minps(auVar29,auVar25);
        fVar32 = auVar28._0_4_;
        auVar37._4_4_ = auVar25._0_4_;
        auVar37._0_4_ = auVar25._4_4_;
        auVar37._8_4_ = auVar25._12_4_;
        auVar37._12_4_ = auVar25._8_4_;
        auVar25 = minps(auVar37,auVar25);
        fVar36 = auVar25._0_4_;
        auVar34 = ~ZEXT816(0) & auVar34;
        auVar35._12_4_ = fVar20;
        auVar35._0_12_ = auVar21._4_12_;
        auVar25 = maxps(auVar21,auVar35);
        auVar22._4_4_ = -(uint)(fVar23 <= auVar21._8_4_);
        auVar22._0_4_ = -(uint)(fVar20 <= fVar23);
        auVar22._8_4_ = -(uint)(auVar21._8_4_ <= auVar21._12_4_);
        auVar22._12_4_ = -(uint)(auVar21._12_4_ <= fVar20);
        auVar52._0_12_ = auVar34._4_12_;
        auVar52._12_4_ = auVar34._0_4_;
        uVar11 = -(uint)(auVar25._0_4_ <= auVar25._8_4_);
        auVar25 = auVar22 & auVar52 | ~auVar22 & auVar34;
        uVar11 = uVar11 & auVar25._8_4_ | ~uVar11 & auVar25._0_4_;
        auVar34._4_4_ = -(uint)(0.0 <= fVar32 && fVar32 <= fVar36);
        auVar34._0_4_ = -(uint)(0.0 <= fVar32 && fVar32 <= fVar36);
        auVar34._8_4_ = -(uint)(0.0 <= fVar32 && fVar32 <= fVar36);
        auVar34._12_4_ = -(uint)(0.0 <= fVar32 && fVar32 <= fVar36);
        uVar3 = *(undefined8 *)(pfVar2 + (long)(int)uVar11 * 4 + 2);
        uVar13 = movmskps((int)pfVar2,auVar34);
        uVar12 = movmskps(uVar11 * 0x10,ZEXT816(0));
        if ((uVar12 & uVar13 & 4) != 0 || (uVar13 & 2) != 0) {
          *(undefined8 *)param_2 = *(undefined8 *)(pfVar2 + (long)(int)uVar11 * 4);
          *(undefined8 *)(param_2 + 8) = uVar3;
          uVar5 = 1;
          *(float *)(param_2 + 0x10) = fVar32 * fVar19;
          *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
          goto LAB_01230efa;
        }
        break;
      }
      iVar8 = iVar8 + 4;
      fVar36 = *pfVar7;
      fVar38 = pfVar7[1];
      fVar39 = pfVar7[2];
      fVar40 = pfVar7[3];
      fVar47 = pfVar7[4];
      fVar53 = pfVar7[5];
      fVar57 = pfVar7[6];
      fVar54 = pfVar7[7];
      local_118 = local_108;
      uStack_110 = uStack_100;
      fVar41 = pfVar7[8];
      fVar43 = pfVar7[9];
      fVar58 = pfVar7[10];
      fVar59 = pfVar7[0xb];
      local_108._4_4_ = local_108._4_4_ + 4;
      local_108._0_4_ = (int)local_108 + 4;
      uStack_100._4_4_ = uStack_100._4_4_ + 4;
      uStack_100._0_4_ = (int)uStack_100 + 4;
      fVar42 = pfVar7[0xc];
      fVar44 = pfVar7[0xd];
      fVar45 = pfVar7[0xe];
      fVar46 = pfVar7[0xf];
      pfVar7 = pfVar7 + 0x10;
      puVar10 = (undefined8 *)0x0;
    }
    uVar5 = 0;
LAB_01230efa:
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar10 = *(undefined8 **)(lVar6 + 8);
    if (puVar10 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar10 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar3;
      *(undefined8 **)(lVar6 + 8) = puVar10 + 2;
      return uVar5;
    }
  }
  return uVar5;
}

