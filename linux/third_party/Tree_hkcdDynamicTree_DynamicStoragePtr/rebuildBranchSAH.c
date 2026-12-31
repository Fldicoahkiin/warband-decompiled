// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH(unsigned long, hkBool, int, int)  Linux 0x12a9e40

/* WARNING: Removing unreachable block (ram,0x012aa766) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH(unsigned long,
   hkBool, int, int) */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,long param_1,char param_3,int param_4,
          int param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  hkAlgorithm *phVar3;
  undefined1 auVar4 [16];
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [4];
  long lVar16;
  hkArrayBase<unsigned_long> *this_00;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  hkArrayBase<unsigned_long> *this_01;
  long lVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar42;
  undefined1 auVar40 [12];
  float fVar43;
  undefined1 auVar41 [16];
  float fVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar48;
  float fVar49;
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  long local_3d8;
  undefined1 local_3b8 [4];
  undefined1 auStack_3b4 [8];
  float fStack_3ac;
  ulong local_340;
  uint local_2fc;
  long *local_2f8;
  int local_2f0;
  uint local_2ec;
  int local_2e8;
  Tree<hkcdDynamicTree::DynamicStoragePtr> *local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  int local_2cc;
  long local_2c8;
  undefined4 local_2c0;
  undefined1 local_2b8 [16];
  undefined1 (*local_2a8) [16];
  undefined1 (*local_2a0) [16];
  undefined1 local_298 [16];
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  long local_278;
  undefined4 local_270;
  undefined4 local_26c;
  long local_268;
  undefined4 local_260;
  undefined4 local_25c;
  long local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(this + 0x18) < 3) {
    return 0;
  }
  if (*(int *)(*(long *)this + 0x28 + param_1 * 0x40) == 0) {
    return 0;
  }
  local_2f8 = (long *)0x0;
  local_2f0 = 0;
  local_2ec = 0x80000000;
  iVar5 = hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2f8,0x10,0x20);
  if (iVar5 == 0) {
    lVar16 = (long)local_2f0;
    local_2c0 = 0xffffffff;
    local_2c8 = 0;
    local_2cc = -0x80000000;
    local_2d0 = 0;
    local_2d8 = 0;
    local_2f0 = local_2f0 + 1;
    plVar19 = local_2f8 + lVar16 * 4;
    *plVar19 = 0;
    *(undefined4 *)(plVar19 + 1) = 0;
    *(undefined4 *)((long)plVar19 + 0xc) = 0x80000000;
    plVar19[2] = 0;
    *(undefined4 *)(plVar19 + 3) = 0xffffffff;
    plVar19 = local_2f8 + lVar16 * 4;
    hkArrayBase<unsigned_long>::copyFromArray(plVar19,&hkContainerHeapAllocator::s_alloc,&local_2d8)
    ;
    local_2fc = 0;
    plVar19[2] = local_2c8;
    *(undefined4 *)(plVar19 + 3) = local_2c0;
    lVar16 = *(long *)this;
    lVar17 = *(long *)(lVar16 + 0x20 + param_1 * 0x40);
    if (lVar17 != 0) {
      local_2fc = (uint)(param_1 == *(long *)(lVar16 + 0x30 + lVar17 * 0x40));
    }
    local_248._8_4_ = 0;
    local_248._0_8_ = local_238;
    local_248._12_4_ = 0x80000040;
    do {
      lVar16 = lVar16 + param_1 * 0x40;
      if (*(int *)(lVar16 + 0x28) == 0) {
        uVar8 = *(uint *)(local_2f8 + 1);
        iVar5 = uVar8 + 1;
        uVar6 = *(uint *)((long)local_2f8 + 0xc) & 0x3fffffff;
        if ((int)uVar6 < iVar5) {
          if (iVar5 <= (int)(uVar6 * 2)) {
            iVar5 = uVar6 * 2;
          }
          iVar5 = hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_2f8,iVar5
                             ,8);
          if (iVar5 != 0) goto LAB_012ab860;
          uVar8 = *(uint *)(local_2f8 + 1);
          uVar6 = *(uint *)((long)local_2f8 + 0xc) & 0x3fffffff;
        }
        plVar19 = local_2f8;
        if (uVar8 == uVar6) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_2f8,8);
          uVar8 = *(uint *)(plVar19 + 1);
        }
        *(long *)(*plVar19 + (long)(int)uVar8 * 8) = param_1;
        *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
        if (local_248._8_4_ == 0) goto LAB_012aa1cb;
        param_1 = *(long *)((local_248._0_8_ - 8) + (long)(int)local_248._8_4_ * 8);
        local_248._8_4_ = local_248._8_4_ + -1;
      }
      else {
        iVar5 = local_248._8_4_ + 1;
        uVar8 = local_248._12_4_ & 0x3fffffff;
        if ((int)uVar8 < iVar5) {
          if (iVar5 <= (int)(uVar8 * 2)) {
            iVar5 = uVar8 * 2;
          }
          iVar5 = hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_248,iVar5
                             ,8);
          if (iVar5 != 0) {
LAB_012ab860:
            hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                      ((hkArray<unsigned_long,hkContainerHeapAllocator> *)local_248);
            goto LAB_012aa6ae;
          }
          uVar8 = local_248._12_4_ & 0x3fffffff;
        }
        uVar2 = *(undefined8 *)(lVar16 + 0x30);
        uVar6 = local_248._8_4_;
        if (local_248._8_4_ == uVar8) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_248,8);
          uVar6 = local_248._8_4_;
        }
        *(undefined8 *)(local_248._0_8_ + (long)(int)uVar6 * 8) = uVar2;
        local_248._8_4_ = local_248._8_4_ + 1;
        param_1 = *(long *)(lVar16 + 0x28);
        lVar16 = lVar16 - *(long *)this >> 6;
        *(undefined8 *)(*(long *)this + (long)(int)lVar16 * 0x40) = *(undefined8 *)(this + 0x10);
        *(long *)(this + 0x10) = lVar16;
      }
      lVar16 = *(long *)this;
    } while( true );
  }
LAB_012aa6bb:
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>
                       *)&local_2f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  return 1;
LAB_012aa1cb:
  local_248._8_4_ = 0;
  if (-1 < (int)local_248._12_4_) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_248._0_8_,local_248._12_4_ * 8);
  }
  local_278 = 0;
  fVar33 = (float)param_4;
  local_270 = 0;
  local_26c = 0x80000000;
  local_268 = 0;
  local_260 = 0;
  local_25c = 0x80000000;
  fVar34 = (float)(int)(param_4 - 1U);
  local_258 = 0;
  local_250 = 0;
  local_24c = 0x80000000;
  auVar38._4_4_ = fVar34;
  auVar38._0_4_ = fVar34;
  auVar38._8_4_ = fVar34;
  auVar38._12_4_ = fVar34;
  iVar5 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
          _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_278,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4)
  ;
  if (((iVar5 == 0) &&
      (iVar5 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
               _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                            *)&local_268,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           param_4), iVar5 == 0)) &&
     (iVar5 = hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
              _trySetSize((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                           *)&local_258,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                          param_4), iVar5 == 0)) {
    local_340 = 0;
    do {
      plVar19 = local_2f8 + ((long)local_2f0 + -1) * 4;
      local_248._0_8_ = *plVar19;
      *plVar19 = 0;
      local_248._8_4_ = (int)plVar19[1];
      *(undefined4 *)(plVar19 + 1) = 0;
      local_248._12_4_ = *(undefined4 *)((long)plVar19 + 0xc);
      *(undefined4 *)((long)plVar19 + 0xc) = 0x80000000;
      plVar19 = local_2f8 + ((long)local_2f0 + -1) * 4;
      local_238._0_12_ = *(undefined1 (*) [12])(plVar19 + 2);
      *(undefined4 *)(plVar19 + 1) = 0;
      if (-1 < *(int *)((long)plVar19 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*plVar19,*(int *)((long)plVar19 + 0xc) * 8);
      }
      *plVar19 = 0;
      local_2f0 = local_2f0 + -1;
      *(undefined4 *)((long)plVar19 + 0xc) = 0x80000000;
      auVar41 = (undefined1  [16])g_vectorfConstants._528_16_;
      uVar8 = g_vectorfConstants._536_4_;
      uVar6 = g_vectorfConstants._540_4_;
      uVar14 = g_vectorfConstants._528_8_;
      if ((param_5 < (int)local_248._8_4_) || (local_238._8_4_ == -1)) {
        auVar40._0_8_ = uVar14 ^ 0x8000000080000000;
        auVar40._8_4_ = uVar8 ^ 0x80000000;
        auVar47._12_4_ = uVar6 ^ 0x80000000;
        auVar47._0_12_ = auVar40;
        if ((int)local_248._8_4_ < 1) {
          _local_3b8 = (undefined1  [16])g_vectorfConstants._528_16_;
          auVar45._12_4_ = auVar47._12_4_;
          auVar45._0_12_ = auVar40;
        }
        else {
          auVar45._12_4_ = auVar47._12_4_;
          auVar45._0_12_ = auVar40;
          lVar16 = 0;
          _local_3b8 = (undefined1  [16])g_vectorfConstants._528_16_;
          do {
            lVar18 = lVar16 * 8;
            lVar16 = lVar16 + 1;
            pauVar10 = (undefined1 (*) [16])
                       (*(long *)(local_248._0_8_ + lVar18) * 0x40 + *(long *)this);
            _local_3b8 = minps(_local_3b8,*pauVar10);
            auVar45 = maxps(auVar45,pauVar10[1]);
          } while ((int)lVar16 < (int)local_248._8_4_);
        }
        auVar56._0_4_ = auVar45._0_4_ - (float)local_3b8;
        auVar56._4_4_ = auVar45._4_4_ - (float)auStack_3b4._0_4_;
        auVar56._8_4_ = auVar45._8_4_ - (float)auStack_3b4._4_4_;
        auVar56._12_4_ = auVar45._12_4_ - fStack_3ac;
        uVar14 = *(ulong *)(this + 0x10);
        auVar54 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar56);
        if (uVar14 == 0) {
          iVar5 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                  ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                                  *)this,1);
          if (iVar5 == 0) {
            uVar14 = *(ulong *)(this + 0x10);
            goto LAB_012aa781;
          }
LAB_012aa665:
          hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
                    ((hkArray<unsigned_long,hkContainerHeapAllocator> *)local_248);
          goto LAB_012aa672;
        }
LAB_012aa781:
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(*(long *)this + (long)(int)uVar14 * 0x40);
        pauVar10 = (undefined1 (*) [16])(*(long *)this + uVar14 * 0x40);
        *pauVar10 = _local_3b8;
        pauVar10[1] = auVar45;
        *(undefined8 *)(*(long *)this + 0x20 + uVar14 * 0x40) = local_238._0_8_;
        if (local_238._8_4_ == -1) {
          local_340 = uVar14;
        }
        else {
          *(ulong *)(local_238._0_8_ * 0x40 + *(long *)this + 0x28 + (long)(int)local_238._8_4_ * 8)
               = uVar14;
        }
        iVar5 = local_2f0 + 2;
        if ((int)(local_2ec & 0x3fffffff) < iVar5) {
          iVar9 = (local_2ec & 0x3fffffff) * 2;
          if (iVar5 <= iVar9) {
            iVar5 = iVar9;
          }
          iVar5 = hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2f8,
                             iVar5,0x20);
          if (iVar5 != 0) goto LAB_012aa665;
          iVar5 = local_2f0 + 2;
        }
        plVar19 = local_2f8 + (long)local_2f0 * 4;
        *plVar19 = 0;
        this_00 = (hkArrayBase<unsigned_long> *)(local_2f8 + (long)local_2f0 * 4);
        *(undefined4 *)(plVar19 + 1) = 0;
        *(undefined4 *)((long)plVar19 + 0xc) = 0x80000000;
        plVar19[2] = 0;
        *(undefined4 *)(plVar19 + 3) = 0xffffffff;
        plVar19[4] = 0;
        *(undefined4 *)(plVar19 + 5) = 0;
        *(undefined4 *)((long)plVar19 + 0x2c) = 0x80000000;
        plVar19[6] = 0;
        *(undefined4 *)(plVar19 + 7) = 0xffffffff;
        *(ulong *)(this_00 + 0x10) = uVar14;
        *(undefined4 *)(this_00 + 0x18) = 0;
        *(ulong *)(this_00 + 0x30) = uVar14;
        *(undefined4 *)(this_00 + 0x38) = 1;
        local_2f0 = iVar5;
        if ((int)(*(uint *)(this_00 + 0xc) & 0x3fffffff) < (int)local_248._8_4_) {
          iVar5 = (*(uint *)(this_00 + 0xc) & 0x3fffffff) * 2;
          if (iVar5 < (int)local_248._8_4_) {
            iVar5 = local_248._8_4_;
          }
          iVar5 = hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,iVar5,8
                            );
          if (iVar5 != 0) goto LAB_012aa665;
        }
        this_01 = this_00 + 0x20;
        if ((int)(*(uint *)(this_00 + 0x2c) & 0x3fffffff) < (int)local_248._8_4_) {
          iVar5 = (*(uint *)(this_00 + 0x2c) & 0x3fffffff) * 2;
          if (iVar5 <= (int)local_248._8_4_) {
            iVar5 = local_248._8_4_;
          }
          iVar5 = hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01,iVar5,8
                            );
          if (iVar5 != 0) goto LAB_012aa665;
        }
        if (0 < param_4) {
          lVar16 = local_278;
          do {
            *(undefined4 *)(lVar16 + 8) = 0;
            lVar24 = lVar16 - local_278;
            *(undefined1 (*) [16])(local_278 + 0x10 + lVar24) = auVar41;
            *(undefined1 (*) [16])(local_278 + 0x20 + lVar24) = auVar47;
            *(undefined4 *)(lVar16 + 0x30) = 0;
            lVar16 = lVar16 + 0x40;
            lVar18 = local_268 + lVar24;
            *(undefined4 *)(lVar18 + 8) = 0;
            *(undefined1 (*) [16])(lVar18 + 0x10) = auVar41;
            *(undefined1 (*) [16])(lVar18 + 0x20) = auVar47;
            lVar24 = lVar24 + local_258;
            *(undefined4 *)(lVar18 + 0x30) = 0;
            *(undefined4 *)(lVar24 + 8) = 0;
            *(undefined1 (*) [16])(lVar24 + 0x10) = auVar41;
            *(undefined1 (*) [16])(lVar24 + 0x20) = auVar47;
            *(undefined4 *)(lVar24 + 0x30) = 0;
          } while (lVar16 != local_278 + 0x40 + (ulong)(param_4 - 1U) * 0x40);
        }
        local_2b8 = ZEXT816(0);
        auVar41._4_4_ = fVar33;
        auVar41._0_4_ = fVar33;
        auVar41._8_4_ = fVar33;
        auVar41._12_4_ = fVar33;
        local_298 = auVar41;
        if (0 < (int)local_248._8_4_) {
          lVar16 = 0;
          iVar5 = 0;
          auVar47 = ZEXT816(0);
          do {
            plVar21 = (long *)(local_248._0_8_ + lVar16);
            pauVar10 = (undefined1 (*) [16])(*plVar21 * 0x40 + *(long *)this);
            auVar45 = *pauVar10;
            auVar1 = pauVar10[1];
            auVar36._0_4_ =
                 ((auVar45._0_4_ + auVar1._0_4_) * 0.5 - (float)local_3b8) *
                 fVar33 * (float)(~-(uint)(auVar56._0_4_ == 0.0) & auVar54._0_4_) + 0.5;
            auVar36._4_4_ =
                 ((auVar45._4_4_ + auVar1._4_4_) * 0.5 - (float)auStack_3b4._0_4_) *
                 fVar33 * (float)(~-(uint)(auVar56._4_4_ == 0.0) & auVar54._4_4_) + 0.5;
            auVar36._8_4_ =
                 ((auVar45._8_4_ + auVar1._8_4_) * 0.5 - (float)auStack_3b4._4_4_) *
                 fVar33 * (float)(~-(uint)(auVar56._8_4_ == 0.0) & auVar54._8_4_) + 0.5;
            auVar36._12_4_ =
                 ((auVar45._12_4_ + auVar1._12_4_) * 0.5 - fStack_3ac) * fVar33 * 0.0 + 0.5;
            auVar36 = maxps(auVar36,ZEXT816((ulong)0));
            auVar36 = minps(auVar36,auVar38);
            auVar55._4_4_ = -(uint)(2.1474836e+09 <= auVar36._4_4_);
            auVar55._0_4_ = -(uint)(2.1474836e+09 <= auVar36._0_4_);
            auVar55._8_4_ = -(uint)(2.1474836e+09 <= auVar36._8_4_);
            auVar55._12_4_ = -(uint)(2.1474836e+09 <= auVar36._12_4_);
            auVar47 = maxps(auVar47,auVar36);
            auVar41 = minps(auVar41,auVar36);
            auVar37._0_4_ = (int)auVar36._0_4_;
            auVar37._4_4_ = (int)auVar36._4_4_;
            auVar37._8_4_ = (int)auVar36._8_4_;
            auVar37._12_4_ = (int)auVar36._12_4_;
            auVar37 = auVar37 ^ auVar55;
            local_3d8 = auVar37._0_8_;
            local_2b8 = auVar47;
            local_298 = auVar41;
            plVar19 = (long *)((long)auVar37._0_4_ * 0x40 + local_278);
            iVar9 = (int)plVar19[1];
            auVar36 = minps(*(undefined1 (*) [16])(plVar19 + 2),auVar45);
            *(undefined1 (*) [16])(plVar19 + 2) = auVar36;
            iVar7 = iVar9 + 1;
            uVar8 = *(uint *)((long)plVar19 + 0xc) & 0x3fffffff;
            auVar36 = maxps(*(undefined1 (*) [16])(plVar19 + 4),auVar1);
            *(undefined1 (*) [16])(plVar19 + 4) = auVar36;
            if ((int)uVar8 < iVar7) {
              iVar9 = uVar8 * 2;
              if (iVar7 <= iVar9) {
                iVar7 = iVar9;
              }
              iVar9 = hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,
                                 iVar7,8);
              if (iVar9 != 0) goto LAB_012aa665;
              iVar9 = (int)plVar19[1];
              plVar21 = (long *)(local_248._0_8_ + lVar16);
            }
            *(long *)(*plVar19 + (long)iVar9 * 8) = *plVar21;
            *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
            plVar19 = (long *)((local_3d8 >> 0x20) * 0x40 + local_268);
            iVar9 = (int)plVar19[1];
            auVar36 = minps(*(undefined1 (*) [16])(plVar19 + 2),auVar45);
            *(undefined1 (*) [16])(plVar19 + 2) = auVar36;
            iVar7 = iVar9 + 1;
            uVar8 = *(uint *)((long)plVar19 + 0xc) & 0x3fffffff;
            auVar36 = maxps(*(undefined1 (*) [16])(plVar19 + 4),auVar1);
            *(undefined1 (*) [16])(plVar19 + 4) = auVar36;
            if ((int)uVar8 < iVar7) {
              iVar9 = uVar8 * 2;
              if (iVar7 <= iVar9) {
                iVar7 = iVar9;
              }
              iVar9 = hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,
                                 iVar7,8);
              if (iVar9 != 0) goto LAB_012aa665;
              iVar9 = (int)plVar19[1];
            }
            *(undefined8 *)(*plVar19 + (long)iVar9 * 8) = *(undefined8 *)(local_248._0_8_ + lVar16);
            *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
            plVar19 = (long *)((long)auVar37._8_4_ * 0x40 + local_258);
            iVar9 = (int)plVar19[1];
            auVar36 = minps(auVar45,*(undefined1 (*) [16])(plVar19 + 2));
            auVar45 = maxps(auVar1,*(undefined1 (*) [16])(plVar19 + 4));
            iVar7 = iVar9 + 1;
            uVar8 = *(uint *)((long)plVar19 + 0xc) & 0x3fffffff;
            *(undefined1 (*) [16])(plVar19 + 2) = auVar36;
            *(undefined1 (*) [16])(plVar19 + 4) = auVar45;
            if ((int)uVar8 < iVar7) {
              iVar9 = uVar8 * 2;
              if (iVar7 <= iVar9) {
                iVar7 = iVar9;
              }
              iVar9 = hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar19,
                                 iVar7,8);
              if (iVar9 != 0) goto LAB_012aa665;
              iVar9 = (int)plVar19[1];
            }
            iVar5 = iVar5 + 1;
            puVar11 = (undefined8 *)(local_248._0_8_ + lVar16);
            lVar16 = lVar16 + 8;
            *(undefined8 *)(*plVar19 + (long)iVar9 * 8) = *puVar11;
            *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
          } while (iVar5 < (int)local_248._8_4_);
        }
        fVar34 = 3.40282e+38;
        lVar16 = 0;
        iVar5 = -1;
        auVar54._8_4_ = 0x7f7fffee;
        auVar54._0_8_ = 0x7f7fffee7f7fffee;
        auVar54._12_4_ = 0x7f7fffee;
        auVar4._12_4_ = 0;
        auVar4._0_12_ = _auStack_3b4;
        _local_3b8 = auVar4 << 0x20;
        auVar1._8_4_ = 0xff7fffee;
        auVar1._0_8_ = 0xff7fffeeff7fffee;
        auVar1._12_4_ = 0xff7fffee;
        do {
          lVar18 = *(long *)(local_248 + (long)(int)lVar16 * 0x10 + -0x30);
          iVar7 = (int)*(float *)(local_298 + lVar16 * 4);
          iVar9 = (int)*(float *)(local_2b8 + lVar16 * 4);
          if (iVar7 <= iVar9) {
            lVar28 = (long)iVar7;
            lVar30 = lVar28 * 0x40 + lVar18;
            lVar20 = (long)iVar9 * 0x40 + lVar18;
            iVar22 = 0;
            pfVar25 = (float *)(lVar20 + 0x30);
            lVar29 = lVar28 * -0x40 - lVar18;
            lVar24 = (long)iVar9 * -0x40 - lVar18;
            iVar26 = 0;
            pfVar27 = (float *)(lVar30 + 0x30);
            auVar41 = auVar1;
            auVar47 = auVar54;
            auVar45 = auVar1;
            auVar56 = auVar54;
            do {
              iVar22 = iVar22 + (int)pfVar27[-10];
              auVar45 = maxps(auVar45,*(undefined1 (*) [16])
                                       ((long)pfVar27 + lVar30 + -0x10 + lVar29));
              auVar56 = minps(auVar56,*(undefined1 (*) [16])
                                       ((long)pfVar27 + lVar30 + -0x20 + lVar29));
              auVar41 = maxps(auVar41,*(undefined1 (*) [16])
                                       ((long)pfVar25 + lVar20 + -0x10 + lVar24));
              auVar47 = minps(auVar47,*(undefined1 (*) [16])
                                       ((long)pfVar25 + lVar20 + -0x20 + lVar24));
              fVar48 = auVar45._0_4_ - auVar56._0_4_;
              fVar46 = auVar45._4_4_ - auVar56._4_4_;
              fVar49 = auVar45._8_4_ - auVar56._8_4_;
              iVar26 = iVar26 + (int)pfVar25[-10];
              *pfVar27 = (float)iVar22 * (fVar48 * fVar49 + fVar49 * fVar46 + fVar46 * fVar48) +
                         *pfVar27;
              pfVar27 = pfVar27 + 0x10;
              fVar48 = auVar41._0_4_ - auVar47._0_4_;
              fVar46 = auVar41._4_4_ - auVar47._4_4_;
              fVar49 = auVar41._8_4_ - auVar47._8_4_;
              *pfVar25 = (float)iVar26 * (fVar48 * fVar49 + fVar49 * fVar46 + fVar46 * fVar48) +
                         *pfVar25;
              pfVar25 = pfVar25 + -0x10;
            } while (pfVar27 !=
                     (float *)(lVar18 + 0x70 + ((ulong)(uint)(iVar9 - iVar7) + lVar28) * 0x40));
            piVar31 = (int *)(lVar30 + 8);
            auVar15 = local_3b8;
            do {
              if (*piVar31 != 0) {
                if ((float)piVar31[10] < fVar34) {
                  auVar15 = (undefined1  [4])(int)lVar16;
                  iVar5 = iVar7;
                  fVar34 = (float)piVar31[10];
                }
              }
              iVar7 = iVar7 + 1;
              piVar31 = piVar31 + 0x10;
            } while (iVar7 != iVar9 + 1);
            local_3b8 = auVar15;
          }
          lVar16 = lVar16 + 1;
        } while (lVar16 != 3);
        plVar19 = (long *)(local_248 + (long)(int)local_3b8 * 0x10 + -0x30);
        if (0 < iVar5) {
          lVar16 = 0;
          iVar9 = *(int *)(this_00 + 8);
          do {
            iVar7 = (int)((long *)(*plVar19 + lVar16))[1];
            lVar18 = *(long *)(*plVar19 + lVar16);
            iVar26 = iVar7 + iVar9;
            if ((int)(*(uint *)(this_00 + 0xc) & 0x3fffffff) < iVar26) {
              iVar9 = (*(uint *)(this_00 + 0xc) & 0x3fffffff) * 2;
              if (iVar9 <= iVar26) {
                iVar9 = iVar26;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,iVar9,8);
              iVar9 = *(int *)(this_00 + 8);
            }
            lVar24 = *(long *)this_00;
            lVar28 = 0;
            if (0 < iVar7) {
              do {
                *(undefined8 *)(lVar24 + (long)iVar9 * 8 + lVar28 * 8) =
                     *(undefined8 *)(lVar18 + lVar28 * 8);
                lVar28 = lVar28 + 1;
              } while ((int)lVar28 < iVar7);
            }
            lVar16 = lVar16 + 0x40;
            *(int *)(this_00 + 8) = iVar26;
            iVar9 = iVar26;
          } while (lVar16 != ((ulong)(iVar5 - 1) + 1) * 0x40);
        }
        iVar9 = iVar5 + 1;
        if (iVar9 < param_4) {
          lVar16 = (long)iVar9 << 6;
          iVar26 = *(int *)(this_00 + 0x28);
          do {
            iVar22 = (int)((long *)(*plVar19 + lVar16))[1];
            lVar18 = *(long *)(*plVar19 + lVar16);
            iVar7 = iVar22 + iVar26;
            if ((int)(*(uint *)(this_00 + 0x2c) & 0x3fffffff) < iVar7) {
              iVar26 = (*(uint *)(this_00 + 0x2c) & 0x3fffffff) * 2;
              if (iVar26 <= iVar7) {
                iVar26 = iVar7;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01,iVar26,8);
              iVar26 = *(int *)(this_00 + 0x28);
            }
            lVar24 = *(long *)this_01;
            lVar28 = 0;
            if (0 < iVar22) {
              do {
                *(undefined8 *)(lVar24 + (long)iVar26 * 8 + lVar28 * 8) =
                     *(undefined8 *)(lVar18 + lVar28 * 8);
                lVar28 = lVar28 + 1;
              } while ((int)lVar28 < iVar22);
            }
            lVar16 = lVar16 + 0x40;
            *(int *)(this_00 + 0x28) = iVar7;
            iVar26 = iVar7;
          } while (lVar16 != ((long)iVar9 + 1 + (ulong)(uint)((param_4 + -2) - iVar5)) * 0x40);
        }
        else {
          iVar7 = *(int *)(this_00 + 0x28);
        }
        iVar9 = *(int *)(this_00 + 8);
        if (((iVar7 == 0) || (bVar32 = iVar9 == 0, iVar9 = iVar7, bVar32)) && (iVar9 != 0)) {
          puVar11 = (undefined8 *)((long)iVar5 * 0x40 + *plVar19);
          hkArrayBase<unsigned_long>::_append
                    (this_00 + (ulong)(iVar7 == 0) * 0x20,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong *)*puVar11,
                     *(int *)(puVar11 + 1));
        }
        else {
          puVar11 = (undefined8 *)((long)iVar5 * 0x40 + *plVar19);
          local_2e8 = (int)local_3b8;
          phVar3 = (hkAlgorithm *)*puVar11;
          iVar5 = *(int *)(puVar11 + 1);
          local_2e0 = this;
          hkAlgorithm::
          _explicitStackQuickSort<unsigned_long,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter>
                    (phVar3,iVar5,local_3b8,this);
          iVar9 = iVar5 >> 1;
          hkArrayBase<unsigned_long>::_append
                    (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong *)phVar3
                     ,iVar9);
          hkArrayBase<unsigned_long>::_append
                    (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong *)(phVar3 + (long)iVar9 * 8),iVar5 - iVar9);
        }
      }
      else {
        if (1 < (int)local_248._8_4_) {
          iVar5 = local_248._8_4_;
          do {
            auVar57._0_8_ = uVar14 ^ 0x8000000080000000;
            auVar57._8_4_ = uVar8 ^ 0x80000000;
            auVar57._12_4_ = uVar6 ^ 0x80000000;
            lVar16 = *(long *)this;
            lVar18 = -1;
            iVar9 = -1;
            lVar24 = 0;
            auVar45 = auVar41;
            auVar47 = auVar41;
            plVar19 = (long *)local_248._0_8_;
            while( true ) {
              pauVar10 = (undefined1 (*) [16])(*plVar19 * 0x40 + lVar16);
              iVar7 = (int)lVar24 + 1;
              if (iVar5 <= iVar7) break;
              plVar21 = plVar19 + 1;
              iVar26 = iVar7;
              do {
                pauVar23 = (undefined1 (*) [16])(*plVar21 * 0x40 + lVar16);
                auVar54 = maxps(pauVar23[1],pauVar10[1]);
                auVar56 = minps(*pauVar23,*pauVar10);
                fVar46 = auVar54._0_4_ - auVar56._0_4_;
                fVar48 = auVar54._4_4_ - auVar56._4_4_;
                fVar49 = auVar54._8_4_ - auVar56._8_4_;
                fVar34 = fVar48 * fVar46;
                fVar48 = fVar49 * fVar48;
                fVar46 = fVar46 * fVar49;
                auVar35._0_4_ = fVar46 + fVar48 + fVar34;
                auVar35._4_4_ = 0;
                auVar35._8_4_ = fVar46 + fVar48 + fVar34;
                auVar35._12_4_ = fVar46 + fVar48 + fVar34;
                if (auVar45._0_4_ <= auVar35._0_4_) {
                }
                else {
                  lVar18 = lVar24;
                  iVar9 = iVar26;
                  auVar57 = auVar54;
                  auVar47 = auVar56;
                  auVar45 = auVar35;
                }
                iVar26 = iVar26 + 1;
                plVar21 = plVar21 + 1;
              } while (iVar26 != iVar5);
              lVar24 = (long)iVar7;
              plVar19 = plVar19 + 1;
            }
            lVar24 = *(long *)(this + 0x10);
            lVar28 = *(long *)(local_248._0_8_ + lVar18 * 8);
            lVar29 = *(long *)(local_248._0_8_ + (long)iVar9 * 8);
            if (lVar24 == 0) {
              iVar5 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                      ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                                      *)this,1);
              if (iVar5 != 0) goto LAB_012aa665;
              lVar24 = *(long *)(this + 0x10);
              lVar16 = *(long *)this;
            }
            lVar20 = lVar24 * 0x40;
            *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar16 + (long)(int)lVar24 * 0x40);
            *(undefined1 (*) [16])(lVar16 + lVar20) = auVar47;
            ((undefined1 (*) [16])(lVar16 + lVar20))[1] = auVar57;
            *(long *)(*(long *)this + 0x28 + lVar20) = lVar28;
            *(long *)(*(long *)this + 0x30 + lVar20) = lVar29;
            *(long *)(lVar28 * 0x40 + *(long *)this + 0x20) = lVar24;
            *(long *)(lVar29 * 0x40 + *(long *)this + 0x20) = lVar24;
            iVar5 = local_248._8_4_ + -1;
            local_248._8_4_ = iVar5;
            if (iVar5 != iVar9) {
              *(undefined8 *)(local_248._0_8_ + (long)iVar9 * 8) =
                   *(undefined8 *)(local_248._0_8_ + (long)iVar5 * 8);
            }
            *(long *)(local_248._0_8_ + lVar18 * 8) = lVar24;
          } while (1 < iVar5);
        }
        lVar16 = *(long *)local_248._0_8_;
        *(undefined8 *)(lVar16 * 0x40 + *(long *)this + 0x20) = local_238._0_8_;
        *(long *)(local_238._0_8_ * 0x40 + *(long *)this + 0x28 + (long)(int)local_238._8_4_ * 8) =
             lVar16;
      }
      local_248._8_4_ = 0;
      if (-1 < (int)local_248._12_4_) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_248._0_8_,local_248._12_4_ * 8);
      }
    } while (local_2f0 != 0);
    if (param_3 != '\0') {
      lVar16 = *(long *)this;
      lVar18 = local_340 * 0x40;
LAB_012ab3c3:
      lVar24 = lVar16 + lVar18;
      if (*(ulong *)(lVar24 + 0x28) != 0) {
        bVar32 = false;
        uVar14 = *(ulong *)(lVar24 + 0x28);
        do {
          lVar24 = lVar16 + uVar14 * 0x40;
          uVar13 = *(ulong *)(lVar24 + 0x28);
          if ((int)uVar13 == 0) {
LAB_012ab3ea:
            uVar13 = nextRightNode(this,uVar14,local_340);
          }
          else {
            pfVar25 = (float *)(uVar13 * 0x40 + lVar16);
            pfVar27 = (float *)(*(long *)(lVar24 + 0x30) * 0x40 + lVar16);
            if (((int)*(long *)(pfVar25 + 10) != 0) && ((int)*(long *)(pfVar27 + 10) != 0)) {
              local_2b8._0_8_ = *(long *)(pfVar25 + 10) * 0x40 + lVar16;
              local_2a8 = (undefined1 (*) [16])(*(long *)(pfVar27 + 10) * 0x40 + lVar16);
              local_248 = minps(*(undefined1 (*) [16])local_2b8._0_8_,*local_2a8);
              local_238 = maxps(*(undefined1 (*) [16])(local_2b8._0_8_ + 0x10),local_2a8[1]);
              local_2b8._8_8_ = *(long *)(pfVar25 + 0xc) * 0x40 + lVar16;
              local_2a0 = (undefined1 (*) [16])(*(long *)(pfVar27 + 0xc) * 0x40 + lVar16);
              local_1d8 = maxps(local_2a8[1],*(undefined1 (*) [16])(local_2b8._8_8_ + 0x10));
              local_1e8 = minps(*local_2a8,*(undefined1 (*) [16])local_2b8._8_8_);
              fVar44 = local_238._0_4_ - local_248._0_4_;
              fVar49 = local_238._4_4_ - local_248._4_4_;
              fVar48 = local_238._8_4_ - local_248._8_4_;
              local_228 = minps(*(undefined1 (*) [16])local_2b8._8_8_,*local_2a0);
              local_218 = maxps(*(undefined1 (*) [16])(local_2b8._8_8_ + 0x10),local_2a0[1]);
              fVar50 = local_1d8._0_4_ - local_1e8._0_4_;
              fVar51 = local_1d8._4_4_ - local_1e8._4_4_;
              fVar52 = local_1d8._8_4_ - local_1e8._8_4_;
              local_208 = minps(*local_2a0,*(undefined1 (*) [16])local_2b8._0_8_);
              fVar53 = local_218._0_4_ - local_228._0_4_;
              fVar46 = local_218._4_4_ - local_228._4_4_;
              fVar34 = local_218._8_4_ - local_228._8_4_;
              local_1f8 = maxps(local_2a0[1],*(undefined1 (*) [16])(local_2b8._0_8_ + 0x10));
              fVar33 = fVar46 * fVar53;
              fVar46 = fVar34 * fVar46;
              fVar53 = fVar53 * fVar34;
              fVar39 = local_1f8._0_4_ - local_208._0_4_;
              fVar42 = local_1f8._4_4_ - local_208._4_4_;
              fVar43 = local_1f8._8_4_ - local_208._8_4_;
              fVar34 = fVar49 * fVar44;
              fVar49 = fVar48 * fVar49;
              fVar44 = fVar44 * fVar48;
              fVar48 = fVar51 * fVar50;
              fVar51 = fVar52 * fVar51;
              fVar50 = fVar50 * fVar52;
              local_298._0_4_ = fVar44 + fVar49 + fVar34 + fVar53 + fVar46 + fVar33;
              local_298._4_4_ = fVar44 + fVar49 + fVar34 + fVar53 + fVar46 + fVar33;
              local_298._8_4_ = fVar44 + fVar49 + fVar34 + fVar53 + fVar46 + fVar33;
              local_298._12_4_ = fVar44 + fVar49 + fVar34 + fVar53 + fVar46 + fVar33;
              fVar33 = fVar42 * fVar39;
              fVar42 = fVar43 * fVar42;
              fVar39 = fVar39 * fVar43;
              local_288 = fVar39 + fVar42 + fVar33 + fVar50 + fVar51 + fVar48;
              fStack_284 = fVar39 + fVar42 + fVar33 + fVar50 + fVar51 + fVar48;
              fStack_280 = fVar39 + fVar42 + fVar33 + fVar50 + fVar51 + fVar48;
              fStack_27c = fVar39 + fVar42 + fVar33 + fVar50 + fVar51 + fVar48;
              uVar8 = (uint)(local_288 <= local_298._0_4_);
              if (*(float *)(local_298 + (long)(int)uVar8 * 0x10) <
                  (pfVar25[4] - *pfVar25) * (pfVar25[6] - pfVar25[2]) +
                  (pfVar25[6] - pfVar25[2]) * (pfVar25[5] - pfVar25[1]) +
                  (pfVar25[5] - pfVar25[1]) * (pfVar25[4] - *pfVar25) +
                  (pfVar27[4] - *pfVar27) * (pfVar27[6] - pfVar27[2]) +
                  (pfVar27[6] - pfVar27[2]) * (pfVar27[5] - pfVar27[1]) +
                  (pfVar27[5] - pfVar27[1]) * (pfVar27[4] - *pfVar27)) {
                iVar5 = uVar8 + (local_288 <= local_298._0_4_);
                bVar32 = true;
                lVar16 = (long)(int)uVar8 * 0xc;
                *(long *)(pfVar25 + 0xc) =
                     *(long *)(local_2b8 +
                              (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::lut +
                                            lVar16) * 8) - *(long *)this >> 6;
                *(long *)(pfVar27 + 10) =
                     *(long *)(local_2b8 +
                              (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::lut +
                                            lVar16 + 4) * 8) - *(long *)this >> 6;
                *(long *)(pfVar27 + 0xc) =
                     *(long *)(local_2b8 +
                              (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::lut +
                                            lVar16 + 8) * 8) - *(long *)this >> 6;
                *(long *)(*(long *)(local_2b8 +
                                   (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::
                                                  lut + lVar16) * 8) + 0x20) =
                     (long)pfVar25 - *(long *)this >> 6;
                *(long *)(*(long *)(local_2b8 +
                                   (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::
                                                  lut + lVar16 + 4) * 8) + 0x20) =
                     (long)pfVar27 - *(long *)this >> 6;
                *(long *)(*(long *)(local_2b8 +
                                   (long)*(int *)(rebuildBranchSAH(unsigned_long,hkBool,int,int)::
                                                  lut + lVar16 + 8) * 8) + 0x20) =
                     (long)pfVar27 - *(long *)this >> 6;
                lVar16 = (long)iVar5 * 0x20;
                uVar2 = *(undefined8 *)(local_248 + lVar16 + 8);
                *(undefined8 *)pfVar25 = *(undefined8 *)(local_248 + lVar16);
                *(undefined8 *)(pfVar25 + 2) = uVar2;
                uVar2 = *(undefined8 *)(local_238 + lVar16 + 8);
                lVar24 = (long)(iVar5 + 1) * 0x20;
                *(undefined8 *)(pfVar25 + 4) = *(undefined8 *)(local_238 + lVar16);
                *(undefined8 *)(pfVar25 + 6) = uVar2;
                uVar2 = *(undefined8 *)(local_248 + lVar24 + 8);
                *(undefined8 *)pfVar27 = *(undefined8 *)(local_248 + lVar24);
                *(undefined8 *)(pfVar27 + 2) = uVar2;
                uVar2 = *(undefined8 *)(local_238 + lVar24 + 8);
                *(undefined8 *)(pfVar27 + 4) = *(undefined8 *)(local_238 + lVar24);
                *(undefined8 *)(pfVar27 + 6) = uVar2;
                lVar16 = *(long *)this;
                lVar24 = lVar16 + uVar14 * 0x40;
              }
              uVar13 = *(ulong *)(lVar24 + 0x28);
              if ((int)uVar13 == 0) goto LAB_012ab3ea;
            }
          }
          if (uVar13 == 0) goto code_r0x012ab403;
          uVar14 = uVar13;
        } while( true );
      }
      goto LAB_012ab12a;
    }
    lVar24 = local_340 * 0x40 + *(long *)this;
    goto LAB_012ab12a;
  }
LAB_012aa672:
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_258,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_268,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_278,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
LAB_012aa6ae:
  hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_long,hkContainerHeapAllocator> *)&local_2d8);
  goto LAB_012aa6bb;
code_r0x012ab403:
  if (!bVar32) goto code_r0x012ab408;
  goto LAB_012ab3c3;
code_r0x012ab408:
  lVar24 = lVar16 + lVar18;
  uVar14 = *(ulong *)(lVar24 + 0x28);
  if (uVar14 != 0) {
    do {
      lVar24 = lVar16 + uVar14 * 0x40;
      uVar13 = *(ulong *)(lVar24 + 0x28);
      if ((int)uVar13 == 0) {
LAB_012ab430:
        uVar14 = nextRightNode(this,uVar14,local_340);
      }
      else {
        pfVar27 = (float *)(uVar13 * 0x40 + lVar16);
        pfVar25 = (float *)(*(long *)(lVar24 + 0x30) * 0x40 + lVar16);
        if ((pfVar27[4] - *pfVar27) * (pfVar27[6] - pfVar27[2]) +
            (pfVar27[6] - pfVar27[2]) * (pfVar27[5] - pfVar27[1]) +
            (pfVar27[5] - pfVar27[1]) * (pfVar27[4] - *pfVar27) <
            (pfVar25[4] - *pfVar25) * (pfVar25[6] - pfVar25[2]) +
            (pfVar25[6] - pfVar25[2]) * (pfVar25[5] - pfVar25[1]) +
            (pfVar25[5] - pfVar25[1]) * (pfVar25[4] - *pfVar25)) {
          *(long *)(lVar24 + 0x28) = *(long *)(lVar24 + 0x30);
          *(ulong *)(lVar24 + 0x30) = uVar13;
          lVar16 = *(long *)this;
          uVar13 = *(ulong *)(lVar16 + 0x28 + uVar14 * 0x40);
          if ((int)uVar13 == 0) goto LAB_012ab430;
        }
        uVar14 = uVar13;
      }
    } while (uVar14 != 0);
    lVar24 = lVar16 + lVar18;
  }
LAB_012ab12a:
  *(long *)(lVar24 + 0x20) = lVar17;
  if (lVar17 == 0) {
    *(ulong *)(this + 0x20) = local_340;
  }
  else {
    *(ulong *)(lVar17 * 0x40 + *(long *)this + 8 + ((long)(int)local_2fc + 4) * 8) = local_340;
    lVar16 = *(long *)this;
    do {
      pauVar10 = (undefined1 (*) [16])(lVar16 + lVar17 * 0x40);
      pauVar23 = (undefined1 (*) [16])(lVar16 + *(long *)(pauVar10[2] + 8) * 0x40);
      pauVar12 = (undefined1 (*) [16])(lVar16 + *(long *)pauVar10[3] * 0x40);
      auVar41 = minps(*pauVar23,*pauVar12);
      auVar38 = maxps(pauVar23[1],pauVar12[1]);
      *pauVar10 = auVar41;
      pauVar10[1] = auVar38;
      lVar16 = *(long *)this;
      lVar17 = *(long *)(lVar16 + 0x20 + lVar17 * 0x40);
    } while (lVar17 != 0);
  }
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_258,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_268,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>
                       *)&local_278,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  local_2d0 = 0;
  if (-1 < local_2cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_2d8,local_2cc * 8);
  }
  local_2d8 = 0;
  local_2cc = 0x80000000;
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>::
  _clearAndDeallocate((hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>
                       *)&local_2f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
  return 0;
}

