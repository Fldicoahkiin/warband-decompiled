// hkpBoxBoxCollisionDetection::findClosestPoint(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  Linux 0x11e9ba0

/* WARNING: Removing unreachable block (ram,0x011ea340) */
/* WARNING: Removing unreachable block (ram,0x011ea388) */
/* hkpBoxBoxCollisionDetection::findClosestPoint(hkpBoxBoxManifold&, hkpFeatureContactPoint&,
   hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const */

undefined8 __thiscall
hkpBoxBoxCollisionDetection::findClosestPoint
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1,
          hkpFeatureContactPoint *param_2,hkpFeaturePointCache *param_3)

{
  hkpBoxBoxCollisionDetection *phVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  hkpFeatureContactPoint hVar11;
  char cVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  undefined4 uVar16;
  long lVar17;
  hkpBoxBoxManifold *phVar18;
  hkpFeatureContactPoint hVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar58 [16];
  hkMatrix3f local_68 [4];
  float afStack_64 [13];
  
  iVar20 = 8;
  phVar18 = param_1;
  do {
    auVar41 = *(undefined1 (*) [16])(this + 0x100);
    auVar48 = *(undefined1 (*) [16])(this + 0x110);
    uVar24 = -(uint)(auVar41._4_4_ < auVar48._4_4_);
    uVar28 = -(uint)(auVar41._8_4_ < auVar48._8_4_);
    auVar38 = maxps(auVar41,auVar48);
    auVar39 = *(undefined1 (*) [16])(this + 0x120);
    uVar21 = -(uint)(auVar38._0_4_ < auVar39._0_4_);
    uVar25 = -(uint)(auVar38._4_4_ < auVar39._4_4_);
    uVar29 = -(uint)(auVar38._8_4_ < auVar39._8_4_);
    auVar38 = maxps(auVar38,auVar39);
    auVar39 = *(undefined1 (*) [16])(this + 0x130);
    uVar22 = -(uint)(auVar38._0_4_ < auVar39._0_4_);
    uVar26 = -(uint)(auVar38._4_4_ < auVar39._4_4_);
    uVar30 = -(uint)(auVar38._8_4_ < auVar39._8_4_);
    auVar38 = maxps(auVar38,auVar39);
    auVar39 = *(undefined1 (*) [16])(this + 0x140);
    uVar23 = -(uint)(auVar38._0_4_ < auVar39._0_4_);
    uVar27 = -(uint)(auVar38._4_4_ < auVar39._4_4_);
    uVar31 = -(uint)(auVar38._8_4_ < auVar39._8_4_);
    auVar39 = maxps(auVar38,auVar39);
    fVar61 = auVar39._0_4_;
    fVar44 = auVar39._4_4_;
    fVar46 = auVar39._8_4_;
    auVar39._4_4_ = fVar61;
    auVar39._0_4_ = fVar61;
    auVar39._8_4_ = fVar61;
    auVar39._12_4_ = fVar61;
    auVar49._4_4_ = fVar44;
    auVar49._0_4_ = fVar44;
    auVar49._8_4_ = fVar44;
    auVar49._12_4_ = fVar44;
    auVar39 = maxps(auVar49,auVar39);
    auVar38._4_4_ = fVar46;
    auVar38._0_4_ = fVar46;
    auVar38._8_4_ = fVar46;
    auVar38._12_4_ = fVar46;
    auVar39 = maxps(auVar38,auVar39);
    uVar21 = (uVar23 & 0x10 |
             ~uVar23 & (uVar22 & 0xc |
                       ~uVar22 & (uVar21 & 8 | ~uVar21 & -(uint)(auVar41._0_4_ < auVar48._0_4_) & 4)
                       )) & -(uint)(auVar39._0_4_ == fVar61);
    uVar22 = (uVar27 & 0x11 |
             ~uVar27 & (uVar26 & 0xd | ~uVar26 & (uVar25 & 9 | ~uVar25 & (uVar24 & 5 | ~uVar24 & 1))
                       )) & -(uint)(auVar39._4_4_ == fVar44);
    uVar23 = (uVar31 & 0x12 |
             ~uVar31 & (uVar30 & 0xe |
                       ~uVar30 & (uVar29 & 10 | ~uVar29 & (uVar28 & 6 | ~uVar28 & 2)))) &
             -(uint)(auVar39._8_4_ == fVar46);
    uVar24 = -(uint)(uVar22 < uVar21);
    uVar21 = uVar21 & uVar24 | ~uVar24 & uVar22;
    uVar22 = -(uint)(uVar23 < uVar21);
    uVar21 = uVar21 & uVar22 | ~uVar22 & uVar23;
    hVar19 = SUB41(uVar21,0);
    if (uVar21 < 3) {
      *param_2 = hVar19;
      *(uint *)(param_3 + 0x50) = uVar21;
      hkMatrix3f::setTranspose(local_68,(hkMatrix3f *)(this + 0x40));
      lVar17 = (long)(int)uVar21;
      fVar61 = *(float *)(local_68 + lVar17 * 0x10);
      fVar44 = afStack_64[lVar17 * 4];
      fVar46 = afStack_64[lVar17 * 4 + 1];
      fVar47 = afStack_64[lVar17 * 4 + 2];
      lVar17 = (long)(4 << (sbyte)hVar19) * 4;
      uVar23 = *(uint *)(&UNK_014e39f8 + lVar17) & *(uint *)(this + 0xe8) |
               *(uint *)(&DAT_014e39f0 + lVar17) & *(uint *)(this + 0xe0);
      uVar24 = *(uint *)(&UNK_014e39fc + lVar17) & *(uint *)(this + 0xec) |
               *(uint *)(&UNK_014e39f4 + lVar17) & *(uint *)(this + 0xe4);
      uVar25 = *(uint *)(&DAT_014e39f0 + lVar17) & *(uint *)(this + 0xe0) |
               *(uint *)(&UNK_014e39f8 + lVar17) & *(uint *)(this + 0xe8);
      uVar26 = *(uint *)(&UNK_014e39f4 + lVar17) & *(uint *)(this + 0xe4) |
               *(uint *)(&UNK_014e39fc + lVar17) & *(uint *)(this + 0xec);
      uVar22 = -(uint)((float)(uVar24 | uVar23) < 0.0);
      uVar23 = -(uint)((float)(uVar23 | uVar24) < 0.0);
      uVar24 = -(uint)((float)(uVar26 | uVar25) < 0.0);
      uVar25 = -(uint)((float)(uVar25 | uVar26) < 0.0);
      auVar41._4_4_ = uVar23;
      auVar41._0_4_ = uVar22;
      auVar41._8_4_ = uVar24;
      auVar41._12_4_ = uVar25;
      *(undefined1 (*) [16])(param_3 + 0x30) = auVar41;
      iVar15 = movmskps(uVar21,auVar41);
      uVar26 = -(uint)(uVar22 == 0) & 0x80000000 ^ *(uint *)(this + 0x90);
      uVar27 = -(uint)(uVar23 == 0) & 0x80000000 ^ *(uint *)(this + 0x94);
      uVar28 = -(uint)(uVar24 == 0) & 0x80000000 ^ *(uint *)(this + 0x98);
      uVar29 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == uVar25) & 0x80000000 ^
               *(uint *)(this + 0x9c);
      *(uint *)(param_3 + 0x10) = uVar26;
      *(uint *)(param_3 + 0x14) = uVar27;
      *(uint *)(param_3 + 0x18) = uVar28;
      *(uint *)(param_3 + 0x1c) = uVar29;
      fVar60 = (float)(uVar26 ^ (uint)(fVar61 + (float)(uVar22 & 0x80000000 ^ 0x3727c5ac ^
                                                       -(uint)(*(float *)(this + 0xf0) <= 0.0) &
                                                       0x80000000)) & 0x80000000);
      fVar43 = (float)(uVar27 ^ (uint)(fVar44 + (float)(uVar23 & 0x80000000 ^ 0x3727c5ac ^
                                                       -(uint)(*(float *)(this + 0xf4) <= 0.0) &
                                                       0x80000000)) & 0x80000000);
      fVar45 = (float)(uVar28 ^ (uint)(fVar46 + (float)(uVar24 & 0x80000000 ^ 0x3727c5ac ^
                                                       -(uint)(*(float *)(this + 0xf8) <= 0.0) &
                                                       0x80000000)) & 0x80000000);
      fVar32 = (float)(uVar29 ^ (uint)(fVar47 + (float)(uVar25 & 0x80000000 ^ 0x3727c5ac ^
                                                       -(uint)(*(float *)(this + 0xfc) <= 0.0) &
                                                       0x80000000)) & 0x80000000);
      *(float *)(param_3 + 0x10) = fVar60;
      *(float *)(param_3 + 0x14) = fVar43;
      *(float *)(param_3 + 0x18) = fVar45;
      *(float *)(param_3 + 0x1c) = fVar32;
      fVar61 = *(float *)(this + 0x44);
      fVar44 = *(float *)(this + 0x48);
      fVar46 = *(float *)(this + 0x4c);
      fVar47 = *(float *)(this + 0x54);
      fVar6 = *(float *)(this + 0x58);
      fVar7 = *(float *)(this + 0x5c);
      auVar48._4_4_ = -(uint)(fVar43 < 0.0);
      auVar48._0_4_ = -(uint)(fVar60 < 0.0);
      auVar48._8_4_ = -(uint)(fVar45 < 0.0);
      auVar48._12_4_ = -(uint)(fVar32 < 0.0);
      fVar32 = *(float *)(this + 100);
      fVar57 = *(float *)(this + 0x68);
      fVar59 = *(float *)(this + 0x6c);
      uVar22 = movmskps(4 << (sbyte)hVar19,auVar48);
      hVar11 = SUB41((uVar22 & 7) << 4,0);
      if (iVar15 != 0) {
        hVar11 = (hkpFeatureContactPoint)((byte)hVar11 | 8);
      }
      fVar8 = *(float *)(this + 0x74);
      fVar9 = *(float *)(this + 0x78);
      fVar10 = *(float *)(this + 0x7c);
      *(float *)param_3 =
           fVar60 * *(float *)(this + 0x40) + fVar43 * *(float *)(this + 0x50) +
           fVar45 * *(float *)(this + 0x60) + *(float *)(this + 0x70);
      *(float *)(param_3 + 4) = fVar60 * fVar61 + fVar43 * fVar47 + fVar45 * fVar32 + fVar8;
      *(float *)(param_3 + 8) = fVar60 * fVar44 + fVar43 * fVar6 + fVar45 * fVar57 + fVar9;
      *(float *)(param_3 + 0xc) = fVar60 * fVar46 + fVar43 * fVar7 + fVar45 * fVar59 + fVar10;
      param_2[1] = hVar11;
      iVar15 = (byte)param_1[0x21] - 1;
      if (iVar15 != -1) {
        do {
          while (*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4) != *param_2) {
            iVar15 = iVar15 + -1;
            if (iVar15 == -1) goto LAB_011ea23b;
          }
          if (hVar11 == *(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4 + 1)) {
            return 1;
          }
          iVar15 = iVar15 + -1;
        } while (iVar15 != -1);
      }
LAB_011ea23b:
      auVar35._4_4_ = -(uint)(ABS(*(float *)(param_3 + 4)) < *(float *)(this + 0xb4));
      auVar35._0_4_ = -(uint)(ABS(*(float *)param_3) < *(float *)(this + 0xb0));
      auVar35._8_4_ = -(uint)(ABS(*(float *)(param_3 + 8)) < *(float *)(this + 0xb8));
      auVar35._12_4_ = -(uint)(ABS(*(float *)(param_3 + 0xc)) < *(float *)(this + 0xbc));
      uVar22 = movmskps(iVar15,auVar35);
      if ((uVar22 & 7) == 7) {
        bVar14 = (byte)*(undefined4 *)(param_3 + 0x50);
        fVar61 = (float)((uint)*(float *)param_3 ^ *(uint *)(param_3 + 0x30) & 0x80000000) -
                 *(float *)(this + 0x80);
        fVar44 = (float)((uint)*(float *)(param_3 + 4) ^ *(uint *)(param_3 + 0x34) & 0x80000000) -
                 *(float *)(this + 0x84);
        fVar46 = (float)((uint)*(float *)(param_3 + 8) ^ *(uint *)(param_3 + 0x38) & 0x80000000) -
                 *(float *)(this + 0x88);
        fVar47 = (float)((uint)*(float *)(param_3 + 0xc) ^ *(uint *)(param_3 + 0x3c) & 0x80000000) -
                 *(float *)(this + 0x8c);
LAB_011ea27f:
        lVar17 = (long)(4 << (bVar14 & 0x1f)) * 4;
        uVar21 = (uint)fVar46 & *(uint *)(&UNK_014e39f8 + lVar17) |
                 (uint)fVar61 & *(uint *)(&DAT_014e39f0 + lVar17);
        uVar22 = (uint)fVar47 & *(uint *)(&UNK_014e39fc + lVar17) |
                 (uint)fVar44 & *(uint *)(&UNK_014e39f4 + lVar17);
        uVar23 = (uint)fVar61 & *(uint *)(&DAT_014e39f0 + lVar17) |
                 (uint)fVar46 & *(uint *)(&UNK_014e39f8 + lVar17);
        uVar24 = (uint)fVar44 & *(uint *)(&UNK_014e39f4 + lVar17) |
                 (uint)fVar47 & *(uint *)(&UNK_014e39fc + lVar17);
        *(uint *)(param_3 + 0x40) = uVar22 | uVar21;
        *(uint *)(param_3 + 0x44) = uVar21 | uVar22;
        *(uint *)(param_3 + 0x48) = uVar24 | uVar23;
        *(uint *)(param_3 + 0x4c) = uVar23 | uVar24;
        return 2;
      }
    }
    else if (uVar21 < 7) {
      iVar15 = uVar21 - 4;
      *param_2 = hVar19;
      *(uint *)(param_3 + 0x50) = uVar21;
      phVar1 = this + (long)iVar15 * 0x10 + 0x40;
      fVar61 = *(float *)phVar1;
      fVar44 = *(float *)(phVar1 + 4);
      fVar46 = *(float *)(phVar1 + 8);
      fVar47 = *(float *)(phVar1 + 0xc);
      iVar13 = 4 << ((byte)iVar15 & 0x1f);
      lVar17 = (long)iVar13 * 4;
      uVar23 = *(uint *)(&UNK_014e39f8 + lVar17) & *(uint *)(this + 0xf8) |
               *(uint *)(&DAT_014e39f0 + lVar17) & *(uint *)(this + 0xf0);
      uVar24 = *(uint *)(&UNK_014e39fc + lVar17) & *(uint *)(this + 0xfc) |
               *(uint *)(&UNK_014e39f4 + lVar17) & *(uint *)(this + 0xf4);
      uVar25 = *(uint *)(&DAT_014e39f0 + lVar17) & *(uint *)(this + 0xf0) |
               *(uint *)(&UNK_014e39f8 + lVar17) & *(uint *)(this + 0xf8);
      uVar26 = *(uint *)(&UNK_014e39f4 + lVar17) & *(uint *)(this + 0xf4) |
               *(uint *)(&UNK_014e39fc + lVar17) & *(uint *)(this + 0xfc);
      uVar22 = -(uint)((float)(uVar24 | uVar23) < 0.0);
      uVar23 = -(uint)((float)(uVar23 | uVar24) < 0.0);
      uVar24 = -(uint)((float)(uVar26 | uVar25) < 0.0);
      uVar25 = -(uint)((float)(uVar25 | uVar26) < 0.0);
      auVar33._4_4_ = uVar23;
      auVar33._0_4_ = uVar22;
      auVar33._8_4_ = uVar24;
      auVar33._12_4_ = uVar25;
      *(undefined1 (*) [16])(param_3 + 0x30) = auVar33;
      iVar15 = movmskps(iVar15,auVar33);
      uVar22 = uVar22 & 0x80000000;
      uVar23 = uVar23 & 0x80000000;
      uVar24 = uVar24 & 0x80000000;
      uVar25 = uVar25 & 0x80000000;
      uVar26 = *(uint *)(this + 0x80) ^ uVar22;
      uVar27 = *(uint *)(this + 0x84) ^ uVar23;
      uVar28 = *(uint *)(this + 0x88) ^ uVar24;
      uVar29 = *(uint *)(this + 0x8c) ^ uVar25;
      *(uint *)param_3 = uVar26;
      *(uint *)(param_3 + 4) = uVar27;
      *(uint *)(param_3 + 8) = uVar28;
      *(uint *)(param_3 + 0xc) = uVar29;
      fVar57 = (float)((uint)(fVar61 + (float)(uVar22 ^ 0xb727c5ac ^
                                              -(uint)(*(float *)(this + 0xf0) <= 0.0) & 0x80000000))
                       & 0x80000000 ^ uVar26);
      fVar59 = (float)((uint)(fVar44 + (float)(uVar23 ^ 0xb727c5ac ^
                                              -(uint)(*(float *)(this + 0xf4) <= 0.0) & 0x80000000))
                       & 0x80000000 ^ uVar27);
      fVar60 = (float)((uint)(fVar46 + (float)(uVar24 ^ 0xb727c5ac ^
                                              -(uint)(*(float *)(this + 0xf8) <= 0.0) & 0x80000000))
                       & 0x80000000 ^ uVar28);
      fVar61 = (float)((uint)(fVar47 + (float)(uVar25 ^ 0xb727c5ac ^
                                              -(uint)(*(float *)(this + 0xfc) <= 0.0) & 0x80000000))
                       & 0x80000000 ^ uVar29);
      *(float *)param_3 = fVar57;
      *(float *)(param_3 + 4) = fVar59;
      *(float *)(param_3 + 8) = fVar60;
      *(float *)(param_3 + 0xc) = fVar61;
      auVar58._4_4_ = -(uint)(fVar59 < 0.0);
      auVar58._0_4_ = -(uint)(fVar57 < 0.0);
      auVar58._8_4_ = -(uint)(fVar60 < 0.0);
      auVar58._12_4_ = -(uint)(fVar61 < 0.0);
      fVar61 = *(float *)(this + 0x50);
      fVar44 = *(float *)(this + 0x54);
      fVar46 = *(float *)(this + 0x58);
      fVar47 = *(float *)(this + 0x60);
      fVar6 = *(float *)(this + 100);
      fVar7 = *(float *)(this + 0x68);
      fVar32 = *(float *)(this + 0x6c);
      fVar57 = fVar57 - *(float *)(this + 0x70);
      fVar59 = fVar59 - *(float *)(this + 0x74);
      fVar60 = fVar60 - *(float *)(this + 0x78);
      uVar22 = movmskps(iVar13,auVar58);
      hVar11 = SUB41((uVar22 & 7) << 4,0);
      if (iVar15 != 0) {
        hVar11 = (hkpFeatureContactPoint)((byte)hVar11 | 8);
      }
      *(float *)(param_3 + 0x10) =
           fVar57 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar59 +
           *(float *)(this + 0x48) * fVar60;
      *(float *)(param_3 + 0x14) = fVar57 * fVar61 + fVar44 * fVar59 + fVar46 * fVar60;
      *(float *)(param_3 + 0x18) = fVar57 * fVar47 + fVar6 * fVar59 + fVar7 * fVar60;
      *(float *)(param_3 + 0x1c) = fVar57 * fVar6 + fVar32 * fVar59 + fVar32 * fVar60;
      param_2[1] = hVar11;
      iVar15 = (byte)param_1[0x21] - 1;
      if (iVar15 != -1) {
        do {
          if ((*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4) == *param_2) &&
             (hVar11 == *(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4 + 1))) {
            return 1;
          }
          iVar15 = iVar15 + -1;
        } while (iVar15 != -1);
      }
      auVar36._4_4_ = -(uint)(ABS(*(float *)(param_3 + 0x14)) < *(float *)(this + 0xc4));
      auVar36._0_4_ = -(uint)(ABS(*(float *)(param_3 + 0x10)) < *(float *)(this + 0xc0));
      auVar36._8_4_ = -(uint)(ABS(*(float *)(param_3 + 0x18)) < *(float *)(this + 200));
      auVar36._12_4_ = -(uint)(ABS(*(float *)(param_3 + 0x1c)) < *(float *)(this + 0xcc));
      uVar22 = movmskps(iVar15,auVar36);
      if ((uVar22 & 7) == 7) {
        bVar14 = (char)*(undefined4 *)(param_3 + 0x50) - 4;
        fVar61 = (float)((uint)*(float *)(param_3 + 0x10) ^
                        -(uint)(*(int *)(param_3 + 0x30) == 0) & 0x80000000) -
                 *(float *)(this + 0x90);
        fVar44 = (float)((uint)*(float *)(param_3 + 0x14) ^
                        -(uint)(*(int *)(param_3 + 0x34) == 0) & 0x80000000) -
                 *(float *)(this + 0x94);
        fVar46 = (float)((uint)*(float *)(param_3 + 0x18) ^
                        -(uint)(*(int *)(param_3 + 0x38) == 0) & 0x80000000) -
                 *(float *)(this + 0x98);
        fVar47 = (float)((uint)*(float *)(param_3 + 0x1c) ^
                        -(uint)(SUB164((undefined1  [16])0x0,0xc) == *(int *)(param_3 + 0x3c)) &
                        0x80000000) - *(float *)(this + 0x9c);
        goto LAB_011ea27f;
      }
    }
    else {
      uVar22 = uVar21 - 8 & 3;
      uVar23 = uVar21 - 8 >> 2;
      *(uint *)(param_3 + 0x54) = uVar22;
      *(uint *)(param_3 + 0x50) = uVar23;
      fVar61 = *(float *)(this + 0x50);
      fVar44 = *(float *)(this + 0x54);
      fVar46 = *(float *)(this + 0x58);
      lVar17 = (long)(int)(uVar23 + 0x1d) * 0x10;
      phVar1 = this + (ulong)uVar22 * 0x10 + 0x40;
      fVar32 = *(float *)(phVar1 + 4) * *(float *)(g_vectorfConstants + lVar17) -
               *(float *)(g_vectorfConstants + lVar17 + 4) * *(float *)phVar1;
      fVar57 = *(float *)(phVar1 + 8) * *(float *)(g_vectorfConstants + lVar17 + 4) -
               *(float *)(g_vectorfConstants + lVar17 + 8) * *(float *)(phVar1 + 4);
      fVar59 = *(float *)phVar1 * *(float *)(g_vectorfConstants + lVar17 + 8) -
               *(float *)(g_vectorfConstants + lVar17) * *(float *)(phVar1 + 8);
      fVar60 = *(float *)(this + 0xe0) * fVar57;
      fVar43 = *(float *)(this + 0xe4) * fVar59;
      fVar45 = *(float *)(this + 0xe8) * fVar32;
      fVar47 = *(float *)(this + 0x40);
      fVar6 = *(float *)(this + 0x44);
      fVar7 = *(float *)(this + 0x48);
      fVar57 = (float)((uint)fVar57 ^ -(uint)(fVar45 + fVar43 + fVar60 < 0.0) & 0x80000000);
      fVar59 = (float)((uint)fVar59 ^ -(uint)(fVar45 + fVar43 + fVar60 < 0.0) & 0x80000000);
      auVar34._0_8_ = CONCAT44(fVar59,fVar57);
      auVar34._8_4_ = (float)((uint)fVar32 ^ -(uint)(fVar45 + fVar43 + fVar60 < 0.0) & 0x80000000);
      auVar34._12_4_ =
           (uint)(*(float *)(phVar1 + 0xc) * *(float *)(g_vectorfConstants + lVar17 + 0xc) -
                 *(float *)(g_vectorfConstants + lVar17 + 0xc) * *(float *)(phVar1 + 0xc)) ^
           -(uint)(fVar45 + fVar43 + fVar60 < 0.0) & 0x80000000;
      auVar41 = *(undefined1 (*) [16])(this + 0x60);
      *(undefined1 (*) [16])param_3 = auVar34;
      auVar50._0_4_ = fVar6 * fVar59;
      auVar50._4_4_ = fVar44 * fVar59;
      auVar50._8_4_ = auVar41._4_4_ * fVar59;
      auVar50._12_4_ = auVar41._12_4_ * fVar59;
      fVar44 = fVar57 * fVar47 + auVar50._0_4_ + fVar7 * auVar34._8_4_;
      fVar61 = fVar57 * fVar61 + auVar50._4_4_ + fVar46 * auVar34._8_4_;
      auVar40._0_8_ = CONCAT44(fVar61,fVar44);
      auVar40._8_4_ = fVar57 * auVar41._0_4_ + auVar50._8_4_ + auVar41._8_4_ * auVar34._8_4_;
      auVar40._12_4_ = fVar57 * auVar41._4_4_ + auVar50._12_4_ + auVar41._12_4_ * auVar34._8_4_;
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar40;
      if (uVar23 == 2) {
        auVar55._8_4_ = 0;
        auVar55._0_8_ = auVar34._0_8_;
        auVar55._12_4_ = auVar34._12_4_;
LAB_011e9fb4:
        if (uVar22 != 2) goto LAB_011e9fbd;
LAB_011ea357:
        auVar52._8_4_ = 0;
        auVar52._0_8_ = auVar40._0_8_;
        auVar52._12_4_ = auVar40._12_4_;
      }
      else {
        if (uVar23 != 3) {
          auVar2._4_8_ = auVar41._0_8_;
          auVar2._0_4_ = fVar59;
          auVar54._0_8_ = auVar2._0_8_ << 0x20;
          auVar54._8_4_ = auVar34._8_4_;
          auVar54._12_4_ = auVar34._12_4_;
          auVar4._12_4_ = 0;
          auVar4._0_12_ = auVar54._4_12_;
          auVar55 = auVar4 << 0x20;
          if (uVar23 == 1) {
            auVar55._4_4_ = 0;
            auVar55._0_4_ = fVar57;
            auVar55._8_4_ = auVar34._8_4_;
            auVar55._12_4_ = auVar34._12_4_;
          }
          goto LAB_011e9fb4;
        }
        auVar37._0_8_ = auVar34._0_8_ << 0x20;
        auVar37._8_8_ = auVar34._8_8_ << 0x20 | (ulong)(uint)fVar59;
        auVar55._0_12_ = auVar37._4_12_;
        auVar55._12_4_ = 0;
        if (uVar22 == 2) goto LAB_011ea357;
LAB_011e9fbd:
        if (uVar22 == 3) {
          auVar42._0_8_ = auVar40._0_8_ << 0x20;
          auVar42._8_8_ = auVar40._8_8_ << 0x20 | (ulong)(uint)fVar61;
          auVar52._12_4_ = 0;
          auVar52._0_12_ = auVar42._4_12_;
        }
        else if (uVar22 == 1) {
          auVar52._4_4_ = 0;
          auVar52._0_4_ = fVar44;
          auVar52._8_4_ = auVar40._8_4_;
          auVar52._12_4_ = auVar40._12_4_;
        }
        else {
          auVar3._4_8_ = auVar50._8_8_;
          auVar3._0_4_ = fVar61;
          auVar51._0_8_ = auVar3._0_8_ << 0x20;
          auVar51._8_4_ = auVar40._8_4_;
          auVar51._12_4_ = auVar40._12_4_;
          auVar5._12_4_ = 0;
          auVar5._0_12_ = auVar51._4_12_;
          auVar52 = auVar5 << 0x20;
        }
      }
      auVar56._4_4_ = -(uint)(auVar55._4_4_ < 0.0);
      auVar56._0_4_ = -(uint)(auVar55._0_4_ < 0.0);
      auVar56._8_4_ = -(uint)(auVar55._8_4_ < 0.0);
      auVar56._12_4_ = -(uint)(auVar55._12_4_ < 0.0);
      auVar53._4_4_ = -(uint)(auVar52._4_4_ < 0.0);
      auVar53._0_4_ = -(uint)(auVar52._0_4_ < 0.0);
      auVar53._8_4_ = -(uint)(auVar52._8_4_ < 0.0);
      auVar53._12_4_ = -(uint)(auVar52._12_4_ < 0.0);
      uVar24 = movmskps((int)phVar18,auVar56);
      uVar16 = movmskps((int)((ulong)uVar22 * 0x10),auVar53);
      uVar24 = (uVar24 & 7) << 4;
      *param_2 = (hkpFeatureContactPoint)((byte)uVar24 | (byte)(uVar23 | 0xffffff80));
      param_2[1] = (hkpFeatureContactPoint)((char)uVar22 + ((byte)uVar16 & 7 ^ 7) * '\x10');
      *(uint *)(param_3 + 0x50) = uVar24 | (uVar23 | 0xffffff80) & 0xff;
      *(uint *)(param_3 + 0x54) = (uint)(byte)param_2[1];
      iVar15 = (byte)param_1[0x21] - 1;
      if (iVar15 != -1) {
        do {
          while (*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4) != *param_2) {
            iVar15 = iVar15 + -1;
            if (iVar15 == -1) goto LAB_011ea057;
          }
          if (*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4 + 1) == param_2[1]) {
            return 1;
          }
          iVar15 = iVar15 + -1;
        } while (iVar15 != -1);
      }
LAB_011ea057:
      cVar12 = isValidEdgeEdge(this,param_3);
      if (cVar12 != '\0') {
        return 2;
      }
    }
    phVar18 = (hkpBoxBoxManifold *)&DAT_014e39f0;
    phVar1 = this + ((ulong)(uVar21 >> 2) + 0x10) * 0x10;
    iVar20 = iVar20 + -1;
    lVar17 = (long)(4 << ((byte)hVar19 & 3)) * 4;
    uVar21 = *(uint *)(&UNK_014e39f4 + lVar17);
    uVar22 = *(uint *)(&UNK_014e39f8 + lVar17);
    uVar23 = *(uint *)(&UNK_014e39fc + lVar17);
    *(uint *)phVar1 =
         *(uint *)(&DAT_014e39f0 + lVar17) & 0xff7fffee |
         ~*(uint *)(&DAT_014e39f0 + lVar17) & *(uint *)phVar1;
    *(uint *)(phVar1 + 4) = uVar21 & 0xff7fffee | ~uVar21 & *(uint *)(phVar1 + 4);
    *(uint *)(phVar1 + 8) = uVar22 & 0xff7fffee | ~uVar22 & *(uint *)(phVar1 + 8);
    *(uint *)(phVar1 + 0xc) = uVar23 & 0xff7fffee | ~uVar23 & *(uint *)(phVar1 + 0xc);
    if (iVar20 == 0) {
      return 0;
    }
  } while( true );
}

