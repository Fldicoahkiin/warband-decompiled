// hkpTreeBroadPhase32::addHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x13047e0

/* hkpTreeBroadPhase32::addHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::addHandlesStandalone
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3,
          hkArray *param_4)

{
  undefined1 auVar1 [16];
  hkpBroadPhaseHandle *phVar2;
  hkLifoAllocator *phVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  undefined4 uVar8;
  InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *pIVar9;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  void *pvVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  hkAabb *phVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  undefined8 *in_FS_OFFSET;
  float fVar20;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int local_4e4;
  long local_4d8;
  long local_4d0;
  long local_4c8;
  long local_4c0;
  int local_4b8;
  hkArray **local_498 [2];
  hkArray *local_488;
  undefined8 local_480;
  InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *local_478;
  undefined8 local_470;
  void *local_468;
  int local_460;
  InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> local_458 [4];
  InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
  aIStack_454 [4];
  InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
  aIStack_450 [8];
  float afStack_448 [4];
  long alStack_438 [124];
  long local_58;
  int local_50;
  undefined4 local_4c;
  long local_48;
  
  iVar12 = param_3 + *(int *)(this + 0x128) + 1;
  local_488 = param_4;
  if ((int)(*(uint *)(this + 300) & 0x3fffffff) < iVar12) {
    iVar4 = (*(uint *)(this + 300) & 0x3fffffff) * 2;
    if (iVar12 < iVar4) {
      iVar12 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,iVar12,0x10);
  }
  if (0 < param_3) {
    local_4d8 = (long)param_3 * 8;
    local_4d0 = (long)param_3 << 5;
    local_4b8 = param_3;
    do {
      local_4e4 = local_4b8;
      if (local_4b8 < 8) {
        hkcdDynamicTree::
        InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        releaseAll(local_458);
        hkcdDynamicTree::
        InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        releaseAll(local_458);
        local_48 = 0;
        local_50 = 0;
        local_4c = 0;
        local_4c0 = local_4d8;
        iVar12 = *(int *)(this + 0x128);
        local_4c8 = local_4d0;
        if (0 < local_4b8) goto LAB_01304927;
      }
      else {
        hkcdDynamicTree::
        InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        releaseAll(local_458);
        hkcdDynamicTree::
        InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        releaseAll(local_458);
        local_48 = 0;
        local_50 = 0;
        local_4c = 0;
        local_4c8 = 0x100;
        iVar12 = *(int *)(this + 0x128);
        local_4e4 = 8;
        local_4c0 = 0x40;
LAB_01304927:
        local_48 = 0;
        local_4c = 0;
        local_50 = 0;
        lVar11 = 0;
        phVar14 = param_2;
        do {
          lVar7 = local_58;
          *(int *)param_1[lVar11] = iVar12 + (int)lVar11;
          phVar2 = param_1[lVar11];
          auVar22 = *(undefined1 (*) [16])phVar14;
          lVar13 = local_58 * 0x40;
          local_58 = *(long *)(local_458 + (long)(int)local_58 * 0x40);
          alStack_438[lVar7 * 8 + 1] = 0;
          auVar1 = *(undefined1 (*) [16])(phVar14 + 0x10);
          alStack_438[lVar7 * 8 + 2] = (long)phVar2;
          *(undefined1 (*) [16])(local_458 + lVar13) = auVar22;
          *(undefined1 (*) [16])(afStack_448 + lVar7 * 0x10) = auVar1;
          lVar13 = local_58;
          if (local_48 == 0) {
            local_48 = lVar7;
            alStack_438[lVar7 * 8] = 0;
          }
          else if (local_58 != 0) {
            pIVar9 = local_458 + local_48 * 0x40;
            local_58 = *(long *)(local_458 + (long)(int)local_58 * 0x40);
            lVar18 = alStack_438[local_48 * 8 + 1];
            if ((int)lVar18 != 0) {
              fVar31 = auVar22._0_4_ + auVar1._0_4_;
              fVar32 = auVar22._4_4_ + auVar1._4_4_;
              fVar33 = auVar22._8_4_ + auVar1._8_4_;
              fVar28 = auVar1._0_4_ - auVar22._0_4_;
              fVar29 = auVar1._4_4_ - auVar22._4_4_;
              fVar30 = auVar1._8_4_ - auVar22._8_4_;
              do {
                lVar19 = lVar18 * 0x40;
                lVar16 = *(long *)(pIVar9 + 0x30);
                local_478 = local_458 + lVar19;
                auVar21 = minps(*(undefined1 (*) [16])pIVar9,auVar22);
                *(undefined1 (*) [16])pIVar9 = auVar21;
                lVar15 = lVar16 * 0x40;
                local_470 = local_458 + lVar15;
                auVar21 = maxps(*(undefined1 (*) [16])(pIVar9 + 0x10),auVar1);
                *(undefined1 (*) [16])(pIVar9 + 0x10) = auVar21;
                fVar5 = *(float *)local_470;
                fVar6 = *(float *)local_478;
                fVar25 = (fVar5 + afStack_448[lVar16 * 0x10]) - fVar31;
                fVar26 = (*(float *)(local_458 + lVar15 + 4) + afStack_448[lVar16 * 0x10 + 1]) -
                         fVar32;
                fVar27 = (*(float *)(aIStack_450 + lVar15) + afStack_448[lVar16 * 0x10 + 2]) -
                         fVar33;
                fVar20 = (fVar6 + afStack_448[lVar18 * 0x10]) - fVar31;
                fVar23 = (*(float *)(local_458 + lVar19 + 4) + afStack_448[lVar18 * 0x10 + 1]) -
                         fVar32;
                fVar24 = (*(float *)(aIStack_450 + lVar19) + afStack_448[lVar18 * 0x10 + 2]) -
                         fVar33;
                pIVar9 = *(InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                           **)(local_458 +
                              (ulong)((fVar27 * fVar27 + fVar26 * fVar26 + fVar25 * fVar25) *
                                      ((afStack_448[lVar16 * 0x10 + 2] -
                                       *(float *)(aIStack_450 + lVar15)) + fVar30 +
                                      (afStack_448[lVar16 * 0x10 + 1] -
                                      *(float *)(local_458 + lVar15 + 4)) + fVar29 +
                                      (afStack_448[lVar16 * 0x10] - fVar5) + fVar28) <
                                     (fVar24 * fVar24 + fVar23 * fVar23 + fVar20 * fVar20) *
                                     ((afStack_448[lVar18 * 0x10 + 2] -
                                      *(float *)(aIStack_450 + lVar19)) + fVar30 +
                                     (afStack_448[lVar18 * 0x10 + 1] -
                                     *(float *)(local_458 + lVar19 + 4)) + fVar29 +
                                     (afStack_448[lVar18 * 0x10] - fVar6) + fVar28)) * 8 + -0x20);
                lVar18 = *(long *)(pIVar9 + 0x28);
              } while ((int)lVar18 != 0);
            }
            lVar18 = *(long *)(pIVar9 + 0x20);
            if (lVar18 == 0) {
              local_48 = lVar13;
              lVar16 = (long)pIVar9 - (long)local_458 >> 6;
            }
            else {
              lVar16 = (long)pIVar9 - (long)local_458 >> 6;
              *(long *)(local_458 +
                       lVar18 * 0x40 + 8 + ((ulong)(lVar16 == alStack_438[lVar18 * 8 + 2]) + 4) * 8)
                   = lVar13;
            }
            lVar18 = *(long *)(pIVar9 + 0x20);
            alStack_438[lVar13 * 8 + 1] = lVar16;
            alStack_438[lVar13 * 8 + 2] = lVar7;
            alStack_438[lVar13 * 8] = lVar18;
            *(long *)(pIVar9 + 0x20) = lVar13;
            alStack_438[lVar7 * 8] = lVar13;
            auVar21 = minps(auVar22,*(undefined1 (*) [16])pIVar9);
            auVar22 = maxps(*(undefined1 (*) [16])(pIVar9 + 0x10),auVar1);
            *(undefined1 (*) [16])(local_458 + lVar13 * 0x40) = auVar21;
            *(undefined1 (*) [16])(afStack_448 + lVar13 * 0x10) = auVar22;
          }
          local_50 = local_50 + 1;
          lVar11 = lVar11 + 1;
          phVar14 = phVar14 + 0x20;
        } while ((int)lVar11 < local_4e4);
      }
      local_498[0] = &local_488;
      local_478 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x0;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x8000000000000000;
      local_460 = 0x40;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar10 = *(void **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < 0x400) || (*(ulong *)(phVar3 + 0x20) < (long)pvVar10 + 0x400U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar3,0x400);
        pvVar10 = extraout_RAX;
      }
      else {
        *(ulong *)(phVar3 + 0x18) = (long)pvVar10 + 0x400U;
      }
      local_470._4_4_ = 0x80000040;
      local_478 = pvVar10;
      local_468 = pvVar10;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                (true,(Tree *)local_458,(Tree *)local_458,(Dynamic *)&local_478,
                 (AllPairsWrapper *)local_498,(NodeContext *)0x0,(NodeContext *)0x0);
      uVar8 = 0;
      if (local_478 != local_468) {
        uVar8 = (undefined4)local_470;
      }
      uVar17 = local_460 * 0x10 + 0x7fU & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
          (*(long *)(phVar3 + 0x18) != (long)(int)uVar17 + (long)local_468)) ||
         (local_468 == *(void **)(phVar3 + 0x28))) {
        local_470._0_4_ = uVar8;
        hkLifoAllocator::slowBlockFree(phVar3,local_468,uVar17);
      }
      else {
        *(void **)(phVar3 + 0x18) = local_468;
      }
      uVar17 = local_470._4_4_;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)((ulong)local_470._4_4_ << 0x20);
      if (-1 < (int)uVar17) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_478,uVar17 << 4);
      }
      local_478 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x0;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x8000000000000000;
      local_460 = 0x40;
      local_480 = *(undefined8 *)(this + 0x120);
      local_498[0] = &local_488;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar10 = *(void **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < 0x400) || (*(ulong *)(phVar3 + 0x20) < (long)pvVar10 + 0x400U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar3,0x400);
        pvVar10 = extraout_RAX_00;
      }
      else {
        *(ulong *)(phVar3 + 0x18) = (long)pvVar10 + 0x400U;
      }
      local_470._4_4_ = 0x80000040;
      local_478 = pvVar10;
      local_468 = pvVar10;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                (false,(Tree *)local_458,(hkpTreeBroadPhaseSpatialTree32 *)(this + 0x58),
                 (Dynamic *)&local_478,(AllPairsWrapper *)local_498,(NodeContext *)0x0,
                 (NodeContext *)0x0);
      uVar8 = 0;
      if (local_478 != local_468) {
        uVar8 = (undefined4)local_470;
      }
      uVar17 = local_460 * 0x10 + 0x7fU & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
          (*(long *)(phVar3 + 0x18) != (long)(int)uVar17 + (long)local_468)) ||
         (local_468 == *(void **)(phVar3 + 0x28))) {
        local_470._0_4_ = uVar8;
        hkLifoAllocator::slowBlockFree(phVar3,local_468,uVar17);
      }
      else {
        *(void **)(phVar3 + 0x18) = local_468;
      }
      uVar17 = local_470._4_4_;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)((ulong)local_470._4_4_ << 0x20);
      if (-1 < (int)uVar17) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_478,uVar17 << 4);
      }
      local_498[0] = &local_488;
      local_478 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x0;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x8000000000000000;
      local_480 = *(undefined8 *)(this + 0x120);
      local_460 = 0x40;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar10 = *(void **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < 0x400) || (*(ulong *)(phVar3 + 0x20) < (long)pvVar10 + 0x400U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar3,0x400);
        pvVar10 = extraout_RAX_01;
      }
      else {
        *(ulong *)(phVar3 + 0x18) = (long)pvVar10 + 0x400U;
      }
      local_470._4_4_ = 0x80000040;
      local_478 = pvVar10;
      local_468 = pvVar10;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                (false,(Tree *)local_458,(hkpTreeBroadPhaseSpatialTree32 *)(this + 0x80),
                 (Dynamic *)&local_478,(AllPairsWrapper *)local_498,(NodeContext *)0x0,
                 (NodeContext *)0x0);
      uVar8 = 0;
      if (local_478 != local_468) {
        uVar8 = (undefined4)local_470;
      }
      uVar17 = local_460 * 0x10 + 0x7fU & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
          (*(long *)(phVar3 + 0x18) != (long)(int)uVar17 + (long)local_468)) ||
         (local_468 == *(void **)(phVar3 + 0x28))) {
        local_470._0_4_ = uVar8;
        hkLifoAllocator::slowBlockFree(phVar3,local_468,uVar17);
      }
      else {
        *(void **)(phVar3 + 0x18) = local_468;
      }
      uVar17 = local_470._4_4_;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)((ulong)local_470._4_4_ << 0x20);
      if (-1 < (int)uVar17) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_478,uVar17 << 4);
      }
      local_498[0] = &local_488;
      local_478 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x0;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)0x8000000000000000;
      local_480 = *(undefined8 *)(this + 0x120);
      local_460 = 0x40;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar10 = *(void **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < 0x400) || (*(ulong *)(phVar3 + 0x20) < (long)pvVar10 + 0x400U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar3,0x400);
        pvVar10 = extraout_RAX_02;
      }
      else {
        *(ulong *)(phVar3 + 0x18) = (long)pvVar10 + 0x400U;
      }
      local_470._4_4_ = 0x80000040;
      local_478 = pvVar10;
      local_468 = pvVar10;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree32>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
                (false,(Tree *)local_458,(hkpTreeBroadPhaseSpatialTree32 *)(this + 0xa8),
                 (Dynamic *)&local_478,(AllPairsWrapper *)local_498,(NodeContext *)0x0,
                 (NodeContext *)0x0);
      uVar8 = 0;
      if (local_478 != local_468) {
        uVar8 = (undefined4)local_470;
      }
      uVar17 = local_460 * 0x10 + 0x7fU & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
          (*(long *)(phVar3 + 0x18) != (long)(int)uVar17 + (long)local_468)) ||
         (local_468 == *(void **)(phVar3 + 0x28))) {
        local_470._0_4_ = uVar8;
        hkLifoAllocator::slowBlockFree(phVar3,local_468,uVar17);
      }
      else {
        *(void **)(phVar3 + 0x18) = local_468;
      }
      uVar17 = local_470._4_4_;
      local_470 = (InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                   *)((ulong)local_470._4_4_ << 0x20);
      if (-1 < (int)uVar17) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_478,uVar17 << 4);
      }
      addHandles(this,param_1,param_2,local_4e4);
      local_4b8 = local_4b8 + -8;
      param_1 = (hkpBroadPhaseHandle **)((long)param_1 + local_4c0);
      param_2 = param_2 + local_4c8;
      local_4d8 = local_4d8 + -0x40;
      local_4d0 = local_4d0 + -0x100;
    } while (local_4b8 != (param_3 + -8) - (param_3 - 1U & 0xfffffff8));
  }
  return;
}

