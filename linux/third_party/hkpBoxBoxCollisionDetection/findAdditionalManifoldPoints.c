// hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints(hkpBoxBoxManifold&, hkpFeatureContactPoint) const  Linux 0x11eb970

/* hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints(hkpBoxBoxManifold&,
   hkpFeatureContactPoint) const */

void __thiscall
hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  hkpBoxBoxManifold hVar3;
  hkpBoxBoxManifold hVar4;
  byte bVar5;
  long *plVar6;
  float *pfVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  float fVar10;
  short sVar11;
  float *pfVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  hkpBoxBoxManifold hVar21;
  ushort *puVar22;
  undefined4 unaff_R15D;
  uint uVar23;
  float fVar24;
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar30;
  float fVar32;
  float fVar33;
  undefined1 auVar31 [16];
  float fVar34;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  uint uVar62;
  uint uVar66;
  uint uVar67;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  uint uVar68;
  ulong uVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 local_148 [12];
  undefined4 uStack_10c;
  undefined4 uStack_ac;
  byte local_90;
  ushort local_8c;
  ushort *local_68;
  hkpBoxBoxManifold local_48;
  hkpBoxBoxManifold local_47;
  ushort local_46;
  
  hVar3 = param_1[0x21];
  if (hVar3 != (hkpBoxBoxManifold)0x0) {
    plVar6 = *(long **)(this + 0x20);
    pfVar7 = *(float **)(this + 0x28);
    iVar16 = (int)(*plVar6 - (long)(plVar6 + 2) >> 4) * -0x55555555 - (uint)(byte)hVar3;
    pfVar12 = (float *)(plVar6 + (long)iVar16 * 6 + 4);
    fVar24 = *pfVar12;
    fVar28 = pfVar12[1];
    fVar29 = pfVar12[2];
    pauVar8 = *(undefined1 (**) [16])(this + 0x30);
    auVar64 = pauVar8[2];
    fVar34 = *pfVar7 * fVar24 + pfVar7[1] * fVar28 + pfVar7[2] * fVar29;
    fVar43 = pfVar7[4] * fVar24 + pfVar7[5] * fVar28 + pfVar7[6] * fVar29;
    auVar38 = *pauVar8;
    fVar44 = -(pfVar7[8] * fVar24 + pfVar7[9] * fVar28 + pfVar7[10] * fVar29);
    fVar45 = -(pfVar7[9] * fVar24 + pfVar7[0xb] * fVar28 + pfVar7[0xb] * fVar29);
    fVar55 = fVar24 * auVar38._0_4_ + auVar38._4_4_ * fVar28 + auVar38._8_4_ * fVar29;
    fVar59 = fVar24 * *(float *)pauVar8[1] + *(float *)(pauVar8[1] + 4) * fVar28 +
             *(float *)(pauVar8[1] + 8) * fVar29;
    fVar60 = fVar24 * auVar64._0_4_ + auVar64._4_4_ * fVar28 + auVar64._8_4_ * fVar29;
    fVar61 = fVar24 * auVar64._4_4_ + auVar64._12_4_ * fVar28 + auVar64._12_4_ * fVar29;
    fVar30 = ABS(-fVar34);
    fVar32 = ABS(-fVar43);
    fVar33 = ABS(fVar44);
    auVar64._0_8_ = CONCAT44(fVar34,fVar34) & 0x7fffffff7fffffff;
    auVar64._8_4_ = fVar30;
    auVar64._12_4_ = fVar30;
    auVar63._0_8_ = CONCAT44(fVar43,fVar43) & 0x7fffffff7fffffff;
    auVar63._8_4_ = fVar32;
    auVar63._12_4_ = fVar32;
    auVar64 = maxps(auVar63,auVar64);
    auVar38._0_8_ = CONCAT44(fVar44,fVar44) & 0x7fffffff7fffffff;
    auVar38._8_4_ = fVar33;
    auVar38._12_4_ = fVar33;
    fVar24 = ABS(fVar55);
    fVar28 = ABS(fVar59);
    fVar29 = ABS(fVar60);
    auVar64 = maxps(auVar38,auVar64);
    auVar65._0_8_ = CONCAT44(fVar59,fVar59) & 0x7fffffff7fffffff;
    auVar65._8_4_ = fVar28;
    auVar65._12_4_ = fVar28;
    auVar47._4_4_ = -(uint)(auVar64._4_4_ <= fVar32);
    auVar47._0_4_ = -(uint)(auVar64._0_4_ <= fVar30);
    auVar47._8_4_ = -(uint)(auVar64._8_4_ <= fVar33);
    auVar47._12_4_ = 0;
    iVar15 = movmskps(0xffff8000,auVar47);
    auVar48._0_8_ = CONCAT44(fVar55,fVar55) & 0x7fffffff7fffffff;
    auVar48._8_4_ = fVar24;
    auVar48._12_4_ = fVar24;
    auVar64 = maxps(auVar65,auVar48);
    hVar4 = *(hkpBoxBoxManifold *)(hkVector4Comparison_maskToLastIndex + iVar15);
    auVar49._0_8_ = CONCAT44(fVar60,fVar60) & 0x7fffffff7fffffff;
    auVar49._8_4_ = fVar29;
    auVar49._12_4_ = fVar29;
    auVar64 = maxps(auVar49,auVar64);
    iVar17 = 1 << ((byte)hVar4 & 0x1f);
    auVar50._4_4_ = -(uint)(auVar64._4_4_ <= fVar28);
    auVar50._0_4_ = -(uint)(auVar64._0_4_ <= fVar24);
    auVar50._8_4_ = -(uint)(auVar64._8_4_ <= fVar29);
    auVar50._12_4_ = 0;
    iVar15 = movmskps((uint)(byte)hVar4,auVar50);
    bVar5 = hkVector4Comparison_maskToLastIndex[iVar15];
    lVar1 = (long)(iVar17 << 2) * 4;
    uVar62 = *(uint *)(&DAT_014e39f0 + lVar1);
    iVar15 = 1 << (bVar5 & 0x1f);
    lVar2 = (long)(iVar15 * 4) * 4;
    if (0.98 <= (float)((uint)ABS(fVar61) & *(uint *)(&UNK_014e39fc + lVar2) |
                        (uint)ABS(fVar59) & *(uint *)(&UNK_014e39f4 + lVar2) |
                       (uint)fVar29 & *(uint *)(&UNK_014e39f8 + lVar2) |
                       (uint)fVar24 & *(uint *)(&DAT_014e39f0 + lVar2)) &&
        0.98 <= (float)((uint)ABS(fVar45) & *(uint *)(&UNK_014e39fc + lVar1) |
                        (uint)ABS(-fVar43) & *(uint *)(&UNK_014e39f4 + lVar1) |
                       (uint)fVar33 & *(uint *)(&UNK_014e39f8 + lVar1) | (uint)fVar30 & uVar62)) {
      uVar62 = uVar62 & *(uint *)(this + 0xe0);
      uVar66 = *(uint *)(&UNK_014e39f4 + lVar1) & *(uint *)(this + 0xe4);
      uVar67 = *(uint *)(&UNK_014e39f8 + lVar1) & *(uint *)(this + 0xe8);
      uVar68 = *(uint *)(&UNK_014e39fc + lVar1) & *(uint *)(this + 0xec);
      auVar70._0_4_ = *(uint *)(&DAT_014e39f0 + lVar2) & *(uint *)(this + 0xf0);
      auVar70._4_4_ = *(uint *)(&UNK_014e39f4 + lVar2) & *(uint *)(this + 0xf4);
      auVar70._8_4_ = *(uint *)(&UNK_014e39f8 + lVar2) & *(uint *)(this + 0xf8);
      auVar70._12_4_ = *(uint *)(&UNK_014e39fc + lVar2) & *(uint *)(this + 0xfc);
      uVar18 = uVar67 | uVar62;
      uVar23 = uVar68 | uVar66;
      uVar62 = uVar62 | uVar67;
      uVar66 = uVar66 | uVar68;
      auVar56._4_4_ = -(uint)(fVar59 < 0.0);
      auVar56._0_4_ = -(uint)(fVar55 < 0.0);
      auVar56._8_4_ = -(uint)(fVar60 < 0.0);
      auVar56._12_4_ = -(uint)(fVar61 < 0.0);
      auVar31._4_4_ = -(uint)((float)(uVar18 | uVar23) < 0.0);
      auVar31._0_4_ = -(uint)((float)(uVar23 | uVar18) < 0.0);
      auVar31._8_4_ = -(uint)((float)(uVar66 | uVar62) < 0.0);
      auVar31._12_4_ = -(uint)((float)(uVar62 | uVar66) < 0.0);
      auVar35._4_4_ = -(uint)(-fVar43 < 0.0);
      auVar35._0_4_ = -(uint)(-fVar34 < 0.0);
      auVar35._8_4_ = -(uint)(fVar44 < 0.0);
      auVar35._12_4_ = -(uint)(fVar45 < 0.0);
      auVar51._4_4_ = auVar70._12_4_;
      auVar51._0_4_ = auVar70._8_4_;
      auVar51._8_4_ = auVar70._0_4_;
      auVar51._12_4_ = auVar70._4_4_;
      auVar51 = auVar51 | auVar70;
      hVar21 = (hkpBoxBoxManifold)(bVar5 + 4);
      uVar62 = movmskps(0,auVar56);
      auVar25._4_4_ = auVar51._0_4_;
      auVar25._0_4_ = auVar51._4_4_;
      auVar25._8_4_ = auVar51._12_4_;
      auVar25._12_4_ = auVar51._8_4_;
      auVar25 = auVar25 | auVar51;
      uVar18 = (uVar62 & 7) << 4;
      auVar26._4_4_ = -(uint)(auVar25._4_4_ < 0.0);
      auVar26._0_4_ = -(uint)(auVar25._0_4_ < 0.0);
      auVar26._8_4_ = -(uint)(auVar25._8_4_ < 0.0);
      auVar26._12_4_ = -(uint)(auVar25._12_4_ < 0.0);
      uVar23 = movmskps(unaff_R15D,auVar35);
      iVar19 = movmskps(uVar18,auVar31);
      iVar20 = movmskps(iVar19,auVar26);
      uVar62 = uVar18 | 8;
      if (iVar19 == 0) {
        uVar62 = uVar18;
      }
      uVar18 = (uVar23 & 7) << 4;
      local_90 = (byte)uVar62;
      if (iVar20 != 0) {
        uVar18 = uVar18 | 8;
      }
      iVar19 = 0;
      auVar64 = (undefined1  [16])g_vectorfConstants._48_16_;
      do {
        iVar20 = iVar19 + iVar16;
        iVar19 = iVar19 + 1;
        uVar9 = *(undefined4 *)((long)plVar6 + (long)iVar20 * 0x30 + 0x2c);
        auVar27._4_4_ = uVar9;
        auVar27._0_4_ = uVar9;
        auVar27._8_4_ = uVar9;
        auVar27._12_4_ = uVar9;
        auVar64 = minps(auVar64,auVar27);
      } while (iVar19 < (int)(uint)(byte)hVar3);
      iVar15 = iVar15 << 4;
      auVar57._8_4_ = 0xffffffff;
      auVar57._0_8_ = 0xffffffffffffffff;
      auVar57._12_4_ = -(uint)(SUB164((undefined1  [16])0x0,0xc) == 0);
      puVar22 = &DAT_014e3af0;
      local_68 = &DAT_014e3af0;
LAB_011ebcd8:
      if ((*puVar22 & (ushort)iVar15) == 0) {
        local_46 = (ushort)((uint)param_3 >> 0x10);
        hVar3 = param_1[0x21];
        bVar14 = (byte)*puVar22 ^ local_90;
        local_47 = (hkpBoxBoxManifold)(bVar14 | (byte)(uVar62 & 0xf));
        uVar23 = (uint)(byte)hVar3;
        do {
          uVar23 = uVar23 - 1;
          local_48 = hVar4;
          if (uVar23 == 0xffffffff) {
            auVar38 = auVar57;
            if ((bVar14 & 8) == 0 && (uVar62 & 0xf) == 0) {
              auVar38 = ZEXT816(0);
            }
            uVar23 = bVar14 & 0x70;
            fVar24 = (float)(*(uint *)(&DAT_014e39f0 + uVar23) & 0x80000000 ^ 0x3f800000) *
                     *(float *)(this + 0x90);
            fVar29 = (float)(*(uint *)(&UNK_014e39f4 + uVar23) & 0x80000000 ^ 0x3f800000) *
                     *(float *)(this + 0x94);
            fVar32 = (float)(*(uint *)(&UNK_014e39f8 + uVar23) & 0x80000000 ^ 0x3f800000) *
                     *(float *)(this + 0x98);
            fVar28 = *(float *)(this + 0x40) * fVar24 + *(float *)(this + 0x50) * fVar29 +
                     *(float *)(this + 0x60) * fVar32 + *(float *)(this + 0x70);
            fVar30 = *(float *)(this + 0x44) * fVar24 + *(float *)(this + 0x54) * fVar29 +
                     *(float *)(this + 100) * fVar32 + *(float *)(this + 0x74);
            fVar33 = *(float *)(this + 0x48) * fVar24 + *(float *)(this + 0x58) * fVar29 +
                     *(float *)(this + 0x68) * fVar32 + *(float *)(this + 0x78);
            fVar34 = *(float *)(this + 0x4c) * fVar24 + *(float *)(this + 0x5c) * fVar29 +
                     *(float *)(this + 0x6c) * fVar32 + *(float *)(this + 0x7c);
            auVar53._4_4_ = -(uint)(ABS(fVar30) < *(float *)(this + 0xb4));
            auVar53._0_4_ = -(uint)(ABS(fVar28) < *(float *)(this + 0xb0));
            auVar53._8_4_ = -(uint)(ABS(fVar33) < *(float *)(this + 0xb8));
            auVar53._12_4_ = -(uint)(ABS(fVar34) < *(float *)(this + 0xbc));
            uVar23 = movmskps(0x14e39f0,auVar53);
            if ((uVar23 & 7) == 7) {
              uVar23 = auVar38._0_4_;
              uVar66 = auVar38._4_4_;
              uVar67 = auVar38._8_4_;
              auVar39._0_4_ =
                   (uint)((float)(uVar23 & 0x80000000 ^ (uint)fVar28) - *(float *)(this + 0x80)) &
                   *(uint *)(&DAT_014e39f0 + lVar1);
              auVar39._4_4_ =
                   (uint)((float)(uVar66 & 0x80000000 ^ (uint)fVar30) - *(float *)(this + 0x84)) &
                   *(uint *)(&UNK_014e39f4 + lVar1);
              auVar39._8_4_ =
                   (uint)((float)(uVar67 & 0x80000000 ^ (uint)fVar33) - *(float *)(this + 0x88)) &
                   *(uint *)(&UNK_014e39f8 + lVar1);
              auVar39._12_4_ =
                   (uint)((float)(auVar38._12_4_ & 0x80000000 ^ (uint)fVar34) -
                         *(float *)(this + 0x8c)) & *(uint *)(&UNK_014e39fc + lVar1);
              auVar54._4_4_ = auVar39._12_4_;
              auVar54._0_4_ = auVar39._8_4_;
              auVar54._8_4_ = auVar39._0_4_;
              auVar54._12_4_ = auVar39._4_4_;
              auVar54 = auVar54 | auVar39;
              auVar75._4_4_ = auVar54._0_4_;
              auVar75._0_4_ = auVar54._4_4_;
              auVar75._8_4_ = auVar54._12_4_;
              auVar75._12_4_ = auVar54._8_4_;
              if (auVar64._0_4_ - g_vectorfConstants._560_4_ <= SUB164(auVar75 | auVar54,0)) {
                if (6 < (byte)hVar4) goto LAB_011ec404;
                if ((byte)hVar4 < 3) {
                  pfVar12 = *(float **)(this + 0x30);
                  auVar46._0_4_ =
                       *pfVar12 * fVar24 + pfVar12[4] * fVar29 + pfVar12[8] * fVar32 + pfVar12[0xc];
                  auVar46._4_4_ =
                       pfVar12[1] * fVar24 + pfVar12[5] * fVar29 + pfVar12[9] * fVar32 +
                       pfVar12[0xd];
                  auVar46._8_4_ =
                       pfVar12[2] * fVar24 + pfVar12[6] * fVar29 + pfVar12[10] * fVar32 +
                       pfVar12[0xe];
                }
                else {
                  pfVar12 = *(float **)(this + 0x28);
                  auVar46._0_4_ =
                       fVar28 * *pfVar12 + fVar30 * pfVar12[4] + fVar33 * pfVar12[8] + pfVar12[0xc];
                  auVar46._4_4_ =
                       fVar28 * pfVar12[1] + fVar30 * pfVar12[5] + fVar33 * pfVar12[9] +
                       pfVar12[0xd];
                  auVar46._8_4_ =
                       fVar28 * pfVar12[2] + fVar30 * pfVar12[6] + fVar33 * pfVar12[10] +
                       pfVar12[0xe];
                }
                if ((byte)hVar3 == 0) goto LAB_011ec404;
                iVar16 = 0;
                goto LAB_011ec3b5;
              }
            }
            break;
          }
        } while ((hVar4 != param_1[(long)(int)uVar23 * 4]) ||
                (local_47 != param_1[(long)(int)uVar23 * 4 + 1]));
      }
      goto LAB_011ebd48;
    }
  }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
  return;
  while (iVar16 = iVar16 + 1, iVar16 < (int)(uint)(byte)hVar3) {
LAB_011ec3b5:
    if (((byte)param_1[(long)iVar16 * 4] < 7) &&
       (pfVar12 = (float *)(*(long *)(this + 0x20) + 0x10 + (long)iVar16 * 0x30),
       fVar34 = auVar46._0_4_ - *pfVar12, fVar43 = auVar46._4_4_ - pfVar12[1],
       fVar44 = auVar46._8_4_ - pfVar12[2],
       fVar44 * fVar44 + fVar43 * fVar43 + fVar34 * fVar34 <=
       *(float *)(this + 0xa0) * *(float *)(this + 0xa0) + g_vectorfConstants._560_4_))
    goto LAB_011ebd48;
  }
LAB_011ec404:
  if ((byte)hVar3 < 8) {
    local_148 = ZEXT812(0);
    iVar16 = hkpBoxBoxManifold::addPoint
                       (param_1,*(hkpCdBody **)this,*(hkpCdBody **)(this + 8),
                        (hkpFeatureContactPoint *)&local_48);
    uStack_ac = SUB164(auVar75 | auVar54,0xc);
    if (-1 < iVar16) {
      pauVar8 = (undefined1 (*) [16])**(long **)(this + 0x20);
      if ((byte)hVar4 < 3) {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x30);
        auVar74._0_4_ = fVar24 * *pfVar12 + fVar29 * pfVar12[4] + fVar32 * pfVar12[8] + pfVar12[0xc]
        ;
        auVar74._4_4_ =
             fVar24 * pfVar12[1] + fVar29 * pfVar12[5] + fVar32 * pfVar12[9] + pfVar12[0xd];
        auVar74._8_4_ =
             fVar24 * pfVar12[2] + fVar29 * pfVar12[6] + fVar32 * pfVar12[10] + pfVar12[0xe];
        auVar74._12_4_ =
             fVar24 * pfVar12[3] + fVar29 * pfVar12[7] + fVar32 * pfVar12[0xb] + pfVar12[0xf];
        *pauVar8 = auVar74;
        puVar13 = (uint *)((ulong)(byte)local_48 * 0x10 + *(long *)(this + 0x28));
        auVar77._0_4_ = -(uint)(uVar23 == 0) & 0x80000000 ^ *puVar13;
        auVar77._4_4_ = -(uint)(uVar66 == 0) & 0x80000000 ^ puVar13[1];
        auVar77._8_4_ = -(uint)(uVar67 == 0) & 0x80000000 ^ puVar13[2];
        auVar77._12_4_ = uStack_ac;
        pauVar8[1] = auVar77;
      }
      else if ((byte)hVar4 < 7) {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x28);
        auVar41._0_4_ = fVar28 * *pfVar12 + fVar30 * pfVar12[4] + fVar33 * pfVar12[8] + pfVar12[0xc]
        ;
        auVar41._4_4_ =
             fVar28 * pfVar12[1] + fVar30 * pfVar12[5] + fVar33 * pfVar12[9] + pfVar12[0xd];
        auVar41._8_4_ =
             fVar28 * pfVar12[2] + fVar30 * pfVar12[6] + fVar33 * pfVar12[10] + pfVar12[0xe];
        auVar41._12_4_ =
             fVar28 * pfVar12[3] + fVar30 * pfVar12[7] + fVar33 * pfVar12[0xb] + pfVar12[0xf];
        *pauVar8 = auVar41;
        puVar13 = (uint *)((long)(int)((byte)local_48 - 4) * 0x10 + *(long *)(this + 0x30));
        auVar76._0_4_ = -(uint)(uVar23 == 0) & 0x80000000 ^ *puVar13;
        auVar76._4_4_ = -(uint)(uVar66 == 0) & 0x80000000 ^ puVar13[1];
        auVar76._8_4_ = -(uint)(uVar67 == 0) & 0x80000000 ^ puVar13[2];
        auVar76._12_4_ = uStack_ac;
        pauVar8[1] = auVar76;
      }
      else {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x28);
        fVar24 = pfVar12[1];
        fVar29 = pfVar12[2];
        fVar32 = pfVar12[3];
        fVar34 = pfVar12[5];
        fVar43 = pfVar12[6];
        fVar44 = pfVar12[7];
        fVar45 = pfVar12[9];
        fVar55 = pfVar12[10];
        fVar59 = pfVar12[0xb];
        fVar60 = pfVar12[0xd];
        fVar61 = pfVar12[0xe];
        fVar10 = pfVar12[0xf];
        *(float *)*pauVar8 =
             fVar28 * *pfVar12 + fVar30 * pfVar12[4] + fVar33 * pfVar12[8] + pfVar12[0xc];
        *(float *)(*pauVar8 + 4) = fVar28 * fVar24 + fVar30 * fVar34 + fVar33 * fVar45 + fVar60;
        *(float *)(*pauVar8 + 8) = fVar28 * fVar29 + fVar30 * fVar43 + fVar33 * fVar55 + fVar61;
        *(float *)(*pauVar8 + 0xc) = fVar28 * fVar32 + fVar30 * fVar44 + fVar33 * fVar59 + fVar10;
        auVar40._12_4_ = uStack_ac;
        auVar40._0_12_ = local_148;
        pauVar8[1] = auVar40;
      }
      if (((byte)param_1[0x21] < 2) ||
         (lVar2 = **(long **)(this + 0x20),
         0.0 < *(float *)(lVar2 + -0x18) * *(float *)(pauVar8[1] + 8) +
               *(float *)(lVar2 + -0x1c) * *(float *)(pauVar8[1] + 4) +
               *(float *)(lVar2 + -0x20) * *(float *)pauVar8[1])) {
        sVar11 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                           (*(long **)(this + 0x18),*(undefined8 *)this,*(undefined8 *)(this + 8),
                            *(undefined8 *)(this + 0x10),*(long **)(this + 0x20),0,pauVar8);
        *(short *)(param_1 + (long)iVar16 * 4 + 2) = sVar11;
        if (sVar11 != -1) {
          **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
          local_46 = *(ushort *)(param_1 + (long)iVar16 * 4 + 2);
          *(uint *)pauVar8[2] = (uint)local_46;
          *(undefined4 *)(pauVar8[2] + 4) = 2;
          if ((byte)local_48 < 7) {
            param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + '\x01');
          }
          goto LAB_011ebd48;
        }
      }
      hkpBoxBoxManifold::removePoint(param_1,iVar16);
    }
  }
LAB_011ebd48:
  puVar22 = puVar22 + 1;
  if (puVar22 == (ushort *)&DAT_014e3afe) goto code_r0x011ebd51;
  goto LAB_011ebcd8;
code_r0x011ebd51:
  auVar73._8_4_ = 0xffffffff;
  auVar73._0_8_ = 0xffffffffffffffff;
  auVar73._12_4_ = -(uint)(SUB164((undefined1  [16])0x0,0xc) == 0);
  iVar17 = iVar17 << 4;
  local_8c = (ushort)iVar17;
  lVar1 = (long)(4 << (bVar5 & 0x1f)) * 4;
LAB_011ebdc0:
  if ((*local_68 & local_8c) == 0) {
    hVar3 = param_1[0x21];
    uVar23 = *local_68 ^ uVar18;
    local_46 = 0;
    local_47 = (hkpBoxBoxManifold)((byte)uVar23 | (byte)(uVar18 & 0xf));
    uVar62 = (uint)(byte)hVar3;
    do {
      uVar62 = uVar62 - 1;
      local_48 = hVar21;
      if (uVar62 == 0xffffffff) {
        auVar38 = auVar73;
        if ((uVar23 & 8) == 0 && (uVar18 & 0xf) == 0) {
          auVar38 = ZEXT816(0);
        }
        uVar23 = uVar23 & 0x70;
        fVar34 = (float)(*(uint *)(&DAT_014e39f0 + uVar23) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x80);
        fVar43 = (float)(*(uint *)(&UNK_014e39f4 + uVar23) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x84);
        fVar44 = (float)(*(uint *)(&UNK_014e39f8 + uVar23) & 0x80000000 ^ 0x3f800000) *
                 *(float *)(this + 0x88);
        auVar47 = *(undefined1 (*) [16])(this + 0x60);
        fVar30 = fVar34 - *(float *)(this + 0x70);
        fVar32 = fVar43 - *(float *)(this + 0x74);
        fVar33 = fVar44 - *(float *)(this + 0x78);
        fVar24 = fVar30 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar32 +
                 *(float *)(this + 0x48) * fVar33;
        fVar28 = fVar30 * *(float *)(this + 0x50) + *(float *)(this + 0x54) * fVar32 +
                 *(float *)(this + 0x58) * fVar33;
        fVar29 = fVar30 * auVar47._0_4_ + auVar47._4_4_ * fVar32 + auVar47._8_4_ * fVar33;
        fVar30 = fVar30 * auVar47._4_4_ + auVar47._12_4_ * fVar32 + auVar47._12_4_ * fVar33;
        auVar36._4_4_ = -(uint)(ABS(fVar28) < *(float *)(this + 0xc4));
        auVar36._0_4_ = -(uint)(ABS(fVar24) < *(float *)(this + 0xc0));
        auVar36._8_4_ = -(uint)(ABS(fVar29) < *(float *)(this + 200));
        auVar36._12_4_ = -(uint)(ABS(fVar30) < *(float *)(this + 0xcc));
        uVar62 = movmskps(0x1444950,auVar36);
        if ((uVar62 & 7) == 7) {
          uVar62 = -(uint)(auVar38._0_4_ == 0);
          uVar23 = -(uint)(auVar38._4_4_ == 0);
          uVar69 = CONCAT44(uVar23,uVar62) & 0x8000000080000000;
          uVar66 = -(uint)(auVar38._8_4_ == 0) & 0x80000000;
          auVar37._0_4_ =
               (uint)((float)((uint)fVar24 ^ uVar62 & 0x80000000) - *(float *)(this + 0x90)) &
               *(uint *)(&DAT_014e39f0 + lVar1);
          auVar37._4_4_ =
               (uint)((float)((uint)fVar28 ^ uVar23 & 0x80000000) - *(float *)(this + 0x94)) &
               *(uint *)(&UNK_014e39f4 + lVar1);
          auVar37._8_4_ =
               (uint)((float)((uint)fVar29 ^ uVar66) - *(float *)(this + 0x98)) &
               *(uint *)(&UNK_014e39f8 + lVar1);
          auVar37._12_4_ =
               (uint)((float)((uint)fVar30 ^ -(uint)(auVar38._12_4_ == 0) & 0x80000000) -
                     *(float *)(this + 0x9c)) & *(uint *)(&UNK_014e39fc + lVar1);
          auVar52._4_4_ = auVar37._12_4_;
          auVar52._0_4_ = auVar37._8_4_;
          auVar52._8_4_ = auVar37._0_4_;
          auVar52._12_4_ = auVar37._4_4_;
          auVar52 = auVar52 | auVar37;
          auVar58._4_4_ = auVar52._0_4_;
          auVar58._0_4_ = auVar52._4_4_;
          auVar58._8_4_ = auVar52._12_4_;
          auVar58._12_4_ = auVar52._8_4_;
          if (auVar64._0_4_ - g_vectorfConstants._560_4_ <= SUB164(auVar58 | auVar52,0)) {
            if (6 < (byte)hVar21) goto LAB_011ec021;
            if ((byte)hVar21 < 3) {
              pfVar12 = *(float **)(this + 0x30);
              fVar30 = fVar28;
              fVar32 = fVar24;
              fVar33 = fVar29;
            }
            else {
              pfVar12 = *(float **)(this + 0x28);
              fVar30 = fVar43;
              fVar32 = fVar34;
              fVar33 = fVar44;
            }
            if ((byte)hVar3 == 0) goto LAB_011ec021;
            iVar16 = 0;
            goto LAB_011ebfd2;
          }
        }
        break;
      }
    } while ((hVar21 != param_1[(long)(int)uVar62 * 4]) ||
            (local_47 != param_1[(long)(int)uVar62 * 4 + 1]));
  }
  goto LAB_011ebe20;
  while (iVar16 = iVar16 + 1, iVar16 < (int)(uint)(byte)hVar3) {
LAB_011ebfd2:
    if (((byte)param_1[(long)iVar16 * 4] < 7) &&
       (pfVar7 = (float *)(*(long *)(this + 0x20) + 0x10 + (long)iVar16 * 0x30),
       fVar45 = (fVar32 * *pfVar12 + fVar30 * pfVar12[4] + fVar33 * pfVar12[8] + pfVar12[0xc]) -
                *pfVar7,
       fVar55 = (fVar32 * pfVar12[1] + fVar30 * pfVar12[5] + fVar33 * pfVar12[9] + pfVar12[0xd]) -
                pfVar7[1],
       fVar59 = (fVar32 * pfVar12[2] + fVar30 * pfVar12[6] + fVar33 * pfVar12[10] + pfVar12[0xe]) -
                pfVar7[2],
       fVar59 * fVar59 + fVar55 * fVar55 + fVar45 * fVar45 <=
       *(float *)(this + 0xa0) * *(float *)(this + 0xa0) + g_vectorfConstants._560_4_))
    goto LAB_011ebe20;
  }
LAB_011ec021:
  if ((byte)hVar3 < 8) {
    iVar16 = hkpBoxBoxManifold::addPoint
                       (param_1,*(hkpCdBody **)this,*(hkpCdBody **)(this + 8),
                        (hkpFeatureContactPoint *)&local_48);
    uStack_10c = SUB164(auVar58 | auVar52,0xc);
    if (-1 < iVar16) {
      pauVar8 = (undefined1 (*) [16])**(long **)(this + 0x20);
      uVar62 = (uint)uVar69;
      uVar23 = (uint)(uVar69 >> 0x20);
      if ((byte)hVar21 < 3) {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x30);
        auVar42._0_4_ = fVar24 * *pfVar12 + fVar28 * pfVar12[4] + fVar29 * pfVar12[8] + pfVar12[0xc]
        ;
        auVar42._4_4_ =
             fVar24 * pfVar12[1] + fVar28 * pfVar12[5] + fVar29 * pfVar12[9] + pfVar12[0xd];
        auVar42._8_4_ =
             fVar24 * pfVar12[2] + fVar28 * pfVar12[6] + fVar29 * pfVar12[10] + pfVar12[0xe];
        auVar42._12_4_ =
             fVar24 * pfVar12[3] + fVar28 * pfVar12[7] + fVar29 * pfVar12[0xb] + pfVar12[0xf];
        *pauVar8 = auVar42;
        puVar13 = (uint *)((ulong)(byte)local_48 * 0x10 + *(long *)(this + 0x28));
        auVar72._0_4_ = uVar62 ^ *puVar13;
        auVar72._4_4_ = uVar23 ^ puVar13[1];
        auVar72._8_4_ = uVar66 ^ puVar13[2];
        auVar72._12_4_ = uStack_10c;
        pauVar8[1] = auVar72;
      }
      else if ((byte)hVar21 < 7) {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x28);
        fVar24 = pfVar12[1];
        fVar28 = pfVar12[2];
        fVar29 = pfVar12[3];
        fVar30 = pfVar12[5];
        fVar32 = pfVar12[6];
        fVar33 = pfVar12[7];
        fVar45 = pfVar12[9];
        fVar55 = pfVar12[10];
        fVar59 = pfVar12[0xb];
        fVar60 = pfVar12[0xd];
        fVar61 = pfVar12[0xe];
        fVar10 = pfVar12[0xf];
        *(float *)*pauVar8 =
             fVar34 * *pfVar12 + fVar43 * pfVar12[4] + fVar44 * pfVar12[8] + pfVar12[0xc];
        *(float *)(*pauVar8 + 4) = fVar34 * fVar24 + fVar43 * fVar30 + fVar44 * fVar45 + fVar60;
        *(float *)(*pauVar8 + 8) = fVar34 * fVar28 + fVar43 * fVar32 + fVar44 * fVar55 + fVar61;
        *(float *)(*pauVar8 + 0xc) = fVar34 * fVar29 + fVar43 * fVar33 + fVar44 * fVar59 + fVar10;
        puVar13 = (uint *)((long)(int)((byte)local_48 - 4) * 0x10 + *(long *)(this + 0x30));
        auVar71._0_4_ = uVar62 ^ *puVar13;
        auVar71._4_4_ = uVar23 ^ puVar13[1];
        auVar71._8_4_ = uVar66 ^ puVar13[2];
        auVar71._12_4_ = uStack_10c;
        pauVar8[1] = auVar71;
      }
      else {
        *(uint *)pauVar8[2] = (uint)local_46;
        pfVar12 = *(float **)(this + 0x28);
        fVar24 = pfVar12[1];
        fVar28 = pfVar12[2];
        fVar29 = pfVar12[3];
        fVar30 = pfVar12[5];
        fVar32 = pfVar12[6];
        fVar33 = pfVar12[7];
        fVar45 = pfVar12[9];
        fVar55 = pfVar12[10];
        fVar59 = pfVar12[0xb];
        fVar60 = pfVar12[0xd];
        fVar61 = pfVar12[0xe];
        fVar10 = pfVar12[0xf];
        *(float *)*pauVar8 =
             fVar34 * *pfVar12 + fVar43 * pfVar12[4] + fVar44 * pfVar12[8] + pfVar12[0xc];
        *(float *)(*pauVar8 + 4) = fVar34 * fVar24 + fVar43 * fVar30 + fVar44 * fVar45 + fVar60;
        *(float *)(*pauVar8 + 8) = fVar34 * fVar28 + fVar43 * fVar32 + fVar44 * fVar55 + fVar61;
        *(float *)(*pauVar8 + 0xc) = fVar34 * fVar29 + fVar43 * fVar33 + fVar44 * fVar59 + fVar10;
        *(undefined4 *)pauVar8[1] = 0;
        *(undefined4 *)(pauVar8[1] + 4) = 0;
        *(undefined4 *)(pauVar8[1] + 8) = 0;
        *(undefined4 *)(pauVar8[1] + 0xc) = uStack_10c;
      }
      if (((byte)param_1[0x21] < 2) ||
         (lVar2 = **(long **)(this + 0x20),
         0.0 < *(float *)(lVar2 + -0x18) * *(float *)(pauVar8[1] + 8) +
               *(float *)(lVar2 + -0x1c) * *(float *)(pauVar8[1] + 4) +
               *(float *)(lVar2 + -0x20) * *(float *)pauVar8[1])) {
        sVar11 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                           (*(long **)(this + 0x18),*(undefined8 *)this,*(undefined8 *)(this + 8),
                            *(undefined8 *)(this + 0x10),*(long **)(this + 0x20),0,pauVar8);
        *(short *)(param_1 + (long)iVar16 * 4 + 2) = sVar11;
        if (sVar11 != -1) {
          **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
          local_46 = *(ushort *)(param_1 + (long)iVar16 * 4 + 2);
          *(uint *)pauVar8[2] = (uint)local_46;
          *(undefined4 *)(pauVar8[2] + 4) = 2;
          if ((byte)local_48 < 7) {
            param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + '\x01');
          }
          goto LAB_011ebe20;
        }
      }
      hkpBoxBoxManifold::removePoint(param_1,iVar16);
    }
  }
LAB_011ebe20:
  local_68 = local_68 + 1;
  if (local_68 == (ushort *)&DAT_014e3afe) {
    if ((byte)param_1[0x20] < 4) {
      checkCompleteness(this,param_1,iVar17,iVar15);
      return;
    }
    param_1[0x22] = (hkpBoxBoxManifold)0x1;
    return;
  }
  goto LAB_011ebdc0;
}

