// hkpTreeBroadPhase32::updateHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1302060

/* hkpTreeBroadPhase32::updateHandlesStandalone(hkpBroadPhaseHandle* const*, hkAabb const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::updateHandlesStandalone
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3,
          hkArray *param_4,hkArray *param_5)

{
  Tree<hkcdDynamicTree::DynamicStorage32> *this_00;
  undefined1 (*pauVar1) [16];
  float fVar2;
  hkLifoAllocator *phVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  uint uVar21;
  undefined4 uVar22;
  long *plVar23;
  undefined1 (*pauVar24) [16];
  float *pfVar25;
  long extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long extraout_RAX_02;
  long extraout_RAX_03;
  long extraout_RAX_04;
  long lVar26;
  undefined8 *puVar27;
  hkAabb *phVar28;
  byte bVar29;
  undefined1 (*pauVar30) [12];
  long lVar31;
  undefined1 (*pauVar32) [16];
  long lVar33;
  uint uVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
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
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 local_e8;
  hkArray *local_e0;
  hkArray *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [8];
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  fVar4 = *(float *)(this + 0x140);
  local_e8 = 0;
  fVar5 = *(float *)(this + 0x15c);
  if (0 < param_3) {
    lVar33 = 0;
    local_e0 = param_4;
    local_d8 = param_5;
    do {
      auVar38 = *(undefined1 (*) [16])(param_2 + lVar33 * 4);
      local_188 = auVar38._0_4_;
      fStack_184 = auVar38._4_4_;
      fStack_180 = auVar38._8_4_;
      fStack_17c = auVar38._12_4_;
      auVar39 = *(undefined1 (*) [16])(param_2 + lVar33 * 4 + 0x10);
      local_178 = auVar39._0_4_;
      fStack_174 = auVar39._4_4_;
      fStack_170 = auVar39._8_4_;
      fStack_16c = auVar39._12_4_;
      plVar23 = (long *)((long)**(int **)((long)param_1 + lVar33) * 0x10 + *(long *)(this + 0x120));
      uVar34 = *(uint *)(plVar23 + 1) & 0x1fffff;
      this_00 = (Tree<hkcdDynamicTree::DynamicStorage32> *)
                (this + (ulong)(*(ushort *)((long)plVar23 + 10) >> 5 & 0xf) * 0x28 + 0x30);
      lVar26 = (ulong)uVar34 * 0x30;
      pauVar30 = (undefined1 (*) [12])(*(long *)this_00 + lVar26);
      uVar14 = *(undefined8 *)*pauVar30;
      uVar15 = *(undefined8 *)(*pauVar30 + 8);
      auVar19 = *pauVar30;
      uVar16 = *(undefined8 *)*(undefined1 (*) [12])(pauVar30[1] + 4);
      uVar17 = *(undefined8 *)pauVar30[2];
      auVar20 = *(undefined1 (*) [12])(pauVar30[1] + 4);
      local_168 = (float)uVar14;
      fStack_164 = (float)((ulong)uVar14 >> 0x20);
      fStack_160 = (float)uVar15;
      fStack_15c = (float)((ulong)uVar15 >> 0x20);
      local_158 = (float)uVar16;
      fStack_154 = (float)((ulong)uVar16 >> 0x20);
      fStack_150 = (float)uVar17;
      fStack_14c = (float)((ulong)uVar17 >> 0x20);
      bVar29 = (*(byte *)((long)plVar23 + 0xb) >> 1) + 1;
      *(byte *)((long)plVar23 + 0xb) = *(byte *)((long)plVar23 + 0xb) & 1 | bVar29 * '\x02';
      if (((bVar29 & 0x7f) == 0) || ((*(ushort *)((long)plVar23 + 10) & 0x1e0) != 0x60)) {
        lVar35 = *(long *)this_00;
        uVar36 = *(uint *)(this_00 + 0x1c);
        local_188 = local_188 - fVar4;
        fStack_184 = fStack_184 - fVar4;
        fStack_180 = fStack_180 - fVar4;
        fStack_17c = fStack_17c - fVar4;
        local_178 = local_178 + fVar4;
        fStack_174 = fStack_174 + fVar4;
        fStack_170 = fStack_170 + fVar4;
        fStack_16c = fStack_16c + fVar4;
        pfVar25 = (float *)(lVar35 + lVar26);
        fVar6 = *pfVar25;
        fVar7 = pfVar25[1];
        fVar8 = pfVar25[2];
        fVar9 = pfVar25[3];
        fVar10 = pfVar25[4];
        fVar11 = pfVar25[5];
        fVar12 = pfVar25[6];
        fVar13 = pfVar25[7];
        if (uVar34 == uVar36) {
          *(undefined4 *)(this_00 + 0x1c) = 0;
        }
        else {
          lVar37 = (ulong)(uint)pfVar25[8] * 0x30 + lVar35;
          lVar31 = lVar35 + (ulong)*(uint *)(lVar37 + 4 +
                                            ((ulong)(uVar34 != *(uint *)(lVar37 + 0x28)) + 8) * 4) *
                            0x30;
          if (*(int *)(lVar37 + 0x20) == 0) {
            *(undefined4 *)(lVar35 + (long)(int)uVar36 * 0x30) = *(undefined4 *)(this_00 + 0x10);
            *(uint *)(this_00 + 0x10) = uVar36;
            *(int *)(this_00 + 0x1c) = (int)(lVar31 - *(long *)this_00 >> 4) * -0x55555555;
            *(undefined4 *)(lVar31 + 0x20) = 0;
LAB_01302983:
            lVar35 = *(long *)this_00;
          }
          else {
            *(int *)(lVar31 + 0x20) = *(int *)(lVar37 + 0x20);
            lVar35 = (ulong)*(uint *)(lVar37 + 0x20) * 0x30 + *(long *)this_00;
            *(int *)(lVar35 + 4 + ((ulong)(pfVar25[8] == *(float *)(lVar35 + 0x28)) + 8) * 4) =
                 (int)(lVar31 - *(long *)this_00 >> 4) * -0x55555555;
            fVar2 = pfVar25[8];
            *(undefined4 *)((long)(int)fVar2 * 0x30 + *(long *)this_00) =
                 *(undefined4 *)(this_00 + 0x10);
            *(float *)(this_00 + 0x10) = fVar2;
            lVar35 = *(long *)this_00;
            lVar31 = (ulong)*(uint *)(lVar31 + 0x20) * 0x30 + lVar35;
            do {
              uVar36 = *(uint *)(lVar31 + 0x20);
              pauVar32 = (undefined1 (*) [16])
                         ((ulong)(uint)((int)(lVar31 - lVar35 >> 4) * -0x55555555) * 0x30 + lVar35);
              pauVar1 = (undefined1 (*) [16])(lVar35 + (ulong)*(uint *)(pauVar32[2] + 4) * 0x30);
              pauVar24 = (undefined1 (*) [16])(lVar35 + (ulong)*(uint *)(pauVar32[2] + 8) * 0x30);
              auVar39 = minps(*pauVar1,*pauVar24);
              auVar38 = maxps(pauVar1[1],pauVar24[1]);
              *pauVar32 = auVar39;
              pauVar32[1] = auVar38;
              auVar40._0_4_ = -(uint)(auVar39._0_4_ <= fVar6 && fVar10 <= auVar38._0_4_);
              auVar40._4_4_ = -(uint)(auVar39._4_4_ <= fVar7 && fVar11 <= auVar38._4_4_);
              auVar40._8_4_ = -(uint)(auVar39._8_4_ <= fVar8 && fVar12 <= auVar38._8_4_);
              auVar40._12_4_ = -(uint)(auVar39._12_4_ <= fVar9 && fVar13 <= auVar38._12_4_);
              uVar21 = movmskps((int)pauVar24,auVar40);
              if ((uVar21 & 7) == 7) goto LAB_01302983;
              lVar35 = *(long *)this_00;
            } while ((uVar36 != 0) && (lVar31 = (ulong)uVar36 * 0x30 + lVar35, lVar31 != 0));
          }
          pfVar25 = (float *)(lVar35 + lVar26);
        }
        *(ulong *)pfVar25 = CONCAT44(fStack_184,local_188);
        *(ulong *)(pfVar25 + 2) = CONCAT44(fStack_17c,fStack_180);
        *(ulong *)(pfVar25 + 4) = CONCAT44(fStack_174,local_178);
        *(ulong *)(pfVar25 + 6) = CONCAT44(fStack_16c,fStack_170);
        puVar27 = (undefined8 *)(lVar26 + *(long *)this_00);
        local_a8 = (undefined8 *)*puVar27;
        uStack_a0 = puVar27[1];
        local_98 = puVar27[2];
        uStack_90 = puVar27[3];
        phVar28 = (hkAabb *)&local_a8;
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                  (this_00,uVar34,*(uint *)(this_00 + 0x1c),phVar28);
LAB_01302347:
        local_d0 = *(undefined8 *)((long)param_1 + lVar33);
        local_e8 = *(undefined8 *)(this + 0x120);
        auVar38._0_4_ = -(uint)(local_168 <= local_178 && local_188 <= local_158);
        auVar38._4_4_ = -(uint)(fStack_164 <= fStack_174 && fStack_184 <= fStack_154);
        auVar38._8_4_ = -(uint)(fStack_160 <= fStack_170 && fStack_180 <= fStack_150);
        auVar38._12_4_ = -(uint)(fStack_15c <= fStack_16c && fStack_17c <= fStack_14c);
        uVar34 = movmskps((int)local_e8,auVar38);
        local_98 = uVar14;
        uStack_90 = uVar15;
        local_88 = uVar16;
        uStack_80 = uVar17;
        if ((uVar34 & 7) == 7) {
          local_a8 = &local_e8;
          local_78._4_4_ = fStack_184;
          local_78._0_4_ = local_188;
          local_78._8_4_ = fStack_180;
          local_78._12_4_ = fStack_17c;
          auVar39._12_4_ = fStack_15c;
          auVar39._0_12_ = auVar19;
          local_68._4_4_ = fStack_174;
          local_68._0_4_ = local_178;
          local_68._8_4_ = fStack_170;
          local_68._12_4_ = fStack_16c;
          _local_c8 = ZEXT812(0);
          auVar38 = minps(auVar39,local_78);
          auVar18._12_4_ = fStack_14c;
          auVar18._0_12_ = auVar20;
          uStack_c0._4_4_ = -0.0;
          auVar39 = maxps(auVar18,local_68);
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          local_58 = auVar38;
          local_48 = auVar39;
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX_02;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (CoherentKineticAabbOverlapsWrapper *)phVar28);
          uVar22 = 0;
          if (local_c8 != (undefined1  [8])local_b8._0_8_) {
            uVar22 = (float)uStack_c0;
          }
          uStack_c0._0_4_ = (float)uVar22;
          uVar34 = local_b8._8_4_ * 4 + 0x7fU & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar3 + 0x10) < (int)uVar34) ||
              (*(long *)(phVar3 + 0x18) != (long)(int)uVar34 + local_b8._0_8_)) ||
             ((void *)local_b8._0_8_ == *(void **)(phVar3 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar3,(void *)local_b8._0_8_,uVar34);
          }
          else {
            *(undefined8 *)(phVar3 + 0x18) = local_b8._0_8_;
          }
          uStack_c0._0_4_ = 0.0;
          if (-1 < (int)uStack_c0._4_4_) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,(int)uStack_c0._4_4_ << 2);
          }
          local_e8 = *(undefined8 *)(this + 0x120);
          local_a8 = &local_e8;
          _local_c8 = ZEXT812(0);
          uStack_c0._4_4_ = -0.0;
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            local_58 = auVar38;
            local_48 = auVar39;
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX_03;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            local_58 = auVar38;
            local_48 = auVar39;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (CoherentKineticAabbOverlapsWrapper *)phVar28);
          uVar22 = 0;
          if (local_c8 != (undefined1  [8])local_b8._0_8_) {
            uVar22 = (float)uStack_c0;
          }
          uStack_c0._0_4_ = (float)uVar22;
          uVar34 = local_b8._8_4_ * 4 + 0x7fU & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar3 + 0x10) < (int)uVar34) ||
              (*(long *)(phVar3 + 0x18) != (long)(int)uVar34 + local_b8._0_8_)) ||
             ((void *)local_b8._0_8_ == *(void **)(phVar3 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar3,(void *)local_b8._0_8_,uVar34);
          }
          else {
            *(undefined8 *)(phVar3 + 0x18) = local_b8._0_8_;
          }
          uStack_c0._0_4_ = 0.0;
          if (-1 < (int)uStack_c0._4_4_) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,(int)uStack_c0._4_4_ << 2);
          }
          local_e8 = *(undefined8 *)(this + 0x120);
          local_a8 = &local_e8;
          _local_c8 = ZEXT812(0);
          uStack_c0._4_4_ = -0.0;
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            local_58 = auVar38;
            local_48 = auVar39;
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX_04;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            local_58 = auVar38;
            local_48 = auVar39;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (CoherentKineticAabbOverlapsWrapper *)phVar28);
        }
        else {
          local_a8 = &local_e8;
          local_78._4_4_ = fStack_184;
          local_78._0_4_ = local_188;
          local_78._12_4_ = fStack_17c;
          local_78._8_4_ = fStack_180;
          local_68._4_4_ = fStack_174;
          local_68._0_4_ = local_178;
          local_68._12_4_ = fStack_16c;
          local_68._8_4_ = fStack_170;
          _local_c8 = ZEXT812(0);
          uStack_c0._4_4_ = -0.0;
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (KineticAabbOverlapsWrapper *)phVar28);
          uVar22 = 0;
          if (local_c8 != (undefined1  [8])local_b8._0_8_) {
            uVar22 = (float)uStack_c0;
          }
          uStack_c0._0_4_ = (float)uVar22;
          uVar34 = local_b8._8_4_ * 4 + 0x7fU & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar3 + 0x10) < (int)uVar34) ||
              (*(long *)(phVar3 + 0x18) != (long)(int)uVar34 + local_b8._0_8_)) ||
             ((void *)local_b8._0_8_ == *(void **)(phVar3 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar3,(void *)local_b8._0_8_,uVar34);
          }
          else {
            *(undefined8 *)(phVar3 + 0x18) = local_b8._0_8_;
          }
          uStack_c0._0_4_ = 0.0;
          if (-1 < (int)uStack_c0._4_4_) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,(int)uStack_c0._4_4_ << 2);
          }
          local_e8 = *(undefined8 *)(this + 0x120);
          local_a8 = &local_e8;
          _local_c8 = ZEXT812(0);
          uStack_c0._4_4_ = -0.0;
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX_00;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (KineticAabbOverlapsWrapper *)phVar28);
          uVar22 = 0;
          if (local_c8 != (undefined1  [8])local_b8._0_8_) {
            uVar22 = (float)uStack_c0;
          }
          uStack_c0._0_4_ = (float)uVar22;
          uVar34 = local_b8._8_4_ * 4 + 0x7fU & 0xffffff80;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar3 + 0x10) < (int)uVar34) ||
              (*(long *)(phVar3 + 0x18) != (long)(int)uVar34 + local_b8._0_8_)) ||
             ((void *)local_b8._0_8_ == *(void **)(phVar3 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar3,(void *)local_b8._0_8_,uVar34);
          }
          else {
            *(undefined8 *)(phVar3 + 0x18) = local_b8._0_8_;
          }
          uStack_c0._0_4_ = 0.0;
          if (-1 < (int)uStack_c0._4_4_) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,(int)uStack_c0._4_4_ << 2);
          }
          local_e8 = *(undefined8 *)(this + 0x120);
          local_a8 = &local_e8;
          _local_c8 = ZEXT812(0);
          uStack_c0._4_4_ = -0.0;
          local_b8._8_4_ = 0x40;
          phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
          lVar26 = *(long *)(phVar3 + 0x18);
          if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(ulong *)(phVar3 + 0x20) < lVar26 + 0x100U)) {
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
            hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
            lVar26 = extraout_RAX_01;
          }
          else {
            *(ulong *)(phVar3 + 0x18) = lVar26 + 0x100U;
            local_98 = uVar14;
            uStack_90 = uVar15;
            local_88 = uVar16;
            uStack_80 = uVar17;
          }
          local_c8 = (undefined1  [8])lVar26;
          local_b8._0_8_ = lVar26;
          uStack_c0._4_4_ = -8.96831e-44;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
                    ((hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8),
                     (hkpTreeBroadPhaseSpatialTree32 *)local_c8,(Dynamic *)&local_a8,
                     (KineticAabbOverlapsWrapper *)phVar28);
        }
        uVar22 = 0;
        if (local_c8 != (undefined1  [8])local_b8._0_8_) {
          uVar22 = (float)uStack_c0;
        }
        uStack_c0._0_4_ = (float)uVar22;
        uVar34 = local_b8._8_4_ * 4 + 0x7fU & 0xffffff80;
        phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar3 + 0x10) < (int)uVar34) ||
            (*(long *)(phVar3 + 0x18) != (long)(int)uVar34 + local_b8._0_8_)) ||
           ((void *)local_b8._0_8_ == *(void **)(phVar3 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar3,(void *)local_b8._0_8_,uVar34);
        }
        else {
          *(undefined8 *)(phVar3 + 0x18) = local_b8._0_8_;
        }
        uStack_c0._0_4_ = 0.0;
        if (-1 < (int)uStack_c0._4_4_) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,(int)uStack_c0._4_4_ << 2);
        }
      }
      else {
        auVar41._4_4_ = -(uint)(fStack_184 < fStack_164);
        auVar41._0_4_ = -(uint)(local_188 < local_168);
        auVar41._8_4_ = -(uint)(fStack_180 < fStack_160);
        auVar41._12_4_ = -(uint)(fStack_17c < fStack_15c);
        auVar43._4_4_ = -(uint)(fStack_154 < fStack_174);
        auVar43._0_4_ = -(uint)(local_158 < local_178);
        auVar43._8_4_ = -(uint)(fStack_150 < fStack_170);
        auVar43._12_4_ = -(uint)(fStack_14c < fStack_16c);
        uVar34 = movmskps(0x60,auVar41 | auVar43);
        if ((uVar34 & 7) != 0) {
          lVar26 = *plVar23 + (long)*(char *)(*plVar23 + 5);
          pfVar25 = (float *)(lVar26 + 0x230 + (long)*(char *)(lVar26 + 0x20));
          auVar44._0_4_ = local_188 + fVar5 * *pfVar25;
          auVar44._4_4_ = fStack_184 + fVar5 * pfVar25[1];
          auVar44._8_4_ = fStack_180 + fVar5 * pfVar25[2];
          auVar44._12_4_ = fStack_17c + fVar4;
          auVar42._0_4_ = fVar5 * *pfVar25 + local_178;
          auVar42._4_4_ = fVar5 * pfVar25[1] + fStack_174;
          auVar42._8_4_ = fVar5 * pfVar25[2] + fStack_170;
          auVar42._12_4_ = fVar4 + fStack_16c;
          _local_c8 = minps(auVar44,auVar38);
          local_b8 = maxps(auVar42,auVar39);
          uVar36 = *(uint *)(plVar23 + 1) & 0x1fffff;
          uVar34 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
                             (this_00,uVar36,(hkAabb *)local_c8);
          puVar27 = (undefined8 *)(*(long *)this_00 + (ulong)uVar36 * 0x30);
          *puVar27 = local_c8;
          puVar27[1] = uStack_c0;
          puVar27[2] = local_b8._0_8_;
          puVar27[3] = local_b8._8_8_;
          puVar27 = (undefined8 *)((ulong)uVar36 * 0x30 + *(long *)this_00);
          local_a8 = (undefined8 *)*puVar27;
          uStack_a0 = puVar27[1];
          local_98 = puVar27[2];
          uStack_90 = puVar27[3];
          phVar28 = (hkAabb *)&local_a8;
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                    (this_00,uVar36,uVar34,phVar28);
          local_188 = (float)local_c8._0_4_;
          fStack_184 = (float)local_c8._4_4_;
          fStack_180 = (float)uStack_c0;
          fStack_17c = uStack_c0._4_4_;
          local_178 = local_b8._0_4_;
          fStack_174 = local_b8._4_4_;
          fStack_170 = local_b8._8_4_;
          fStack_16c = local_b8._12_4_;
          goto LAB_01302347;
        }
      }
      lVar33 = lVar33 + 8;
    } while (lVar33 != (ulong)(param_3 - 1) * 8 + 8);
  }
  return;
}

