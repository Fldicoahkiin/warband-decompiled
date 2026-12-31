// hkpTreeBroadPhase32::removeHandlesStandalone(hkpBroadPhaseHandle* const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x13006e0

/* hkpTreeBroadPhase32::removeHandlesStandalone(hkpBroadPhaseHandle* const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::removeHandlesStandalone
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,int param_2,hkArray *param_3)

{
  hkpTreeBroadPhase32 *phVar1;
  undefined1 (*pauVar2) [16];
  hkpBroadPhaseHandle **pphVar3;
  int iVar4;
  int iVar5;
  hkLifoAllocator *phVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uVar12;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  uint uVar23;
  long lVar24;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_a8;
  hkArray *local_a0;
  hkpBroadPhaseHandle *local_98;
  void *local_88;
  undefined4 local_80;
  int local_7c;
  void *local_78;
  int local_70;
  undefined8 *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (0 < param_2) {
    pphVar3 = param_1 + (ulong)(param_2 - 1) + 1;
    local_a0 = param_3;
    do {
      iVar4 = *(int *)*param_1;
      puVar18 = (undefined8 *)(*(long *)(this + 0x120) + (long)iVar4 * 0x10);
      uVar14 = *(uint *)(puVar18 + 1) & 0x1fffff;
      phVar1 = this + (ulong)(*(ushort *)((long)puVar18 + 10) >> 5 & 0xf) * 0x28 + 0x30;
      iVar5 = *(int *)(this + 0x128);
      lVar20 = *(long *)phVar1;
      uVar23 = *(uint *)(phVar1 + 0x1c);
      puVar17 = (undefined8 *)(lVar20 + (ulong)uVar14 * 0x30);
      uVar7 = *puVar17;
      uVar8 = puVar17[1];
      uVar9 = puVar17[2];
      uVar10 = puVar17[3];
      if (uVar14 == uVar23) {
        *(undefined4 *)(phVar1 + 0x1c) = 0;
      }
      else {
        lVar22 = (ulong)*(uint *)(puVar17 + 4) * 0x30 + lVar20;
        lVar24 = (ulong)*(uint *)(lVar22 + 4 + ((ulong)(uVar14 != *(uint *)(lVar22 + 0x28)) + 8) * 4
                                 ) * 0x30 + lVar20;
        if (*(int *)(lVar22 + 0x20) == 0) {
          *(undefined4 *)(lVar20 + (long)(int)uVar23 * 0x30) = *(undefined4 *)(phVar1 + 0x10);
          *(uint *)(phVar1 + 0x10) = uVar23;
          *(int *)(phVar1 + 0x1c) = (int)(lVar24 - *(long *)phVar1 >> 4) * -0x55555555;
          *(undefined4 *)(lVar24 + 0x20) = 0;
LAB_01300da8:
          lVar20 = *(long *)phVar1;
        }
        else {
          *(int *)(lVar24 + 0x20) = *(int *)(lVar22 + 0x20);
          lVar20 = (ulong)*(uint *)(lVar22 + 0x20) * 0x30 + *(long *)phVar1;
          *(int *)(lVar20 + 4 + ((ulong)(*(int *)(puVar17 + 4) == *(int *)(lVar20 + 0x28)) + 8) * 4)
               = (int)(lVar24 - *(long *)phVar1 >> 4) * -0x55555555;
          iVar11 = *(int *)(puVar17 + 4);
          *(undefined4 *)((long)iVar11 * 0x30 + *(long *)phVar1) = *(undefined4 *)(phVar1 + 0x10);
          *(int *)(phVar1 + 0x10) = iVar11;
          lVar20 = *(long *)phVar1;
          lVar22 = (ulong)*(uint *)(lVar24 + 0x20) * 0x30 + lVar20;
          do {
            uVar23 = *(uint *)(lVar22 + 0x20);
            local_e8 = (float)uVar9;
            fStack_e4 = (float)((ulong)uVar9 >> 0x20);
            fStack_e0 = (float)uVar10;
            fStack_dc = (float)((ulong)uVar10 >> 0x20);
            pauVar21 = (undefined1 (*) [16])
                       ((ulong)(uint)((int)(lVar22 - lVar20 >> 4) * -0x55555555) * 0x30 + lVar20);
            pauVar2 = (undefined1 (*) [16])(lVar20 + (ulong)*(uint *)(pauVar21[2] + 4) * 0x30);
            pauVar16 = (undefined1 (*) [16])(lVar20 + (ulong)*(uint *)(pauVar21[2] + 8) * 0x30);
            auVar26 = minps(*pauVar2,*pauVar16);
            auVar25 = maxps(pauVar2[1],pauVar16[1]);
            *pauVar21 = auVar26;
            local_f8 = (float)uVar7;
            fStack_f4 = (float)((ulong)uVar7 >> 0x20);
            fStack_f0 = (float)uVar8;
            fStack_ec = (float)((ulong)uVar8 >> 0x20);
            pauVar21[1] = auVar25;
            auVar27._0_4_ = -(uint)(local_e8 <= auVar25._0_4_ && auVar26._0_4_ <= local_f8);
            auVar27._4_4_ = -(uint)(fStack_e4 <= auVar25._4_4_ && auVar26._4_4_ <= fStack_f4);
            auVar27._8_4_ = -(uint)(fStack_e0 <= auVar25._8_4_ && auVar26._8_4_ <= fStack_f0);
            auVar27._12_4_ = -(uint)(fStack_dc <= auVar25._12_4_ && auVar26._12_4_ <= fStack_ec);
            uVar15 = movmskps((int)pauVar16,auVar27);
            if ((uVar15 & 7) == 7) goto LAB_01300da8;
            lVar20 = *(long *)phVar1;
          } while ((uVar23 != 0) && (lVar22 = (ulong)uVar23 * 0x30 + lVar20, lVar22 != 0));
        }
        puVar17 = (undefined8 *)(lVar20 + (ulong)uVar14 * 0x30);
      }
      *(undefined4 *)puVar17 = *(undefined4 *)(phVar1 + 0x10);
      *(int *)(phVar1 + 0x14) = *(int *)(phVar1 + 0x14) + -1;
      *(uint *)(phVar1 + 0x10) = uVar14;
      *(undefined4 *)*puVar18 = 0;
      iVar11 = *(int *)(this + 0x128) + -1;
      *(int *)(this + 0x128) = iVar11;
      if (iVar4 != iVar11) {
        puVar17 = (undefined8 *)((long)iVar11 * 0x10 + *(long *)(this + 0x120));
        puVar19 = (undefined8 *)((long)iVar4 * 0x10 + *(long *)(this + 0x120));
        *puVar19 = *puVar17;
        puVar19[1] = puVar17[1];
      }
      if (iVar4 < iVar5 + -1) {
        *(int *)*puVar18 = iVar4;
        *(int *)((ulong)(*(uint *)(puVar18 + 1) & 0x1fffff) * 0x30 +
                 *(long *)(this + (ulong)(*(ushort *)((long)puVar18 + 10) >> 5 & 0xf) * 0x28 + 0x30)
                + 0x28) = iVar4;
      }
      local_98 = *param_1;
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      local_80 = 0;
      local_a8 = *(undefined8 *)(this + 0x120);
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar13 = *(void **)(phVar6 + 0x18);
      local_58 = uVar7;
      uStack_50 = uVar8;
      local_48 = uVar9;
      uStack_40 = uVar10;
      if ((*(int *)(phVar6 + 0x10) < 0x100) || (*(ulong *)(phVar6 + 0x20) < (long)pvVar13 + 0x100U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar6,0x100);
        pvVar13 = extraout_RAX;
      }
      else {
        *(ulong *)(phVar6 + 0x18) = (long)pvVar13 + 0x100U;
      }
      local_7c = -0x7fffffc0;
      local_88 = pvVar13;
      local_78 = pvVar13;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x58),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar12 = 0;
      if (local_88 != local_78) {
        uVar12 = local_80;
      }
      uVar23 = local_70 * 4 + 0x7fU & 0xffffff80;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
          (*(long *)(phVar6 + 0x18) != (long)(int)uVar23 + (long)local_78)) ||
         (local_78 == *(void **)(phVar6 + 0x28))) {
        local_80 = uVar12;
        hkLifoAllocator::slowBlockFree(phVar6,local_78,uVar23);
      }
      else {
        *(void **)(phVar6 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
      }
      local_a8 = *(undefined8 *)(this + 0x120);
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      local_80 = 0;
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar13 = *(void **)(phVar6 + 0x18);
      if ((*(int *)(phVar6 + 0x10) < 0x100) || (*(ulong *)(phVar6 + 0x20) < (long)pvVar13 + 0x100U))
      {
        local_58 = uVar7;
        uStack_50 = uVar8;
        local_48 = uVar9;
        uStack_40 = uVar10;
        hkLifoAllocator::allocateFromNewSlab(phVar6,0x100);
        pvVar13 = extraout_RAX_00;
      }
      else {
        *(ulong *)(phVar6 + 0x18) = (long)pvVar13 + 0x100U;
        local_58 = uVar7;
        uStack_50 = uVar8;
        local_48 = uVar9;
        uStack_40 = uVar10;
      }
      local_7c = -0x7fffffc0;
      local_88 = pvVar13;
      local_78 = pvVar13;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x80),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar12 = 0;
      if (local_88 != local_78) {
        uVar12 = local_80;
      }
      uVar23 = local_70 * 4 + 0x7fU & 0xffffff80;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
          (*(long *)(phVar6 + 0x18) != (long)(int)uVar23 + (long)local_78)) ||
         (local_78 == *(void **)(phVar6 + 0x28))) {
        local_80 = uVar12;
        hkLifoAllocator::slowBlockFree(phVar6,local_78,uVar23);
      }
      else {
        *(void **)(phVar6 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
      }
      local_a8 = *(undefined8 *)(this + 0x120);
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      local_80 = 0;
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar13 = *(void **)(phVar6 + 0x18);
      if ((*(int *)(phVar6 + 0x10) < 0x100) || (*(ulong *)(phVar6 + 0x20) < (long)pvVar13 + 0x100U))
      {
        local_58 = uVar7;
        uStack_50 = uVar8;
        local_48 = uVar9;
        uStack_40 = uVar10;
        hkLifoAllocator::allocateFromNewSlab(phVar6,0x100);
        pvVar13 = extraout_RAX_01;
      }
      else {
        *(ulong *)(phVar6 + 0x18) = (long)pvVar13 + 0x100U;
        local_58 = uVar7;
        uStack_50 = uVar8;
        local_48 = uVar9;
        uStack_40 = uVar10;
      }
      local_7c = -0x7fffffc0;
      local_88 = pvVar13;
      local_78 = pvVar13;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0xa8),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar12 = 0;
      if (local_88 != local_78) {
        uVar12 = local_80;
      }
      uVar23 = local_70 * 4 + 0x7fU & 0xffffff80;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
          (*(long *)(phVar6 + 0x18) != (long)(int)uVar23 + (long)local_78)) ||
         (local_78 == *(void **)(phVar6 + 0x28))) {
        local_80 = uVar12;
        hkLifoAllocator::slowBlockFree(phVar6,local_78,uVar23);
      }
      else {
        *(void **)(phVar6 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
      }
      param_1 = param_1 + 1;
    } while (param_1 != pphVar3);
  }
  return;
}

