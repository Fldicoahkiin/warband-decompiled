// FUN_011661b0  Linux 0x11661b0

void FUN_011661b0(BuildContext *param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  byte bVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  int iVar19;
  ulong uVar20;
  undefined4 *puVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  uint uVar24;
  int iVar25;
  void *pvVar26;
  long lVar27;
  undefined8 *puVar28;
  int *piVar29;
  long lVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  undefined1 auVar45 [12];
  float fVar48;
  undefined1 auVar46 [16];
  float fVar49;
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 (*local_6f0) [16];
  undefined1 (*local_6d0) [16];
  undefined1 (*local_6a8) [16];
  int local_69c;
  undefined8 local_698;
  float local_688 [4];
  undefined8 local_678;
  undefined8 local_670;
  BuildContext *local_668;
  long local_660;
  long local_658;
  undefined1 (*local_650) [16];
  uint local_648;
  undefined8 *local_640;
  undefined **local_638;
  undefined4 local_630;
  undefined1 local_338 [776];
  
  pvVar26 = (void *)(param_2 + 8);
  if ((*(uint *)(param_2 + 0x14) & 0x3fffffff) < 2) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar26,2,0x70);
  }
  *(undefined4 *)(param_2 + 0x10) = 2;
  puVar21 = *(undefined4 **)(param_2 + 8);
  puVar21[0x1b] = 0;
  *puVar21 = 0x7f7fffee;
  puVar21[1] = 0x7f7fffee;
  puVar21[2] = 0x7f7fffee;
  puVar21[3] = 0x7f7fffee;
  puVar21[8] = 0x7f7fffee;
  puVar21[9] = 0x7f7fffee;
  puVar21[10] = 0x7f7fffee;
  puVar21[0xb] = 0x7f7fffee;
  puVar21[0x10] = 0x7f7fffee;
  puVar21[0x11] = 0x7f7fffee;
  puVar21[0x12] = 0x7f7fffee;
  puVar21[0x13] = 0x7f7fffee;
  *(undefined8 *)(puVar21 + 4) = 0xff7fffeeff7fffee;
  *(undefined8 *)(puVar21 + 6) = 0xff7fffeeff7fffee;
  *(undefined8 *)(puVar21 + 0xc) = 0xff7fffeeff7fffee;
  *(undefined8 *)(puVar21 + 0xe) = 0xff7fffeeff7fffee;
  *(undefined8 *)(puVar21 + 0x14) = 0xff7fffeeff7fffee;
  *(undefined8 *)(puVar21 + 0x16) = 0xff7fffeeff7fffee;
  puVar21[0x1a] = 0;
  puVar21[0x19] = 0;
  puVar21[0x18] = 0;
  lVar15 = *(long *)(param_2 + 8);
  *(undefined4 *)(lVar15 + 0x70) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x74) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x78) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x7c) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x90) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x94) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x98) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0x9c) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(lVar15 + 0xbc) = 0x7f7fffee;
  *(undefined8 *)(lVar15 + 0x80) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar15 + 0x88) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar15 + 0xa0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar15 + 0xa8) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar15 + 0xc0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(lVar15 + 200) = 0xff7fffeeff7fffee;
  *(undefined4 *)(lVar15 + 0xdc) = 0;
  *(undefined4 *)(lVar15 + 0xd8) = 0;
  *(undefined4 *)(lVar15 + 0xd4) = 0;
  *(undefined4 *)(lVar15 + 0xd0) = 0;
  uVar9 = *(uint *)(param_1 + 0x28);
  if (uVar9 == 0) {
    return;
  }
  iVar7 = 1 << ((char)*(undefined4 *)(param_1 + 0x14) + 4U & 0x1f);
  if (iVar7 < 0x80) {
    iVar7 = 0x80;
  }
  if ((*(long *)(param_1 + 8) == 0) || ((int)uVar9 <= iVar7)) {
    iVar25 = *(int *)(param_2 + 0x10);
    uVar24 = (int)uVar9 / 2 + 0x43U & 0xfffffffc;
    iVar7 = uVar24 + iVar25;
    uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
    if ((int)uVar8 < iVar7) {
      iVar23 = uVar8 * 2;
      if (iVar23 <= iVar7) {
        iVar23 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar26,iVar23,0x70);
      iVar7 = uVar24 + *(int *)(param_2 + 0x10);
    }
    *(int *)(param_2 + 0x10) = iVar7;
    local_698 = (Node *)((long)iVar25 * 0x70 + *(long *)(param_2 + 8));
    (**(code **)(*(long *)param_1 + 0x10))(param_1,0,1);
    local_638 = (undefined **)((ulong)uVar9 << 0x20);
    local_630 = 1;
    hkcdSimdTreeUtils::Build::buildHierarchy
              (param_1,(Range *)&local_638,*(Node **)(param_2 + 8),(Node **)&local_698);
    lVar15 = *(long *)(param_2 + 8);
    iVar7 = (int)((long)local_698 - lVar15 >> 4) * -0x49249249;
    uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
    if ((int)uVar8 < iVar7) {
      iVar25 = uVar8 * 2;
      if (iVar25 <= iVar7) {
        iVar25 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar26,iVar25,0x70);
      lVar15 = *(long *)(param_2 + 8);
    }
    *(int *)(param_2 + 0x10) = iVar7;
    (**(code **)(*param_3 + 0x10))
              (param_3,*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),lVar15,1,
               iVar7 + -1);
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 == (long *)0x0) {
      return;
    }
    local_638 = &PTR__EmptyRunnable_0196f090;
    (**(code **)(*plVar3 + 0x10))(plVar3,&local_638,1);
    (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),0,1,0,uVar9);
    (**(code **)(**(long **)(param_1 + 8) + 0x20))();
    return;
  }
  fVar31 = (float)__powf_finite();
  iVar7 = *(int *)(param_2 + 0x10);
  iVar25 = (int)fVar31 + iVar7;
  uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
  if ((int)uVar8 < iVar25) {
    iVar23 = uVar8 * 2;
    if (iVar23 <= iVar25) {
      iVar23 = iVar25;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar26,iVar23,0x70);
    iVar25 = (int)fVar31 + *(int *)(param_2 + 0x10);
  }
  *(int *)(param_2 + 0x10) = iVar25;
  local_638 = (undefined **)((ulong)uVar9 << 0x20);
  lVar15 = (long)iVar7 * 0x70 + *(long *)(param_2 + 8);
  local_630 = 1;
  if (0 < *(int *)(param_1 + 0x10)) {
    local_6a8 = (undefined1 (*) [16])&local_638;
    local_6d0 = (undefined1 (*) [16])local_338;
    local_69c = 0;
    iVar7 = 1;
    lVar27 = lVar15;
LAB_011665b4:
    pauVar22 = local_6a8;
    uVar9 = iVar7 - 1;
    iVar7 = 0;
    local_6f0 = local_6a8;
LAB_011665ce:
    iVar25 = *(int *)*local_6f0;
    iVar23 = *(int *)(*local_6f0 + 4);
    pauVar16 = (undefined1 (*) [16])((long)iVar25 * 0x10 + *(long *)(param_1 + 0x20));
    if (iVar23 < 1) {
      auVar45._8_4_ = 0xff7fffee;
      auVar45._0_8_ = 0xff7fffeeff7fffee;
      auVar39._8_4_ = 0x7f7fffee;
      auVar39._0_8_ = 0x7f7fffee7f7fffee;
      fVar31 = 0.0;
      fVar50 = 0.0;
      fVar51 = 0.0;
      fVar52 = 0.0;
      pauVar18 = (undefined1 (*) [16])(*local_6a8 + (ulong)uVar9 * 0xc + 0xc);
    }
    else {
      auVar46._8_4_ = 0xff7fffee;
      auVar46._0_8_ = 0xff7fffeeff7fffee;
      auVar46._12_4_ = 0xff7fffee;
      auVar40._8_4_ = 0x7f7fffee;
      auVar40._0_8_ = 0x7f7fffee7f7fffee;
      auVar40._12_4_ = 0x7f7fffee;
      fVar31 = 0.0;
      fVar50 = 0.0;
      fVar51 = 0.0;
      fVar52 = 0.0;
      pauVar18 = pauVar16;
      do {
        auVar32 = *pauVar18;
        pauVar18 = pauVar18 + 1;
        fVar31 = fVar31 + auVar32._0_4_;
        fVar50 = fVar50 + auVar32._4_4_;
        fVar51 = fVar51 + auVar32._8_4_;
        fVar52 = fVar52 + auVar32._12_4_;
        auVar40 = minps(auVar40,auVar32);
        auVar39 = auVar40._0_12_;
        auVar46 = maxps(auVar46,auVar32);
        auVar45 = auVar46._0_12_;
      } while (pauVar18 != pauVar16 + (ulong)(iVar23 - 1) + 1);
    }
    fVar44 = auVar45._0_4_ - auVar39._0_4_;
    fVar48 = auVar45._4_4_ - auVar39._4_4_;
    fVar49 = auVar45._8_4_ - auVar39._8_4_;
    fVar53 = 1.0 / (float)iVar23;
    auVar41._4_4_ = fVar48;
    auVar41._0_4_ = fVar48;
    auVar41._8_4_ = fVar48;
    auVar41._12_4_ = fVar48;
    local_688[0] = fVar53 * fVar31;
    local_688[1] = fVar53 * fVar50;
    local_688[2] = fVar53 * fVar51;
    local_688[3] = fVar53 * fVar52;
    auVar32._4_4_ = fVar44;
    auVar32._0_4_ = fVar44;
    auVar32._8_4_ = fVar44;
    auVar32._12_4_ = fVar44;
    auVar40 = maxps(auVar41,auVar32);
    auVar33._4_4_ = fVar49;
    auVar33._0_4_ = fVar49;
    auVar33._8_4_ = fVar49;
    auVar33._12_4_ = fVar49;
    auVar40 = maxps(auVar33,auVar40);
    auVar34._4_4_ = -(uint)(auVar40._4_4_ <= fVar48);
    auVar34._0_4_ = -(uint)(auVar40._0_4_ <= fVar44);
    auVar34._8_4_ = -(uint)(auVar40._8_4_ <= fVar49);
    auVar34._12_4_ = 0;
    iVar10 = movmskps((int)pauVar18,auVar34);
    bVar14 = hkVector4Comparison_maskToLastIndex[iVar10];
    uVar20 = (ulong)bVar14;
    pauVar18 = pauVar16 + (long)iVar23 + -1;
    uVar17 = (ulong)bVar14;
    fVar31 = local_688[uVar17];
    pauVar12 = pauVar16;
    if ((!CARRY8(((long)iVar23 + -1) * 0x10,(ulong)pauVar16)) &&
       (*(float *)(*pauVar16 + uVar17 * 4) <= fVar31 && fVar31 != *(float *)(*pauVar16 + uVar17 * 4)
       )) {
      do {
        pauVar12 = pauVar12 + 1;
        if (pauVar18 < pauVar12) goto LAB_011666e3;
      } while (*(float *)(*pauVar12 + (ulong)bVar14 * 4) <= fVar31 &&
               fVar31 != *(float *)(*pauVar12 + (ulong)bVar14 * 4));
    }
    if (pauVar12 < pauVar18) {
      if (fVar31 < *(float *)(*pauVar18 + uVar17 * 4) ||
          fVar31 == *(float *)(*pauVar18 + uVar17 * 4)) {
        do {
          pauVar18 = pauVar18 + -1;
          if (pauVar18 <= pauVar12) goto LAB_011666e3;
        } while (fVar31 < *(float *)(*pauVar18 + uVar20 * 4) ||
                 fVar31 == *(float *)(*pauVar18 + uVar20 * 4));
      }
      do {
        uVar4 = *(undefined8 *)*pauVar12;
        uVar5 = *(undefined8 *)(*pauVar12 + 8);
        uVar6 = *(undefined8 *)(*pauVar18 + 8);
        *(undefined8 *)*pauVar12 = *(undefined8 *)*pauVar18;
        *(undefined8 *)(*pauVar12 + 8) = uVar6;
        *(undefined8 *)*pauVar18 = uVar4;
        *(undefined8 *)(*pauVar18 + 8) = uVar5;
        do {
          pauVar12 = pauVar12 + 1;
          if (pauVar18 <= pauVar12) break;
        } while (*(float *)(*pauVar12 + uVar20 * 4) <= fVar31 &&
                 fVar31 != *(float *)(*pauVar12 + uVar20 * 4));
        do {
          pauVar18 = pauVar18 + -1;
          if (pauVar18 <= pauVar12) break;
        } while (fVar31 < *(float *)(*pauVar18 + uVar20 * 4) ||
                 fVar31 == *(float *)(*pauVar18 + uVar20 * 4));
      } while (pauVar12 < pauVar18);
    }
LAB_011666e3:
    uVar20 = (long)pauVar12 - (long)pauVar16 >> 4;
    uVar8 = (uint)uVar20;
    uVar20 = uVar20 & 0xffffffff;
    iVar10 = iVar23 - uVar8;
    if (((int)uVar8 < 1) || (iVar10 < 1)) {
      uVar8 = iVar23 >> 1;
      uVar20 = (ulong)uVar8;
      iVar10 = iVar23 - uVar8;
    }
    local_668 = (BuildContext *)CONCAT44(local_668._4_4_,iVar10);
    local_670 = (long *)CONCAT44(iVar25 + uVar8,(undefined4)local_670);
    local_678 = (undefined **)CONCAT44(uVar8,iVar25);
    iVar25 = 2;
    do {
      iVar23 = 0;
      iVar10 = 1;
      uVar17 = uVar20;
      puVar28 = &local_678;
      do {
        if ((int)uVar17 < (int)*(uint *)(puVar28 + 2)) {
          uVar17 = (ulong)*(uint *)(puVar28 + 2);
          iVar23 = iVar10;
        }
        iVar10 = iVar10 + 1;
        puVar28 = (undefined8 *)((long)puVar28 + 0xc);
      } while (iVar10 < iVar25);
      lVar30 = (long)iVar23;
      fVar31 = local_688[lVar30 * 3 + 5];
      if ((int)fVar31 < 5) {
        piVar29 = (int *)((long)&local_678 + (long)iVar25 * 0xc);
        while( true ) {
          iVar23 = 0;
          puVar28 = &local_678;
          while ((int)uVar20 != 2) {
            iVar23 = iVar23 + 1;
            if (iVar25 <= iVar23) goto LAB_01166950;
            uVar20 = (ulong)*(uint *)(puVar28 + 2);
            puVar28 = (undefined8 *)((long)puVar28 + 0xc);
          }
          iVar25 = iVar25 + 1;
          lVar30 = (long)iVar23 * 0xc;
          *(undefined8 *)piVar29 = *(undefined8 *)((long)&local_678 + lVar30);
          iVar10 = *(int *)((long)&local_670 + lVar30);
          piVar29[1] = 1;
          *piVar29 = *piVar29 + 1;
          piVar29[2] = iVar10;
          piVar29 = piVar29 + 3;
          local_688[(long)iVar23 * 3 + 5] = 1.4013e-45;
          if (iVar25 == 4) break;
          uVar20 = (ulong)local_678 >> 0x20;
        }
        goto LAB_01166950;
      }
      lVar13 = (long)iVar25;
      iVar23 = *(int *)((long)&local_678 + lVar30 * 0xc);
      auVar47._8_4_ = 0xff7fffee;
      auVar47._0_8_ = 0xff7fffeeff7fffee;
      auVar47._12_4_ = 0xff7fffee;
      auVar42._8_4_ = 0x7f7fffee;
      auVar42._0_8_ = 0x7f7fffee7f7fffee;
      auVar42._12_4_ = 0x7f7fffee;
      fVar50 = 0.0;
      fVar51 = 0.0;
      fVar52 = 0.0;
      fVar44 = 0.0;
      piVar29 = (int *)((long)&local_678 + lVar13 * 0xc);
      pauVar18 = (undefined1 (*) [16])((long)iVar23 * 0x10 + *(long *)(param_1 + 0x20));
      pauVar16 = pauVar18;
      do {
        auVar40 = *pauVar16;
        pauVar16 = pauVar16 + 1;
        fVar50 = fVar50 + auVar40._0_4_;
        fVar51 = fVar51 + auVar40._4_4_;
        fVar52 = fVar52 + auVar40._8_4_;
        fVar44 = fVar44 + auVar40._12_4_;
        auVar42 = minps(auVar42,auVar40);
        auVar47 = maxps(auVar47,auVar40);
      } while (pauVar16 != pauVar18 + (ulong)((int)fVar31 - 1) + 1);
      fVar48 = auVar47._0_4_ - auVar42._0_4_;
      fVar49 = auVar47._4_4_ - auVar42._4_4_;
      fVar53 = auVar47._8_4_ - auVar42._8_4_;
      fVar54 = 1.0 / (float)(int)fVar31;
      auVar43._4_4_ = fVar49;
      auVar43._0_4_ = fVar49;
      auVar43._8_4_ = fVar49;
      auVar43._12_4_ = fVar49;
      local_688[0] = fVar54 * fVar50;
      local_688[1] = fVar54 * fVar51;
      local_688[2] = fVar54 * fVar52;
      local_688[3] = fVar54 * fVar44;
      auVar35._4_4_ = fVar48;
      auVar35._0_4_ = fVar48;
      auVar35._8_4_ = fVar48;
      auVar35._12_4_ = fVar48;
      auVar40 = maxps(auVar43,auVar35);
      auVar36._4_4_ = fVar53;
      auVar36._0_4_ = fVar53;
      auVar36._8_4_ = fVar53;
      auVar36._12_4_ = fVar53;
      auVar40 = maxps(auVar36,auVar40);
      auVar37._4_4_ = -(uint)(auVar40._4_4_ <= fVar49);
      auVar37._0_4_ = -(uint)(auVar40._0_4_ <= fVar48);
      auVar37._8_4_ = -(uint)(auVar40._8_4_ <= fVar53);
      auVar37._12_4_ = 0;
      iVar10 = movmskps((int)pauVar16,auVar37);
      uVar20 = (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar10];
      pauVar12 = pauVar18 + (long)(int)fVar31 + -1;
      fVar50 = local_688[uVar20];
      pauVar16 = pauVar18;
      if ((!CARRY8(((long)(int)fVar31 + -1) * 0x10,(ulong)pauVar18)) &&
         (*(float *)(*pauVar18 + uVar20 * 4) <= fVar50 &&
          fVar50 != *(float *)(*pauVar18 + uVar20 * 4))) {
        do {
          pauVar16 = pauVar16 + 1;
          if (pauVar12 < pauVar16) break;
        } while (*(float *)(*pauVar16 + (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar10] * 4
                           ) <= fVar50 &&
                 fVar50 != *(float *)(*pauVar16 +
                                     (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar10] * 4));
      }
      if (pauVar16 < pauVar12) {
        if (fVar50 < *(float *)(*pauVar12 + uVar20 * 4) ||
            fVar50 == *(float *)(*pauVar12 + uVar20 * 4)) {
          do {
            pauVar12 = pauVar12 + -1;
            if (pauVar12 <= pauVar16) goto LAB_0116689d;
          } while (fVar50 < *(float *)(*pauVar12 + uVar20 * 4) ||
                   fVar50 == *(float *)(*pauVar12 + uVar20 * 4));
        }
        do {
          uVar4 = *(undefined8 *)*pauVar16;
          uVar5 = *(undefined8 *)(*pauVar16 + 8);
          uVar6 = *(undefined8 *)(*pauVar12 + 8);
          *(undefined8 *)*pauVar16 = *(undefined8 *)*pauVar12;
          *(undefined8 *)(*pauVar16 + 8) = uVar6;
          *(undefined8 *)*pauVar12 = uVar4;
          *(undefined8 *)(*pauVar12 + 8) = uVar5;
          do {
            pauVar16 = pauVar16 + 1;
            if (pauVar12 <= pauVar16) break;
          } while (*(float *)(*pauVar16 + uVar20 * 4) <= fVar50 &&
                   fVar50 != *(float *)(*pauVar16 + uVar20 * 4));
          do {
            pauVar12 = pauVar12 + -1;
            if (pauVar12 <= pauVar16) break;
          } while (fVar50 < *(float *)(*pauVar12 + uVar20 * 4) ||
                   fVar50 == *(float *)(*pauVar12 + uVar20 * 4));
        } while (pauVar16 < pauVar12);
      }
LAB_0116689d:
      fVar50 = (float)((long)pauVar16 - (long)pauVar18 >> 4);
      local_688[lVar30 * 3 + 5] = fVar50;
      *piVar29 = iVar23 + (int)fVar50;
      local_688[lVar13 * 3 + 5] = (float)((int)fVar31 - (int)fVar50);
      if (((int)fVar50 < 1) || ((int)fVar31 - (int)fVar50 < 1)) {
        fVar50 = (float)((int)fVar31 >> 1);
        local_688[lVar30 * 3 + 5] = fVar50;
        *piVar29 = iVar23 + (int)fVar50;
        local_688[lVar13 * 3 + 5] = (float)((int)fVar31 - (int)fVar50);
      }
      if (iVar25 != 2) goto LAB_01166945;
      uVar20 = (ulong)local_678 >> 0x20;
      iVar25 = 3;
    } while( true );
  }
  local_6d0 = (undefined1 (*) [16])&local_638;
  iVar7 = 1;
  iVar23 = 1;
LAB_01166b5e:
  iVar10 = 0;
  iVar11 = 0;
  pauVar22 = local_6d0;
  do {
    if (iVar10 < *(int *)(*pauVar22 + 4)) {
      iVar10 = *(int *)(*pauVar22 + 4);
    }
    iVar11 = iVar11 + 1;
    pauVar22 = (undefined1 (*) [16])(*pauVar22 + 0xc);
  } while (iVar11 < iVar7);
  uVar8 = iVar10 + 0x43U & 0xfffffffc;
  iVar11 = iVar7 * uVar8;
  iVar10 = iVar11 + iVar25;
  uVar9 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
  if ((int)uVar9 < iVar10) {
    iVar19 = uVar9 * 2;
    if (iVar19 <= iVar10) {
      iVar19 = iVar10;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar26,iVar19,0x70);
    iVar10 = iVar11 + *(int *)(param_2 + 0x10);
  }
  *(int *)(param_2 + 0x10) = iVar10;
  local_660 = *(long *)(param_2 + 8);
  local_698 = (Node *)((ulong)local_698._4_4_ << 0x20);
  local_678 = &PTR__Task_0196f050;
  local_658 = (long)iVar25 * 0x70 + local_660;
  local_640 = &local_698;
  local_650 = local_6d0;
  local_670 = param_3;
  local_668 = param_1;
  local_648 = uVar8;
  (**(code **)(*(long *)param_1 + 0x10))(param_1,1,iVar7);
  (**(code **)(**(long **)(param_1 + 8) + 0x10))(*(long **)(param_1 + 8),&local_678,iVar7);
  (**(code **)(**(long **)(param_1 + 8) + 0x20))();
  (**(code **)(*param_3 + 0x10))
            (param_3,*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),
             *(undefined8 *)(param_2 + 8),1,iVar23);
  return;
LAB_01166945:
  iVar25 = 4;
LAB_01166950:
  auVar40 = (undefined1  [16])0x0;
  iVar23 = *(int *)(*local_6f0 + 8);
  lVar30 = *(long *)(param_2 + 8);
  iVar10 = 0;
  puVar21 = (undefined4 *)(*local_6d0 + (long)iVar7 * 0xc);
  puVar28 = &local_678;
  lVar13 = lVar27;
  do {
    iVar7 = iVar7 + 1;
    lVar27 = lVar13 + 0x70;
    iVar19 = (int)(lVar13 - lVar30 >> 4);
    bVar14 = (byte)iVar10;
    iVar10 = iVar10 + 1;
    auVar46 = *(undefined1 (*) [16])(&DAT_0144b120 + (long)((1 << (bVar14 & 0x1f)) << 2) * 4);
    iVar11 = iVar19 * 0x6db6db6e;
    uVar1 = *(undefined4 *)((long)puVar28 + 4);
    uVar2 = *(undefined4 *)puVar28;
    puVar21[2] = iVar19 * -0x49249249;
    puVar28 = (undefined8 *)((long)puVar28 + 0xc);
    auVar38._4_4_ = iVar11;
    auVar38._0_4_ = iVar11;
    auVar38._8_4_ = iVar11;
    auVar38._12_4_ = iVar11;
    auVar40 = auVar38 & auVar46 | ~auVar46 & auVar40;
    puVar21[1] = uVar1;
    *puVar21 = uVar2;
    puVar21 = puVar21 + 3;
    lVar13 = lVar27;
  } while (iVar10 < iVar25);
  local_6f0 = (undefined1 (*) [16])(*local_6f0 + 0xc);
  *(undefined1 (*) [16])((long)iVar23 * 0x70 + lVar30 + 0x60) = auVar40;
  if (local_6f0 == (undefined1 (*) [16])(*local_6a8 + (ulong)uVar9 * 0xc + 0xc))
  goto code_r0x01166a16;
  goto LAB_011665ce;
code_r0x01166a16:
  local_69c = local_69c + 1;
  if (*(int *)(param_1 + 0x10) <= local_69c) goto LAB_01166b3b;
  local_6a8 = local_6d0;
  local_6d0 = pauVar22;
  goto LAB_011665b4;
LAB_01166b3b:
  iVar25 = *(int *)(param_2 + 0x10);
  iVar23 = (int)(lVar27 - lVar15 >> 4) * -0x49249249 + 1;
  goto LAB_01166b5e;
}

