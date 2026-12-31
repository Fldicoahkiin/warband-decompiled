// hkpTreeBroadPhase::removeHandlesStandalone(hkpBroadPhaseHandle* const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x12f12a0

/* WARNING: Removing unreachable block (ram,0x012f1482) */
/* WARNING: Removing unreachable block (ram,0x012f135e) */
/* WARNING: Removing unreachable block (ram,0x012f149b) */
/* hkpTreeBroadPhase::removeHandlesStandalone(hkpBroadPhaseHandle* const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase::removeHandlesStandalone
          (hkpTreeBroadPhase *this,hkpBroadPhaseHandle **param_1,int param_2,hkArray *param_3)

{
  float *pfVar1;
  hkpTreeBroadPhase *phVar2;
  undefined1 (*pauVar3) [16];
  hkpBroadPhaseHandle **pphVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  hkLifoAllocator *phVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ushort uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  undefined4 uVar20;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *pvVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  undefined1 (*pauVar29) [16];
  long lVar30;
  uint uVar31;
  long lVar32;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_a8;
  hkArray *local_a0;
  hkpBroadPhaseHandle *local_98;
  void *local_88;
  undefined4 local_80;
  uint local_7c;
  void *local_78;
  int local_70;
  undefined8 *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong uStack_40;
  
  if (0 < param_2) {
    pphVar4 = param_1 + (ulong)(param_2 - 1) + 1;
    local_a0 = param_3;
    do {
      iVar6 = *(int *)(this + 0x128);
      iVar7 = *(int *)*param_1;
      puVar25 = (undefined8 *)(*(long *)(this + 0x120) + (long)iVar7 * 0x10);
      uVar11 = (ushort)*(uint *)(puVar25 + 1);
      phVar2 = this + (ulong)(*(ushort *)((long)puVar25 + 10) >> 5 & 0xf) * 0x28 + 0x30;
      lVar26 = (ulong)(*(uint *)(puVar25 + 1) & 0xffff) * 0x20;
      lVar28 = *(long *)phVar2;
      uVar5 = *(ushort *)(phVar2 + 0x1c);
      puVar24 = (undefined8 *)(lVar28 + lVar26);
      pfVar1 = (float *)(puVar24 + 2);
      fVar13 = *pfVar1;
      fVar14 = *(float *)((long)puVar24 + 0x14);
      uVar18 = *(undefined8 *)pfVar1;
      uVar17 = *(undefined8 *)pfVar1;
      local_48 = *(undefined8 *)pfVar1;
      fVar12 = *(float *)(puVar24 + 3);
      uVar15 = *puVar24;
      uVar16 = puVar24[1];
      if (uVar11 == uVar5) {
        *(undefined2 *)(phVar2 + 0x1c) = 0;
      }
      else {
        lVar30 = (ulong)*(ushort *)((long)puVar24 + 0xc) * 0x20 + lVar28;
        lVar32 = (ulong)*(ushort *)
                         (lVar30 + 0x1c +
                         (long)(int)(uint)(uVar11 != *(ushort *)(lVar30 + 0x1e)) * 2) * 0x20 +
                 lVar28;
        if ((short)*(uint *)(lVar30 + 0xc) == 0) {
          *(undefined2 *)(lVar28 + (ulong)uVar5 * 0x20) = *(undefined2 *)(phVar2 + 0x10);
          *(ushort *)(phVar2 + 0x10) = uVar5;
          *(short *)(phVar2 + 0x1c) = (short)(lVar32 - *(long *)phVar2 >> 5);
          *(undefined4 *)(lVar32 + 0xc) = 0x3f000000;
LAB_012f19ac:
          lVar28 = *(long *)phVar2;
        }
        else {
          *(uint *)(lVar32 + 0xc) = *(uint *)(lVar30 + 0xc) & 0xffff | 0x3f000000;
          lVar28 = (ulong)*(ushort *)(lVar30 + 0xc) * 0x20 + *(long *)phVar2;
          *(short *)(lVar28 + 0x1c +
                    (ulong)(*(short *)(lVar28 + 0x1e) == (short)*(undefined4 *)((long)puVar24 + 0xc)
                           ) * 2) = (short)(lVar32 - *(long *)phVar2 >> 5);
          uVar31 = *(uint *)((long)puVar24 + 0xc);
          *(undefined2 *)((ulong)(uVar31 & 0xffff) * 0x20 + *(long *)phVar2) =
               *(undefined2 *)(phVar2 + 0x10);
          *(short *)(phVar2 + 0x10) = (short)uVar31;
          lVar28 = *(long *)phVar2;
          lVar30 = (ulong)*(ushort *)(lVar32 + 0xc) * 0x20 + lVar28;
          do {
            uVar31 = *(uint *)(lVar30 + 0xc);
            pauVar29 = (undefined1 (*) [16])((ulong)((int)lVar30 - (int)lVar28 & 0x1fffe0) + lVar28)
            ;
            pauVar3 = (undefined1 (*) [16])(lVar28 + (ulong)*(ushort *)(pauVar29[1] + 0xc) * 0x20);
            auVar36._0_8_ = *(ulong *)pauVar3[1] << 0x20;
            auVar36._8_8_ = *(long *)(pauVar3[1] + 8) << 0x20 | *(ulong *)pauVar3[1] >> 0x20;
            pauVar23 = (undefined1 (*) [16])(lVar28 + (ulong)*(ushort *)(pauVar29[1] + 0xe) * 0x20);
            auVar33 = minps(*pauVar3,*pauVar23);
            auVar35._0_8_ = *(ulong *)pauVar23[1] << 0x20;
            auVar35._8_8_ = *(long *)(pauVar23[1] + 8) << 0x20 | *(ulong *)pauVar23[1] >> 0x20;
            auVar35 = maxps(auVar35 >> 0x20,auVar36 >> 0x20);
            auVar9._12_4_ = *(undefined4 *)(*pauVar29 + 0xc);
            auVar9._0_12_ = auVar33._0_12_;
            *pauVar29 = auVar9;
            local_e8 = (float)uVar15;
            fStack_e4 = (float)((ulong)uVar15 >> 0x20);
            fStack_e0 = (float)uVar16;
            fStack_dc = (float)((ulong)uVar16 >> 0x20);
            auVar10._12_4_ = *(undefined4 *)(pauVar29[1] + 0xc);
            auVar10._0_12_ = auVar35._0_12_;
            pauVar29[1] = auVar10;
            auVar34._0_4_ = -(uint)(auVar33._0_4_ <= local_e8 && fVar13 <= auVar35._0_4_);
            auVar34._4_4_ = -(uint)(auVar33._4_4_ <= fStack_e4 && fVar14 <= auVar35._4_4_);
            auVar34._8_4_ = -(uint)(auVar33._8_4_ <= fStack_e0 && fVar12 <= auVar35._8_4_);
            auVar34._12_4_ = -(uint)(auVar33._12_4_ <= fStack_dc && 0.0 <= auVar35._12_4_);
            uVar22 = movmskps((int)pauVar23,auVar34);
            if ((uVar22 & 7) == 7) goto LAB_012f19ac;
            lVar28 = *(long *)phVar2;
          } while (((short)uVar31 != 0) &&
                  (lVar30 = (ulong)(uVar31 & 0xffff) * 0x20 + lVar28, lVar30 != 0));
        }
        puVar24 = (undefined8 *)(lVar28 + lVar26);
      }
      *(undefined2 *)puVar24 = *(undefined2 *)(phVar2 + 0x10);
      *(int *)(phVar2 + 0x14) = *(int *)(phVar2 + 0x14) + -1;
      *(ushort *)(phVar2 + 0x10) = uVar11;
      *(undefined4 *)*puVar25 = 0;
      iVar19 = *(int *)(this + 0x128) + -1;
      *(int *)(this + 0x128) = iVar19;
      if (iVar7 != iVar19) {
        puVar24 = (undefined8 *)((long)iVar19 * 0x10 + *(long *)(this + 0x120));
        puVar27 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)(this + 0x120));
        *puVar27 = *puVar24;
        puVar27[1] = puVar24[1];
      }
      if (iVar7 < iVar6 + -1) {
        *(int *)*puVar25 = iVar7;
        *(short *)((ulong)*(ushort *)(puVar25 + 1) * 0x20 +
                   *(long *)(this + (ulong)(*(ushort *)((long)puVar25 + 10) >> 5 & 0xf) * 0x28 +
                                    0x30) + 0x1e) = (short)iVar7;
      }
      local_98 = *param_1;
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      uStack_40 = (ulong)(uint)fVar12;
      local_80 = 0;
      local_a8 = *(undefined8 *)(this + 0x120);
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar21 = *(void **)(phVar8 + 0x18);
      local_58 = uVar15;
      uStack_50 = uVar16;
      if ((*(int *)(phVar8 + 0x10) < 0x80) || (*(ulong *)(phVar8 + 0x20) < (long)pvVar21 + 0x80U)) {
        hkLifoAllocator::allocateFromNewSlab(phVar8,0x80);
        pvVar21 = extraout_RAX;
      }
      else {
        *(ulong *)(phVar8 + 0x18) = (long)pvVar21 + 0x80U;
      }
      local_7c = 0x80000040;
      local_88 = pvVar21;
      local_78 = pvVar21;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x58),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar20 = 0;
      if (local_88 != local_78) {
        uVar20 = local_80;
      }
      uVar31 = local_70 * 2 + 0x7fU & 0xffffff80;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar8 + 0x10) < (int)uVar31) ||
          (*(long *)(phVar8 + 0x18) != (long)(int)uVar31 + (long)local_78)) ||
         (local_78 == *(void **)(phVar8 + 0x28))) {
        local_80 = uVar20;
        hkLifoAllocator::slowBlockFree(phVar8,local_78,uVar31);
      }
      else {
        *(void **)(phVar8 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < (int)local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,(local_7c & 0x3fffffff) * 2);
      }
      local_a8 = *(undefined8 *)(this + 0x120);
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      uStack_40 = (ulong)(uint)fVar12;
      local_80 = 0;
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar21 = *(void **)(phVar8 + 0x18);
      local_48 = uVar17;
      if ((*(int *)(phVar8 + 0x10) < 0x80) || (*(ulong *)(phVar8 + 0x20) < (long)pvVar21 + 0x80U)) {
        local_58 = uVar15;
        uStack_50 = uVar16;
        hkLifoAllocator::allocateFromNewSlab(phVar8,0x80);
        pvVar21 = extraout_RAX_00;
      }
      else {
        *(ulong *)(phVar8 + 0x18) = (long)pvVar21 + 0x80U;
        local_58 = uVar15;
        uStack_50 = uVar16;
      }
      local_7c = 0x80000040;
      local_88 = pvVar21;
      local_78 = pvVar21;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x80),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar20 = 0;
      if (local_88 != local_78) {
        uVar20 = local_80;
      }
      uVar31 = local_70 * 2 + 0x7fU & 0xffffff80;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar8 + 0x10) < (int)uVar31) ||
          (*(long *)(phVar8 + 0x18) != (long)(int)uVar31 + (long)local_78)) ||
         (local_78 == *(void **)(phVar8 + 0x28))) {
        local_80 = uVar20;
        hkLifoAllocator::slowBlockFree(phVar8,local_78,uVar31);
      }
      else {
        *(void **)(phVar8 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < (int)local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,(local_7c & 0x3fffffff) * 2);
      }
      local_a8 = *(undefined8 *)(this + 0x120);
      local_68[0] = &local_a8;
      local_88 = (void *)0x0;
      uStack_40 = (ulong)(uint)fVar12;
      local_80 = 0;
      local_7c = 0x80000000;
      local_70 = 0x40;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar21 = *(void **)(phVar8 + 0x18);
      local_48 = uVar18;
      if ((*(int *)(phVar8 + 0x10) < 0x80) || (*(ulong *)(phVar8 + 0x20) < (long)pvVar21 + 0x80U)) {
        local_58 = uVar15;
        uStack_50 = uVar16;
        hkLifoAllocator::allocateFromNewSlab(phVar8,0x80);
        pvVar21 = extraout_RAX_01;
      }
      else {
        *(ulong *)(phVar8 + 0x18) = (long)pvVar21 + 0x80U;
        local_58 = uVar15;
        uStack_50 = uVar16;
      }
      local_7c = 0x80000040;
      local_88 = pvVar21;
      local_78 = pvVar21;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0xa8),(Dynamic *)&local_88,
                 (AabbOverlapsNoEarlyExitWrapper *)local_68);
      uVar20 = 0;
      if (local_88 != local_78) {
        uVar20 = local_80;
      }
      uVar31 = local_70 * 2 + 0x7fU & 0xffffff80;
      phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar8 + 0x10) < (int)uVar31) ||
          (*(long *)(phVar8 + 0x18) != (long)(int)uVar31 + (long)local_78)) ||
         (local_78 == *(void **)(phVar8 + 0x28))) {
        local_80 = uVar20;
        hkLifoAllocator::slowBlockFree(phVar8,local_78,uVar31);
      }
      else {
        *(void **)(phVar8 + 0x18) = local_78;
      }
      local_80 = 0;
      if (-1 < (int)local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,(local_7c & 0x3fffffff) * 2);
      }
      param_1 = param_1 + 1;
    } while (param_1 != pphVar4);
  }
  return;
}

