// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH(unsigned int, hkBool, int, int)  Linux 0x1177380

/* WARNING: Removing unreachable block (ram,0x01178262) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH(unsigned int, hkBool,
   int, int) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,char param_3,int param_4,
          int param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [4];
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  long *plVar19;
  undefined1 (*pauVar20) [16];
  ulong *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  ulong uVar27;
  float *pfVar28;
  uint *puVar29;
  undefined1 (**ppauVar30) [16];
  long *plVar31;
  uint *puVar32;
  uint *puVar33;
  long lVar34;
  uint uVar35;
  long lVar36;
  uint *puVar37;
  float *pfVar38;
  undefined1 (*pauVar39) [16];
  int iVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  int *piVar44;
  bool bVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar58;
  undefined1 auVar54 [12];
  float fVar59;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar63;
  float fVar66;
  float fVar67;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar68;
  float fVar70;
  float fVar71;
  undefined1 auVar69 [16];
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 local_598 [16];
  long local_578;
  undefined1 local_568 [4];
  undefined1 auStack_564 [8];
  float fStack_55c;
  uint local_500;
  uint local_4b4;
  long *local_4a8;
  int local_4a0;
  uint local_49c;
  undefined1 local_498 [16];
  undefined1 local_488 [16];
  undefined1 (*local_478) [16];
  undefined1 (*local_470) [16];
  long local_468;
  int local_460;
  undefined4 local_45c;
  long local_458;
  int local_450;
  uint local_44c;
  undefined1 (*local_448) [16];
  int local_440;
  uint local_43c;
  undefined1 local_438 [16];
  undefined1 local_428 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(this + 0x14) < 3) {
    return 0;
  }
  uVar27 = (ulong)param_1;
  if (*(int *)(*(long *)this + 0x24 + uVar27 * 0x30) == 0) {
    return 0;
  }
  local_4a8 = (long *)0x0;
  local_4a0 = 0;
  local_49c = 0x80000000;
  iVar10 = hkArrayUtil::_reserve
                     ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4a8,0x10,0x18);
  if (iVar10 == 0) {
    lVar15 = (long)local_4a0;
    local_4b4 = 0;
    local_4a0 = local_4a0 + 1;
    plVar16 = local_4a8 + lVar15 * 3;
    *plVar16 = 0;
    *(undefined4 *)(plVar16 + 1) = 0;
    *(undefined4 *)(plVar16 + 2) = 0;
    *(undefined4 *)((long)plVar16 + 0x14) = 0xffffffff;
    *(undefined4 *)((long)plVar16 + 0xc) = 0x80000000;
    *(undefined4 *)(local_4a8 + lVar15 * 3 + 1) = 0;
    *(undefined4 *)(local_4a8 + lVar15 * 3 + 2) = 0;
    *(undefined4 *)((long)local_4a8 + lVar15 * 0x18 + 0x14) = 0xffffffff;
    lVar15 = *(long *)this;
    uVar3 = *(uint *)(lVar15 + 0x20 + uVar27 * 0x30);
    auVar52._8_4_ = 0xff7fffee;
    auVar52._0_8_ = 0xff7fffeeff7fffee;
    auVar52._12_4_ = 0xff7fffee;
    if (uVar3 != 0) {
      local_4b4 = (uint)(param_1 == *(uint *)(lVar15 + 0x28 + (ulong)uVar3 * 0x30));
    }
    local_238._8_4_ = 0;
    local_238._0_8_ = local_228;
    local_238._12_4_ = 0x80000040;
    do {
      lVar15 = lVar15 + uVar27 * 0x30;
      if (*(int *)(lVar15 + 0x24) == 0) {
        uVar22 = *(uint *)(local_4a8 + 1);
        iVar10 = uVar22 + 1;
        uVar11 = *(uint *)((long)local_4a8 + 0xc) & 0x3fffffff;
        if ((int)uVar11 < iVar10) {
          if (iVar10 <= (int)(uVar11 * 2)) {
            iVar10 = uVar11 * 2;
          }
          iVar10 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_4a8,
                              iVar10,4);
          if (iVar10 != 0) goto LAB_01178053;
          uVar22 = *(uint *)(local_4a8 + 1);
          uVar11 = *(uint *)((long)local_4a8 + 0xc) & 0x3fffffff;
        }
        plVar16 = local_4a8;
        if (uVar22 == uVar11) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_4a8,4);
          uVar22 = *(uint *)(plVar16 + 1);
        }
        *(uint *)(*plVar16 + (long)(int)uVar22 * 4) = param_1;
        *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
        if (local_238._8_4_ == 0) goto LAB_01177855;
        param_1 = *(uint *)((local_238._0_8_ - 4) + (long)(int)local_238._8_4_ * 4);
        local_238._8_4_ = local_238._8_4_ + -1;
      }
      else {
        iVar10 = local_238._8_4_ + 1;
        uVar22 = local_238._12_4_ & 0x3fffffff;
        if ((int)uVar22 < iVar10) {
          if (iVar10 <= (int)(uVar22 * 2)) {
            iVar10 = uVar22 * 2;
          }
          iVar10 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_238,
                              iVar10,4);
          if (iVar10 != 0) {
LAB_01178053:
            local_238._8_4_ = 0;
            if (-1 < (int)local_238._12_4_) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_238._0_8_,local_238._12_4_ * 4);
            }
            break;
          }
          uVar22 = local_238._12_4_ & 0x3fffffff;
        }
        uVar4 = *(undefined4 *)(lVar15 + 0x28);
        uVar11 = local_238._8_4_;
        if (local_238._8_4_ == uVar22) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_238,4);
          uVar11 = local_238._8_4_;
        }
        *(undefined4 *)(local_238._0_8_ + (long)(int)uVar11 * 4) = uVar4;
        local_238._8_4_ = local_238._8_4_ + 1;
        param_1 = *(uint *)(lVar15 + 0x24);
        iVar10 = (int)(lVar15 - *(long *)this >> 4) * -0x55555555;
        *(undefined4 *)(*(long *)this + (long)iVar10 * 0x30) = *(undefined4 *)(this + 0x10);
        *(int *)(this + 0x10) = iVar10;
      }
      lVar15 = *(long *)this;
      uVar27 = (ulong)param_1;
    } while( true );
  }
  goto LAB_01177f9c;
LAB_01179635:
  if (!bVar45) goto code_r0x0117963e;
  goto LAB_01179270;
code_r0x0117963e:
  lVar34 = lVar15 + lVar36;
  uVar22 = *(uint *)(lVar34 + 0x24);
  if (*(uint *)(lVar34 + 0x24) != 0) {
LAB_01179655:
    do {
      lVar34 = lVar15 + (ulong)uVar22 * 0x30;
      uVar11 = *(uint *)(lVar34 + 0x24);
      if (uVar11 != 0) {
        pfVar28 = (float *)(lVar15 + (ulong)uVar11 * 0x30);
        pfVar38 = (float *)((ulong)*(uint *)(lVar34 + 0x28) * 0x30 + lVar15);
        if ((pfVar38[4] - *pfVar38) * (pfVar38[6] - pfVar38[2]) +
            (pfVar38[6] - pfVar38[2]) * (pfVar38[5] - pfVar38[1]) +
            (pfVar38[5] - pfVar38[1]) * (pfVar38[4] - *pfVar38) <=
            (pfVar28[4] - *pfVar28) * (pfVar28[6] - pfVar28[2]) +
            (pfVar28[6] - pfVar28[2]) * (pfVar28[5] - pfVar28[1]) +
            (pfVar28[5] - pfVar28[1]) * (pfVar28[4] - *pfVar28)) {
          uVar22 = uVar11;
          goto LAB_01179655;
        }
        *(uint *)(lVar34 + 0x24) = *(uint *)(lVar34 + 0x28);
        *(uint *)(lVar34 + 0x28) = uVar11;
        lVar15 = *(long *)this;
        lVar34 = lVar15 + (ulong)uVar22 * 0x30;
        if (*(uint *)(lVar34 + 0x24) != 0) {
          uVar22 = *(uint *)(lVar34 + 0x24);
          goto LAB_01179655;
        }
      }
      uVar11 = *(uint *)(lVar34 + 0x20);
      if (local_500 == uVar11) {
LAB_01179686:
        if (uVar11 == 0) goto LAB_01179707;
LAB_0117968a:
        uVar35 = *(uint *)(lVar15 + 0x28 + (ulong)uVar11 * 0x30);
        bVar45 = uVar22 == uVar35;
        uVar22 = uVar35;
        if (bVar45) goto LAB_01179707;
      }
      else {
        uVar27 = (ulong)uVar11;
        if (uVar22 != *(uint *)(lVar15 + 0x28 + uVar27 * 0x30)) goto LAB_01179686;
        do {
          uVar22 = uVar11;
          uVar11 = *(uint *)(lVar15 + 0x20 + uVar27 * 0x30);
          if (local_500 == uVar11) goto LAB_01179686;
          uVar27 = (ulong)uVar11;
        } while (*(uint *)(lVar15 + 0x28 + uVar27 * 0x30) == uVar22);
        if (uVar11 != 0) goto LAB_0117968a;
LAB_01179707:
        if (local_500 == uVar11) break;
      }
    } while (uVar22 != 0);
    lVar34 = lVar15 + lVar36;
  }
  goto LAB_01179056;
LAB_01177855:
  local_238._8_4_ = 0;
  if (-1 < (int)local_238._12_4_) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_238._0_8_,local_238._12_4_ * 4);
  }
  local_468 = 0;
  local_460 = 0;
  local_45c = 0x80000000;
  local_458 = 0;
  local_450 = 0;
  local_44c = 0x80000000;
  local_448 = (undefined1 (*) [16])0x0;
  local_440 = 0;
  local_43c = 0x80000000;
  if ((0 < param_4) &&
     (iVar10 = hkArrayUtil::_reserve
                         ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,param_4
                          ,0x40), iVar10 != 0)) {
LAB_01177ed7:
    ppauVar30 = &local_448;
    do {
      iVar10 = *(int *)(ppauVar30 + 1) + -1;
      if (-1 < iVar10) {
        piVar44 = (int *)((*ppauVar30)[(long)iVar10 * 4] + 0xc);
        do {
          piVar44[-1] = 0;
          if (-1 < *piVar44) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4
                      );
          }
          iVar10 = iVar10 + -1;
          *piVar44 = -0x80000000;
          piVar44[-3] = 0;
          piVar44[-2] = 0;
          piVar44 = piVar44 + -0x10;
        } while (iVar10 != -1);
      }
      *(undefined4 *)(ppauVar30 + 1) = 0;
      if (-1 < *(int *)((long)ppauVar30 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*ppauVar30,
                   *(int *)((long)ppauVar30 + 0xc) << 6);
      }
      *ppauVar30 = (undefined1 (*) [16])0x0;
      *(undefined4 *)((long)ppauVar30 + 0xc) = 0x80000000;
      ppauVar30 = ppauVar30 + -2;
    } while (ppauVar30 != &local_478);
LAB_01177f9c:
    iVar10 = local_4a0 + -1;
    if (-1 < iVar10) {
      piVar44 = (int *)((long)local_4a8 + (long)iVar10 * 0x18 + 0xc);
      do {
        piVar44[-1] = 0;
        if (-1 < *piVar44) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
        }
        iVar10 = iVar10 + -1;
        piVar44[-3] = 0;
        piVar44[-2] = 0;
        *piVar44 = -0x80000000;
        piVar44 = piVar44 + -6;
      } while (iVar10 != -1);
    }
    local_4a0 = 0;
    if ((int)local_49c < 0) {
      return 1;
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_4a8,local_49c * 0x18);
    return 1;
  }
  lVar15 = (long)param_4 * 0x40;
  uVar22 = (local_460 - param_4) - 1;
  if (-1 < (int)uVar22) {
    lVar36 = local_468 + -0x34;
    piVar44 = (int *)(local_468 + 0xc + (long)(int)uVar22 * 0x40 + lVar15);
    do {
      piVar44[-1] = 0;
      if (-1 < *piVar44) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
      }
      piVar44[-3] = 0;
      piVar44[-2] = 0;
      *piVar44 = -0x80000000;
      piVar44 = piVar44 + -0x10;
    } while (piVar44 != (int *)(lVar36 + lVar15 + (long)(int)uVar22 * 0x40 + (ulong)uVar22 * -0x40))
    ;
  }
  puVar17 = (undefined8 *)(local_468 + (long)local_460 * 0x40);
  if (0 < param_4 - local_460) {
    puVar2 = puVar17 + (ulong)((param_4 - local_460) - 1) * 8 + 8;
    do {
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined4 *)((long)puVar17 + 0xc) = 0x80000000;
      puVar17 = puVar17 + 8;
    } while (puVar17 != puVar2);
  }
  local_460 = param_4;
  if ((int)(local_44c & 0x3fffffff) < param_4) {
    iVar10 = (local_44c & 0x3fffffff) * 2;
    iVar24 = param_4;
    if (param_4 < iVar10) {
      iVar24 = iVar10;
    }
    iVar10 = hkArrayUtil::_reserve
                       ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_458,iVar24,
                        0x40);
    if (iVar10 != 0) goto LAB_01177ed7;
  }
  iVar10 = (local_450 - param_4) + -1;
  if (-1 < iVar10) {
    piVar44 = (int *)(local_458 + lVar15 + 0xc + (long)iVar10 * 0x40);
    do {
      piVar44[-1] = 0;
      if (-1 < *piVar44) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
      }
      iVar10 = iVar10 + -1;
      piVar44[-3] = 0;
      piVar44[-2] = 0;
      *piVar44 = -0x80000000;
      piVar44 = piVar44 + -0x10;
    } while (iVar10 != -1);
  }
  puVar17 = (undefined8 *)((long)local_450 * 0x40 + local_458);
  if (0 < param_4 - local_450) {
    puVar2 = puVar17 + (ulong)((param_4 - local_450) - 1) * 8 + 8;
    do {
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined4 *)((long)puVar17 + 0xc) = 0x80000000;
      puVar17 = puVar17 + 8;
    } while (puVar17 != puVar2);
  }
  local_450 = param_4;
  if ((int)(local_43c & 0x3fffffff) < param_4) {
    iVar10 = (local_43c & 0x3fffffff) * 2;
    iVar24 = param_4;
    if (param_4 < iVar10) {
      iVar24 = iVar10;
    }
    iVar10 = hkArrayUtil::_reserve
                       ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_448,iVar24,
                        0x40);
    if (iVar10 != 0) goto LAB_01177ed7;
  }
  iVar10 = (local_440 - param_4) + -1;
  if (-1 < iVar10) {
    piVar44 = (int *)(local_448[(long)param_4 * 4 + (long)iVar10 * 4] + 0xc);
    do {
      piVar44[-1] = 0;
      if (-1 < *piVar44) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
      }
      iVar10 = iVar10 + -1;
      piVar44[-3] = 0;
      piVar44[-2] = 0;
      *piVar44 = -0x80000000;
      piVar44 = piVar44 + -0x10;
    } while (iVar10 != -1);
  }
  pauVar18 = local_448 + (long)local_440 * 4;
  if (0 < param_4 - local_440) {
    pauVar39 = pauVar18 + (ulong)((param_4 - local_440) - 1) * 4 + 4;
    do {
      *(undefined8 *)*pauVar18 = 0;
      *(undefined4 *)(*pauVar18 + 8) = 0;
      *(undefined4 *)(*pauVar18 + 0xc) = 0x80000000;
      pauVar18 = pauVar18 + 4;
    } while (pauVar18 != pauVar39);
  }
  local_500 = 0;
  fVar46 = (float)param_4;
  local_440 = param_4;
  fVar47 = (float)(int)(param_4 - 1U);
  auVar57._4_4_ = fVar47;
  auVar57._0_4_ = fVar47;
  auVar57._8_4_ = fVar47;
  auVar57._12_4_ = fVar47;
  do {
    plVar16 = local_4a8 + (long)local_4a0 * 3 + -3;
    puVar8 = (uint *)*plVar16;
    *plVar16 = 0;
    iVar10 = (int)plVar16[1];
    *(undefined4 *)(plVar16 + 1) = 0;
    iVar24 = *(int *)((long)plVar16 + 0xc);
    *(undefined4 *)((long)plVar16 + 0xc) = 0x80000000;
    plVar16 = local_4a8 + (long)local_4a0 * 3 + -3;
    *(undefined4 *)(plVar16 + 1) = 0;
    iVar13 = *(int *)((long)plVar16 + 0x14);
    uVar22 = *(uint *)(plVar16 + 2);
    if (-1 < *(int *)((long)plVar16 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*plVar16,*(int *)((long)plVar16 + 0xc) * 4);
    }
    *plVar16 = 0;
    local_4a0 = local_4a0 + -1;
    *(undefined4 *)((long)plVar16 + 0xc) = 0x80000000;
    auVar69 = (undefined1  [16])g_vectorfConstants._528_16_;
    uVar11 = g_vectorfConstants._536_4_;
    uVar35 = g_vectorfConstants._540_4_;
    uVar27 = g_vectorfConstants._528_8_;
    if ((param_5 < iVar10) || (iVar13 == -1)) {
      auVar54._0_8_ = uVar27 ^ 0x8000000080000000;
      auVar54._8_4_ = uVar11 ^ 0x80000000;
      auVar64._12_4_ = uVar35 ^ 0x80000000;
      auVar64._0_12_ = auVar54;
      if (iVar10 < 1) {
        _local_568 = (undefined1  [16])g_vectorfConstants._528_16_;
        auVar61._12_4_ = auVar64._12_4_;
        auVar61._0_12_ = auVar54;
      }
      else {
        auVar61._12_4_ = auVar64._12_4_;
        auVar61._0_12_ = auVar54;
        lVar15 = 0;
        _local_568 = (undefined1  [16])g_vectorfConstants._528_16_;
        do {
          puVar33 = puVar8 + lVar15;
          lVar15 = lVar15 + 1;
          pauVar18 = (undefined1 (*) [16])((ulong)*puVar33 * 0x30 + *(long *)this);
          _local_568 = minps(_local_568,*pauVar18);
          auVar61 = maxps(auVar61,pauVar18[1]);
        } while ((int)lVar15 < iVar10);
      }
      auVar76._0_4_ = auVar61._0_4_ - (float)local_568;
      auVar76._4_4_ = auVar61._4_4_ - (float)auStack_564._0_4_;
      auVar76._8_4_ = auVar61._8_4_ - (float)auStack_564._4_4_;
      auVar76._12_4_ = auVar61._12_4_ - fStack_55c;
      uVar11 = *(uint *)(this + 0x10);
      auVar73 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar76);
      if (uVar11 == 0) {
        iVar23 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                 ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                 *)this,1);
        if (iVar23 == 0) {
          uVar11 = *(uint *)(this + 0x10);
          goto LAB_0117827d;
        }
LAB_01178191:
        if (-1 < iVar24) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,puVar8,iVar24 << 2);
        }
        goto LAB_01177ed7;
      }
LAB_0117827d:
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(long *)this + (long)(int)uVar11 * 0x30);
      pauVar18 = (undefined1 (*) [16])(*(long *)this + (ulong)uVar11 * 0x30);
      *pauVar18 = _local_568;
      pauVar18[1] = auVar61;
      *(uint *)(*(long *)this + 0x20 + (ulong)uVar11 * 0x30) = uVar22;
      if (iVar13 == -1) {
        local_500 = uVar11;
      }
      else {
        *(uint *)((ulong)uVar22 * 0x30 + *(long *)this + 0x24 + (long)iVar13 * 4) = uVar11;
      }
      iVar13 = local_4a0 + 2;
      if ((int)(local_49c & 0x3fffffff) < iVar13) {
        iVar23 = (local_49c & 0x3fffffff) * 2;
        if (iVar13 <= iVar23) {
          iVar13 = iVar23;
        }
        iVar13 = hkArrayUtil::_reserve
                           ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4a8,
                            iVar13,0x18);
        if (iVar13 != 0) goto LAB_01178191;
        iVar13 = local_4a0 + 2;
      }
      plVar19 = local_4a8 + (long)local_4a0 * 3;
      *plVar19 = 0;
      plVar16 = local_4a8 + (long)local_4a0 * 3;
      *(undefined4 *)(plVar19 + 1) = 0;
      *(undefined4 *)((long)plVar19 + 0xc) = 0x80000000;
      *(undefined4 *)(plVar19 + 2) = 0;
      *(undefined4 *)((long)plVar19 + 0x14) = 0xffffffff;
      plVar19[3] = 0;
      *(undefined4 *)(plVar19 + 4) = 0;
      *(undefined4 *)((long)plVar19 + 0x24) = 0x80000000;
      *(undefined4 *)(plVar19 + 5) = 0;
      *(undefined4 *)((long)plVar19 + 0x2c) = 0xffffffff;
      *(uint *)(plVar16 + 2) = uVar11;
      *(undefined4 *)((long)plVar16 + 0x14) = 0;
      *(uint *)(plVar16 + 5) = uVar11;
      uVar22 = *(uint *)((long)plVar16 + 0xc) & 0x3fffffff;
      *(undefined4 *)((long)plVar16 + 0x2c) = 1;
      local_4a0 = iVar13;
      if ((int)uVar22 < iVar10) {
        iVar13 = uVar22 * 2;
        iVar23 = iVar10;
        if (iVar10 <= iVar13) {
          iVar23 = iVar13;
        }
        iVar13 = hkArrayUtil::_reserve
                           ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,iVar23,4
                           );
        if (iVar13 != 0) goto LAB_01178191;
      }
      plVar19 = plVar16 + 3;
      uVar22 = *(uint *)((long)plVar16 + 0x24) & 0x3fffffff;
      if ((int)uVar22 < iVar10) {
        iVar13 = uVar22 * 2;
        iVar23 = iVar10;
        if (iVar10 <= iVar13) {
          iVar23 = iVar13;
        }
        iVar13 = hkArrayUtil::_reserve
                           ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,iVar23,4
                           );
        if (iVar13 != 0) goto LAB_01178191;
      }
      if (0 < param_4) {
        lVar15 = local_468;
        do {
          *(undefined4 *)(lVar15 + 8) = 0;
          lVar34 = lVar15 - local_468;
          *(undefined1 (*) [16])(local_468 + 0x10 + lVar34) = auVar69;
          *(undefined1 (*) [16])(local_468 + 0x20 + lVar34) = auVar64;
          *(undefined4 *)(lVar15 + 0x30) = 0;
          lVar15 = lVar15 + 0x40;
          lVar36 = local_458 + lVar34;
          *(undefined4 *)(lVar36 + 8) = 0;
          *(undefined1 (*) [16])(lVar36 + 0x10) = auVar69;
          *(undefined1 (*) [16])(lVar36 + 0x20) = auVar64;
          *(undefined4 *)(lVar36 + 0x30) = 0;
          *(undefined4 *)((long)local_448 + lVar34 + 8) = 0;
          *(undefined1 (*) [16])((long)local_448 + lVar34 + 0x10) = auVar69;
          *(undefined1 (*) [16])((long)local_448 + lVar34 + 0x20) = auVar64;
          *(undefined4 *)((long)local_448 + lVar34 + 0x30) = 0;
        } while (lVar15 != local_468 + 0x40 + (ulong)(param_4 - 1U) * 0x40);
      }
      auVar69._4_4_ = fVar46;
      auVar69._0_4_ = fVar46;
      auVar69._8_4_ = fVar46;
      auVar69._12_4_ = fVar46;
      local_498 = ZEXT816(0);
      local_488 = auVar69;
      if (0 < iVar10) {
        auVar64 = ZEXT816(0);
        puVar33 = puVar8;
        do {
          pauVar18 = (undefined1 (*) [16])((ulong)*puVar33 * 0x30 + *(long *)this);
          auVar61 = *pauVar18;
          auVar65 = pauVar18[1];
          auVar49._0_4_ =
               ((auVar61._0_4_ + auVar65._0_4_) * 0.5 - (float)local_568) *
               fVar46 * (float)(~-(uint)(auVar76._0_4_ == 0.0) & auVar73._0_4_) + 0.5;
          auVar49._4_4_ =
               ((auVar61._4_4_ + auVar65._4_4_) * 0.5 - (float)auStack_564._0_4_) *
               fVar46 * (float)(~-(uint)(auVar76._4_4_ == 0.0) & auVar73._4_4_) + 0.5;
          auVar49._8_4_ =
               ((auVar61._8_4_ + auVar65._8_4_) * 0.5 - (float)auStack_564._4_4_) *
               fVar46 * (float)(~-(uint)(auVar76._8_4_ == 0.0) & auVar73._8_4_) + 0.5;
          auVar49._12_4_ =
               ((auVar61._12_4_ + auVar65._12_4_) * 0.5 - fStack_55c) * fVar46 * 0.0 + 0.5;
          auVar49 = maxps(auVar49,ZEXT816((ulong)0));
          auVar49 = minps(auVar49,auVar57);
          auVar74._4_4_ = -(uint)(2.1474836e+09 <= auVar49._4_4_);
          auVar74._0_4_ = -(uint)(2.1474836e+09 <= auVar49._0_4_);
          auVar74._8_4_ = -(uint)(2.1474836e+09 <= auVar49._8_4_);
          auVar74._12_4_ = -(uint)(2.1474836e+09 <= auVar49._12_4_);
          auVar64 = maxps(auVar64,auVar49);
          auVar69 = minps(auVar69,auVar49);
          auVar50._0_4_ = (int)auVar49._0_4_;
          auVar50._4_4_ = (int)auVar49._4_4_;
          auVar50._8_4_ = (int)auVar49._8_4_;
          auVar50._12_4_ = (int)auVar49._12_4_;
          local_598 = auVar50 ^ auVar74;
          local_498 = auVar64;
          local_488 = auVar69;
          plVar31 = (long *)((long)local_598._0_4_ * 0x40 + local_468);
          iVar13 = (int)plVar31[1];
          auVar49 = minps(*(undefined1 (*) [16])(plVar31 + 2),auVar61);
          *(undefined1 (*) [16])(plVar31 + 2) = auVar49;
          iVar23 = iVar13 + 1;
          uVar22 = *(uint *)((long)plVar31 + 0xc) & 0x3fffffff;
          auVar49 = maxps(*(undefined1 (*) [16])(plVar31 + 4),auVar65);
          *(undefined1 (*) [16])(plVar31 + 4) = auVar49;
          if ((int)uVar22 < iVar23) {
            iVar13 = uVar22 * 2;
            if (iVar23 <= iVar13) {
              iVar23 = iVar13;
            }
            iVar13 = hkArrayUtil::_reserve
                               ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar31,
                                iVar23,4);
            if (iVar13 != 0) goto LAB_01178191;
            iVar13 = (int)plVar31[1];
          }
          *(uint *)(*plVar31 + (long)iVar13 * 4) = *puVar33;
          *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
          plVar31 = (long *)(((long)local_598._0_8_ >> 0x20) * 0x40 + local_458);
          iVar13 = (int)plVar31[1];
          auVar49 = minps(*(undefined1 (*) [16])(plVar31 + 2),auVar61);
          *(undefined1 (*) [16])(plVar31 + 2) = auVar49;
          iVar23 = iVar13 + 1;
          uVar22 = *(uint *)((long)plVar31 + 0xc) & 0x3fffffff;
          auVar49 = maxps(*(undefined1 (*) [16])(plVar31 + 4),auVar65);
          *(undefined1 (*) [16])(plVar31 + 4) = auVar49;
          if ((int)uVar22 < iVar23) {
            iVar13 = uVar22 * 2;
            if (iVar23 <= iVar13) {
              iVar23 = iVar13;
            }
            iVar13 = hkArrayUtil::_reserve
                               ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar31,
                                iVar23,4);
            if (iVar13 != 0) goto LAB_01178191;
            iVar13 = (int)plVar31[1];
          }
          *(uint *)(*plVar31 + (long)iVar13 * 4) = *puVar33;
          *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
          pauVar18 = local_448 + (long)local_598._8_4_ * 4;
          iVar13 = *(int *)((long)*pauVar18 + 8);
          auVar49 = minps(auVar61,pauVar18[1]);
          auVar61 = maxps(auVar65,pauVar18[2]);
          iVar23 = iVar13 + 1;
          uVar22 = *(uint *)((long)*pauVar18 + 0xc) & 0x3fffffff;
          pauVar18[1] = auVar49;
          pauVar18[2] = auVar61;
          if ((int)uVar22 < iVar23) {
            iVar13 = uVar22 * 2;
            if (iVar23 <= iVar13) {
              iVar23 = iVar13;
            }
            iVar13 = hkArrayUtil::_reserve
                               ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pauVar18,
                                iVar23,4);
            if (iVar13 != 0) goto LAB_01178191;
            iVar13 = *(int *)((long)*pauVar18 + 8);
          }
          uVar22 = *puVar33;
          puVar33 = puVar33 + 1;
          *(uint *)(*(long *)*pauVar18 + (long)iVar13 * 4) = uVar22;
          piVar44 = (int *)((long)*pauVar18 + 8);
          *piVar44 = *piVar44 + 1;
        } while (puVar33 != puVar8 + (ulong)(iVar10 - 1) + 1);
      }
      fVar47 = 3.40282e+38;
      local_598._0_4_ = 0xffffffff;
      local_578 = 0;
      auVar73._12_4_ = 0;
      auVar73._0_12_ = _auStack_564;
      _local_568 = auVar73 << 0x20;
      do {
        iVar10 = (int)*(float *)(local_488 + local_578 * 4);
        lVar15 = *(long *)(local_438 + (long)(int)local_578 * 0x10 + -0x30);
        iVar13 = (int)*(float *)(local_498 + local_578 * 4);
        if (iVar10 <= iVar13) {
          lVar34 = (long)iVar10;
          auVar65._8_8_ = 0x7f7fffee7f7fffee;
          auVar65._0_8_ = 0x7f7fffee7f7fffee;
          lVar43 = lVar34 * 0x40 + lVar15;
          lVar42 = (long)iVar13 * 0x40 + lVar15;
          iVar12 = 0;
          pfVar28 = (float *)(lVar42 + 0x30);
          lVar41 = lVar34 * -0x40 - lVar15;
          lVar36 = (long)iVar13 * -0x40 - lVar15;
          iVar23 = 0;
          pfVar38 = (float *)(lVar43 + 0x30);
          auVar69 = auVar52;
          auVar64 = auVar52;
          auVar61 = auVar65;
          do {
            iVar12 = iVar12 + (int)pfVar38[-10];
            auVar64 = maxps(auVar64,*(undefined1 (*) [16])((long)pfVar38 + lVar43 + -0x10 + lVar41))
            ;
            auVar61 = minps(auVar61,*(undefined1 (*) [16])((long)pfVar38 + lVar43 + -0x20 + lVar41))
            ;
            auVar69 = maxps(auVar69,*(undefined1 (*) [16])((long)pfVar28 + lVar42 + -0x10 + lVar36))
            ;
            auVar65 = minps(auVar65,*(undefined1 (*) [16])((long)pfVar28 + lVar42 + -0x20 + lVar36))
            ;
            fVar66 = auVar64._0_4_ - auVar61._0_4_;
            fVar67 = auVar64._4_4_ - auVar61._4_4_;
            fVar58 = auVar64._8_4_ - auVar61._8_4_;
            iVar23 = iVar23 + (int)pfVar28[-10];
            fVar63 = auVar69._0_4_ - auVar65._0_4_;
            fVar70 = auVar69._4_4_ - auVar65._4_4_;
            fVar72 = auVar69._8_4_ - auVar65._8_4_;
            *pfVar38 = (float)iVar12 * (fVar66 * fVar58 + fVar58 * fVar67 + fVar67 * fVar66) +
                       *pfVar38;
            pfVar38 = pfVar38 + 0x10;
            *pfVar28 = (float)iVar23 * (fVar63 * fVar72 + fVar72 * fVar70 + fVar70 * fVar63) +
                       *pfVar28;
            pfVar28 = pfVar28 + -0x10;
          } while (pfVar38 !=
                   (float *)(lVar15 + 0x70 + ((ulong)(uint)(iVar13 - iVar10) + lVar34) * 0x40));
          piVar44 = (int *)(lVar43 + 8);
          auVar14 = local_568;
          iVar23 = local_598._0_4_;
          do {
            if (*piVar44 != 0) {
              if ((float)piVar44[10] < fVar47) {
                auVar14 = (undefined1  [4])(int)local_578;
                iVar23 = iVar10;
                fVar47 = (float)piVar44[10];
              }
            }
            iVar10 = iVar10 + 1;
            piVar44 = piVar44 + 0x10;
          } while (iVar10 != iVar13 + 1);
          local_568 = auVar14;
          local_598._0_4_ = iVar23;
        }
        local_578 = local_578 + 1;
      } while (local_578 != 3);
      plVar31 = (long *)(local_438 + (long)(int)local_568 * 0x10 + -0x30);
      if (0 < (int)local_598._0_4_) {
        lVar15 = 0;
        iVar10 = (int)plVar16[1];
        do {
          uVar22 = (uint)((ulong *)(*plVar31 + lVar15))[1];
          uVar27 = *(ulong *)(*plVar31 + lVar15);
          iVar13 = uVar22 + iVar10;
          uVar11 = *(uint *)((long)plVar16 + 0xc) & 0x3fffffff;
          if ((int)uVar11 < iVar13) {
            iVar10 = uVar11 * 2;
            if (iVar10 <= iVar13) {
              iVar10 = iVar13;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,iVar10,4);
            iVar10 = (int)plVar16[1];
          }
          uVar1 = *plVar16 + (long)iVar10 * 4;
          if (0 < (int)uVar22) {
            uVar35 = uVar22 >> 2;
            uVar11 = uVar35 * 4;
            if ((uVar27 < uVar1 + 0x10 && uVar1 < uVar27 + 0x10 || uVar22 < 0xc) || (uVar35 == 0)) {
              uVar11 = 0;
            }
            else {
              lVar36 = 0;
              uVar25 = 0;
              do {
                uVar25 = uVar25 + 1;
                *(undefined1 (*) [16])(uVar1 + lVar36) = *(undefined1 (*) [16])(uVar27 + lVar36);
                lVar36 = lVar36 + 0x10;
              } while (uVar25 < uVar35);
              if (uVar22 == uVar11) goto LAB_01178ab2;
            }
            lVar36 = 0;
            do {
              *(undefined4 *)(uVar1 + (long)(int)uVar11 * 4 + lVar36 * 4) =
                   *(undefined4 *)(uVar27 + (long)(int)uVar11 * 4 + lVar36 * 4);
              lVar36 = lVar36 + 1;
            } while ((int)(uVar11 + (int)lVar36) < (int)uVar22);
          }
LAB_01178ab2:
          lVar15 = lVar15 + 0x40;
          *(int *)(plVar16 + 1) = iVar13;
          iVar10 = iVar13;
        } while (lVar15 != ((ulong)(local_598._0_4_ - 1) + 1) * 0x40);
      }
      iVar10 = local_598._0_4_ + 1;
      if (iVar10 < param_4) {
        lVar15 = (long)iVar10 << 6;
        iVar23 = (int)plVar16[4];
        do {
          uVar22 = (uint)((ulong *)(*plVar31 + lVar15))[1];
          uVar27 = *(ulong *)(*plVar31 + lVar15);
          iVar13 = uVar22 + iVar23;
          uVar11 = *(uint *)((long)plVar16 + 0x24) & 0x3fffffff;
          if ((int)uVar11 < iVar13) {
            iVar23 = uVar11 * 2;
            if (iVar23 <= iVar13) {
              iVar23 = iVar13;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,iVar23,4);
            iVar23 = (int)plVar16[4];
          }
          uVar1 = *plVar19 + (long)iVar23 * 4;
          if (0 < (int)uVar22) {
            uVar35 = uVar22 >> 2;
            uVar11 = uVar35 * 4;
            if ((uVar27 < uVar1 + 0x10 && uVar1 < uVar27 + 0x10 || uVar22 < 0xc) || (uVar35 == 0)) {
              uVar11 = 0;
            }
            else {
              lVar36 = 0;
              uVar25 = 0;
              do {
                uVar25 = uVar25 + 1;
                *(undefined1 (*) [16])(uVar1 + lVar36) = *(undefined1 (*) [16])(uVar27 + lVar36);
                lVar36 = lVar36 + 0x10;
              } while (uVar25 < uVar35);
              if (uVar22 == uVar11) goto LAB_01178bc2;
            }
            lVar36 = 0;
            do {
              *(undefined4 *)(uVar1 + (long)(int)uVar11 * 4 + lVar36 * 4) =
                   *(undefined4 *)(uVar27 + (long)(int)uVar11 * 4 + lVar36 * 4);
              lVar36 = lVar36 + 1;
            } while ((int)(uVar11 + (int)lVar36) < (int)uVar22);
          }
LAB_01178bc2:
          lVar15 = lVar15 + 0x40;
          *(int *)(plVar16 + 4) = iVar13;
          iVar23 = iVar13;
        } while (lVar15 != ((long)iVar10 + 1 + (ulong)(uint)((param_4 + -2) - local_598._0_4_)) *
                           0x40);
      }
      else {
        iVar13 = (int)plVar16[4];
      }
      iVar10 = (int)plVar16[1];
      if (((iVar13 == 0) || (iVar10 == 0)) && (iVar13 != 0 || iVar10 != 0)) {
        puVar21 = (ulong *)((long)(int)local_598._0_4_ * 0x40 + *plVar31);
        uVar22 = (uint)puVar21[1];
        uVar27 = *puVar21;
        plVar16 = plVar16 + (ulong)(iVar13 == 0) * 3;
        iVar10 = (int)plVar16[1];
        iVar13 = uVar22 + iVar10;
        uVar11 = *(uint *)((long)plVar16 + 0xc) & 0x3fffffff;
        if ((int)uVar11 < iVar13) {
          iVar10 = uVar11 * 2;
          iVar23 = iVar13;
          if (iVar13 <= iVar10) {
            iVar23 = iVar10;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,iVar23,4);
          iVar10 = (int)plVar16[1];
        }
        uVar1 = *plVar16 + (long)iVar10 * 4;
        if (0 < (int)uVar22) {
          uVar35 = uVar22 >> 2;
          uVar11 = uVar35 * 4;
          if ((uVar27 < uVar1 + 0x10 && uVar1 < uVar27 + 0x10 || uVar22 < 0xc) || (uVar35 == 0)) {
            uVar11 = 0;
          }
          else {
            lVar15 = 0;
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *(undefined1 (*) [16])(uVar1 + lVar15) = *(undefined1 (*) [16])(uVar27 + lVar15);
              lVar15 = lVar15 + 0x10;
            } while (uVar25 < uVar35);
            if (uVar11 == uVar22) goto LAB_011791f0;
          }
          lVar15 = 0;
          do {
            *(undefined4 *)((long)(int)uVar11 * 4 + uVar1 + lVar15 * 4) =
                 *(undefined4 *)(uVar27 + (long)(int)uVar11 * 4 + lVar15 * 4);
            lVar15 = lVar15 + 1;
          } while ((int)(uVar11 + (int)lVar15) < (int)uVar22);
        }
LAB_011791f0:
        *(int *)(plVar16 + 1) = iVar13;
      }
      else {
        puVar17 = (undefined8 *)((long)(int)local_598._0_4_ * 0x40 + *plVar31);
        iVar13 = *(int *)(puVar17 + 1);
        puVar33 = (uint *)*puVar17;
        uVar22 = iVar13 >> 1;
        local_598._0_4_ = uVar22;
        if (1 < iVar13) {
          iVar10 = 0;
          local_438._0_8_ = puVar33;
          local_238._0_8_ = puVar33 + (long)iVar13 + -1;
          fVar47 = g_vectorfConstants._288_4_;
          fVar66 = g_vectorfConstants._292_4_;
          fVar63 = g_vectorfConstants._296_4_;
          fVar67 = g_vectorfConstants._300_4_;
          puVar29 = puVar33 + (long)iVar13 + -1;
          puVar32 = puVar33;
LAB_01178c65:
          lVar15 = *(long *)this;
          uVar11 = puVar32[(long)puVar29 - (long)puVar32 >> 3];
          pfVar28 = (float *)(lVar15 + (ulong)uVar11 * 0x30);
          auVar75._0_4_ = (*pfVar28 + pfVar28[4]) * fVar47;
          auVar75._4_4_ = (pfVar28[1] + pfVar28[5]) * fVar66;
          auVar75._8_4_ = (pfVar28[2] + pfVar28[6]) * fVar63;
          auVar75._12_4_ = (pfVar28[3] + pfVar28[7]) * fVar67;
          puVar26 = puVar29;
          puVar37 = puVar32;
          while( true ) {
            while( true ) {
              auVar69 = *(undefined1 (*) [16])
                         (&DAT_0144b610 + (long)(4 << (local_568[0] & 0x1f)) * 4);
              uVar35 = auVar69._0_4_;
              uVar25 = auVar69._4_4_;
              uVar5 = auVar69._8_4_;
              uVar6 = auVar69._12_4_;
              auVar62._0_4_ = uVar35 & auVar75._0_4_;
              auVar62._4_4_ = uVar25 & auVar75._4_4_;
              auVar62._8_4_ = uVar5 & auVar75._8_4_;
              auVar62._12_4_ = uVar6 & auVar75._12_4_;
              auVar55._4_4_ = auVar62._12_4_;
              auVar55._0_4_ = auVar62._8_4_;
              auVar55._8_4_ = auVar62._0_4_;
              auVar55._12_4_ = auVar62._4_4_;
              pfVar28 = (float *)((ulong)*puVar37 * 0x30 + lVar15);
              fVar70 = (float)(SUB164(auVar55 | auVar62,4) | SUB164(auVar55 | auVar62,0));
              if (fVar70 <= (float)((uint)((pfVar28[3] + pfVar28[7]) * fVar67) & uVar6 |
                                    (uint)((pfVar28[1] + pfVar28[5]) * fVar66) & uVar25 |
                                   (uint)((pfVar28[2] + pfVar28[6]) * fVar63) & uVar5 |
                                   (uint)((*pfVar28 + pfVar28[4]) * fVar47) & uVar35)) break;
              puVar37 = puVar37 + 1;
            }
            while( true ) {
              uVar7 = *puVar26;
              pfVar28 = (float *)((ulong)uVar7 * 0x30 + lVar15);
              auVar51._0_4_ = (uint)((*pfVar28 + pfVar28[4]) * fVar47) & uVar35;
              auVar51._4_4_ = (uint)((pfVar28[1] + pfVar28[5]) * fVar66) & uVar25;
              auVar51._8_4_ = (uint)((pfVar28[2] + pfVar28[6]) * fVar63) & uVar5;
              auVar51._12_4_ = (uint)((pfVar28[3] + pfVar28[7]) * fVar67) & uVar6;
              auVar56._4_4_ = auVar51._12_4_;
              auVar56._0_4_ = auVar51._8_4_;
              auVar56._8_4_ = auVar51._0_4_;
              auVar56._12_4_ = auVar51._4_4_;
              if ((float)(SUB164(auVar56 | auVar51,4) | SUB164(auVar56 | auVar51,0)) <= fVar70)
              break;
              puVar26 = puVar26 + -1;
            }
            if (puVar26 < puVar37) break;
            if (puVar37 != puVar26) {
              *puVar26 = *puVar37;
              *puVar37 = uVar7;
            }
            puVar26 = puVar26 + -1;
            puVar37 = puVar37 + 1;
            if (puVar26 < puVar37) break;
            lVar15 = *(long *)this;
            pfVar28 = (float *)(lVar15 + (ulong)uVar11 * 0x30);
            auVar75._0_4_ = (*pfVar28 + pfVar28[4]) * fVar47;
            auVar75._4_4_ = (pfVar28[1] + pfVar28[5]) * fVar66;
            auVar75._8_4_ = (pfVar28[2] + pfVar28[6]) * fVar63;
            auVar75._12_4_ = (pfVar28[3] + pfVar28[7]) * fVar67;
          }
          if (puVar32 < puVar26) {
            if (puVar37 < puVar29) {
              lVar15 = (long)iVar10;
              if ((long)puVar26 - (long)puVar32 >> 2 < (long)puVar29 - (long)puVar37 >> 2) {
                *(uint **)(local_438 + lVar15 * 8) = puVar37;
                iVar10 = iVar10 + 1;
                *(uint **)(local_238 + lVar15 * 8) = puVar29;
                goto LAB_01178d72;
              }
              *(uint **)(local_438 + lVar15 * 8) = puVar32;
              iVar10 = iVar10 + 1;
              *(uint **)(local_238 + lVar15 * 8) = puVar26;
              puVar32 = puVar37;
            }
            else {
LAB_01178d72:
              puVar29 = puVar26;
            }
            goto LAB_01178c65;
          }
          if (puVar37 < puVar29) {
            puVar32 = puVar37;
            goto LAB_01178c65;
          }
          iVar10 = iVar10 + -1;
          if (iVar10 != -1) {
            puVar29 = *(uint **)(local_238 + (long)iVar10 * 8);
            puVar32 = *(uint **)(local_438 + (long)iVar10 * 8);
            goto LAB_01178c65;
          }
          iVar10 = (int)plVar16[1];
        }
        iVar23 = uVar22 + iVar10;
        uVar11 = *(uint *)((long)plVar16 + 0xc) & 0x3fffffff;
        if ((int)uVar11 < iVar23) {
          iVar10 = uVar11 * 2;
          if (iVar10 <= iVar23) {
            iVar10 = iVar23;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,iVar10,4);
          iVar10 = (int)plVar16[1];
        }
        puVar29 = (uint *)(*plVar16 + (long)iVar10 * 4);
        if ((int)uVar22 < 1) {
          uVar11 = iVar13 - uVar22;
          *(int *)(plVar16 + 1) = iVar23;
          lVar15 = (long)(int)plVar16[4];
          puVar33 = puVar33 + (int)uVar22;
          iVar10 = uVar11 + (int)plVar16[4];
          uVar22 = *(uint *)((long)plVar16 + 0x24) & 0x3fffffff;
          if ((int)uVar22 < iVar10) goto LAB_01179807;
        }
        else {
          uVar35 = uVar22 >> 2;
          uVar11 = uVar35 * 4;
          if ((puVar33 < puVar29 + 4 && puVar29 < puVar33 + 4 || uVar22 < 0xc) || (uVar35 == 0)) {
            uVar11 = 0;
LAB_01178f08:
            lVar15 = 0;
            do {
              puVar29[(int)uVar11 + lVar15] = puVar33[(int)uVar11 + lVar15];
              lVar15 = lVar15 + 1;
            } while ((int)(uVar11 + (int)lVar15) < (int)uVar22);
          }
          else {
            lVar15 = 0;
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *(undefined1 (*) [16])((long)puVar29 + lVar15) =
                   *(undefined1 (*) [16])((long)puVar33 + lVar15);
              lVar15 = lVar15 + 0x10;
            } while (uVar25 < uVar35);
            if (uVar22 != uVar11) goto LAB_01178f08;
          }
          uVar11 = iVar13 - uVar22;
          lVar15 = (long)(int)plVar16[4];
          *(int *)(plVar16 + 1) = iVar23;
          puVar33 = puVar33 + (int)uVar22;
          iVar10 = uVar11 + (int)plVar16[4];
          uVar22 = *(uint *)((long)plVar16 + 0x24) & 0x3fffffff;
          if ((int)uVar22 < iVar10) {
LAB_01179807:
            iVar13 = iVar10;
            if (iVar10 <= (int)(uVar22 * 2)) {
              iVar13 = uVar22 * 2;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,iVar13,4);
            lVar15 = (long)(int)plVar16[4];
          }
        }
        puVar29 = (uint *)(plVar16[3] + lVar15 * 4);
        if (0 < (int)uVar11) {
          uVar35 = uVar11 >> 2;
          uVar22 = uVar35 * 4;
          if ((puVar33 < puVar29 + 4 && puVar29 < puVar33 + 4 || uVar11 < 0xc) || (uVar35 == 0)) {
            uVar22 = 0;
          }
          else {
            lVar15 = 0;
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              *(undefined1 (*) [16])((long)puVar29 + lVar15) =
                   *(undefined1 (*) [16])((long)puVar33 + lVar15);
              lVar15 = lVar15 + 0x10;
            } while (uVar25 < uVar35);
            if (uVar11 == uVar22) goto LAB_01178fea;
          }
          lVar15 = 0;
          do {
            puVar29[(int)uVar22 + lVar15] = puVar33[(int)uVar22 + lVar15];
            lVar15 = lVar15 + 1;
          } while ((int)(uVar22 + (int)lVar15) < (int)uVar11);
        }
LAB_01178fea:
        *(int *)(plVar16 + 4) = iVar10;
      }
    }
    else {
      if (1 < iVar10) {
        local_598._0_4_ = uVar22;
        puVar33 = puVar8 + (long)iVar10 + -1;
        do {
          lVar15 = *(long *)this;
          lVar36 = -1;
          auVar77._0_8_ = uVar27 ^ 0x8000000080000000;
          auVar77._8_4_ = uVar11 ^ 0x80000000;
          auVar77._12_4_ = uVar35 ^ 0x80000000;
          iVar23 = -1;
          lVar34 = 0;
          auVar61 = auVar69;
          auVar64 = auVar69;
          puVar29 = puVar8;
          while( true ) {
            pauVar18 = (undefined1 (*) [16])((ulong)*puVar29 * 0x30 + lVar15);
            iVar12 = (int)lVar34 + 1;
            if (iVar10 <= iVar12) break;
            puVar32 = puVar29 + 1;
            iVar40 = iVar12;
            do {
              pauVar39 = (undefined1 (*) [16])((ulong)*puVar32 * 0x30 + lVar15);
              auVar73 = maxps(pauVar39[1],pauVar18[1]);
              auVar76 = minps(*pauVar39,*pauVar18);
              fVar63 = auVar73._0_4_ - auVar76._0_4_;
              fVar66 = auVar73._4_4_ - auVar76._4_4_;
              fVar67 = auVar73._8_4_ - auVar76._8_4_;
              fVar47 = fVar66 * fVar63;
              fVar66 = fVar67 * fVar66;
              fVar63 = fVar63 * fVar67;
              auVar48._0_4_ = fVar63 + fVar66 + fVar47;
              auVar48._4_4_ = 0;
              auVar48._8_4_ = fVar63 + fVar66 + fVar47;
              auVar48._12_4_ = fVar63 + fVar66 + fVar47;
              if (auVar61._0_4_ <= auVar48._0_4_) {
              }
              else {
                iVar23 = iVar40;
                lVar36 = lVar34;
                auVar77 = auVar73;
                auVar64 = auVar76;
                auVar61 = auVar48;
              }
              iVar40 = iVar40 + 1;
              puVar32 = puVar32 + 1;
            } while (iVar40 != iVar10);
            lVar34 = (long)iVar12;
            puVar29 = puVar29 + 1;
          }
          uVar25 = *(uint *)(this + 0x10);
          uVar5 = puVar8[lVar36];
          uVar6 = puVar8[iVar23];
          if (uVar25 == 0) {
            iVar12 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                     ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                     *)this,1);
            if (iVar12 != 0) goto LAB_01178191;
            uVar25 = *(uint *)(this + 0x10);
            lVar15 = *(long *)this;
          }
          iVar10 = iVar10 + -1;
          *(undefined4 *)(this + 0x10) = *(undefined4 *)(lVar15 + (long)(int)uVar25 * 0x30);
          lVar34 = (ulong)uVar25 * 0x30;
          *(undefined1 (*) [16])(lVar15 + lVar34) = auVar64;
          ((undefined1 (*) [16])(lVar15 + lVar34))[1] = auVar77;
          *(uint *)(*(long *)this + 0x24 + lVar34) = uVar5;
          *(uint *)(*(long *)this + 0x28 + lVar34) = uVar6;
          *(uint *)((ulong)uVar5 * 0x30 + *(long *)this + 0x20) = uVar25;
          *(uint *)((ulong)uVar6 * 0x30 + *(long *)this + 0x20) = uVar25;
          if (iVar10 != iVar23) {
            puVar8[iVar23] = *puVar33;
          }
          puVar33 = puVar33 + -1;
          puVar8[lVar36] = uVar25;
        } while (iVar10 != 1);
      }
      uVar11 = *puVar8;
      *(uint *)((ulong)uVar11 * 0x30 + *(long *)this + 0x20) = uVar22;
      *(uint *)((ulong)uVar22 * 0x30 + *(long *)this + 0x24 + (long)iVar13 * 4) = uVar11;
    }
    if (-1 < iVar24) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,puVar8,iVar24 << 2);
    }
  } while (local_4a0 != 0);
  if (param_3 != '\0') {
    lVar15 = *(long *)this;
    lVar36 = (ulong)local_500 * 0x30;
LAB_01179270:
    lVar34 = lVar15 + lVar36;
    uVar22 = *(uint *)(lVar34 + 0x24);
    if (uVar22 != 0) {
      bVar45 = false;
      do {
        lVar34 = lVar15 + (ulong)uVar22 * 0x30;
        uVar11 = *(uint *)(lVar34 + 0x24);
        if (uVar11 == 0) {
LAB_011795f6:
          uVar35 = *(uint *)(lVar34 + 0x20);
          if (local_500 != uVar35) {
            uVar27 = (ulong)uVar35;
            if (uVar22 == *(uint *)(lVar15 + 0x28 + uVar27 * 0x30)) {
              do {
                uVar22 = uVar35;
                uVar35 = *(uint *)(lVar15 + 0x20 + uVar27 * 0x30);
                if (local_500 == uVar35) break;
                uVar27 = (ulong)uVar35;
              } while (*(uint *)(lVar15 + 0x28 + uVar27 * 0x30) == uVar22);
            }
          }
          if (uVar35 == 0) {
            uVar11 = uVar22;
LAB_011797c0:
            if (local_500 == uVar35) goto LAB_01179635;
          }
          else {
            uVar11 = *(uint *)(lVar15 + 0x28 + (ulong)uVar35 * 0x30);
            if (uVar22 == uVar11) goto LAB_011797c0;
          }
          if (uVar11 == 0) goto LAB_01179635;
        }
        else {
          pfVar38 = (float *)((ulong)uVar11 * 0x30 + lVar15);
          pfVar28 = (float *)((ulong)*(uint *)(lVar34 + 0x28) * 0x30 + lVar15);
          if (pfVar38[9] != 0.0) {
            if (pfVar28[9] != 0.0) {
              local_488._0_8_ = (ulong)(uint)pfVar38[9] * 0x30 + lVar15;
              local_478 = (undefined1 (*) [16])((ulong)(uint)pfVar28[9] * 0x30 + lVar15);
              local_238 = minps(*(undefined1 (*) [16])local_488._0_8_,*local_478);
              local_228 = maxps(*(undefined1 (*) [16])(local_488._0_8_ + 0x10),local_478[1]);
              local_488._8_8_ = (ulong)(uint)pfVar38[10] * 0x30 + lVar15;
              local_1c8 = maxps(local_478[1],*(undefined1 (*) [16])(local_488._8_8_ + 0x10));
              local_470 = (undefined1 (*) [16])((ulong)(uint)pfVar28[10] * 0x30 + lVar15);
              local_1d8 = minps(*local_478,*(undefined1 (*) [16])local_488._8_8_);
              fVar60 = local_228._0_4_ - local_238._0_4_;
              fVar67 = local_228._4_4_ - local_238._4_4_;
              fVar66 = local_228._8_4_ - local_238._8_4_;
              local_218 = minps(*(undefined1 (*) [16])local_488._8_8_,*local_470);
              local_208 = maxps(*(undefined1 (*) [16])(local_488._8_8_ + 0x10),local_470[1]);
              fVar68 = local_1c8._0_4_ - local_1d8._0_4_;
              fVar70 = local_1c8._4_4_ - local_1d8._4_4_;
              fVar71 = local_1c8._8_4_ - local_1d8._8_4_;
              local_1f8 = minps(*local_470,*(undefined1 (*) [16])local_488._0_8_);
              fVar72 = local_208._0_4_ - local_218._0_4_;
              fVar63 = local_208._4_4_ - local_218._4_4_;
              fVar47 = local_208._8_4_ - local_218._8_4_;
              local_1e8 = maxps(local_470[1],*(undefined1 (*) [16])(local_488._0_8_ + 0x10));
              fVar46 = fVar63 * fVar72;
              fVar63 = fVar47 * fVar63;
              fVar72 = fVar72 * fVar47;
              fVar53 = local_1e8._0_4_ - local_1f8._0_4_;
              fVar58 = local_1e8._4_4_ - local_1f8._4_4_;
              fVar59 = local_1e8._8_4_ - local_1f8._8_4_;
              fVar47 = fVar67 * fVar60;
              fVar67 = fVar66 * fVar67;
              fVar60 = fVar60 * fVar66;
              fVar66 = fVar70 * fVar68;
              fVar70 = fVar71 * fVar70;
              fVar68 = fVar68 * fVar71;
              local_438._0_4_ = fVar60 + fVar67 + fVar47 + fVar72 + fVar63 + fVar46;
              local_438._4_4_ = fVar60 + fVar67 + fVar47 + fVar72 + fVar63 + fVar46;
              local_438._8_4_ = fVar60 + fVar67 + fVar47 + fVar72 + fVar63 + fVar46;
              local_438._12_4_ = fVar60 + fVar67 + fVar47 + fVar72 + fVar63 + fVar46;
              fVar46 = fVar58 * fVar53;
              fVar58 = fVar59 * fVar58;
              fVar53 = fVar53 * fVar59;
              local_428._0_4_ = fVar53 + fVar58 + fVar46 + fVar68 + fVar70 + fVar66;
              local_428._4_4_ = fVar53 + fVar58 + fVar46 + fVar68 + fVar70 + fVar66;
              local_428._8_4_ = fVar53 + fVar58 + fVar46 + fVar68 + fVar70 + fVar66;
              local_428._12_4_ = fVar53 + fVar58 + fVar46 + fVar68 + fVar70 + fVar66;
              uVar11 = (uint)(local_428._0_4_ <= local_438._0_4_);
              if (SUB164(*(undefined1 (*) [16])(local_438 + (long)(int)uVar11 * 0x10),0) <
                  (pfVar38[4] - *pfVar38) * (pfVar38[6] - pfVar38[2]) +
                  (pfVar38[6] - pfVar38[2]) * (pfVar38[5] - pfVar38[1]) +
                  (pfVar38[5] - pfVar38[1]) * (pfVar38[4] - *pfVar38) +
                  (pfVar28[4] - *pfVar28) * (pfVar28[6] - pfVar28[2]) +
                  (pfVar28[6] - pfVar28[2]) * (pfVar28[5] - pfVar28[1]) +
                  (pfVar28[5] - pfVar28[1]) * (pfVar28[4] - *pfVar28)) {
                iVar10 = uVar11 + (local_428._0_4_ <= local_438._0_4_);
                bVar45 = true;
                lVar34 = (long)(int)uVar11 * 0xc;
                pfVar38[10] = (float)((int)(*(long *)(local_488 +
                                                     (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                  + lVar34) * 8) - lVar15 >> 4) * -0x55555555);
                pfVar28[9] = (float)((int)(*(long *)(local_488 +
                                                    (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                  + lVar34 + 4) * 8) - *(long *)this >> 4) *
                                    -0x55555555);
                pfVar28[10] = (float)((int)(*(long *)(local_488 +
                                                     (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                  + lVar34 + 8) * 8) - *(long *)this >> 4) *
                                     -0x55555555);
                *(int *)(*(long *)(local_488 +
                                  (long)*(int *)(rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                + lVar34) * 8) + 0x20) =
                     (int)((long)pfVar38 - *(long *)this >> 4) * -0x55555555;
                *(int *)(*(long *)(local_488 +
                                  (long)*(int *)(rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                + lVar34 + 4) * 8) + 0x20) =
                     (int)((long)pfVar28 - *(long *)this >> 4) * -0x55555555;
                *(int *)(*(long *)(local_488 +
                                  (long)*(int *)(rebuildBranchSAH(unsigned_int,hkBool,int,int)::lut
                                                + lVar34 + 8) * 8) + 0x20) =
                     (int)((long)pfVar28 - *(long *)this >> 4) * -0x55555555;
                lVar15 = (long)iVar10 * 0x20;
                uVar9 = *(undefined8 *)(local_238 + lVar15 + 8);
                *(undefined8 *)pfVar38 = *(undefined8 *)(local_238 + lVar15);
                *(undefined8 *)(pfVar38 + 2) = uVar9;
                uVar9 = *(undefined8 *)(local_228 + lVar15 + 8);
                lVar34 = (long)(iVar10 + 1) * 0x20;
                *(undefined8 *)(pfVar38 + 4) = *(undefined8 *)(local_228 + lVar15);
                *(undefined8 *)(pfVar38 + 6) = uVar9;
                uVar9 = *(undefined8 *)(local_238 + lVar34 + 8);
                *(undefined8 *)pfVar28 = *(undefined8 *)(local_238 + lVar34);
                *(undefined8 *)(pfVar28 + 2) = uVar9;
                *(undefined1 (*) [16])(pfVar28 + 4) = *(undefined1 (*) [16])(local_228 + lVar34);
                lVar15 = *(long *)this;
                lVar34 = lVar15 + (ulong)uVar22 * 0x30;
              }
              uVar11 = *(uint *)(lVar34 + 0x24);
              if (*(uint *)(lVar34 + 0x24) == 0) goto LAB_011795f6;
            }
          }
        }
        uVar22 = uVar11;
      } while( true );
    }
    goto LAB_01179056;
  }
  lVar34 = (ulong)local_500 * 0x30 + *(long *)this;
LAB_01179056:
  *(uint *)(lVar34 + 0x20) = uVar3;
  if (uVar3 == 0) {
    *(uint *)(this + 0x1c) = local_500;
  }
  else {
    uVar27 = (ulong)uVar3;
    *(uint *)(uVar27 * 0x30 + *(long *)this + 4 + ((long)(int)local_4b4 + 8) * 4) = local_500;
    lVar15 = *(long *)this;
    do {
      pauVar18 = (undefined1 (*) [16])(lVar15 + uVar27 * 0x30);
      pauVar39 = (undefined1 (*) [16])(lVar15 + (ulong)*(uint *)(pauVar18[2] + 4) * 0x30);
      pauVar20 = (undefined1 (*) [16])(lVar15 + (ulong)*(uint *)(pauVar18[2] + 8) * 0x30);
      auVar57 = minps(*pauVar39,*pauVar20);
      auVar52 = maxps(pauVar39[1],pauVar20[1]);
      *pauVar18 = auVar57;
      pauVar18[1] = auVar52;
      lVar15 = *(long *)this;
      uVar3 = *(uint *)(lVar15 + 0x20 + uVar27 * 0x30);
      uVar27 = (ulong)uVar3;
    } while (uVar3 != 0);
  }
  ppauVar30 = &local_448;
  do {
    iVar10 = *(int *)(ppauVar30 + 1) + -1;
    if (-1 < iVar10) {
      piVar44 = (int *)((*ppauVar30)[(long)iVar10 * 4] + 0xc);
      do {
        piVar44[-1] = 0;
        if (-1 < *piVar44) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
        }
        iVar10 = iVar10 + -1;
        piVar44[-3] = 0;
        piVar44[-2] = 0;
        *piVar44 = -0x80000000;
        piVar44 = piVar44 + -0x10;
      } while (iVar10 != -1);
    }
    *(undefined4 *)(ppauVar30 + 1) = 0;
    if (-1 < *(int *)((long)ppauVar30 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*ppauVar30,*(int *)((long)ppauVar30 + 0xc) << 6)
      ;
    }
    *ppauVar30 = (undefined1 (*) [16])0x0;
    *(undefined4 *)((long)ppauVar30 + 0xc) = 0x80000000;
    ppauVar30 = ppauVar30 + -2;
  } while (ppauVar30 != &local_478);
  iVar10 = local_4a0 + -1;
  if (-1 < iVar10) {
    piVar44 = (int *)((long)local_4a8 + (long)iVar10 * 0x18 + 0xc);
    do {
      piVar44[-1] = 0;
      if (-1 < *piVar44) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar44 + -3),*piVar44 * 4);
      }
      iVar10 = iVar10 + -1;
      piVar44[-3] = 0;
      piVar44[-2] = 0;
      *piVar44 = -0x80000000;
      piVar44 = piVar44 + -6;
    } while (iVar10 != -1);
  }
  local_4a0 = 0;
  if (-1 < (int)local_49c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_4a8,local_49c * 0x18);
  }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444a70) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444a70) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
  return 0;
}

