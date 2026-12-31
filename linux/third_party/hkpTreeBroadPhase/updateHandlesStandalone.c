// hkpTreeBroadPhase::updateHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x12f2680

/* WARNING: Removing unreachable block (ram,0x012f27d0) */
/* WARNING: Removing unreachable block (ram,0x012f2d21) */
/* WARNING: Removing unreachable block (ram,0x012f2761) */
/* WARNING: Removing unreachable block (ram,0x012f2e5a) */
/* hkpTreeBroadPhase::updateHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase::updateHandlesStandalone
          (hkpTreeBroadPhase *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3,
          hkArray *param_4,hkArray *param_5)

{
  Tree<hkcdDynamicTree::DynamicStorage16> *this_00;
  long lVar1;
  hkLifoAllocator *phVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ushort uVar13;
  float fVar14;
  float *pfVar15;
  long extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long *plVar16;
  long extraout_RAX_02;
  long extraout_RAX_03;
  long extraout_RAX_04;
  hkAabb *phVar17;
  undefined4 *puVar18;
  byte bVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  ushort uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_198;
  ulong uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_e8;
  hkArray *local_e0;
  hkArray *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [8];
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [16];
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  ulong uStack_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  fVar3 = *(float *)(this + 0x140);
  fVar4 = *(float *)(this + 0x15c);
  local_e8 = 0;
  if (0 < param_3) {
    lVar1 = (ulong)(param_3 - 1) * 8 + 8;
    lVar22 = 0;
    local_e0 = param_4;
    local_d8 = param_5;
    do {
      while( true ) {
        auVar27 = *(undefined1 (*) [16])(param_2 + lVar22 * 4);
        local_188 = auVar27._0_4_;
        fStack_184 = auVar27._4_4_;
        fStack_180 = auVar27._8_4_;
        fStack_17c = auVar27._12_4_;
        auVar28 = *(undefined1 (*) [16])(param_2 + lVar22 * 4 + 0x10);
        local_178 = auVar28._0_4_;
        fStack_174 = auVar28._4_4_;
        fStack_170 = auVar28._8_4_;
        fStack_16c = auVar28._12_4_;
        plVar16 = (long *)((long)**(int **)((long)param_1 + lVar22) * 0x10 + *(long *)(this + 0x120)
                          );
        uVar13 = (ushort)*(uint *)(plVar16 + 1);
        this_00 = (Tree<hkcdDynamicTree::DynamicStorage16> *)
                  (this + (ulong)(*(ushort *)((long)plVar16 + 10) >> 5 & 0xf) * 0x28 + 0x30);
        lVar24 = (ulong)(*(uint *)(plVar16 + 1) & 0xffff) * 0x20;
        pauVar21 = (undefined1 (*) [16])(*(long *)this_00 + lVar24);
        uVar5 = *(ulong *)pauVar21[1];
        uStack_190 = *(ulong *)(pauVar21[1] + 8);
        auVar29._0_8_ = uVar5 << 0x20;
        auVar29._8_8_ = uStack_190 << 0x20 | uVar5 >> 0x20;
        auVar12 = *pauVar21;
        auVar11 = *pauVar21;
        auVar10 = *(undefined1 (*) [12])*pauVar21;
        auVar9 = *pauVar21;
        auVar8 = *pauVar21;
        auVar7 = *pauVar21;
        auVar6 = *pauVar21;
        local_168 = (float)*(undefined8 *)*pauVar21;
        fStack_164 = (float)((ulong)*(undefined8 *)*pauVar21 >> 0x20);
        fStack_160 = (float)*(undefined8 *)(*pauVar21 + 8);
        fStack_15c = (float)((ulong)*(undefined8 *)(*pauVar21 + 8) >> 0x20);
        bVar19 = (*(byte *)((long)plVar16 + 0xb) >> 1) + 1;
        *(byte *)((long)plVar16 + 0xb) = *(byte *)((long)plVar16 + 0xb) & 1 | bVar19 * '\x02';
        local_198._0_4_ = (float)uVar5;
        local_198._4_4_ = (float)(uVar5 >> 0x20);
        if (((bVar19 & 0x7f) == 0) || ((*(ushort *)((long)plVar16 + 10) & 0x1e0) != 0x60)) break;
        auVar30._4_4_ = -(uint)(fStack_184 < fStack_164);
        auVar30._0_4_ = -(uint)(local_188 < local_168);
        auVar30._8_4_ = -(uint)(fStack_180 < fStack_160);
        auVar30._12_4_ = -(uint)(fStack_17c < fStack_15c);
        auVar32._4_4_ = -(uint)(local_198._4_4_ < fStack_174);
        auVar32._0_4_ = -(uint)((float)local_198 < local_178);
        auVar32._8_4_ = -(uint)((float)uStack_190 < fStack_170);
        auVar32._12_4_ = -(uint)(0.0 < fStack_16c);
        uVar20 = movmskps(0x60,auVar30 | auVar32);
        if ((uVar20 & 7) != 0) {
          lVar24 = *plVar16 + (long)*(char *)(*plVar16 + 5);
          pfVar15 = (float *)(lVar24 + 0x230 + (long)*(char *)(lVar24 + 0x20));
          auVar33._0_4_ = local_188 + fVar4 * *pfVar15;
          auVar33._4_4_ = fStack_184 + fVar4 * pfVar15[1];
          auVar33._8_4_ = fStack_180 + fVar4 * pfVar15[2];
          auVar33._12_4_ = fStack_17c + fVar3;
          auVar31._0_4_ = fVar4 * *pfVar15 + local_178;
          auVar31._4_4_ = fVar4 * pfVar15[1] + fStack_174;
          auVar31._8_4_ = fVar4 * pfVar15[2] + fStack_170;
          auVar31._12_4_ = fVar3 + fStack_16c;
          _local_c8 = minps(auVar33,auVar27);
          local_b8 = maxps(auVar31,auVar28);
          lVar24 = (ulong)(*(uint *)(plVar16 + 1) & 0xffff) * 0x20;
          uVar23 = (ushort)*(uint *)(plVar16 + 1);
          uVar13 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                             (this_00,uVar23,(hkAabb *)local_c8);
          puVar18 = (undefined4 *)(*(long *)this_00 + lVar24);
          *puVar18 = local_c8._0_4_;
          puVar18[1] = local_c8._4_4_;
          puVar18[2] = fStack_c0;
          puVar18[3] = puVar18[3];
          puVar18[4] = local_b8._0_4_;
          puVar18[5] = local_b8._4_4_;
          puVar18[6] = local_b8._8_4_;
          puVar18[7] = puVar18[7];
          puVar25 = (undefined8 *)(lVar24 + *(long *)this_00);
          phVar17 = (hkAabb *)&local_a8;
          local_98._0_8_ = puVar25[2] << 0x20;
          local_98._8_8_ = puVar25[3] << 0x20 | (ulong)puVar25[2] >> 0x20;
          local_98 = local_98 >> 0x20;
          local_a8 = (undefined8 *)*puVar25;
          uStack_a0 = puVar25[1];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                    (this_00,uVar23,uVar13,phVar17);
          local_188 = (float)local_c8._0_4_;
          fStack_184 = (float)local_c8._4_4_;
          fStack_180 = fStack_c0;
          fStack_17c = fStack_bc;
          local_178 = local_b8._0_4_;
          fStack_174 = local_b8._4_4_;
          fStack_170 = local_b8._8_4_;
          fStack_16c = local_b8._12_4_;
          goto LAB_012f2801;
        }
LAB_012f2cb9:
        lVar22 = lVar22 + 8;
        if (lVar22 == lVar1) {
          return;
        }
      }
      local_178 = local_178 + fVar3;
      fStack_174 = fStack_174 + fVar3;
      fStack_170 = fStack_170 + fVar3;
      fStack_16c = fStack_16c + fVar3;
      local_188 = local_188 - fVar3;
      fStack_184 = fStack_184 - fVar3;
      fStack_180 = fStack_180 - fVar3;
      fStack_17c = fStack_17c - fVar3;
      puVar25 = (undefined8 *)(*(long *)this_00 + lVar24);
      auVar27._0_8_ = puVar25[2] << 0x20;
      auVar27._8_8_ = puVar25[3] << 0x20 | (ulong)puVar25[2] >> 0x20;
      local_98 = auVar27 >> 0x20;
      local_a8 = (undefined8 *)*puVar25;
      uStack_a0 = puVar25[1];
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                (this_00,uVar13,(hkAabb *)&local_a8);
      phVar17 = (hkAabb *)&local_a8;
      pfVar15 = (float *)(*(long *)this_00 + lVar24);
      *pfVar15 = local_188;
      pfVar15[1] = fStack_184;
      pfVar15[2] = fStack_180;
      pfVar15[3] = pfVar15[3];
      pfVar15[4] = local_178;
      pfVar15[5] = fStack_174;
      pfVar15[6] = fStack_170;
      pfVar15[7] = pfVar15[7];
      puVar25 = (undefined8 *)(lVar24 + *(long *)this_00);
      auVar28._0_8_ = puVar25[2] << 0x20;
      auVar28._8_8_ = puVar25[3] << 0x20 | (ulong)puVar25[2] >> 0x20;
      local_98 = auVar28 >> 0x20;
      local_a8 = (undefined8 *)*puVar25;
      uStack_a0 = puVar25[1];
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                (this_00,uVar13,*(ushort *)(this_00 + 0x1c),phVar17);
LAB_012f2801:
      local_d0 = *(undefined8 *)((long)param_1 + lVar22);
      local_e8 = *(undefined8 *)(this + 0x120);
      auVar26._0_4_ = -(uint)(local_168 <= local_178 && local_188 <= (float)local_198);
      auVar26._4_4_ = -(uint)(fStack_164 <= fStack_174 && fStack_184 <= local_198._4_4_);
      auVar26._8_4_ = -(uint)(fStack_160 <= fStack_170 && fStack_180 <= (float)uStack_190);
      auVar26._12_4_ = -(uint)(fStack_15c <= fStack_16c && fStack_17c <= 0.0);
      uVar20 = movmskps((int)local_e8,auVar26);
      local_198 = auVar29._4_8_;
      uStack_190 = uStack_190 & 0xffffffff;
      if ((uVar20 & 7) != 7) {
        local_a8 = &local_e8;
        local_78._4_4_ = fStack_184;
        local_78._0_4_ = local_188;
        local_78._12_4_ = fStack_17c;
        local_78._8_4_ = fStack_180;
        local_68._4_4_ = fStack_174;
        local_68._0_4_ = local_178;
        local_68._12_4_ = fStack_16c;
        local_68._8_4_ = fStack_170;
        local_88 = local_198;
        uStack_80 = uStack_190;
        _local_c8 = ZEXT812(0);
        fStack_bc = -0.0;
        local_b8._8_4_ = 0x40;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        lVar24 = *(long *)(phVar2 + 0x18);
        local_98 = auVar6;
        if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
          hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
          lVar24 = extraout_RAX;
        }
        else {
          *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
        }
        local_c8 = (undefined1  [8])lVar24;
        local_b8._0_8_ = lVar24;
        fStack_bc = -8.96831e-44;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                  ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58),
                   (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                   (KineticAabbOverlapsWrapper *)phVar17);
        fVar14 = (float)0;
        if (local_c8 != (undefined1  [8])local_b8._0_8_) {
          fVar14 = fStack_c0;
        }
        fStack_c0 = fVar14;
        uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
            (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
           ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
        }
        else {
          *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
        }
        fStack_c0 = 0.0;
        if (-1 < (int)fStack_bc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2)
          ;
        }
        local_e8 = *(undefined8 *)(this + 0x120);
        _local_c8 = ZEXT812(0);
        fStack_bc = -0.0;
        local_a8 = &local_e8;
        local_88 = local_198;
        uStack_80 = uStack_190;
        local_b8._8_4_ = 0x40;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        lVar24 = *(long *)(phVar2 + 0x18);
        local_98 = auVar7;
        if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
          hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
          lVar24 = extraout_RAX_00;
        }
        else {
          *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
        }
        local_c8 = (undefined1  [8])lVar24;
        local_b8._0_8_ = lVar24;
        fStack_bc = -8.96831e-44;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                  ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80),
                   (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                   (KineticAabbOverlapsWrapper *)phVar17);
        fVar14 = (float)0;
        if (local_c8 != (undefined1  [8])local_b8._0_8_) {
          fVar14 = fStack_c0;
        }
        fStack_c0 = fVar14;
        uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
            (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
           ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
        }
        else {
          *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
        }
        fStack_c0 = 0.0;
        if (-1 < (int)fStack_bc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2)
          ;
        }
        local_e8 = *(undefined8 *)(this + 0x120);
        _local_c8 = ZEXT812(0);
        fStack_bc = -0.0;
        local_a8 = &local_e8;
        local_88 = local_198;
        uStack_80 = uStack_190;
        local_b8._8_4_ = 0x40;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        lVar24 = *(long *)(phVar2 + 0x18);
        local_98 = auVar8;
        if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
          hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
          lVar24 = extraout_RAX_01;
        }
        else {
          *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
        }
        local_c8 = (undefined1  [8])lVar24;
        local_b8._0_8_ = lVar24;
        fStack_bc = -8.96831e-44;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                  ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8),
                   (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                   (KineticAabbOverlapsWrapper *)phVar17);
        fVar14 = (float)0;
        if (local_c8 != (undefined1  [8])local_b8._0_8_) {
          fVar14 = fStack_c0;
        }
        fStack_c0 = fVar14;
        uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
            (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
           ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
        }
        else {
          *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
        }
        fStack_c0 = 0.0;
        if (-1 < (int)fStack_bc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2)
          ;
        }
        goto LAB_012f2cb9;
      }
      local_a8 = &local_e8;
      local_78._4_4_ = fStack_184;
      local_78._0_4_ = local_188;
      local_78._8_4_ = fStack_180;
      local_78._12_4_ = fStack_17c;
      local_88 = local_198;
      uStack_80 = uStack_190;
      local_68._4_4_ = fStack_174;
      local_68._0_4_ = local_178;
      local_68._8_4_ = fStack_170;
      local_68._12_4_ = fStack_16c;
      auVar6._12_4_ = fStack_15c;
      auVar6._0_12_ = auVar10;
      auVar27 = maxps(local_68,auVar29 >> 0x20);
      _local_c8 = ZEXT812(0);
      auVar28 = minps(auVar6,local_78);
      fStack_bc = -0.0;
      local_b8._8_4_ = 0x40;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      lVar24 = *(long *)(phVar2 + 0x18);
      local_98 = auVar9;
      local_58 = auVar28;
      local_48 = auVar27;
      if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
        hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
        lVar24 = extraout_RAX_02;
      }
      else {
        *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
      }
      local_c8 = (undefined1  [8])lVar24;
      local_b8._0_8_ = lVar24;
      fStack_bc = -8.96831e-44;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58),
                 (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                 (CoherentKineticAabbOverlapsWrapper *)phVar17);
      fVar14 = (float)0;
      if (local_c8 != (undefined1  [8])local_b8._0_8_) {
        fVar14 = fStack_c0;
      }
      fStack_c0 = fVar14;
      uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
          (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
         ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
      }
      else {
        *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
      }
      fStack_c0 = 0.0;
      if (-1 < (int)fStack_bc) {
        phVar17 = (hkAabb *)hkContainerHeapAllocator::s_alloc;
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2);
      }
      local_e8 = *(undefined8 *)(this + 0x120);
      _local_c8 = ZEXT812(0);
      fStack_bc = -0.0;
      local_88 = local_198;
      uStack_80 = uStack_190;
      local_a8 = &local_e8;
      local_b8._8_4_ = 0x40;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      lVar24 = *(long *)(phVar2 + 0x18);
      local_98 = auVar11;
      if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
        local_58 = auVar28;
        local_48 = auVar27;
        hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
        lVar24 = extraout_RAX_03;
      }
      else {
        *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
        local_58 = auVar28;
        local_48 = auVar27;
      }
      local_c8 = (undefined1  [8])lVar24;
      local_b8._0_8_ = lVar24;
      fStack_bc = -8.96831e-44;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80),
                 (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                 (CoherentKineticAabbOverlapsWrapper *)phVar17);
      fVar14 = (float)0;
      if (local_c8 != (undefined1  [8])local_b8._0_8_) {
        fVar14 = fStack_c0;
      }
      fStack_c0 = fVar14;
      uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
          (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
         ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
      }
      else {
        *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
      }
      fStack_c0 = 0.0;
      if (-1 < (int)fStack_bc) {
        phVar17 = (hkAabb *)hkContainerHeapAllocator::s_alloc;
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2);
      }
      local_e8 = *(undefined8 *)(this + 0x120);
      _local_c8 = ZEXT812(0);
      fStack_bc = -0.0;
      local_88 = local_198;
      uStack_80 = uStack_190;
      local_a8 = &local_e8;
      local_b8._8_4_ = 0x40;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      lVar24 = *(long *)(phVar2 + 0x18);
      local_98 = auVar12;
      if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar24 + 0x80U)) {
        local_58 = auVar28;
        local_48 = auVar27;
        hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
        lVar24 = extraout_RAX_04;
      }
      else {
        *(ulong *)(phVar2 + 0x18) = lVar24 + 0x80U;
        local_58 = auVar28;
        local_48 = auVar27;
      }
      local_c8 = (undefined1  [8])lVar24;
      local_b8._0_8_ = lVar24;
      fStack_bc = -8.96831e-44;
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8),
                 (hkpTreeBroadPhaseSpatialTree16 *)local_c8,(Dynamic *)&local_a8,
                 (CoherentKineticAabbOverlapsWrapper *)phVar17);
      fVar14 = (float)0;
      if (local_c8 != (undefined1  [8])local_b8._0_8_) {
        fVar14 = fStack_c0;
      }
      fStack_c0 = fVar14;
      uVar20 = local_b8._8_4_ * 2 + 0x7fU & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
          (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + local_b8._0_8_)) ||
         ((void *)local_b8._0_8_ == *(void **)(phVar2 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar2,(void *)local_b8._0_8_,uVar20);
      }
      else {
        *(undefined8 *)(phVar2 + 0x18) = local_b8._0_8_;
      }
      fStack_c0 = 0.0;
      if ((int)fStack_bc < 0) goto LAB_012f2cb9;
      lVar22 = lVar22 + 8;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_c8,((uint)fStack_bc & 0x3fffffff) * 2);
    } while (lVar22 != lVar1);
  }
  return;
}

