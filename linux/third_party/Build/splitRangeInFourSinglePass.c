// hkcdSimdTreeUtils::Build::splitRangeInFourSinglePass(hkcdSimdTree::BuildContext&, hkcdSimdTreeUtils::Build::Range const&, hkcdSimdTreeUtils::Build::Range*)  Linux 0x116ba30

/* hkcdSimdTreeUtils::Build::splitRangeInFourSinglePass(hkcdSimdTree::BuildContext&,
   hkcdSimdTreeUtils::Build::Range const&, hkcdSimdTreeUtils::Build::Range*) */

void hkcdSimdTreeUtils::Build::splitRangeInFourSinglePass
               (BuildContext *param_1,Range *param_2,Range *param_3)

{
  float *pfVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_58 [4];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  iVar8 = *(int *)param_2;
  iVar14 = *(int *)(param_2 + 4);
  pauVar9 = (undefined1 (*) [16])0xffff8000;
  local_38._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  local_38._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  local_38._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  pauVar19 = (undefined1 (*) [16])(*(long *)(param_1 + 0x20) + (long)iVar8 * 0x10);
  local_48 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (iVar14 < 1) {
    fVar28 = 0.0;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar31 = 0.0;
  }
  else {
    fVar28 = 0.0;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar31 = 0.0;
    pauVar9 = pauVar19;
    do {
      auVar24 = *pauVar9;
      pauVar9 = pauVar9 + 1;
      fVar28 = fVar28 + auVar24._0_4_;
      fVar29 = fVar29 + auVar24._4_4_;
      fVar30 = fVar30 + auVar24._8_4_;
      fVar31 = fVar31 + auVar24._12_4_;
      local_48 = minps(local_48,auVar24);
      local_38 = maxps(local_38,auVar24);
    } while (pauVar9 != pauVar19 + (ulong)(iVar14 - 1) + 1);
  }
  fVar25 = local_38._0_4_ - local_48._0_4_;
  fVar26 = local_38._4_4_ - local_48._4_4_;
  fVar27 = local_38._8_4_ - local_48._8_4_;
  fVar20 = 1.0 / (float)iVar14;
  auVar23._4_4_ = fVar26;
  auVar23._0_4_ = fVar26;
  auVar23._8_4_ = fVar26;
  auVar23._12_4_ = fVar26;
  local_58[0] = fVar20 * fVar28;
  local_58[1] = fVar20 * fVar29;
  local_58[2] = fVar20 * fVar30;
  local_58[3] = fVar20 * fVar31;
  auVar24._4_4_ = fVar25;
  auVar24._0_4_ = fVar25;
  auVar24._8_4_ = fVar25;
  auVar24._12_4_ = fVar25;
  auVar24 = maxps(auVar23,auVar24);
  auVar21._4_4_ = fVar27;
  auVar21._0_4_ = fVar27;
  auVar21._8_4_ = fVar27;
  auVar21._12_4_ = fVar27;
  auVar24 = maxps(auVar21,auVar24);
  auVar22._4_4_ = -(uint)(auVar24._4_4_ <= fVar26);
  auVar22._0_4_ = -(uint)(auVar24._0_4_ <= fVar25);
  auVar22._8_4_ = -(uint)(auVar24._8_4_ <= fVar27);
  auVar22._12_4_ = 0;
  iVar6 = movmskps((int)pauVar9,auVar22);
  bVar2 = hkVector4Comparison_maskToLastIndex[iVar6];
  uVar15 = (ulong)bVar2;
  pauVar12 = pauVar19 + (long)iVar14 + -1;
  uVar17 = (ulong)bVar2;
  fVar28 = local_58[uVar17];
  fVar30 = (*(float *)(local_48 + uVar17 * 4) + fVar28) * 0.5;
  fVar29 = (*(float *)(local_38 + uVar17 * 4) + fVar28) * 0.5;
  pauVar9 = pauVar19;
  if ((!CARRY8(((long)iVar14 + -1) * 0x10,(ulong)pauVar19)) &&
     (*(float *)(*pauVar19 + uVar17 * 4) <= fVar28 && fVar28 != *(float *)(*pauVar19 + uVar17 * 4)))
  {
    do {
      pauVar9 = pauVar9 + 1;
      if (pauVar12 < pauVar9) goto LAB_0116bd7c;
    } while (*(float *)(*pauVar9 + (ulong)bVar2 * 4) <= fVar28 &&
             fVar28 != *(float *)(*pauVar9 + (ulong)bVar2 * 4));
  }
  if (pauVar9 < pauVar12) {
    if (fVar28 < *(float *)(*pauVar12 + uVar17 * 4) || fVar28 == *(float *)(*pauVar12 + uVar17 * 4))
    {
      do {
        pauVar12 = pauVar12 + -1;
        if (pauVar12 <= pauVar9) goto LAB_0116bd7c;
      } while (fVar28 < *(float *)(*pauVar12 + uVar15 * 4) ||
               fVar28 == *(float *)(*pauVar12 + uVar15 * 4));
    }
    do {
      uVar3 = *(undefined8 *)*pauVar9;
      uVar4 = *(undefined8 *)(*pauVar9 + 8);
      uVar5 = *(undefined8 *)(*pauVar12 + 8);
      *(undefined8 *)*pauVar9 = *(undefined8 *)*pauVar12;
      *(undefined8 *)(*pauVar9 + 8) = uVar5;
      *(undefined8 *)*pauVar12 = uVar3;
      *(undefined8 *)(*pauVar12 + 8) = uVar4;
      do {
        pauVar9 = pauVar9 + 1;
        if (pauVar12 <= pauVar9) break;
      } while (*(float *)(*pauVar9 + uVar15 * 4) <= fVar28 &&
               fVar28 != *(float *)(*pauVar9 + uVar15 * 4));
      do {
        pauVar12 = pauVar12 + -1;
        if (pauVar12 <= pauVar9) break;
      } while (fVar28 < *(float *)(*pauVar12 + uVar15 * 4) ||
               fVar28 == *(float *)(*pauVar12 + uVar15 * 4));
    } while (pauVar9 < pauVar12);
    lVar10 = (long)pauVar9 - (long)pauVar19;
    pauVar19 = (undefined1 (*) [16])((long)iVar8 * 0x10 + *(long *)(param_1 + 0x20));
    iVar6 = (int)(lVar10 >> 4);
  }
  else {
LAB_0116bd7c:
    iVar6 = (int)((long)pauVar9 - (long)pauVar19 >> 4);
  }
  if ((iVar6 < 2) || (iVar18 = iVar14 - iVar6, iVar18 < 2)) {
    iVar6 = iVar14 >> 1;
    iVar18 = iVar14 - iVar6;
  }
  iVar14 = iVar8 + iVar6;
  pauVar12 = pauVar19 + (long)iVar6 + -1;
  pauVar9 = pauVar19;
  if ((!CARRY8(((long)iVar6 + -1) * 0x10,(ulong)pauVar19)) &&
     (*(float *)(*pauVar19 + uVar17 * 4) <= fVar30 && fVar30 != *(float *)(*pauVar19 + uVar17 * 4)))
  {
    do {
      pauVar9 = pauVar9 + 1;
      if (pauVar12 < pauVar9) goto LAB_0116bc69;
    } while (*(float *)(*pauVar9 + uVar15 * 4) <= fVar30 &&
             fVar30 != *(float *)(*pauVar9 + uVar15 * 4));
  }
  if (pauVar9 < pauVar12) {
    if (fVar30 < *(float *)(*pauVar12 + uVar17 * 4) || fVar30 == *(float *)(*pauVar12 + uVar17 * 4))
    {
      do {
        pauVar12 = pauVar12 + -1;
        if (pauVar12 <= pauVar9) goto LAB_0116bc69;
      } while (fVar30 < *(float *)(*pauVar12 + uVar15 * 4) ||
               fVar30 == *(float *)(*pauVar12 + uVar15 * 4));
    }
    do {
      uVar3 = *(undefined8 *)*pauVar9;
      uVar4 = *(undefined8 *)(*pauVar9 + 8);
      uVar5 = *(undefined8 *)(*pauVar12 + 8);
      *(undefined8 *)*pauVar9 = *(undefined8 *)*pauVar12;
      *(undefined8 *)(*pauVar9 + 8) = uVar5;
      *(undefined8 *)*pauVar12 = uVar3;
      *(undefined8 *)(*pauVar12 + 8) = uVar4;
      do {
        pauVar9 = pauVar9 + 1;
        if (pauVar12 <= pauVar9) break;
      } while (*(float *)(*pauVar9 + uVar15 * 4) <= fVar30 &&
               fVar30 != *(float *)(*pauVar9 + uVar15 * 4));
      do {
        pauVar12 = pauVar12 + -1;
        if (pauVar12 <= pauVar9) break;
      } while (fVar30 < *(float *)(*pauVar12 + uVar15 * 4) ||
               fVar30 == *(float *)(*pauVar12 + uVar15 * 4));
    } while (pauVar9 < pauVar12);
  }
LAB_0116bc69:
  *(int *)param_3 = iVar8;
  iVar7 = (int)((long)pauVar9 - (long)pauVar19 >> 4);
  *(int *)(param_3 + 4) = iVar7;
  *(int *)(param_3 + 0xc) = iVar8 + iVar7;
  *(int *)(param_3 + 0x10) = iVar6 - iVar7;
  if ((iVar7 < 1) || (iVar6 - iVar7 < 1)) {
    iVar7 = iVar6 >> 1;
    *(int *)(param_3 + 4) = iVar7;
    *(int *)(param_3 + 0xc) = iVar8 + iVar7;
    *(int *)(param_3 + 0x10) = iVar6 - iVar7;
  }
  puVar16 = (undefined8 *)((long)iVar14 * 0x10 + *(long *)(param_1 + 0x20));
  puVar13 = puVar16 + ((long)iVar18 + -1) * 2;
  puVar11 = puVar16;
  if ((!CARRY8(((long)iVar18 + -1) * 0x10,(ulong)puVar16)) &&
     (pfVar1 = (float *)((long)puVar16 + uVar17 * 4), *pfVar1 <= fVar29 && fVar29 != *pfVar1)) {
    do {
      puVar11 = puVar11 + 2;
      if (puVar13 < puVar11) goto LAB_0116bd0f;
      pfVar1 = (float *)((long)puVar11 + uVar15 * 4);
    } while (*pfVar1 <= fVar29 && fVar29 != *pfVar1);
  }
  if (puVar11 < puVar13) {
    pfVar1 = (float *)((long)puVar13 + uVar17 * 4);
    if (fVar29 < *pfVar1 || fVar29 == *pfVar1) {
      do {
        puVar13 = puVar13 + -2;
        if (puVar13 <= puVar11) goto LAB_0116bd0f;
        pfVar1 = (float *)((long)puVar13 + uVar15 * 4);
      } while (fVar29 < *pfVar1 || fVar29 == *pfVar1);
    }
    do {
      uVar3 = *puVar11;
      uVar4 = puVar11[1];
      uVar5 = puVar13[1];
      *puVar11 = *puVar13;
      puVar11[1] = uVar5;
      *puVar13 = uVar3;
      puVar13[1] = uVar4;
      do {
        puVar11 = puVar11 + 2;
        if (puVar13 <= puVar11) break;
        pfVar1 = (float *)((long)puVar11 + uVar15 * 4);
      } while (*pfVar1 <= fVar29 && fVar29 != *pfVar1);
      do {
        puVar13 = puVar13 + -2;
        if (puVar13 <= puVar11) break;
        pfVar1 = (float *)((long)puVar13 + uVar15 * 4);
      } while (fVar29 < *pfVar1 || fVar29 == *pfVar1);
    } while (puVar11 < puVar13);
  }
LAB_0116bd0f:
  *(int *)(param_3 + 0x18) = iVar14;
  iVar8 = (int)((long)puVar11 - (long)puVar16 >> 4);
  *(int *)(param_3 + 0x1c) = iVar8;
  *(int *)(param_3 + 0x24) = iVar14 + iVar8;
  *(int *)(param_3 + 0x28) = iVar18 - iVar8;
  if ((iVar8 < 1) || (iVar18 - iVar8 < 1)) {
    iVar8 = iVar18 >> 1;
    *(int *)(param_3 + 0x1c) = iVar8;
    *(int *)(param_3 + 0x24) = iVar14 + iVar8;
    *(int *)(param_3 + 0x28) = iVar18 - iVar8;
  }
  return;
}

