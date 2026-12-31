// hkpTreeBroadPhase::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&) const  Linux 0x12f58d0

/* hkpTreeBroadPhase::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&)
   const */

void hkpTreeBroadPhase::castAabb(hkpCastAabbInput *param_1,hkpBroadPhaseCastCollector *param_2)

{
  hkLifoAllocator *phVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  void *pvVar10;
  undefined4 in_ECX;
  uint uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 *in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong uStack_110;
  void *local_d8;
  undefined4 local_d0;
  uint local_cc;
  void *local_c8;
  int local_c0;
  undefined8 local_b8 [2];
  float local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_90;
  undefined8 *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_90 = 0;
  fVar14 = *(float *)param_2 + *(float *)(param_2 + 0x20);
  fVar15 = *(float *)(param_2 + 4) + *(float *)(param_2 + 0x24);
  fVar16 = *(float *)(param_2 + 8) + *(float *)(param_2 + 0x28);
  fVar17 = *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x2c);
  fVar18 = *(float *)param_2 - *(float *)(param_2 + 0x20);
  fVar24 = *(float *)(param_2 + 4) - *(float *)(param_2 + 0x24);
  fVar25 = *(float *)(param_2 + 8) - *(float *)(param_2 + 0x28);
  fVar26 = *(float *)(param_2 + 0xc) - *(float *)(param_2 + 0x2c);
  auVar19._0_4_ = fVar18 + fVar14;
  auVar19._4_4_ = fVar24 + fVar15;
  auVar19._8_4_ = fVar25 + fVar16;
  auVar19._12_4_ = fVar26 + fVar17;
  local_a8 = (float)0x3f800000;
  uStack_a4 = 0x3f800000;
  uStack_a0 = 0x3f800000;
  uStack_9c = 0x3f800000;
  fVar18 = (fVar14 - fVar18) * (float)0x3f000000;
  fVar24 = (fVar15 - fVar24) * (float)0x3f000000;
  fVar25 = (fVar16 - fVar25) * (float)0x3f000000;
  fVar26 = (fVar17 - fVar26) * (float)0x3f000000;
  fVar14 = auVar19._0_4_ * (float)0x3f000000;
  fVar15 = auVar19._4_4_ * (float)0x3f000000;
  fVar16 = auVar19._8_4_ * (float)0x3f000000;
  fVar17 = auVar19._12_4_ * (float)0x3f000000;
  local_b8[0] = *(undefined8 *)(param_1 + 0x120);
  local_68 = (float)(~-(uint)(*(float *)(param_2 + 0x10) - fVar14 == 0.0) &
                    (uint)(*(float *)(param_2 + 0x10) - fVar14));
  fStack_64 = (float)(~-(uint)(*(float *)(param_2 + 0x14) - fVar15 == 0.0) &
                     (uint)(*(float *)(param_2 + 0x14) - fVar15));
  fStack_60 = (float)(~-(uint)(*(float *)(param_2 + 0x18) - fVar16 == 0.0) &
                     (uint)(*(float *)(param_2 + 0x18) - fVar16));
  auVar20._4_4_ = fStack_64;
  auVar20._0_4_ = local_68;
  auVar20._8_4_ = fStack_60;
  auVar20._12_4_ = 0x3f800000;
  auVar20 = rcpps(auVar19,auVar20);
  fStack_5c = 1.0;
  auVar5._4_4_ = -(uint)(0.0 <= fStack_64);
  auVar5._0_4_ = -(uint)(0.0 <= local_68);
  auVar5._8_4_ = -(uint)(0.0 <= fStack_60);
  auVar5._12_4_ = 0xffffffff;
  uVar11 = movmskps(in_ECX,auVar5);
  uVar13 = ((ulong)(uVar11 & 7) | 0x3f000000) << 0x20;
  local_78 = CONCAT44(fVar15,fVar14);
  uStack_70 = CONCAT44(fVar17,fVar16);
  uStack_110 = (ulong)(~-(uint)(fStack_60 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_60 * auVar20._8_4_) * auVar20._8_4_) |
                      -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee));
  uStack_50 = uStack_110 | uVar13;
  local_58 = CONCAT44(~-(uint)(fStack_64 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_64 * auVar20._4_4_) * auVar20._4_4_) |
                      -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_68 == 0.0) &
                      (uint)(((float)0x40000000 - local_68 * auVar20._0_4_) * auVar20._0_4_) |
                      -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee));
  local_48 = CONCAT44(fVar24,fVar18);
  uStack_40 = CONCAT44(fVar26,fVar25);
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_cc = 0x80000000;
  local_c0 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_c8 = *(void **)(phVar1 + 0x18);
  local_88[0] = local_b8;
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)local_c8 + 0x80U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    local_c8 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)local_c8 + 0x80U;
  }
  uVar12 = (undefined4)uVar13;
  local_cc = 0x80000040;
  local_d8 = local_c8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
            ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x58),(Dynamic *)&local_d8,
             (AabbCastWrapper *)local_88);
  uVar9 = 0;
  if (local_d8 != local_c8) {
    uVar9 = local_d0;
  }
  uVar11 = local_c0 * 2 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar11) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar11 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar1 + 0x28))) {
    local_d0 = uVar9;
    hkLifoAllocator::slowBlockFree(phVar1,local_c8,uVar11);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
  }
  local_d0 = 0;
  fStack_60 = *(float *)(param_2 + 0x18) - fVar16;
  local_cc = 0x80000000;
  local_d8 = (void *)0x0;
  local_b8[0] = *(undefined8 *)(param_1 + 0x120);
  local_c0 = 0x40;
  auVar21._4_4_ = local_a8;
  auVar21._0_4_ = fStack_60;
  auVar21._8_4_ = *(float *)(param_2 + 0x1c) - fVar17;
  auVar21._12_4_ = local_a8;
  local_68 = (float)(~-(uint)(*(float *)(param_2 + 0x10) - fVar14 == 0.0) &
                    (uint)(*(float *)(param_2 + 0x10) - fVar14));
  fStack_64 = (float)(~-(uint)(*(float *)(param_2 + 0x14) - fVar15 == 0.0) &
                     (uint)(*(float *)(param_2 + 0x14) - fVar15));
  fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
  fStack_5c = (float)(~-(uint)(local_a8 == 0.0) & (uint)local_a8);
  auVar2._4_4_ = fStack_64;
  auVar2._0_4_ = local_68;
  auVar2._8_4_ = fStack_60;
  auVar2._12_4_ = fStack_5c;
  auVar20 = rcpps(auVar21,auVar2);
  auVar6._4_4_ = -(uint)(0.0 <= fStack_64);
  auVar6._0_4_ = -(uint)(0.0 <= local_68);
  auVar6._8_4_ = -(uint)(0.0 <= fStack_60);
  auVar6._12_4_ = -(uint)(0.0 <= fStack_5c);
  uVar11 = movmskps(uVar12,auVar6);
  uVar13 = ((ulong)(uVar11 & 7) | 0x3f000000) << 0x20;
  local_48 = CONCAT44(fVar24,fVar18);
  uStack_40 = CONCAT44(fVar26,fVar25);
  local_78 = CONCAT44(fVar15,fVar14);
  uStack_70 = CONCAT44(fVar17,fVar16);
  uStack_110 = (ulong)(~-(uint)(fStack_60 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_60 * auVar20._8_4_) * auVar20._8_4_) |
                      -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee));
  uStack_50 = uStack_110 | uVar13;
  local_58 = CONCAT44(~-(uint)(fStack_64 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_64 * auVar20._4_4_) * auVar20._4_4_) |
                      -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_68 == 0.0) &
                      (uint)(((float)0x40000000 - local_68 * auVar20._0_4_) * auVar20._0_4_) |
                      -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee));
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar10 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar10 + 0x80U)) {
    local_88[0] = local_b8;
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    pvVar10 = extraout_RAX_00;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar10 + 0x80U;
    local_88[0] = local_b8;
  }
  uVar12 = (undefined4)uVar13;
  local_cc = 0x80000040;
  local_d8 = pvVar10;
  local_c8 = pvVar10;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
            ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x80),(Dynamic *)&local_d8,
             (AabbCastWrapper *)local_88);
  uVar9 = 0;
  if (local_d8 != local_c8) {
    uVar9 = local_d0;
  }
  uVar11 = local_c0 * 2 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar11) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar11 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar1 + 0x28))) {
    local_d0 = uVar9;
    hkLifoAllocator::slowBlockFree(phVar1,local_c8,uVar11);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
  }
  local_d0 = 0;
  fStack_60 = *(float *)(param_2 + 0x18) - fVar16;
  local_cc = 0x80000000;
  local_d8 = (void *)0x0;
  local_b8[0] = *(undefined8 *)(param_1 + 0x120);
  local_c0 = 0x40;
  auVar22._4_4_ = local_a8;
  auVar22._0_4_ = fStack_60;
  auVar22._8_4_ = *(float *)(param_2 + 0x1c) - fVar17;
  auVar22._12_4_ = local_a8;
  local_68 = (float)(~-(uint)(*(float *)(param_2 + 0x10) - fVar14 == 0.0) &
                    (uint)(*(float *)(param_2 + 0x10) - fVar14));
  fStack_64 = (float)(~-(uint)(*(float *)(param_2 + 0x14) - fVar15 == 0.0) &
                     (uint)(*(float *)(param_2 + 0x14) - fVar15));
  fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
  fStack_5c = (float)(~-(uint)(local_a8 == 0.0) & (uint)local_a8);
  auVar3._4_4_ = fStack_64;
  auVar3._0_4_ = local_68;
  auVar3._8_4_ = fStack_60;
  auVar3._12_4_ = fStack_5c;
  auVar20 = rcpps(auVar22,auVar3);
  auVar7._4_4_ = -(uint)(0.0 <= fStack_64);
  auVar7._0_4_ = -(uint)(0.0 <= local_68);
  auVar7._8_4_ = -(uint)(0.0 <= fStack_60);
  auVar7._12_4_ = -(uint)(0.0 <= fStack_5c);
  uVar11 = movmskps(uVar12,auVar7);
  uVar13 = ((ulong)(uVar11 & 7) | 0x3f000000) << 0x20;
  local_48 = CONCAT44(fVar24,fVar18);
  uStack_40 = CONCAT44(fVar26,fVar25);
  local_78 = CONCAT44(fVar15,fVar14);
  uStack_70 = CONCAT44(fVar17,fVar16);
  uStack_110 = (ulong)(~-(uint)(fStack_60 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_60 * auVar20._8_4_) * auVar20._8_4_) |
                      -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee));
  uStack_50 = uStack_110 | uVar13;
  local_58 = CONCAT44(~-(uint)(fStack_64 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_64 * auVar20._4_4_) * auVar20._4_4_) |
                      -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_68 == 0.0) &
                      (uint)(((float)0x40000000 - local_68 * auVar20._0_4_) * auVar20._0_4_) |
                      -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee));
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar10 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar10 + 0x80U)) {
    local_88[0] = local_b8;
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    pvVar10 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar10 + 0x80U;
    local_88[0] = local_b8;
  }
  uVar12 = (undefined4)uVar13;
  local_cc = 0x80000040;
  local_d8 = pvVar10;
  local_c8 = pvVar10;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
            ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0xa8),(Dynamic *)&local_d8,
             (AabbCastWrapper *)local_88);
  uVar9 = 0;
  if (local_d8 != local_c8) {
    uVar9 = local_d0;
  }
  uVar11 = local_c0 * 2 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar11) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar11 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar1 + 0x28))) {
    local_d0 = uVar9;
    hkLifoAllocator::slowBlockFree(phVar1,local_c8,uVar11);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
  }
  local_d0 = 0;
  fStack_60 = *(float *)(param_2 + 0x18) - fVar16;
  local_cc = 0x80000000;
  local_d8 = (void *)0x0;
  local_b8[0] = *(undefined8 *)(param_1 + 0x130);
  local_c0 = 0x40;
  auVar23._4_4_ = local_a8;
  auVar23._0_4_ = fStack_60;
  auVar23._8_4_ = *(float *)(param_2 + 0x1c) - fVar17;
  auVar23._12_4_ = local_a8;
  local_68 = (float)(~-(uint)(*(float *)(param_2 + 0x10) - fVar14 == 0.0) &
                    (uint)(*(float *)(param_2 + 0x10) - fVar14));
  fStack_64 = (float)(~-(uint)(*(float *)(param_2 + 0x14) - fVar15 == 0.0) &
                     (uint)(*(float *)(param_2 + 0x14) - fVar15));
  fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
  fStack_5c = (float)(~-(uint)(local_a8 == 0.0) & (uint)local_a8);
  auVar4._4_4_ = fStack_64;
  auVar4._0_4_ = local_68;
  auVar4._8_4_ = fStack_60;
  auVar4._12_4_ = fStack_5c;
  auVar20 = rcpps(auVar23,auVar4);
  auVar8._4_4_ = -(uint)(0.0 <= fStack_64);
  auVar8._0_4_ = -(uint)(0.0 <= local_68);
  auVar8._8_4_ = -(uint)(0.0 <= fStack_60);
  auVar8._12_4_ = -(uint)(0.0 <= fStack_5c);
  uVar11 = movmskps(uVar12,auVar8);
  local_48 = CONCAT44(fVar24,fVar18);
  uStack_40 = CONCAT44(fVar26,fVar25);
  local_78 = CONCAT44(fVar15,fVar14);
  uStack_70 = CONCAT44(fVar17,fVar16);
  uStack_110 = (ulong)(~-(uint)(fStack_60 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_60 * auVar20._8_4_) * auVar20._8_4_) |
                      -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee));
  uStack_50 = uStack_110 | ((ulong)(uVar11 & 7) | 0x3f000000) << 0x20;
  local_58 = CONCAT44(~-(uint)(fStack_64 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_64 * auVar20._4_4_) * auVar20._4_4_) |
                      -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_68 == 0.0) &
                      (uint)(((float)0x40000000 - local_68 * auVar20._0_4_) * auVar20._0_4_) |
                      -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee));
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar10 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar10 + 0x80U)) {
    local_88[0] = local_b8;
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    pvVar10 = extraout_RAX_02;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar10 + 0x80U;
    local_88[0] = local_b8;
  }
  local_cc = 0x80000040;
  local_d8 = pvVar10;
  local_c8 = pvVar10;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
            ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0xd0),(Dynamic *)&local_d8,
             (AabbCastWrapper *)local_88);
  uVar9 = 0;
  if (local_d8 != local_c8) {
    uVar9 = local_d0;
  }
  uVar11 = local_c0 * 2 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar11) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar11 + (long)local_c8)) ||
     (local_c8 == *(void **)(phVar1 + 0x28))) {
    local_d0 = uVar9;
    hkLifoAllocator::slowBlockFree(phVar1,local_c8,uVar11);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_c8;
  }
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
  }
  return;
}

