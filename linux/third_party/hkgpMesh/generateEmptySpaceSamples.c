// hkgpMesh::generateEmptySpaceSamples(int, float, hkArray<hkVector4f, hkContainerHeapAllocator>&, bool) const  Linux 0x13e9b00

/* WARNING: Removing unreachable block (ram,0x013e9e53) */
/* WARNING: Removing unreachable block (ram,0x013e9dff) */
/* WARNING: Removing unreachable block (ram,0x013e9f6b) */
/* WARNING: Removing unreachable block (ram,0x013e9ea1) */
/* WARNING: Removing unreachable block (ram,0x013ea00a) */
/* WARNING: Removing unreachable block (ram,0x013e9f0e) */
/* WARNING: Removing unreachable block (ram,0x013e9fc8) */
/* WARNING: Removing unreachable block (ram,0x013ea06e) */
/* hkgpMesh::generateEmptySpaceSamples(int, float, hkArray<hkVector4f, hkContainerHeapAllocator>&,
   bool) const */

void __thiscall
hkgpMesh::generateEmptySpaceSamples
          (hkgpMesh *this,int param_1,float param_2,hkArray *param_3,bool param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  char cVar27;
  int iVar28;
  undefined4 uVar29;
  hkAabb *phVar30;
  long lVar31;
  uint uVar32;
  float fVar33;
  float extraout_XMM0_Da;
  ulong uVar34;
  float fVar50;
  undefined4 extraout_XMM0_Db;
  float fVar51;
  undefined8 extraout_XMM0_Qb;
  float fVar52;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  ulong uVar35;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  hkAabb *local_d8;
  uint local_d0;
  uint local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8;
  int iStack_a4;
  float fStack_a0;
  int iStack_9c;
  undefined8 local_98;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  hkgpConvexHull local_68 [56];
  
  hkgpConvexHull::hkgpConvexHull(local_68);
  local_a8 = 0;
  iStack_a4 = 0;
  fStack_a0 = 0.0;
  iStack_9c = -0x80000000;
  fetchPositions(this,(hkArray *)&local_a8);
  hkgpConvexHull::BuildConfig::BuildConfig((BuildConfig *)&local_88);
  local_98 = CONCAT44(iStack_a4,local_a8);
  fStack_8c = 2.24208e-44;
  fStack_90 = fStack_a0;
  iVar28 = hkgpConvexHull::build(local_68,(hkStridedVertices *)&local_98,(BuildConfig *)&local_88);
  if (iVar28 == 3) {
    hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_a8);
    local_d0 = 0;
    local_cc = 0x80000000;
    local_d8 = (hkAabb *)0x0;
    getBoundingBox(&local_88,this);
    hkArrayBase<hkAabb>::_pushBack
              ((hkArrayBase<hkAabb> *)&local_d8,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkAabb *)&local_88);
    hkGeometryProcessing::normalizeAspectRatio(local_d8);
    *(undefined4 *)(local_d8 + 0xc) = 0x3f000000;
    do {
      phVar30 = local_d8 + ((long)(int)local_d0 + -1) * 0x20;
      uVar35 = *(ulong *)phVar30;
      uVar34 = *(ulong *)(phVar30 + 8);
      auVar2 = *(undefined1 (*) [12])phVar30;
      local_b8 = 0;
      uStack_b0 = 0;
      local_d0 = local_d0 - 1;
      local_78 = *(ulong *)(phVar30 + 0x10);
      local_88._0_4_ = (float)uVar35;
      fVar23 = (float)local_88;
      local_88._4_4_ = (float)(uVar35 >> 0x20);
      fVar24 = local_88._4_4_;
      uStack_80._0_4_ = (float)uVar34;
      fVar25 = (float)uStack_80;
      uStack_80._4_4_ = (float)(uVar34 >> 0x20);
      fVar26 = uStack_80._4_4_;
      local_70 = *(ulong *)(phVar30 + 0x18);
      fVar33 = *(float *)(phVar30 + 0x10);
      auVar20 = *(undefined1 (*) [16])(phVar30 + 0x10);
      local_c8 = ((float)local_88 + fVar33) * 0.5;
      fStack_c4 = (local_88._4_4_ + *(float *)(phVar30 + 0x14)) * 0.5;
      fStack_c0 = ((float)uStack_80 + *(float *)(phVar30 + 0x18)) * 0.5;
      fStack_bc = (uStack_80._4_4_ + *(float *)(phVar30 + 0x1c)) * 0.5;
      fVar33 = local_c8 - fVar33;
      fVar50 = fStack_c4 - *(float *)(phVar30 + 0x14);
      fVar51 = fStack_c0 - *(float *)(phVar30 + 0x18);
      fVar33 = fVar33 * fVar33;
      fVar50 = fVar50 * fVar50;
      fVar51 = fVar51 * fVar51;
      fVar55 = fVar51 + fVar50 + fVar33;
      local_88 = uVar35;
      uStack_80 = uVar34;
      uVar29 = squaredDistanceToPoint
                         (this,(hkVector4f *)&local_c8,(hkVector4f *)&local_b8,
                          (hkVector4fComparison *)&local_a8);
      fVar52 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
      auVar56._4_4_ = fVar51 + fVar50 + fVar33;
      auVar56._0_4_ = fVar55;
      auVar56._8_4_ = fVar51 + fVar50 + fVar33;
      auVar56._12_4_ = fVar51 + fVar50 + fVar33;
      if (param_4) {
        local_a8 = -(uint)(local_a8 == 0);
        iStack_a4 = -(uint)(iStack_a4 == 0);
        fStack_a0 = (float)-(uint)(fStack_a0 == 0.0);
        iStack_9c = -(uint)(SUB164((undefined1  [16])0x0,0xc) == iStack_9c);
      }
      if (fVar55 < extraout_XMM0_Da) {
        auVar20._4_4_ = iStack_a4;
        auVar20._0_4_ = local_a8;
        auVar20._8_4_ = fStack_a0;
        auVar20._12_4_ = iStack_9c;
        iVar28 = movmskps(uVar29,auVar20);
        if (iVar28 == 0) {
          cVar27 = hkgpConvexHull::isPointInside(local_68,&local_c8,0);
          auVar3._4_4_ = extraout_XMM0_Db;
          auVar3._0_4_ = extraout_XMM0_Da;
          auVar3._8_4_ = (int)extraout_XMM0_Qb;
          auVar3._12_4_ = fVar52;
          if (cVar27 != '\0') {
            auVar56 = rsqrtps(auVar56,auVar3);
            fVar33 = auVar56._12_4_;
            fStack_8c = (float)(~-(uint)(fVar52 <= 0.0) &
                               (uint)(fVar33 * (float)0x3f000000 *
                                      ((float)0x40400000 - fVar52 * fVar33 * fVar33) * fVar52)) *
                        param_2;
            local_98 = CONCAT44(fStack_c4,local_c8);
            fStack_90 = fStack_c0;
            hkArrayBase<hkVector4f>::_pushBack
                      ((hkArrayBase<hkVector4f> *)param_3,
                       (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (hkVector4f *)&local_98);
          }
        }
      }
      else if ((int)((uint)fVar26 & 0xc0ffffff) < param_1) {
        uVar32 = ((uint)fVar26 & 0xc0ffffff) + 1 | 0x3f000000;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        auVar1._12_4_ = fVar26;
        auVar1._0_12_ = auVar2;
        auVar4._4_4_ = fStack_c4;
        auVar4._0_4_ = local_c8;
        auVar4._8_4_ = fStack_c0;
        auVar4._12_4_ = fStack_bc;
        auVar36._0_8_ = uVar35 << 0x20;
        auVar36._8_8_ = auVar1._8_8_ << 0x20 | (ulong)(uint)fVar24;
        local_d0 = local_d0 + 1;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar56 = minps(auVar4,auVar36 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar5._4_4_ = fStack_c4;
        auVar5._0_4_ = local_c8;
        auVar5._8_4_ = fStack_c0;
        auVar5._12_4_ = fStack_bc;
        auVar37 = maxps(auVar36 >> 0x20,auVar5);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar37;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          auVar37._0_8_ =
               hkArrayUtil::_reserveMore
                         ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
          auVar37._8_8_ = extraout_XMM0_Qb_00;
        }
        auVar2._4_8_ = auVar37._8_8_;
        auVar2._0_4_ = fVar24;
        auVar38._0_8_ = auVar2._0_8_ << 0x20;
        auVar38._8_4_ = fVar25;
        auVar38._12_4_ = fVar26;
        lVar31 = (long)(int)local_d0;
        auVar6._4_4_ = fStack_c4;
        auVar6._0_4_ = local_c8;
        auVar6._8_4_ = fStack_c0;
        auVar6._12_4_ = fStack_bc;
        auVar39._4_12_ = auVar38._4_12_;
        auVar39._0_4_ = auVar20._0_4_;
        local_d0 = local_d0 + 1;
        auVar40._0_8_ = auVar39._0_8_ << 0x20;
        auVar40._8_8_ = auVar38._8_8_ << 0x20 | auVar39._0_8_ >> 0x20;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar56 = minps(auVar6,auVar40 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar7._4_4_ = fStack_c4;
        auVar7._0_4_ = local_c8;
        auVar7._8_4_ = fStack_c0;
        auVar7._12_4_ = fStack_bc;
        auVar56 = maxps(auVar40 >> 0x20,auVar7);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        auVar41._0_8_ = auVar20._0_8_;
        auVar8._4_4_ = fStack_c4;
        auVar8._0_4_ = local_c8;
        auVar8._8_4_ = fStack_c0;
        auVar8._12_4_ = fStack_bc;
        auVar41._8_4_ = fVar25;
        auVar41._12_4_ = fVar26;
        auVar42._0_8_ = auVar41._0_8_ << 0x20;
        auVar42._8_8_ = auVar41._8_8_ << 0x20 | auVar41._0_8_ >> 0x20;
        phVar30 = local_d8 + (long)(int)local_d0 * 0x20;
        local_d0 = local_d0 + 1;
        auVar56 = minps(auVar8,auVar42 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar9._4_4_ = fStack_c4;
        auVar9._0_4_ = local_c8;
        auVar9._8_4_ = fStack_c0;
        auVar9._12_4_ = fStack_bc;
        auVar56 = maxps(auVar42 >> 0x20,auVar9);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        local_d0 = local_d0 + 1;
        auVar43._0_8_ = uVar35 & 0xffffffff;
        auVar43._8_4_ = fVar25;
        auVar43._12_4_ = fVar26;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar43 = ZEXT416(auVar20._4_4_) << 0x20 | auVar43;
        auVar10._4_4_ = fStack_c4;
        auVar10._0_4_ = local_c8;
        auVar10._8_4_ = fStack_c0;
        auVar10._12_4_ = fStack_bc;
        uVar34 = auVar43._0_8_;
        auVar44._0_8_ = uVar34 << 0x20;
        auVar44._8_8_ = auVar43._8_8_ << 0x20 | uVar34 >> 0x20;
        auVar56 = minps(auVar10,auVar44 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar11._4_4_ = fStack_c4;
        auVar11._0_4_ = local_c8;
        auVar11._8_4_ = fStack_c0;
        auVar11._12_4_ = fStack_bc;
        auVar56 = maxps(auVar44 >> 0x20,auVar11);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        local_d0 = local_d0 + 1;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar45._8_4_ = 0;
        auVar45._0_8_ = uVar35;
        auVar45._12_4_ = fVar26;
        auVar45 = ZEXT416(auVar20._8_4_) << 0x40 | auVar45;
        auVar12._4_4_ = fStack_c4;
        auVar12._0_4_ = local_c8;
        auVar12._8_4_ = fStack_c0;
        auVar12._12_4_ = fStack_bc;
        uVar35 = auVar45._0_8_;
        auVar46._0_8_ = uVar35 << 0x20;
        auVar46._8_8_ = auVar45._8_8_ << 0x20 | uVar35 >> 0x20;
        auVar56 = minps(auVar12,auVar46 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar13._4_4_ = fStack_c4;
        auVar13._0_4_ = local_c8;
        auVar13._8_4_ = fStack_c0;
        auVar13._12_4_ = fStack_bc;
        auVar56 = maxps(auVar46 >> 0x20,auVar13);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        local_d0 = local_d0 + 1;
        auVar47._4_4_ = 0;
        auVar47._0_4_ = auVar20._0_4_;
        auVar47._8_4_ = auVar20._8_4_;
        auVar47._12_4_ = 0;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar21._4_8_ = 0;
        auVar21._0_4_ = fVar24;
        auVar57._0_12_ = auVar21 << 0x20;
        auVar57._12_4_ = fVar26;
        auVar14._4_4_ = fStack_c4;
        auVar14._0_4_ = local_c8;
        auVar14._8_4_ = fStack_c0;
        auVar14._12_4_ = fStack_bc;
        uVar35 = SUB168(auVar47 | auVar57,0);
        auVar48._0_8_ = uVar35 << 0x20;
        auVar48._8_8_ = SUB168(auVar47 | auVar57,8) << 0x20 | uVar35 >> 0x20;
        auVar56 = minps(auVar14,auVar48 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar15._4_4_ = fStack_c4;
        auVar15._0_4_ = local_c8;
        auVar15._8_4_ = fStack_c0;
        auVar15._12_4_ = fStack_bc;
        auVar56 = maxps(auVar48 >> 0x20,auVar15);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        auVar16._4_4_ = fStack_c4;
        auVar16._0_4_ = local_c8;
        auVar16._8_4_ = fStack_c0;
        auVar16._12_4_ = fStack_bc;
        auVar49._0_8_ = auVar41._0_8_ << 0x20;
        auVar49._8_8_ = auVar20._8_8_ << 0x20 | auVar41._0_8_ >> 0x20;
        local_d0 = local_d0 + 1;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar56 = minps(auVar16,auVar49 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar17._4_4_ = fStack_c4;
        auVar17._0_4_ = local_c8;
        auVar17._8_4_ = fStack_c0;
        auVar17._12_4_ = fStack_bc;
        auVar56 = maxps(auVar49 >> 0x20,auVar17);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
        if (local_d0 == (local_cc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x20);
        }
        lVar31 = (long)(int)local_d0;
        local_d0 = local_d0 + 1;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = auVar20._4_8_;
        auVar18._4_4_ = fStack_c4;
        auVar18._0_4_ = local_c8;
        auVar18._8_4_ = fStack_c0;
        auVar18._12_4_ = fStack_bc;
        auVar53._4_8_ = 0;
        auVar53._0_4_ = fVar23;
        auVar53._12_4_ = fVar26;
        auVar53 = auVar22 << 0x20 | auVar53;
        uVar35 = auVar53._0_8_;
        auVar54._0_8_ = uVar35 << 0x20;
        auVar54._8_8_ = auVar53._8_8_ << 0x20 | uVar35 >> 0x20;
        phVar30 = local_d8 + lVar31 * 0x20;
        auVar56 = minps(auVar18,auVar54 >> 0x20);
        *(undefined1 (*) [16])phVar30 = auVar56;
        auVar19._4_4_ = fStack_c4;
        auVar19._0_4_ = local_c8;
        auVar19._8_4_ = fStack_c0;
        auVar19._12_4_ = fStack_bc;
        auVar56 = maxps(auVar54 >> 0x20,auVar19);
        *(uint *)(phVar30 + 0xc) = uVar32;
        *(undefined1 (*) [16])(phVar30 + 0x10) = auVar56;
      }
    } while (local_d0 != 0);
    hkArray<hkAabb,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<hkAabb,hkContainerHeapAllocator> *)&local_d8);
  }
  else {
    fStack_a0 = 0.0;
    if (-1 < iStack_9c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,CONCAT44(iStack_a4,local_a8),iStack_9c << 4);
    }
  }
  hkgpConvexHull::~hkgpConvexHull(local_68);
  return;
}

