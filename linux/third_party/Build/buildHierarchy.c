// hkcdSimdTreeUtils::Build::buildHierarchy(hkcdSimdTree::BuildContext&, hkcdSimdTreeUtils::Build::Range const&, hkcdSimdTree::Node*, hkcdSimdTree::Node*&)  Linux 0x116c0b0

/* hkcdSimdTreeUtils::Build::buildHierarchy(hkcdSimdTree::BuildContext&,
   hkcdSimdTreeUtils::Build::Range const&, hkcdSimdTree::Node*, hkcdSimdTree::Node*&) */

void hkcdSimdTreeUtils::Build::buildHierarchy
               (BuildContext *param_1,Range *param_2,Node *param_3,Node **param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  byte bVar14;
  byte bVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  undefined8 *puVar28;
  int *piVar29;
  uint uVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  long lVar33;
  Node *pNVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  uint uVar44;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar45;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar46 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  undefined1 auVar53 [12];
  float fVar56;
  undefined1 auVar54 [16];
  float fVar57;
  undefined1 auVar55 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar62 [12];
  float fVar63;
  int local_ca8 [4];
  float local_c98 [4];
  undefined1 local_c88 [8];
  float fStack_c80;
  float fStack_c7c;
  undefined1 local_c78 [16];
  int local_c68 [4];
  int local_c58;
  int local_c50;
  int iStack_c4c;
  int local_c44;
  int local_c40;
  undefined8 local_c38;
  int local_c30 [768];
  
  uVar16 = *(undefined4 *)(param_1 + 0x14);
  local_ca8[0] = 1;
  iVar10 = 1 << ((byte)uVar16 & 0x1f);
  iVar9 = 4;
  if (3 < iVar10) {
    iVar9 = iVar10;
  }
  local_c38 = *(undefined8 *)param_2;
  local_c30[0] = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 4) < 5) {
    createChildren(param_1,(Range *)&local_c38,1,param_3,
                   param_3 + (long)*(int *)(param_2 + 8) * 0x70,param_4,(Range *)&local_c38,
                   local_ca8);
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
    return;
  }
  iVar10 = 1;
  do {
    auVar51 = (undefined1  [16])g_vectorfConstants._528_16_;
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
    iVar10 = iVar10 + -1;
    lVar12 = (long)iVar10;
    iVar11 = local_c30[lVar12 * 3 + -1];
    local_c68[0] = local_c30[lVar12 * 3 + -2];
    iVar2 = local_c30[lVar12 * 3];
    uVar22 = iVar11 >> ((byte)uVar16 & 0x1f);
    pauVar19 = (undefined1 (*) [16])(ulong)uVar22;
    uVar31 = iVar11 >> 1;
    if ((int)uVar22 < *(int *)(param_1 + 0x18)) {
      lVar12 = *(long *)(param_1 + 0x20);
      pauVar32 = (undefined1 (*) [16])((long)local_c68[0] * 0x10 + lVar12);
      auVar62._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
      auVar62._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
      uVar22 = g_vectorfConstants._540_4_ ^ 0x80000000;
      if (iVar11 < 1) {
        fVar58 = 0.0;
        fVar59 = 0.0;
        fVar60 = 0.0;
        fVar61 = 0.0;
        auVar46 = (undefined1  [12])g_vectorfConstants._528_12_;
        auVar53 = auVar62;
      }
      else {
        auVar54._12_4_ = uVar22;
        auVar54._0_12_ = auVar62;
        fVar58 = 0.0;
        fVar59 = 0.0;
        fVar60 = 0.0;
        fVar61 = 0.0;
        pauVar19 = pauVar32;
        auVar47 = (undefined1  [16])g_vectorfConstants._528_16_;
        do {
          auVar37 = *pauVar19;
          pauVar19 = pauVar19 + 1;
          fVar58 = fVar58 + auVar37._0_4_;
          fVar59 = fVar59 + auVar37._4_4_;
          fVar60 = fVar60 + auVar37._8_4_;
          fVar61 = fVar61 + auVar37._12_4_;
          auVar47 = minps(auVar47,auVar37);
          auVar54 = maxps(auVar54,auVar37);
          auVar46 = auVar47._0_12_;
          auVar53 = auVar54._0_12_;
        } while (pauVar19 != pauVar32 + (ulong)(iVar11 - 1) + 1);
      }
      fVar52 = auVar53._0_4_ - auVar46._0_4_;
      fVar56 = auVar53._4_4_ - auVar46._4_4_;
      fVar57 = auVar53._8_4_ - auVar46._8_4_;
      fVar63 = 1.0 / (float)iVar11;
      pauVar18 = pauVar32 + (long)iVar11 + -1;
      auVar48._4_4_ = fVar56;
      auVar48._0_4_ = fVar56;
      auVar48._8_4_ = fVar56;
      auVar48._12_4_ = fVar56;
      local_c88._4_4_ = fVar63 * fVar59;
      local_c88._0_4_ = fVar63 * fVar58;
      fStack_c80 = fVar63 * fVar60;
      fStack_c7c = fVar63 * fVar61;
      auVar47._4_4_ = fVar52;
      auVar47._0_4_ = fVar52;
      auVar47._8_4_ = fVar52;
      auVar47._12_4_ = fVar52;
      auVar47 = maxps(auVar48,auVar47);
      auVar37._4_4_ = fVar57;
      auVar37._0_4_ = fVar57;
      auVar37._8_4_ = fVar57;
      auVar37._12_4_ = fVar57;
      auVar47 = maxps(auVar37,auVar47);
      auVar38._4_4_ = -(uint)(auVar47._4_4_ <= fVar56);
      auVar38._0_4_ = -(uint)(auVar47._0_4_ <= fVar52);
      auVar38._8_4_ = -(uint)(auVar47._8_4_ <= fVar57);
      auVar38._12_4_ = 0;
      iVar23 = movmskps((int)pauVar19,auVar38);
      bVar14 = hkVector4Comparison_maskToLastIndex[iVar23];
      uVar26 = (ulong)bVar14;
      fVar58 = *(float *)(local_c88 + uVar26 * 4);
      pauVar19 = pauVar32;
      if ((!CARRY8(((long)iVar11 + -1) * 0x10,(ulong)pauVar32)) &&
         (*(float *)(*pauVar32 + uVar26 * 4) <= fVar58 &&
          fVar58 != *(float *)(*pauVar32 + uVar26 * 4))) {
        do {
          pauVar19 = pauVar19 + 1;
          if (pauVar18 < pauVar19) break;
        } while (*(float *)(*pauVar19 + (ulong)bVar14 * 4) <= fVar58 &&
                 fVar58 != *(float *)(*pauVar19 + (ulong)bVar14 * 4));
      }
      if (pauVar19 < pauVar18) {
        if (fVar58 < *(float *)(*pauVar18 + uVar26 * 4) ||
            fVar58 == *(float *)(*pauVar18 + uVar26 * 4)) {
          do {
            pauVar18 = pauVar18 + -1;
            if (pauVar18 <= pauVar19) goto LAB_0116c29d;
          } while (fVar58 < *(float *)(*pauVar18 + (ulong)bVar14 * 4) ||
                   fVar58 == *(float *)(*pauVar18 + (ulong)bVar14 * 4));
        }
        do {
          uVar6 = *(undefined8 *)*pauVar19;
          uVar7 = *(undefined8 *)(*pauVar19 + 8);
          uVar8 = *(undefined8 *)(*pauVar18 + 8);
          *(undefined8 *)*pauVar19 = *(undefined8 *)*pauVar18;
          *(undefined8 *)(*pauVar19 + 8) = uVar8;
          *(undefined8 *)*pauVar18 = uVar6;
          *(undefined8 *)(*pauVar18 + 8) = uVar7;
          do {
            pauVar19 = pauVar19 + 1;
            if (pauVar18 <= pauVar19) break;
          } while (*(float *)(*pauVar19 + (ulong)bVar14 * 4) <= fVar58 &&
                   fVar58 != *(float *)(*pauVar19 + (ulong)bVar14 * 4));
          do {
            pauVar18 = pauVar18 + -1;
            if (pauVar18 <= pauVar19) break;
          } while (fVar58 < *(float *)(*pauVar18 + (ulong)bVar14 * 4) ||
                   fVar58 == *(float *)(*pauVar18 + (ulong)bVar14 * 4));
        } while (pauVar19 < pauVar18);
        lVar12 = *(long *)(param_1 + 0x20);
      }
LAB_0116c29d:
      uVar26 = (long)pauVar19 - (long)pauVar32 >> 4;
      local_c68[1] = (int)uVar26;
      uVar26 = uVar26 & 0xffffffff;
      local_c68[3] = local_c68[0] + local_c68[1];
      local_c58 = iVar11 - local_c68[1];
      if ((local_c68[1] < 1) || (iVar11 - local_c68[1] < 1)) {
        uVar26 = (ulong)uVar31;
        local_c68[1] = uVar31;
        local_c68[3] = local_c68[0] + uVar31;
        local_c58 = iVar11 - uVar31;
      }
      iVar11 = 2;
LAB_0116c2ea:
      piVar29 = local_c68;
      iVar23 = 0;
      iVar24 = 1;
      uVar17 = uVar26;
      do {
        if ((int)uVar17 < piVar29[4]) {
          uVar17 = (ulong)(uint)piVar29[4];
          iVar23 = iVar24;
        }
        iVar24 = iVar24 + 1;
        piVar29 = piVar29 + 3;
      } while (iVar24 < iVar11);
      lVar33 = (long)iVar23;
      lVar27 = (long)iVar11;
      iVar23 = local_c68[lVar33 * 3 + 1];
      if (iVar23 <= iVar9) {
        piVar29 = local_c68 + lVar27 * 3;
        while( true ) {
          iVar23 = 0;
          piVar21 = local_c68;
          while ((int)uVar26 != 2) {
            iVar23 = iVar23 + 1;
            if (iVar11 <= iVar23) goto LAB_0116c548;
            uVar26 = (ulong)(uint)piVar21[4];
            piVar21 = piVar21 + 3;
          }
          lVar27 = (long)iVar23;
          iVar11 = iVar11 + 1;
          *(undefined8 *)piVar29 = *(undefined8 *)(local_c68 + lVar27 * 3);
          iVar23 = local_c68[lVar27 * 3 + 2];
          piVar29[1] = 1;
          *piVar29 = *piVar29 + 1;
          piVar29[2] = iVar23;
          piVar29 = piVar29 + 3;
          local_c68[lVar27 * 3 + 1] = 1;
          if (iVar11 == 4) break;
          uVar26 = (ulong)(uint)local_c68[1];
        }
        goto LAB_0116c548;
      }
      iVar24 = local_c68[lVar33 * 3];
      auVar55._12_4_ = uVar22;
      auVar55._0_12_ = auVar62;
      fVar58 = 0.0;
      fVar59 = 0.0;
      fVar60 = 0.0;
      fVar61 = 0.0;
      pauVar32 = (undefined1 (*) [16])((long)iVar24 * 0x10 + lVar12);
      pauVar19 = pauVar32;
      auVar47 = auVar51;
      do {
        auVar54 = *pauVar19;
        pauVar19 = pauVar19 + 1;
        fVar58 = fVar58 + auVar54._0_4_;
        fVar59 = fVar59 + auVar54._4_4_;
        fVar60 = fVar60 + auVar54._8_4_;
        fVar61 = fVar61 + auVar54._12_4_;
        auVar47 = minps(auVar47,auVar54);
        auVar55 = maxps(auVar55,auVar54);
      } while (pauVar19 != pauVar32 + (ulong)(iVar23 - 1) + 1);
      fVar52 = auVar55._0_4_ - auVar47._0_4_;
      fVar56 = auVar55._4_4_ - auVar47._4_4_;
      fVar57 = auVar55._8_4_ - auVar47._8_4_;
      fVar63 = 1.0 / (float)iVar23;
      pauVar18 = pauVar32 + (long)iVar23 + -1;
      auVar49._4_4_ = fVar56;
      auVar49._0_4_ = fVar56;
      auVar49._8_4_ = fVar56;
      auVar49._12_4_ = fVar56;
      local_c88._4_4_ = fVar63 * fVar59;
      local_c88._0_4_ = fVar63 * fVar58;
      fStack_c80 = fVar63 * fVar60;
      fStack_c7c = fVar63 * fVar61;
      auVar39._4_4_ = fVar52;
      auVar39._0_4_ = fVar52;
      auVar39._8_4_ = fVar52;
      auVar39._12_4_ = fVar52;
      auVar47 = maxps(auVar49,auVar39);
      auVar40._4_4_ = fVar57;
      auVar40._0_4_ = fVar57;
      auVar40._8_4_ = fVar57;
      auVar40._12_4_ = fVar57;
      auVar47 = maxps(auVar40,auVar47);
      auVar41._4_4_ = -(uint)(auVar47._4_4_ <= fVar56);
      auVar41._0_4_ = -(uint)(auVar47._0_4_ <= fVar52);
      auVar41._8_4_ = -(uint)(auVar47._8_4_ <= fVar57);
      auVar41._12_4_ = 0;
      iVar25 = movmskps((int)pauVar19,auVar41);
      bVar14 = hkVector4Comparison_maskToLastIndex[iVar25];
      uVar26 = (ulong)bVar14;
      uVar17 = (ulong)bVar14;
      fVar58 = *(float *)(local_c88 + uVar17 * 4);
      pauVar19 = pauVar32;
      if ((!CARRY8(((long)iVar23 + -1) * 0x10,(ulong)pauVar32)) &&
         (*(float *)(*pauVar32 + uVar17 * 4) <= fVar58 &&
          fVar58 != *(float *)(*pauVar32 + uVar17 * 4))) {
        do {
          pauVar19 = pauVar19 + 1;
          if (pauVar18 < pauVar19) goto LAB_0116c443;
        } while (*(float *)(*pauVar19 + (ulong)bVar14 * 4) <= fVar58 &&
                 fVar58 != *(float *)(*pauVar19 + (ulong)bVar14 * 4));
      }
      if (pauVar19 < pauVar18) {
        if (fVar58 < *(float *)(*pauVar18 + uVar17 * 4) ||
            fVar58 == *(float *)(*pauVar18 + uVar17 * 4)) {
          do {
            pauVar18 = pauVar18 + -1;
            if (pauVar18 <= pauVar19) goto LAB_0116c443;
          } while (fVar58 < *(float *)(*pauVar18 + uVar26 * 4) ||
                   fVar58 == *(float *)(*pauVar18 + uVar26 * 4));
        }
        do {
          uVar6 = *(undefined8 *)*pauVar19;
          uVar7 = *(undefined8 *)(*pauVar19 + 8);
          uVar8 = *(undefined8 *)(*pauVar18 + 8);
          *(undefined8 *)*pauVar19 = *(undefined8 *)*pauVar18;
          *(undefined8 *)(*pauVar19 + 8) = uVar8;
          *(undefined8 *)*pauVar18 = uVar6;
          *(undefined8 *)(*pauVar18 + 8) = uVar7;
          do {
            pauVar19 = pauVar19 + 1;
            if (pauVar18 <= pauVar19) break;
          } while (*(float *)(*pauVar19 + uVar26 * 4) <= fVar58 &&
                   fVar58 != *(float *)(*pauVar19 + uVar26 * 4));
          do {
            pauVar18 = pauVar18 + -1;
            if (pauVar18 <= pauVar19) break;
          } while (fVar58 < *(float *)(*pauVar18 + uVar26 * 4) ||
                   fVar58 == *(float *)(*pauVar18 + uVar26 * 4));
        } while (pauVar19 < pauVar18);
        lVar12 = *(long *)(param_1 + 0x20);
      }
LAB_0116c443:
      iVar25 = (int)((long)pauVar19 - (long)pauVar32 >> 4);
      local_c68[lVar33 * 3 + 1] = iVar25;
      local_c68[lVar27 * 3] = iVar24 + iVar25;
      local_c68[lVar27 * 3 + 1] = iVar23 - iVar25;
      if ((iVar25 < 1) || (iVar23 - iVar25 < 1)) {
        iVar25 = iVar23 >> 1;
        local_c68[lVar33 * 3 + 1] = iVar25;
        local_c68[lVar27 * 3] = iVar24 + iVar25;
        local_c68[lVar27 * 3 + 1] = iVar23 - iVar25;
      }
      if (iVar11 == 2) break;
      goto LAB_0116c53d;
    }
    lVar12 = *(long *)(param_1 + 0x20);
    pauVar32 = (undefined1 (*) [16])(lVar12 + (long)local_c68[0] * 0x10);
    local_c78._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    local_c78._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
    local_c78._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
    _local_c88 = (undefined1  [16])g_vectorfConstants._528_16_;
    if (iVar11 < 1) {
      fVar58 = 0.0;
      fVar59 = 0.0;
      fVar60 = 0.0;
      fVar61 = 0.0;
    }
    else {
      fVar58 = 0.0;
      fVar59 = 0.0;
      fVar60 = 0.0;
      fVar61 = 0.0;
      pauVar19 = pauVar32;
      do {
        auVar51 = *pauVar19;
        pauVar19 = pauVar19 + 1;
        fVar58 = fVar58 + auVar51._0_4_;
        fVar59 = fVar59 + auVar51._4_4_;
        fVar60 = fVar60 + auVar51._8_4_;
        fVar61 = fVar61 + auVar51._12_4_;
        _local_c88 = minps(_local_c88,auVar51);
        local_c78 = maxps(local_c78,auVar51);
      } while (pauVar19 != pauVar32 + (ulong)(iVar11 - 1) + 1);
    }
    fVar52 = local_c78._0_4_ - local_c88._0_4_;
    fVar56 = local_c78._4_4_ - local_c88._4_4_;
    fVar57 = local_c78._8_4_ - local_c88._8_4_;
    fVar63 = 1.0 / (float)iVar11;
    auVar50._4_4_ = fVar56;
    auVar50._0_4_ = fVar56;
    auVar50._8_4_ = fVar56;
    auVar50._12_4_ = fVar56;
    pauVar35 = pauVar32 + (long)iVar11 + -1;
    local_c98[0] = fVar63 * fVar58;
    local_c98[1] = fVar63 * fVar59;
    local_c98[2] = fVar63 * fVar60;
    local_c98[3] = fVar63 * fVar61;
    auVar51._4_4_ = fVar52;
    auVar51._0_4_ = fVar52;
    auVar51._8_4_ = fVar52;
    auVar51._12_4_ = fVar52;
    auVar51 = maxps(auVar50,auVar51);
    auVar42._4_4_ = fVar57;
    auVar42._0_4_ = fVar57;
    auVar42._8_4_ = fVar57;
    auVar42._12_4_ = fVar57;
    auVar51 = maxps(auVar42,auVar51);
    auVar43._4_4_ = -(uint)(auVar51._4_4_ <= fVar56);
    auVar43._0_4_ = -(uint)(auVar51._0_4_ <= fVar52);
    auVar43._8_4_ = -(uint)(auVar51._8_4_ <= fVar57);
    auVar43._12_4_ = 0;
    iVar23 = movmskps((int)pauVar19,auVar43);
    uVar26 = (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar23];
    fVar58 = local_c98[uVar26];
    fVar60 = (*(float *)(local_c88 + uVar26 * 4) + fVar58) * 0.5;
    fVar59 = (*(float *)(local_c78 + uVar26 * 4) + fVar58) * 0.5;
    pauVar18 = pauVar32;
    pauVar19 = pauVar32;
    if ((!CARRY8(((long)iVar11 + -1) * 0x10,(ulong)pauVar32)) &&
       (*(float *)(*pauVar32 + uVar26 * 4) <= fVar58 && fVar58 != *(float *)(*pauVar32 + uVar26 * 4)
       )) {
      do {
        pauVar18 = pauVar18 + 1;
        if (pauVar35 < pauVar18) goto LAB_0116c9a0;
      } while (*(float *)(*pauVar18 + (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar23] * 4)
               <= fVar58 &&
               fVar58 != *(float *)(*pauVar18 +
                                   (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar23] * 4));
    }
    if (pauVar18 < pauVar35) {
      if (fVar58 < *(float *)(*pauVar35 + uVar26 * 4) ||
          fVar58 == *(float *)(*pauVar35 + uVar26 * 4)) {
        do {
          pauVar35 = pauVar35 + -1;
          if (pauVar35 <= pauVar18) goto LAB_0116c9a0;
        } while (fVar58 < *(float *)(*pauVar35 + uVar26 * 4) ||
                 fVar58 == *(float *)(*pauVar35 + uVar26 * 4));
      }
      do {
        uVar6 = *(undefined8 *)*pauVar18;
        uVar7 = *(undefined8 *)(*pauVar18 + 8);
        uVar8 = *(undefined8 *)(*pauVar35 + 8);
        *(undefined8 *)*pauVar18 = *(undefined8 *)*pauVar35;
        *(undefined8 *)(*pauVar18 + 8) = uVar8;
        *(undefined8 *)*pauVar35 = uVar6;
        *(undefined8 *)(*pauVar35 + 8) = uVar7;
        do {
          pauVar18 = pauVar18 + 1;
          if (pauVar35 <= pauVar18) break;
        } while (*(float *)(*pauVar18 + uVar26 * 4) <= fVar58 &&
                 fVar58 != *(float *)(*pauVar18 + uVar26 * 4));
        do {
          pauVar35 = pauVar35 + -1;
          if (pauVar35 <= pauVar18) break;
        } while (fVar58 < *(float *)(*pauVar35 + uVar26 * 4) ||
                 fVar58 == *(float *)(*pauVar35 + uVar26 * 4));
      } while (pauVar18 < pauVar35);
      lVar12 = *(long *)(param_1 + 0x20);
      pauVar19 = (undefined1 (*) [16])(lVar12 + (long)local_c68[0] * 0x10);
    }
LAB_0116c9a0:
    uVar22 = (uint)((long)pauVar18 - (long)pauVar32 >> 4);
    if ((int)uVar22 < 2) {
LAB_0116c9bb:
      iVar23 = iVar11 - uVar31;
      uVar22 = uVar31;
    }
    else {
      iVar23 = iVar11 - uVar22;
      if (iVar23 < 2) goto LAB_0116c9bb;
    }
    local_c50 = local_c68[0] + uVar22;
    pauVar18 = pauVar19 + (long)(int)uVar22 + -1;
    pauVar32 = pauVar19;
    if ((!CARRY8(((long)(int)uVar22 + -1) * 0x10,(ulong)pauVar19)) &&
       (*(float *)(*pauVar19 + uVar26 * 4) <= fVar60 && fVar60 != *(float *)(*pauVar19 + uVar26 * 4)
       )) {
      do {
        pauVar32 = pauVar32 + 1;
        if (pauVar18 < pauVar32) goto LAB_0116ca42;
      } while (*(float *)(*pauVar32 + uVar26 * 4) <= fVar60 &&
               fVar60 != *(float *)(*pauVar32 + uVar26 * 4));
    }
    if (pauVar32 < pauVar18) {
      if (fVar60 < *(float *)(*pauVar18 + uVar26 * 4) ||
          fVar60 == *(float *)(*pauVar18 + uVar26 * 4)) {
        do {
          pauVar18 = pauVar18 + -1;
          if (pauVar18 <= pauVar32) goto LAB_0116ca42;
        } while (fVar60 < *(float *)(*pauVar18 + uVar26 * 4) ||
                 fVar60 == *(float *)(*pauVar18 + uVar26 * 4));
      }
      do {
        uVar6 = *(undefined8 *)*pauVar32;
        uVar7 = *(undefined8 *)(*pauVar32 + 8);
        uVar8 = *(undefined8 *)(*pauVar18 + 8);
        *(undefined8 *)*pauVar32 = *(undefined8 *)*pauVar18;
        *(undefined8 *)(*pauVar32 + 8) = uVar8;
        *(undefined8 *)*pauVar18 = uVar6;
        *(undefined8 *)(*pauVar18 + 8) = uVar7;
        do {
          pauVar32 = pauVar32 + 1;
          if (pauVar18 <= pauVar32) break;
        } while (*(float *)(*pauVar32 + uVar26 * 4) <= fVar60 &&
                 fVar60 != *(float *)(*pauVar32 + uVar26 * 4));
        do {
          pauVar18 = pauVar18 + -1;
          if (pauVar18 <= pauVar32) break;
        } while (fVar60 < *(float *)(*pauVar18 + uVar26 * 4) ||
                 fVar60 == *(float *)(*pauVar18 + uVar26 * 4));
      } while (pauVar32 < pauVar18);
      lVar12 = *(long *)(param_1 + 0x20);
    }
LAB_0116ca42:
    local_c68[1] = (int)((long)pauVar32 - (long)pauVar19 >> 4);
    local_c68[3] = local_c68[0] + local_c68[1];
    local_c58 = uVar22 - local_c68[1];
    if ((local_c68[1] < 1) || ((int)(uVar22 - local_c68[1]) < 1)) {
      local_c68[1] = (int)uVar22 >> 1;
      local_c68[3] = local_c68[0] + local_c68[1];
      local_c58 = uVar22 - local_c68[1];
    }
    puVar20 = (undefined8 *)((long)local_c50 * 0x10 + lVar12);
    puVar28 = puVar20 + ((long)iVar23 + -1) * 2;
    puVar13 = puVar20;
    if ((!CARRY8(((long)iVar23 + -1) * 0x10,(ulong)puVar20)) &&
       (pfVar1 = (float *)((long)puVar20 + uVar26 * 4), *pfVar1 <= fVar59 && fVar59 != *pfVar1)) {
      do {
        puVar13 = puVar13 + 2;
        if (puVar28 < puVar13) break;
        pfVar1 = (float *)((long)puVar13 + uVar26 * 4);
      } while (*pfVar1 <= fVar59 && fVar59 != *pfVar1);
    }
    if (puVar13 < puVar28) {
      pfVar1 = (float *)((long)puVar28 + uVar26 * 4);
      if (fVar59 < *pfVar1 || fVar59 == *pfVar1) {
        do {
          puVar28 = puVar28 + -2;
          if (puVar28 <= puVar13) goto LAB_0116c4ee;
          pfVar1 = (float *)((long)puVar28 + uVar26 * 4);
        } while (fVar59 < *pfVar1 || fVar59 == *pfVar1);
      }
      do {
        uVar6 = *puVar13;
        uVar7 = puVar13[1];
        uVar8 = puVar28[1];
        *puVar13 = *puVar28;
        puVar13[1] = uVar8;
        *puVar28 = uVar6;
        puVar28[1] = uVar7;
        do {
          puVar13 = puVar13 + 2;
          if (puVar28 <= puVar13) break;
          pfVar1 = (float *)((long)puVar13 + uVar26 * 4);
        } while (*pfVar1 <= fVar59 && fVar59 != *pfVar1);
        do {
          puVar28 = puVar28 + -2;
          if (puVar28 <= puVar13) break;
          pfVar1 = (float *)((long)puVar28 + uVar26 * 4);
        } while (fVar59 < *pfVar1 || fVar59 == *pfVar1);
      } while (puVar13 < puVar28);
      lVar12 = *(long *)(param_1 + 0x20);
    }
LAB_0116c4ee:
    iStack_c4c = (int)((long)puVar13 - (long)puVar20 >> 4);
    local_c44 = local_c50 + iStack_c4c;
    local_c40 = iVar23 - iStack_c4c;
    if ((iStack_c4c < 1) || (iVar23 - iStack_c4c < 1)) {
      iStack_c4c = iVar23 >> 1;
      local_c44 = local_c50 + iStack_c4c;
      local_c40 = iVar23 - iStack_c4c;
    }
LAB_0116c53d:
    iVar11 = 4;
LAB_0116c548:
    uVar22 = 0;
    uVar31 = 0;
    uVar44 = 0;
    uVar45 = 0;
    piVar29 = local_c68;
    iVar23 = *(int *)(param_1 + 0x14);
    bVar14 = (byte)iVar23;
    iVar24 = 0;
    do {
      while( true ) {
        iVar25 = piVar29[1];
        iVar36 = (1 << (bVar14 & 0x1f)) + -1 + iVar25 >> (bVar14 & 0x1f);
        bVar15 = (byte)iVar24;
        if (1 < iVar36) break;
        if (iVar23 == 0) {
          uVar30 = *(uint *)(lVar12 + 0xc + (long)*piVar29 * 0x10) & 0xc0ffffff;
        }
        else {
          uVar30 = iVar25 - 1U | *piVar29 << (bVar14 & 0x1f);
        }
        iVar24 = iVar24 + 1;
        uVar30 = uVar30 * 2 + 1;
        piVar29 = piVar29 + 3;
        lVar27 = (long)((1 << (bVar15 & 0x1f)) * 4) * 4;
        uVar22 = uVar30 & *(uint *)(&DAT_0144b120 + lVar27) |
                 ~*(uint *)(&DAT_0144b120 + lVar27) & uVar22;
        uVar31 = uVar30 & *(uint *)(&UNK_0144b124 + lVar27) |
                 ~*(uint *)(&UNK_0144b124 + lVar27) & uVar31;
        uVar44 = uVar30 & *(uint *)(&UNK_0144b128 + lVar27) |
                 ~*(uint *)(&UNK_0144b128 + lVar27) & uVar44;
        uVar45 = uVar30 & *(uint *)(&UNK_0144b12c + lVar27) |
                 ~*(uint *)(&UNK_0144b12c + lVar27) & uVar45;
        if (iVar11 <= iVar24) goto LAB_0116c6c7;
      }
      pNVar34 = *param_4;
      iVar3 = (int)((long)pNVar34 - (long)param_3 >> 4);
      uVar30 = iVar3 * 0x6db6db6e;
      lVar27 = (long)((1 << (bVar15 & 0x1f)) * 4) * 4;
      uVar22 = uVar30 & *(uint *)(&DAT_0144b120 + lVar27) |
               ~*(uint *)(&DAT_0144b120 + lVar27) & uVar22;
      uVar31 = uVar30 & *(uint *)(&UNK_0144b124 + lVar27) |
               ~*(uint *)(&UNK_0144b124 + lVar27) & uVar31;
      uVar44 = uVar30 & *(uint *)(&UNK_0144b128 + lVar27) |
               ~*(uint *)(&UNK_0144b128 + lVar27) & uVar44;
      uVar45 = uVar30 & *(uint *)(&UNK_0144b12c + lVar27) |
               ~*(uint *)(&UNK_0144b12c + lVar27) & uVar45;
      if ((iVar36 < 5) && (iVar23 == 0)) {
        lVar27 = (long)*piVar29;
        uVar17 = CONCAT44(*(undefined4 *)(lVar12 + 0xc + (lVar27 + 3) * 0x10),
                          *(undefined4 *)(lVar12 + 0xc + (lVar27 + 2) * 0x10)) & 0xc0ffffffc0ffffff;
        uVar26 = CONCAT44(*(undefined4 *)(lVar12 + 0xc + (lVar27 + 1) * 0x10),
                          *(undefined4 *)(lVar12 + 0xc + lVar27 * 0x10)) & 0xc0ffffffc0ffffff;
        lVar27 = (long)(*(int *)(createChildren(hkcdSimdTree::BuildContext_const&,hkcdSimdTreeUtils::Build::Range_const*,int,hkcdSimdTree::Node_const*,hkcdSimdTree::Node*,hkcdSimdTree::Node*&,hkcdSimdTreeUtils::Build::Range*,int&)
                                 ::masks_cst + (long)iVar25 * 4) << 2) * 4;
        uVar30 = *(uint *)(&UNK_0144b124 + lVar27);
        uVar4 = *(uint *)(&UNK_0144b128 + lVar27);
        uVar5 = *(uint *)(&UNK_0144b12c + lVar27);
        *(uint *)(pNVar34 + 0x60) = ((int)uVar26 << 1 | 1U) & *(uint *)(&DAT_0144b120 + lVar27);
        *(uint *)(pNVar34 + 100) = ((int)(uVar26 >> 0x20) << 1 | 1U) & uVar30;
        *(uint *)(pNVar34 + 0x68) = ((int)uVar17 << 1 | 1U) & uVar4;
        *(uint *)(pNVar34 + 0x6c) = ((int)(uVar17 >> 0x20) << 1 | 1U) & uVar5;
        pNVar34 = *param_4;
      }
      else {
        iVar36 = *piVar29;
        lVar27 = (long)iVar10;
        iVar10 = iVar10 + 1;
        local_c30[lVar27 * 3 + -1] = iVar25;
        local_c30[lVar27 * 3 + -2] = iVar36;
        local_c30[lVar27 * 3] = iVar3 * -0x49249249;
      }
      iVar24 = iVar24 + 1;
      piVar29 = piVar29 + 3;
      *param_4 = pNVar34 + 0x70;
    } while (iVar24 < iVar11);
LAB_0116c6c7:
    *(uint *)(param_3 + (long)iVar2 * 0x70 + 0x60) = uVar22;
    *(uint *)(param_3 + (long)iVar2 * 0x70 + 100) = uVar31;
    *(uint *)(param_3 + (long)iVar2 * 0x70 + 0x68) = uVar44;
    *(uint *)(param_3 + (long)iVar2 * 0x70 + 0x6c) = uVar45;
    if (iVar10 == 0) {
      return;
    }
    uVar16 = *(undefined4 *)(param_1 + 0x14);
  } while( true );
  uVar26 = (ulong)(uint)local_c68[1];
  iVar11 = 3;
  goto LAB_0116c2ea;
}

