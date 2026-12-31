// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::rebuildBranchSAH(unsigned short, hkBool, int, int)  Linux 0x12faf80

/* WARNING: Removing unreachable block (ram,0x012fc490) */
/* WARNING: Removing unreachable block (ram,0x012fcbd9) */
/* WARNING: Removing unreachable block (ram,0x012fc8f5) */
/* WARNING: Removing unreachable block (ram,0x012fc7b0) */
/* WARNING: Removing unreachable block (ram,0x012fc8d7) */
/* WARNING: Removing unreachable block (ram,0x012fc88c) */
/* WARNING: Removing unreachable block (ram,0x012fb71c) */
/* WARNING: Removing unreachable block (ram,0x012fb8d1) */
/* WARNING: Removing unreachable block (ram,0x012fbc75) */
/* WARNING: Removing unreachable block (ram,0x012fb6ee) */
/* WARNING: Removing unreachable block (ram,0x012fc7c3) */
/* WARNING: Removing unreachable block (ram,0x012fc89b) */
/* WARNING: Removing unreachable block (ram,0x012fcbf6) */
/* WARNING: Removing unreachable block (ram,0x012fc477) */
/* WARNING: Removing unreachable block (ram,0x012fb91b) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::rebuildBranchSAH(unsigned short,
   hkBool, int, int) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::rebuildBranchSAH
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,uint param_2,char param_3,int param_4,
          int param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  hkAlgorithm *phVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ushort uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  undefined8 *puVar21;
  float *pfVar22;
  undefined1 auVar23 [4];
  uint uVar24;
  hkArrayBase<unsigned_short> *this_00;
  undefined1 (*pauVar25) [16];
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long *plVar29;
  int iVar30;
  long lVar31;
  hkArrayBase<unsigned_short> *this_01;
  ushort *puVar32;
  int iVar33;
  uint uVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  float *pfVar37;
  ushort *puVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long *plVar42;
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
  undefined1 auVar53 [16];
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar63;
  undefined1 auVar64 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar70;
  float fVar71;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar78;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  long local_258;
  undefined1 local_238 [4];
  undefined1 auStack_234 [8];
  float fStack_22c;
  ushort local_18e;
  uint local_180;
  long *local_178;
  int local_170;
  uint local_16c;
  int local_168;
  Tree<hkcdDynamicTree::DynamicStorage16> *local_160;
  undefined8 local_158;
  undefined4 local_150;
  uint local_14c;
  undefined2 local_148;
  undefined4 local_144;
  undefined1 local_138 [16];
  undefined1 (*local_128) [16];
  undefined1 (*local_120) [16];
  undefined1 local_118 [8];
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  long local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  long local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  long local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  float afStack_c4 [2];
  uint uStack_bc;
  undefined1 local_b8 [4];
  float afStack_b4 [3];
  undefined1 local_a8 [8];
  float afStack_a0 [2];
  undefined1 local_98 [8];
  float afStack_90 [2];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  if ((short)param_2 == 0) {
    return 0;
  }
  if (*(uint *)(this + 0x14) < 3) {
    return 0;
  }
  uVar26 = (ulong)(param_2 & 0xffff);
  if (*(short *)(*(long *)this + 0x1c + uVar26 * 0x20) == 0) {
    return 0;
  }
  local_178 = (long *)0x0;
  local_170 = 0;
  local_16c = 0x80000000;
  iVar15 = hkArrayUtil::_reserve
                     ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_178,0x10,0x18);
  if (iVar15 == 0) {
    lVar19 = (long)local_170;
    local_144 = 0xffffffff;
    local_148 = 0;
    local_14c = 0x80000000;
    local_150 = 0;
    local_158 = 0;
    local_170 = local_170 + 1;
    plVar29 = local_178 + lVar19 * 3;
    *plVar29 = 0;
    plVar42 = local_178 + lVar19 * 3;
    *(undefined4 *)(plVar29 + 1) = 0;
    *(undefined4 *)((long)plVar29 + 0xc) = 0x80000000;
    *(undefined2 *)(plVar29 + 2) = 0;
    *(undefined4 *)((long)plVar29 + 0x14) = 0xffffffff;
    hkArrayBase<unsigned_short>::copyFromArray
              (plVar42,&hkContainerHeapAllocator::s_alloc,&local_158);
    local_180 = 0;
    *(undefined2 *)(plVar42 + 2) = local_148;
    *(undefined4 *)((long)plVar42 + 0x14) = local_144;
    lVar19 = *(long *)this;
    uVar4 = *(uint *)(lVar19 + 0xc + uVar26 * 0x20);
    uVar10 = (ushort)uVar4;
    if (uVar10 != 0) {
      local_180 = (uint)(*(short *)(lVar19 + 0x1e + (ulong)(uVar4 & 0xffff) * 0x20) ==
                        (short)param_2);
    }
    afStack_c4[1] = 0.0;
    _local_c8 = (ushort *)local_b8;
    uStack_bc = 0x80000040;
    uVar27 = (ulong)param_2;
    do {
      lVar19 = uVar26 * 0x20 + lVar19;
      if (*(short *)(lVar19 + 0x1c) == 0) {
        uVar18 = *(uint *)(local_178 + 1);
        iVar15 = uVar18 + 1;
        uVar16 = *(uint *)((long)local_178 + 0xc) & 0x3fffffff;
        if ((int)uVar16 < iVar15) {
          if (iVar15 <= (int)(uVar16 * 2)) {
            iVar15 = uVar16 * 2;
          }
          iVar15 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_178,
                              iVar15,2);
          if (iVar15 != 0) goto LAB_012fcb96;
          uVar18 = *(uint *)(local_178 + 1);
          uVar16 = *(uint *)((long)local_178 + 0xc) & 0x3fffffff;
        }
        plVar29 = local_178;
        if (uVar18 == uVar16) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_178,2);
          uVar18 = *(uint *)(plVar29 + 1);
        }
        *(short *)(*plVar29 + (long)(int)uVar18 * 2) = (short)uVar27;
        *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
        if (afStack_c4[1] == 0.0) goto LAB_012fb32f;
        uVar14 = *(ushort *)(((long)_local_c8 - 2U) + (long)(int)afStack_c4[1] * 2);
        afStack_c4[1] = (float)((int)afStack_c4[1] + -1);
      }
      else {
        iVar15 = (int)afStack_c4[1] + 1;
        uVar18 = uStack_bc & 0x3fffffff;
        if ((int)uVar18 < iVar15) {
          if (iVar15 <= (int)(uVar18 * 2)) {
            iVar15 = uVar18 * 2;
          }
          iVar15 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_c8,
                              iVar15,2);
          if (iVar15 != 0) {
LAB_012fcb96:
            hkArray<unsigned_short,hkContainerHeapAllocator>::clearAndDeallocate
                      ((hkArray<unsigned_short,hkContainerHeapAllocator> *)local_c8);
            goto LAB_012fb84e;
          }
          uVar18 = uStack_bc & 0x3fffffff;
        }
        uVar2 = *(undefined2 *)(lVar19 + 0x1e);
        fVar46 = afStack_c4[1];
        if (afStack_c4[1] == (float)uVar18) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_c8,2);
          fVar46 = afStack_c4[1];
        }
        *(undefined2 *)((long)_local_c8 + (long)(int)fVar46 * 2) = uVar2;
        afStack_c4[1] = (float)((int)afStack_c4[1] + 1);
        uVar14 = *(ushort *)(lVar19 + 0x1c);
        lVar19 = lVar19 - *(long *)this;
        *(undefined2 *)(*(long *)this + (ulong)((uint)lVar19 & 0x1fffe0)) =
             *(undefined2 *)(this + 0x10);
        *(short *)(this + 0x10) = (short)(lVar19 >> 5);
      }
      uVar26 = (ulong)uVar14;
      lVar19 = *(long *)this;
      uVar27 = uVar26;
    } while( true );
  }
LAB_012fb85b:
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>
                       *)&local_178,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  return 1;
LAB_012fb32f:
  afStack_c4[1] = 0.0;
  if (-1 < (int)uStack_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,_local_c8,(uStack_bc & 0x3fffffff) * 2);
  }
  local_f8 = 0;
  fVar46 = (float)param_4;
  local_f0 = 0;
  local_ec = 0x80000000;
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0x80000000;
  fVar47 = (float)(int)(param_4 - 1U);
  local_d8 = 0;
  local_d0 = 0;
  local_cc = 0x80000000;
  auVar51._4_4_ = fVar47;
  auVar51._0_4_ = fVar47;
  auVar51._8_4_ = fVar47;
  auVar51._12_4_ = fVar47;
  iVar15 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::
           _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>
                        *)&local_f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4)
  ;
  if (((iVar15 == 0) &&
      (iVar15 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::
                _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>
                             *)&local_e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                            param_4), iVar15 == 0)) &&
     (iVar15 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::
               _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>
                            *)&local_d8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           param_4), iVar15 == 0)) {
    local_18e = 0;
    do {
      auVar60 = _local_b8;
      local_b8 = (undefined1  [4])(local_b8._2_4_ << 0x10);
      afStack_b4._4_8_ = auVar60._8_8_;
      uVar6 = afStack_b4._4_8_;
      afStack_b4[0] = -NAN;
      plVar29 = local_178 + (long)local_170 * 3 + -3;
      _local_c8 = (ushort *)*plVar29;
      *plVar29 = 0;
      afStack_c4[1] = (float)(int)plVar29[1];
      *(undefined4 *)(plVar29 + 1) = 0;
      uStack_bc = *(undefined4 *)((long)plVar29 + 0xc);
      *(undefined4 *)((long)plVar29 + 0xc) = 0x80000000;
      plVar29 = local_178 + (long)local_170 * 3 + -3;
      local_b8._0_2_ = (short)plVar29[2];
      afStack_b4[0] = (float)*(undefined4 *)((long)plVar29 + 0x14);
      _local_b8 = CONCAT88(uVar6,_local_b8);
      *(undefined4 *)(plVar29 + 1) = 0;
      if (-1 < (int)*(uint *)((long)plVar29 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*plVar29,
                   (*(uint *)((long)plVar29 + 0xc) & 0x3fffffff) * 2);
      }
      *plVar29 = 0;
      local_170 = local_170 + -1;
      *(undefined4 *)((long)plVar29 + 0xc) = 0x80000000;
      auVar60 = (undefined1  [16])g_vectorfConstants._528_16_;
      if ((param_5 < (int)afStack_c4[1]) || (afStack_b4[0] == -NAN)) {
        auVar64._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
        auVar64._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
        auVar69._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
        auVar69._0_12_ = auVar64;
        if ((int)afStack_c4[1] < 1) {
          _local_238 = (undefined1  [16])g_vectorfConstants._528_16_;
          auVar68._12_4_ = auVar69._12_4_;
          auVar68._0_12_ = auVar64;
        }
        else {
          auVar68._12_4_ = auVar69._12_4_;
          auVar68._0_12_ = auVar64;
          lVar19 = 0;
          _local_238 = (undefined1  [16])g_vectorfConstants._528_16_;
          do {
            lVar28 = lVar19 * 2;
            lVar19 = lVar19 + 1;
            pauVar20 = (undefined1 (*) [16])
                       ((ulong)*(ushort *)((long)_local_c8 + lVar28) * 0x20 + *(long *)this);
            _local_238 = minps(_local_238,*pauVar20);
            auVar58._0_8_ = *(ulong *)pauVar20[1] << 0x20;
            auVar58._8_8_ = *(long *)(pauVar20[1] + 8) << 0x20 | *(ulong *)pauVar20[1] >> 0x20;
            auVar68 = maxps(auVar68,auVar58 >> 0x20);
          } while ((int)lVar19 < (int)afStack_c4[1]);
        }
        auVar81._0_12_ = auVar68._0_12_;
        auVar23 = local_238;
        uVar11 = auStack_234._0_4_;
        uVar12 = auStack_234._4_4_;
        auVar83._0_4_ = auVar68._0_4_ - (float)local_238;
        auVar83._4_4_ = auVar68._4_4_ - (float)auStack_234._0_4_;
        auVar83._8_4_ = auVar68._8_4_ - (float)auStack_234._4_4_;
        auVar83._12_4_ = auVar68._12_4_ - fStack_22c;
        uVar14 = *(ushort *)(this + 0x10);
        auVar68 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar83);
        if (uVar14 == 0) {
          iVar15 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
                   reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                                 *)this,1);
          if (iVar15 == 0) {
            uVar14 = *(ushort *)(this + 0x10);
            goto LAB_012fb936;
          }
LAB_012fb800:
          hkArray<unsigned_short,hkContainerHeapAllocator>::clearAndDeallocate
                    ((hkArray<unsigned_short,hkContainerHeapAllocator> *)local_c8);
          goto LAB_012fb812;
        }
LAB_012fb936:
        pauVar20 = (undefined1 (*) [16])(*(long *)this + (ulong)uVar14 * 0x20);
        *(undefined2 *)(this + 0x10) = *(undefined2 *)*pauVar20;
        auVar73._12_4_ = *(undefined4 *)(*pauVar20 + 0xc);
        auVar73._0_12_ = _local_238;
        *pauVar20 = auVar73;
        auVar81._12_4_ = *(undefined4 *)(pauVar20[1] + 0xc);
        pauVar20[1] = auVar81;
        *(uint *)(*(long *)this + 0xc + (ulong)uVar14 * 0x20) = (ushort)local_b8._0_2_ | 0x3f000000;
        if (afStack_b4[0] == -NAN) {
          local_18e = uVar14;
        }
        else {
          *(ushort *)
           ((ulong)(ushort)local_b8._0_2_ * 0x20 + (long)(int)afStack_b4[0] * 2 + *(long *)this +
           0x1c) = uVar14;
        }
        iVar15 = local_170 + 2;
        if ((int)(local_16c & 0x3fffffff) < iVar15) {
          iVar17 = (local_16c & 0x3fffffff) * 2;
          if (iVar17 < iVar15) {
            iVar17 = iVar15;
          }
          iVar15 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_178,
                              iVar17,0x18);
          if (iVar15 != 0) goto LAB_012fb800;
          iVar15 = local_170 + 2;
        }
        plVar29 = local_178 + (long)local_170 * 3;
        *plVar29 = 0;
        this_00 = (hkArrayBase<unsigned_short> *)(local_178 + (long)local_170 * 3);
        *(undefined4 *)(plVar29 + 1) = 0;
        *(undefined4 *)((long)plVar29 + 0xc) = 0x80000000;
        *(undefined2 *)(plVar29 + 2) = 0;
        *(undefined4 *)((long)plVar29 + 0x14) = 0xffffffff;
        plVar29[3] = 0;
        *(undefined4 *)(plVar29 + 4) = 0;
        *(undefined4 *)((long)plVar29 + 0x24) = 0x80000000;
        *(undefined2 *)(plVar29 + 5) = 0;
        *(undefined4 *)((long)plVar29 + 0x2c) = 0xffffffff;
        *(ushort *)(this_00 + 0x10) = uVar14;
        *(undefined4 *)(this_00 + 0x14) = 0;
        *(ushort *)(this_00 + 0x28) = uVar14;
        *(undefined4 *)(this_00 + 0x2c) = 1;
        local_170 = iVar15;
        if ((int)(*(uint *)(this_00 + 0xc) & 0x3fffffff) < (int)afStack_c4[1]) {
          fVar47 = (float)((*(uint *)(this_00 + 0xc) & 0x3fffffff) * 2);
          if ((int)fVar47 < (int)afStack_c4[1]) {
            fVar47 = afStack_c4[1];
          }
          iVar15 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,
                              (int)fVar47,2);
          if (iVar15 != 0) goto LAB_012fb800;
        }
        this_01 = this_00 + 0x18;
        if ((int)(*(uint *)(this_00 + 0x24) & 0x3fffffff) < (int)afStack_c4[1]) {
          iVar15 = (*(uint *)(this_00 + 0x24) & 0x3fffffff) * 2;
          if (iVar15 <= (int)afStack_c4[1]) {
            iVar15 = (int)afStack_c4[1];
          }
          iVar15 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01,iVar15
                              ,2);
          if (iVar15 != 0) goto LAB_012fb800;
        }
        if (0 < param_4) {
          lVar19 = local_f8;
          do {
            *(undefined4 *)(lVar19 + 8) = 0;
            lVar31 = lVar19 - local_f8;
            *(undefined1 (*) [16])(local_f8 + 0x10 + lVar31) = auVar60;
            *(undefined1 (*) [16])(local_f8 + 0x20 + lVar31) = auVar69;
            *(undefined4 *)(lVar19 + 0x30) = 0;
            lVar19 = lVar19 + 0x40;
            lVar28 = local_e8 + lVar31;
            *(undefined4 *)(lVar28 + 8) = 0;
            *(undefined1 (*) [16])(lVar28 + 0x10) = auVar60;
            *(undefined1 (*) [16])(lVar28 + 0x20) = auVar69;
            lVar31 = lVar31 + local_d8;
            *(undefined4 *)(lVar28 + 0x30) = 0;
            *(undefined4 *)(lVar31 + 8) = 0;
            *(undefined1 (*) [16])(lVar31 + 0x10) = auVar60;
            *(undefined1 (*) [16])(lVar31 + 0x20) = auVar69;
            *(undefined4 *)(lVar31 + 0x30) = 0;
          } while (lVar19 != local_f8 + 0x40 + (ulong)(param_4 - 1U) * 0x40);
        }
        local_138 = ZEXT816(0);
        local_118._4_4_ = fVar46;
        local_118._0_4_ = fVar46;
        uStack_110._4_4_ = fVar46;
        uStack_110._0_4_ = fVar46;
        if (0 < (int)afStack_c4[1]) {
          lVar19 = 0;
          iVar15 = 0;
          auVar69 = ZEXT816(0);
          auVar60._4_4_ = fVar46;
          auVar60._0_4_ = fVar46;
          auVar60._8_4_ = fVar46;
          auVar60._12_4_ = fVar46;
          do {
            puVar32 = (ushort *)((long)_local_c8 + lVar19);
            pauVar20 = (undefined1 (*) [16])((ulong)*puVar32 * 0x20 + *(long *)this);
            uVar26 = *(ulong *)pauVar20[1];
            auVar58 = *pauVar20;
            auVar57._0_8_ = uVar26 << 0x20;
            auVar57._8_8_ = *(long *)(pauVar20[1] + 8) << 0x20 | uVar26 >> 0x20;
            auVar57 = auVar57 >> 0x20;
            auVar49._0_4_ =
                 ((auVar58._0_4_ + (float)uVar26) * 0.5 - (float)auVar23) *
                 fVar46 * (float)(~-(uint)(auVar83._0_4_ == 0.0) & auVar68._0_4_) + 0.5;
            auVar49._4_4_ =
                 ((auVar58._4_4_ + (float)(uVar26 >> 0x20)) * 0.5 - (float)uVar11) *
                 fVar46 * (float)(~-(uint)(auVar83._4_4_ == 0.0) & auVar68._4_4_) + 0.5;
            auVar49._8_4_ =
                 ((auVar58._8_4_ + (float)*(long *)(pauVar20[1] + 8)) * 0.5 - (float)uVar12) *
                 fVar46 * (float)(~-(uint)(auVar83._8_4_ == 0.0) & auVar68._8_4_) + 0.5;
            auVar49._12_4_ = ((auVar58._12_4_ + 0.0) * 0.5 - fStack_22c) * fVar46 * 0.0 + 0.5;
            auVar81 = maxps(auVar49,ZEXT816((ulong)0));
            auVar81 = minps(auVar81,auVar51);
            auVar77._4_4_ = -(uint)(2.1474836e+09 <= auVar81._4_4_);
            auVar77._0_4_ = -(uint)(2.1474836e+09 <= auVar81._0_4_);
            auVar77._8_4_ = -(uint)(2.1474836e+09 <= auVar81._8_4_);
            auVar77._12_4_ = -(uint)(2.1474836e+09 <= auVar81._12_4_);
            auVar69 = maxps(auVar69,auVar81);
            auVar60 = minps(auVar60,auVar81);
            auVar50._0_4_ = (int)auVar81._0_4_;
            auVar50._4_4_ = (int)auVar81._4_4_;
            auVar50._8_4_ = (int)auVar81._8_4_;
            auVar50._12_4_ = (int)auVar81._12_4_;
            auVar50 = auVar50 ^ auVar77;
            local_258 = auVar50._0_8_;
            local_138 = auVar69;
            _local_118 = auVar60;
            plVar29 = (long *)((long)auVar50._0_4_ * 0x40 + local_f8);
            iVar17 = (int)plVar29[1];
            auVar81 = minps(*(undefined1 (*) [16])(plVar29 + 2),auVar58);
            *(undefined1 (*) [16])(plVar29 + 2) = auVar81;
            iVar36 = iVar17 + 1;
            uVar18 = *(uint *)((long)plVar29 + 0xc) & 0x3fffffff;
            auVar81 = maxps(*(undefined1 (*) [16])(plVar29 + 4),auVar57);
            *(undefined1 (*) [16])(plVar29 + 4) = auVar81;
            if ((int)uVar18 < iVar36) {
              iVar17 = uVar18 * 2;
              if (iVar36 <= iVar17) {
                iVar36 = iVar17;
              }
              iVar17 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar29,
                                  iVar36,2);
              if (iVar17 != 0) goto LAB_012fb800;
              iVar17 = (int)plVar29[1];
              puVar32 = (ushort *)((long)_local_c8 + lVar19);
            }
            *(ushort *)(*plVar29 + (long)iVar17 * 2) = *puVar32;
            *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
            plVar29 = (long *)((local_258 >> 0x20) * 0x40 + local_e8);
            iVar17 = (int)plVar29[1];
            auVar81 = minps(*(undefined1 (*) [16])(plVar29 + 2),auVar58);
            *(undefined1 (*) [16])(plVar29 + 2) = auVar81;
            iVar36 = iVar17 + 1;
            uVar18 = *(uint *)((long)plVar29 + 0xc) & 0x3fffffff;
            auVar81 = maxps(*(undefined1 (*) [16])(plVar29 + 4),auVar57);
            *(undefined1 (*) [16])(plVar29 + 4) = auVar81;
            if ((int)uVar18 < iVar36) {
              iVar17 = uVar18 * 2;
              if (iVar36 <= iVar17) {
                iVar36 = iVar17;
              }
              iVar17 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar29,
                                  iVar36,2);
              if (iVar17 != 0) goto LAB_012fb800;
              iVar17 = (int)plVar29[1];
            }
            *(undefined2 *)(*plVar29 + (long)iVar17 * 2) = *(undefined2 *)((long)_local_c8 + lVar19)
            ;
            *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
            plVar29 = (long *)((long)auVar50._8_4_ * 0x40 + local_d8);
            iVar17 = (int)plVar29[1];
            auVar81 = minps(auVar58,*(undefined1 (*) [16])(plVar29 + 2));
            auVar58 = maxps(auVar57,*(undefined1 (*) [16])(plVar29 + 4));
            iVar36 = iVar17 + 1;
            uVar18 = *(uint *)((long)plVar29 + 0xc) & 0x3fffffff;
            *(undefined1 (*) [16])(plVar29 + 2) = auVar81;
            *(undefined1 (*) [16])(plVar29 + 4) = auVar58;
            if ((int)uVar18 < iVar36) {
              iVar17 = uVar18 * 2;
              if (iVar36 <= iVar17) {
                iVar36 = iVar17;
              }
              iVar17 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar29,
                                  iVar36,2);
              if (iVar17 != 0) goto LAB_012fb800;
              iVar17 = (int)plVar29[1];
            }
            iVar15 = iVar15 + 1;
            puVar1 = (undefined2 *)((long)_local_c8 + lVar19);
            lVar19 = lVar19 + 2;
            *(undefined2 *)(*plVar29 + (long)iVar17 * 2) = *puVar1;
            *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
          } while (iVar15 < (int)afStack_c4[1]);
        }
        fVar47 = 3.40282e+38;
        auVar7._8_4_ = 0x7f7fffee;
        auVar7._0_8_ = 0x7f7fffee7f7fffee;
        auVar7._12_4_ = 0x7f7fffee;
        iVar15 = -1;
        lVar19 = 0;
        auVar8._8_4_ = 0xff7fffee;
        auVar8._0_8_ = 0xff7fffeeff7fffee;
        auVar8._12_4_ = 0xff7fffee;
        auVar9._12_4_ = 0;
        auVar9._0_12_ = _auStack_234;
        _local_238 = auVar9 << 0x20;
        do {
          lVar28 = *(long *)(local_c8 + (long)(int)lVar19 * 0x10 + -0x30);
          iVar36 = (int)*(float *)(local_118 + lVar19 * 4);
          iVar17 = (int)*(float *)(local_138 + lVar19 * 4);
          if (iVar36 <= iVar17) {
            lVar39 = (long)iVar36;
            lVar43 = lVar39 * 0x40 + lVar28;
            lVar41 = (long)iVar17 * 0x40 + lVar28;
            iVar33 = 0;
            pfVar22 = (float *)(lVar41 + 0x30);
            lVar40 = lVar39 * -0x40 - lVar28;
            lVar31 = (long)iVar17 * -0x40 - lVar28;
            iVar30 = 0;
            pfVar37 = (float *)(lVar43 + 0x30);
            auVar60 = auVar8;
            auVar69 = auVar7;
            auVar68 = auVar8;
            auVar58 = auVar7;
            do {
              iVar33 = iVar33 + (int)pfVar37[-10];
              auVar68 = maxps(auVar68,*(undefined1 (*) [16])
                                       ((long)pfVar37 + lVar43 + -0x10 + lVar40));
              auVar58 = minps(auVar58,*(undefined1 (*) [16])
                                       ((long)pfVar37 + lVar43 + -0x20 + lVar40));
              auVar60 = maxps(auVar60,*(undefined1 (*) [16])
                                       ((long)pfVar22 + lVar41 + -0x10 + lVar31));
              auVar69 = minps(auVar69,*(undefined1 (*) [16])
                                       ((long)pfVar22 + lVar41 + -0x20 + lVar31));
              fVar54 = auVar68._0_4_ - auVar58._0_4_;
              fVar70 = auVar68._4_4_ - auVar58._4_4_;
              fVar67 = auVar68._8_4_ - auVar58._8_4_;
              iVar30 = iVar30 + (int)pfVar22[-10];
              *pfVar37 = (float)iVar33 * (fVar54 * fVar67 + fVar67 * fVar70 + fVar70 * fVar54) +
                         *pfVar37;
              pfVar37 = pfVar37 + 0x10;
              fVar54 = auVar60._0_4_ - auVar69._0_4_;
              fVar70 = auVar60._4_4_ - auVar69._4_4_;
              fVar67 = auVar60._8_4_ - auVar69._8_4_;
              *pfVar22 = (float)iVar30 * (fVar54 * fVar67 + fVar67 * fVar70 + fVar70 * fVar54) +
                         *pfVar22;
              pfVar22 = pfVar22 + -0x10;
            } while (pfVar37 !=
                     (float *)(lVar28 + 0x70 + ((ulong)(uint)(iVar17 - iVar36) + lVar39) * 0x40));
            piVar44 = (int *)(lVar43 + 8);
            auVar23 = local_238;
            do {
              if (*piVar44 != 0) {
                if ((float)piVar44[10] < fVar47) {
                  auVar23 = (undefined1  [4])(int)lVar19;
                  iVar15 = iVar36;
                  fVar47 = (float)piVar44[10];
                }
              }
              iVar36 = iVar36 + 1;
              piVar44 = piVar44 + 0x10;
            } while (iVar36 != iVar17 + 1);
            local_238 = auVar23;
          }
          lVar19 = lVar19 + 1;
        } while (lVar19 != 3);
        plVar29 = (long *)(local_c8 + (long)(int)local_238 * 0x10 + -0x30);
        if (0 < iVar15) {
          lVar19 = 0;
          iVar17 = *(int *)(this_00 + 8);
          do {
            uVar18 = (uint)((ulong *)(*plVar29 + lVar19))[1];
            uVar26 = *(ulong *)(*plVar29 + lVar19);
            iVar36 = uVar18 + iVar17;
            if ((int)(*(uint *)(this_00 + 0xc) & 0x3fffffff) < iVar36) {
              iVar17 = (*(uint *)(this_00 + 0xc) & 0x3fffffff) * 2;
              if (iVar17 <= iVar36) {
                iVar17 = iVar36;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,iVar17,2);
              iVar17 = *(int *)(this_00 + 8);
            }
            uVar27 = *(long *)this_00 + (long)iVar17 * 2;
            if (0 < (int)uVar18) {
              uVar34 = uVar18 >> 3;
              uVar16 = uVar34 * 8;
              if ((uVar26 < uVar27 + 0x10 && uVar27 < uVar26 + 0x10 || uVar18 < 0xb) ||
                 (uVar34 == 0)) {
                uVar16 = 0;
              }
              else {
                lVar28 = 0;
                uVar24 = 0;
                do {
                  uVar6 = ((undefined8 *)(uVar26 + lVar28))[1];
                  uVar24 = uVar24 + 1;
                  *(undefined8 *)(uVar27 + lVar28) = *(undefined8 *)(uVar26 + lVar28);
                  ((undefined8 *)(uVar27 + lVar28))[1] = uVar6;
                  lVar28 = lVar28 + 0x10;
                } while (uVar24 < uVar34);
                if (uVar16 == uVar18) goto LAB_012fc1d4;
              }
              lVar28 = 0;
              do {
                *(undefined2 *)(uVar27 + (long)(int)uVar16 * 2 + lVar28 * 2) =
                     *(undefined2 *)(uVar26 + (long)(int)uVar16 * 2 + lVar28 * 2);
                lVar28 = lVar28 + 1;
              } while ((int)(uVar16 + (int)lVar28) < (int)uVar18);
            }
LAB_012fc1d4:
            lVar19 = lVar19 + 0x40;
            *(int *)(this_00 + 8) = iVar36;
            iVar17 = iVar36;
          } while (lVar19 != ((ulong)(iVar15 - 1) + 1) * 0x40);
        }
        iVar17 = iVar15 + 1;
        if (iVar17 < param_4) {
          lVar19 = (long)iVar17 << 6;
          iVar30 = *(int *)(this_00 + 0x20);
          do {
            uVar18 = (uint)((ulong *)(*plVar29 + lVar19))[1];
            uVar26 = *(ulong *)(*plVar29 + lVar19);
            iVar36 = uVar18 + iVar30;
            if ((int)(*(uint *)(this_00 + 0x24) & 0x3fffffff) < iVar36) {
              iVar30 = (*(uint *)(this_00 + 0x24) & 0x3fffffff) * 2;
              if (iVar30 <= iVar36) {
                iVar30 = iVar36;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01,iVar30,2);
              iVar30 = *(int *)(this_00 + 0x20);
            }
            uVar27 = *(long *)this_01 + (long)iVar30 * 2;
            if (0 < (int)uVar18) {
              uVar34 = uVar18 >> 3;
              uVar16 = uVar34 * 8;
              if ((uVar26 < uVar27 + 0x10 && uVar27 < uVar26 + 0x10 || uVar18 < 0xb) ||
                 (uVar34 == 0)) {
                uVar16 = 0;
              }
              else {
                lVar28 = 0;
                uVar24 = 0;
                do {
                  uVar6 = ((undefined8 *)(uVar26 + lVar28))[1];
                  uVar24 = uVar24 + 1;
                  *(undefined8 *)(uVar27 + lVar28) = *(undefined8 *)(uVar26 + lVar28);
                  ((undefined8 *)(uVar27 + lVar28))[1] = uVar6;
                  lVar28 = lVar28 + 0x10;
                } while (uVar24 < uVar34);
                if (uVar18 == uVar16) goto LAB_012fc2f4;
              }
              lVar28 = 0;
              do {
                *(undefined2 *)(uVar27 + (long)(int)uVar16 * 2 + lVar28 * 2) =
                     *(undefined2 *)(uVar26 + (long)(int)uVar16 * 2 + lVar28 * 2);
                lVar28 = lVar28 + 1;
              } while ((int)(uVar16 + (int)lVar28) < (int)uVar18);
            }
LAB_012fc2f4:
            lVar19 = lVar19 + 0x40;
            *(int *)(this_00 + 0x20) = iVar36;
            iVar30 = iVar36;
          } while (lVar19 != ((long)iVar17 + 1 + (ulong)(uint)((param_4 + -2) - iVar15)) * 0x40);
        }
        else {
          iVar36 = *(int *)(this_00 + 0x20);
        }
        iVar17 = *(int *)(this_00 + 8);
        if (((iVar36 == 0) || (bVar45 = iVar17 == 0, iVar17 = iVar36, bVar45)) && (iVar17 != 0)) {
          puVar21 = (undefined8 *)((long)iVar15 * 0x40 + *plVar29);
          hkArrayBase<unsigned_short>::_append
                    (this_00 + (ulong)(iVar36 == 0) * 0x18,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ushort *)*puVar21,
                     *(int *)(puVar21 + 1));
        }
        else {
          puVar21 = (undefined8 *)((long)iVar15 * 0x40 + *plVar29);
          local_168 = (int)local_238;
          phVar5 = (hkAlgorithm *)*puVar21;
          iVar15 = *(int *)(puVar21 + 1);
          local_160 = this;
          hkAlgorithm::
          _explicitStackQuickSort<unsigned_short,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter>
                    (phVar5,iVar15,local_238,this);
          iVar17 = iVar15 >> 1;
          hkArrayBase<unsigned_short>::_append
                    (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ushort *)phVar5,iVar17);
          hkArrayBase<unsigned_short>::_append
                    (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ushort *)(phVar5 + (long)iVar17 * 2),iVar15 - iVar17);
        }
      }
      else {
        if (1 < (int)afStack_c4[1]) {
          auVar85._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
          auVar85._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
          auVar85._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
          fVar47 = afStack_c4[1];
          do {
            lVar19 = *(long *)this;
            lVar28 = -1;
            iVar15 = -1;
            lVar31 = 0;
            auVar69 = auVar85;
            auVar68 = auVar60;
            auVar58 = auVar60;
            puVar32 = _local_c8;
            while( true ) {
              auVar72._0_12_ = auVar69._0_12_;
              auVar76._0_12_ = auVar68._0_12_;
              pauVar20 = (undefined1 (*) [16])((ulong)*puVar32 * 0x20 + lVar19);
              iVar17 = (int)lVar31 + 1;
              auVar48._0_8_ = *(ulong *)pauVar20[1] << 0x20;
              auVar48._8_8_ = *(long *)(pauVar20[1] + 8) << 0x20 | *(ulong *)pauVar20[1] >> 0x20;
              if ((int)fVar47 <= iVar17) break;
              puVar38 = puVar32 + 1;
              iVar36 = iVar17;
              do {
                pauVar35 = (undefined1 (*) [16])((ulong)*puVar38 * 0x20 + lVar19);
                auVar55._0_8_ = *(ulong *)pauVar35[1] << 0x20;
                auVar55._8_8_ = *(long *)(pauVar35[1] + 8) << 0x20 | *(ulong *)pauVar35[1] >> 0x20;
                auVar80._12_4_ = 0;
                auVar80._0_12_ = auVar55._4_12_;
                auVar83 = minps(*pauVar35,*pauVar20);
                auVar81 = maxps(auVar80,auVar48 >> 0x20);
                fVar67 = auVar81._0_4_ - auVar83._0_4_;
                fVar70 = auVar81._4_4_ - auVar83._4_4_;
                fVar71 = auVar81._8_4_ - auVar83._8_4_;
                fVar54 = fVar70 * fVar67;
                fVar70 = fVar71 * fVar70;
                fVar67 = fVar67 * fVar71;
                auVar56._0_4_ = fVar67 + fVar70 + fVar54;
                auVar56._4_4_ = 0;
                auVar56._8_4_ = fVar67 + fVar70 + fVar54;
                auVar56._12_4_ = fVar67 + fVar70 + fVar54;
                if (auVar58._0_4_ <= auVar56._0_4_) {
                }
                else {
                  lVar28 = lVar31;
                  iVar15 = iVar36;
                  auVar69 = auVar81;
                  auVar68 = auVar83;
                  auVar58 = auVar56;
                }
                iVar36 = iVar36 + 1;
                puVar38 = puVar38 + 1;
              } while ((float)iVar36 != fVar47);
              lVar31 = (long)iVar17;
              puVar32 = puVar32 + 1;
            }
            uVar3 = *(ushort *)(this + 0x10);
            uVar14 = _local_c8[lVar28];
            uVar13 = _local_c8[iVar15];
            if (uVar3 == 0) {
              iVar17 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                       ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                                       *)this,1);
              if (iVar17 != 0) goto LAB_012fb800;
              uVar3 = *(ushort *)(this + 0x10);
              lVar19 = *(long *)this;
            }
            lVar31 = (ulong)uVar3 * 0x20;
            pauVar20 = (undefined1 (*) [16])(lVar19 + lVar31);
            *(undefined2 *)(this + 0x10) = *(undefined2 *)*pauVar20;
            auVar76._12_4_ = *(undefined4 *)(*pauVar20 + 0xc);
            *pauVar20 = auVar76;
            auVar72._12_4_ = *(undefined4 *)(pauVar20[1] + 0xc);
            pauVar20[1] = auVar72;
            *(ushort *)(*(long *)this + 0x1c + lVar31) = uVar14;
            *(ushort *)(*(long *)this + 0x1e + lVar31) = uVar13;
            *(uint *)((ulong)uVar14 * 0x20 + *(long *)this + 0xc) = uVar3 | 0x3f000000;
            *(uint *)((ulong)uVar13 * 0x20 + *(long *)this + 0xc) = uVar3 | 0x3f000000;
            fVar47 = (float)((int)afStack_c4[1] + -1);
            afStack_c4[1] = fVar47;
            if ((float)iVar15 != fVar47) {
              *(undefined2 *)((long)_local_c8 + (long)iVar15 * 2) =
                   *(undefined2 *)((long)_local_c8 + (long)(int)fVar47 * 2);
            }
            *(ushort *)((long)_local_c8 + lVar28 * 2) = uVar3;
          } while (1 < (int)fVar47);
        }
        uVar14 = *_local_c8;
        *(uint *)((ulong)uVar14 * 0x20 + *(long *)this + 0xc) = (ushort)local_b8._0_2_ | 0x3f000000;
        *(ushort *)
         ((ulong)(ushort)local_b8._0_2_ * 0x20 + (long)(int)afStack_b4[0] * 2 + *(long *)this + 0x1c
         ) = uVar14;
      }
      afStack_c4[1] = 0.0;
      if (-1 < (int)uStack_bc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,_local_c8,(uStack_bc & 0x3fffffff) * 2);
      }
    } while (local_170 != 0);
    if (param_3 != '\0') {
      lVar19 = *(long *)this;
      lVar28 = (ulong)local_18e * 0x20;
LAB_012fc6f6:
      lVar31 = lVar19 + lVar28;
      uVar14 = *(ushort *)(lVar31 + 0x1c);
      if (uVar14 != 0) {
        bVar45 = false;
        do {
          lVar31 = lVar19 + (ulong)uVar14 * 0x20;
          uVar13 = *(ushort *)(lVar31 + 0x1c);
          if (uVar13 == 0) {
LAB_012fc71f:
            uVar13 = nextRightNode(this,uVar14,local_18e);
            if (uVar13 == 0) goto code_r0x012fc733;
          }
          else {
            pfVar37 = (float *)((ulong)uVar13 * 0x20 + lVar19);
            pfVar22 = (float *)((ulong)*(ushort *)(lVar31 + 0x1e) * 0x20 + lVar19);
            if (*(ushort *)(pfVar37 + 7) != 0) {
              if (*(ushort *)(pfVar22 + 7) != 0) {
                local_138._0_8_ = (ulong)*(ushort *)(pfVar37 + 7) * 0x20 + lVar19;
                local_128 = (undefined1 (*) [16])((ulong)*(ushort *)(pfVar22 + 7) * 0x20 + lVar19);
                _local_c8 = minps(*(undefined1 (*) [16])local_138._0_8_,*local_128);
                auVar53._0_8_ = *(ulong *)local_128[1] << 0x20;
                auVar53._8_8_ = *(long *)(local_128[1] + 8) << 0x20 | *(ulong *)local_128[1] >> 0x20
                ;
                auVar66._0_8_ = *(ulong *)*(undefined1 (*) [16])(local_138._0_8_ + 0x10) << 0x20;
                auVar66._8_8_ =
                     *(long *)(*(undefined1 (*) [16])(local_138._0_8_ + 0x10) + 8) << 0x20 |
                     *(ulong *)*(undefined1 (*) [16])(local_138._0_8_ + 0x10) >> 0x20;
                auVar82._0_12_ = auVar53._4_12_;
                auVar82._12_4_ = 0;
                local_120 = (undefined1 (*) [16])
                            ((ulong)*(ushort *)((long)pfVar22 + 0x1e) * 0x20 + lVar19);
                _local_b8 = maxps(auVar82,auVar66 >> 0x20);
                local_138._8_8_ = (ulong)*(ushort *)((long)pfVar37 + 0x1e) * 0x20 + lVar19;
                auVar74._0_8_ = *(ulong *)local_120[1] << 0x20;
                auVar74._8_8_ = *(long *)(local_120[1] + 8) << 0x20 | *(ulong *)local_120[1] >> 0x20
                ;
                auVar62._0_8_ = *(ulong *)*(undefined1 (*) [16])(local_138._8_8_ + 0x10) << 0x20;
                auVar62._8_8_ =
                     *(long *)(*(undefined1 (*) [16])(local_138._8_8_ + 0x10) + 8) << 0x20 |
                     *(ulong *)*(undefined1 (*) [16])(local_138._8_8_ + 0x10) >> 0x20;
                auVar84._0_12_ = auVar74._4_12_;
                auVar84._12_4_ = 0;
                _local_98 = maxps(auVar84,auVar62 >> 0x20);
                _local_a8 = minps(*(undefined1 (*) [16])local_138._8_8_,*local_120);
                local_78 = maxps(auVar74 >> 0x20,auVar66 >> 0x20);
                local_58 = maxps(auVar62 >> 0x20,auVar53 >> 0x20);
                fVar63 = local_98._0_4_ - local_a8._0_4_;
                fVar70 = local_98._4_4_ - local_a8._4_4_;
                fVar47 = local_98._8_4_ - local_a8._8_4_;
                fVar79 = local_b8 - local_c8;
                fVar67 = local_b8._4_4_ - local_c8._4_4_;
                fVar54 = local_b8._8_4_ - local_c8._8_4_;
                local_68 = minps(*local_128,*(undefined1 (*) [16])local_138._8_8_);
                local_88 = minps(*local_120,*(undefined1 (*) [16])local_138._0_8_);
                fVar46 = fVar70 * fVar63;
                fVar70 = fVar47 * fVar70;
                fVar63 = fVar63 * fVar47;
                fVar75 = local_58._0_4_ - local_68._0_4_;
                fVar71 = local_58._4_4_ - local_68._4_4_;
                fVar78 = local_58._8_4_ - local_68._8_4_;
                fVar47 = fVar67 * fVar79;
                fVar67 = fVar54 * fVar67;
                fVar79 = fVar79 * fVar54;
                fVar54 = fVar71 * fVar75;
                fVar71 = fVar78 * fVar71;
                fVar75 = fVar75 * fVar78;
                local_118._0_4_ = fVar79 + fVar67 + fVar47 + fVar63 + fVar70 + fVar46;
                local_118._4_4_ = fVar79 + fVar67 + fVar47 + fVar63 + fVar70 + fVar46;
                uStack_110._0_4_ = fVar79 + fVar67 + fVar47 + fVar63 + fVar70 + fVar46;
                uStack_110._4_4_ = fVar79 + fVar67 + fVar47 + fVar63 + fVar70 + fVar46;
                fVar70 = local_78._0_4_ - local_88._0_4_;
                fVar47 = local_78._4_4_ - local_88._4_4_;
                fVar67 = local_78._8_4_ - local_88._8_4_;
                fVar46 = fVar47 * fVar70;
                fVar47 = fVar67 * fVar47;
                fVar70 = fVar70 * fVar67;
                local_108 = fVar70 + fVar47 + fVar46 + fVar75 + fVar71 + fVar54;
                fStack_104 = fVar70 + fVar47 + fVar46 + fVar75 + fVar71 + fVar54;
                fStack_100 = fVar70 + fVar47 + fVar46 + fVar75 + fVar71 + fVar54;
                fStack_fc = fVar70 + fVar47 + fVar46 + fVar75 + fVar71 + fVar54;
                uVar18 = (uint)(local_108 <= (float)local_118._0_4_);
                if (*(float *)(local_118 + (long)(int)uVar18 * 0x10) <
                    (pfVar37[4] - *pfVar37) * (pfVar37[6] - pfVar37[2]) +
                    (pfVar37[6] - pfVar37[2]) * (pfVar37[5] - pfVar37[1]) +
                    (pfVar37[5] - pfVar37[1]) * (pfVar37[4] - *pfVar37) +
                    (pfVar22[4] - *pfVar22) * (pfVar22[6] - pfVar22[2]) +
                    (pfVar22[6] - pfVar22[2]) * (pfVar22[5] - pfVar22[1]) +
                    (pfVar22[5] - pfVar22[1]) * (pfVar22[4] - *pfVar22)) {
                  iVar15 = uVar18 + (local_108 <= (float)local_118._0_4_);
                  bVar45 = true;
                  lVar19 = (long)(int)uVar18 * 0xc;
                  *(short *)((long)pfVar37 + 0x1e) =
                       (short)(*(long *)(local_138 +
                                        (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_short,hkBool,int,int)::
                                                  lut + lVar19) * 8) - *(long *)this >> 5);
                  *(short *)(pfVar22 + 7) =
                       (short)(*(long *)(local_138 +
                                        (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_short,hkBool,int,int)::
                                                  lut + lVar19 + 4) * 8) - *(long *)this >> 5);
                  *(short *)((long)pfVar22 + 0x1e) =
                       (short)(*(long *)(local_138 +
                                        (long)*(int *)(
                                                  rebuildBranchSAH(unsigned_short,hkBool,int,int)::
                                                  lut + lVar19 + 8) * 8) - *(long *)this >> 5);
                  *(uint *)(*(long *)(local_138 +
                                     (long)*(int *)(rebuildBranchSAH(unsigned_short,hkBool,int,int)
                                                    ::lut + lVar19) * 8) + 0xc) =
                       (uint)((long)pfVar37 - *(long *)this >> 5) & 0xffff | 0x3f000000;
                  *(uint *)(*(long *)(local_138 +
                                     (long)*(int *)(rebuildBranchSAH(unsigned_short,hkBool,int,int)
                                                    ::lut + lVar19 + 4) * 8) + 0xc) =
                       (uint)((long)pfVar22 - *(long *)this >> 5) & 0xffff | 0x3f000000;
                  *(uint *)(*(long *)(local_138 +
                                     (long)*(int *)(rebuildBranchSAH(unsigned_short,hkBool,int,int)
                                                    ::lut + lVar19 + 8) * 8) + 0xc) =
                       (uint)((long)pfVar22 - *(long *)this >> 5) & 0xffff | 0x3f000000;
                  lVar19 = (long)iVar15;
                  fVar46 = afStack_c4[lVar19 * 8];
                  fVar47 = afStack_c4[lVar19 * 8 + 1];
                  *pfVar37 = *(float *)(local_c8 + lVar19 * 0x20);
                  pfVar37[1] = fVar46;
                  pfVar37[2] = fVar47;
                  pfVar37[3] = pfVar37[3];
                  fVar46 = afStack_b4[lVar19 * 8];
                  fVar47 = afStack_b4[lVar19 * 8 + 1];
                  lVar31 = (long)(iVar15 + 1);
                  pfVar37[4] = *(float *)(local_b8 + lVar19 * 0x20);
                  pfVar37[5] = fVar46;
                  pfVar37[6] = fVar47;
                  pfVar37[7] = pfVar37[7];
                  fVar46 = afStack_c4[lVar31 * 8];
                  fVar47 = afStack_c4[lVar31 * 8 + 1];
                  *pfVar22 = *(float *)(local_c8 + lVar31 * 0x20);
                  pfVar22[1] = fVar46;
                  pfVar22[2] = fVar47;
                  pfVar22[3] = pfVar22[3];
                  fVar46 = afStack_b4[lVar31 * 8];
                  fVar47 = afStack_b4[lVar31 * 8 + 1];
                  pfVar22[4] = *(float *)(local_b8 + lVar31 * 0x20);
                  pfVar22[5] = fVar46;
                  pfVar22[6] = fVar47;
                  pfVar22[7] = pfVar22[7];
                  lVar19 = *(long *)this;
                  lVar31 = lVar19 + (ulong)uVar14 * 0x20;
                }
                uVar13 = *(ushort *)(lVar31 + 0x1c);
                if (*(ushort *)(lVar31 + 0x1c) == 0) goto LAB_012fc71f;
              }
            }
          }
          uVar14 = uVar13;
        } while( true );
      }
      goto LAB_012fc40b;
    }
    lVar31 = (ulong)local_18e * 0x20 + *(long *)this;
    goto LAB_012fc40b;
  }
LAB_012fb812:
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_d8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
LAB_012fb84e:
  hkArray<unsigned_short,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_short,hkContainerHeapAllocator> *)&local_158);
  goto LAB_012fb85b;
code_r0x012fc733:
  if (!bVar45) goto code_r0x012fc738;
  goto LAB_012fc6f6;
code_r0x012fc738:
  lVar31 = lVar19 + lVar28;
  uVar14 = *(ushort *)(lVar31 + 0x1c);
  if (*(ushort *)(lVar31 + 0x1c) != 0) {
LAB_012fc749:
    do {
      lVar31 = lVar19 + (ulong)uVar14 * 0x20;
      uVar13 = *(ushort *)(lVar31 + 0x1c);
      if (uVar13 != 0) {
        pfVar22 = (float *)(lVar19 + (ulong)uVar13 * 0x20);
        pfVar37 = (float *)((ulong)*(ushort *)(lVar31 + 0x1e) * 0x20 + lVar19);
        if ((pfVar37[4] - *pfVar37) * (pfVar37[6] - pfVar37[2]) +
            (pfVar37[6] - pfVar37[2]) * (pfVar37[5] - pfVar37[1]) +
            (pfVar37[5] - pfVar37[1]) * (pfVar37[4] - *pfVar37) <=
            (pfVar22[4] - *pfVar22) * (pfVar22[6] - pfVar22[2]) +
            (pfVar22[6] - pfVar22[2]) * (pfVar22[5] - pfVar22[1]) +
            (pfVar22[5] - pfVar22[1]) * (pfVar22[4] - *pfVar22)) {
          uVar14 = uVar13;
          goto LAB_012fc749;
        }
        *(ushort *)(lVar31 + 0x1c) = *(ushort *)(lVar31 + 0x1e);
        *(ushort *)(lVar31 + 0x1e) = uVar13;
        lVar19 = *(long *)this;
        uVar13 = *(ushort *)(lVar19 + 0x1c + (ulong)uVar14 * 0x20);
        if (uVar13 != 0) {
          uVar14 = uVar13;
          goto LAB_012fc749;
        }
      }
      uVar14 = nextRightNode(this,uVar14,local_18e);
    } while (uVar14 != 0);
    lVar31 = lVar19 + lVar28;
  }
LAB_012fc40b:
  *(uint *)(lVar31 + 0xc) = uVar4 & 0xffff | 0x3f000000;
  if (uVar10 == 0) {
    *(ushort *)(this + 0x1c) = local_18e;
  }
  else {
    uVar26 = (ulong)uVar10;
    *(ushort *)(uVar26 * 0x20 + (long)(int)local_180 * 2 + *(long *)this + 0x1c) = local_18e;
    lVar19 = *(long *)this;
    do {
      pauVar20 = (undefined1 (*) [16])(lVar19 + uVar26 * 0x20);
      pauVar35 = (undefined1 (*) [16])(lVar19 + (ulong)*(ushort *)(pauVar20[1] + 0xc) * 0x20);
      auVar65._0_8_ = *(ulong *)pauVar35[1] << 0x20;
      auVar65._8_8_ = *(long *)(pauVar35[1] + 8) << 0x20 | *(ulong *)pauVar35[1] >> 0x20;
      pauVar25 = (undefined1 (*) [16])(lVar19 + (ulong)*(ushort *)(pauVar20[1] + 0xe) * 0x20);
      auVar51 = minps(*pauVar35,*pauVar25);
      auVar59._0_8_ = *(ulong *)pauVar25[1] << 0x20;
      auVar59._8_8_ = *(long *)(pauVar25[1] + 8) << 0x20 | *(ulong *)pauVar25[1] >> 0x20;
      auVar60 = maxps(auVar59 >> 0x20,auVar65 >> 0x20);
      auVar52._0_12_ = auVar51._0_12_;
      auVar52._12_4_ = *(undefined4 *)(*pauVar20 + 0xc);
      *pauVar20 = auVar52;
      auVar61._0_12_ = auVar60._0_12_;
      auVar61._12_4_ = *(undefined4 *)(pauVar20[1] + 0xc);
      pauVar20[1] = auVar61;
      lVar19 = *(long *)this;
      uVar4 = *(uint *)(lVar19 + 0xc + uVar26 * 0x20);
      uVar26 = (ulong)(uVar4 & 0xffff);
    } while ((short)uVar4 != 0);
  }
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_d8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin>::_clearAndDeallocate
            ((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin> *)
             &local_f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  local_150 = 0;
  if (-1 < (int)local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,(local_14c & 0x3fffffff) * 2);
  }
  local_158 = 0;
  local_14c = 0x80000000;
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>
                       *)&local_178,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
  return 0;
}

