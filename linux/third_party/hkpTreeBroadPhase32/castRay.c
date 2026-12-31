// hkpTreeBroadPhase32::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int) const  Linux 0x1305e20

/* hkpTreeBroadPhase32::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*,
   int) const */

void __thiscall
hkpTreeBroadPhase32::castRay
          (hkpTreeBroadPhase32 *this,hkpCastRayInput *param_1,hkpBroadPhaseCastCollector *param_2,
          int param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  void *extraout_RAX;
  float *extraout_RAX_00;
  void *extraout_RAX_01;
  ulong uVar16;
  undefined8 *extraout_RAX_02;
  void *extraout_RAX_03;
  void *pvVar17;
  void *extraout_RAX_04;
  void *extraout_RAX_05;
  void *extraout_RAX_06;
  void *extraout_RAX_07;
  undefined4 uVar18;
  undefined8 *puVar19;
  float *pfVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  hkLifoAllocator *phVar26;
  int iVar27;
  undefined8 *in_FS_OFFSET;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 local_2a8 [16];
  int local_274;
  long local_270;
  void *local_248;
  undefined4 local_240;
  int local_23c;
  void *local_238;
  int local_230;
  void *local_228;
  undefined4 local_220;
  int local_21c;
  void *local_218;
  int iStack_210;
  float fStack_20c;
  hkpBroadPhaseCastCollector *local_208;
  undefined4 local_200;
  void **local_1f8;
  void *local_1f0;
  float *local_1e8;
  void *pvStack_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  ulong uStack_1c0;
  undefined4 local_1b8;
  void ***local_1a8 [2];
  undefined8 local_198 [40];
  undefined4 local_58;
  int local_54;
  char local_50;
  char local_4f;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  if (*(int *)(param_1 + 0x10) < 2) {
    local_200 = 0;
    local_1e8 = *(float **)param_1;
    pvStack_1e0 = *(void **)(param_1 + 8);
    local_218 = (void *)0x3f8000003f800000;
    iStack_210 = 0x3f800000;
    fStack_20c = (float)0x3f800000;
    local_228 = *(void **)(this + 0x120);
    pfVar20 = *(float **)(param_1 + 0x18);
    local_1b8 = 0xffffffff;
    fStack_1d0 = pfVar20[2] - *(float *)(param_1 + 8);
    local_248 = (void *)0x0;
    local_240 = 0;
    local_23c = 0x80000000;
    local_230 = 0x40;
    local_1d8 = (float)(~-(uint)(*pfVar20 - *(float *)param_1 == 0.0) &
                       (uint)(*pfVar20 - *(float *)param_1));
    fStack_1d4 = (float)(~-(uint)(pfVar20[1] - *(float *)(param_1 + 4) == 0.0) &
                        (uint)(pfVar20[1] - *(float *)(param_1 + 4)));
    fStack_1d0 = (float)(~-(uint)(fStack_1d0 == 0.0) & (uint)fStack_1d0);
    auVar37._4_4_ = fStack_1d4;
    auVar37._0_4_ = local_1d8;
    auVar37._8_4_ = fStack_1d0;
    auVar37._12_4_ = 0x3f800000;
    auVar37 = rcpps(in_XMM3,auVar37);
    fStack_1cc = 1.0;
    auVar33._4_4_ = -(uint)(0.0 <= fStack_1d4);
    auVar33._0_4_ = -(uint)(0.0 <= local_1d8);
    auVar33._8_4_ = -(uint)(0.0 <= fStack_1d0);
    auVar33._12_4_ = 0xffffffff;
    uVar23 = movmskps(param_3,auVar33);
    uVar16 = ((ulong)(uVar23 & 7) | 0x3f000000) << 0x20;
    auVar38._12_4_ = (2.0 - auVar37._12_4_ * 1.0) * auVar37._12_4_;
    auVar42._0_8_ =
         CONCAT44(~-(uint)(fStack_1d4 == 0.0) &
                  (uint)((2.0 - fStack_1d4 * auVar37._4_4_) * auVar37._4_4_),
                  ~-(uint)(local_1d8 == 0.0) &
                  (uint)((2.0 - local_1d8 * auVar37._0_4_) * auVar37._0_4_));
    auVar42._8_4_ =
         ~-(uint)(fStack_1d0 == 0.0) & (uint)((2.0 - fStack_1d0 * auVar37._8_4_) * auVar37._8_4_);
    auVar42._12_4_ = auVar38._12_4_;
    auVar38._8_4_ = auVar42._8_4_;
    auVar38._0_8_ = auVar42._0_8_;
    auVar6._4_4_ = -(uint)(fStack_1d4 == 0.0) & ((uint)fStack_1d4 & 0x80000000 ^ 0x7f7fffee);
    auVar6._0_4_ = -(uint)(local_1d8 == 0.0) & ((uint)local_1d8 & 0x80000000 ^ 0x7f7fffee);
    auVar6._8_4_ = -(uint)(fStack_1d0 == 0.0) & ((uint)fStack_1d0 & 0x80000000 ^ 0x7f7fffee);
    auVar6._12_4_ = 0;
    local_2a8._8_8_ = SUB168(auVar38 | auVar6,8);
    uStack_1c0 = local_2a8._8_8_ & 0xffffffff | uVar16;
    local_2a8._0_8_ = SUB168(auVar38 | auVar6,0);
    local_1c8 = local_2a8._0_8_;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_238 = *(void **)(phVar26 + 0x18);
    local_208 = param_2;
    local_1f8 = &local_228;
    if ((*(int *)(phVar26 + 0x10) < 0x100) ||
       (*(ulong *)(phVar26 + 0x20) < (long)local_238 + 0x100U)) {
      hkLifoAllocator::allocateFromNewSlab(phVar26,0x100);
      local_238 = extraout_RAX_04;
    }
    else {
      *(ulong *)(phVar26 + 0x18) = (long)local_238 + 0x100U;
    }
    uVar18 = (undefined4)uVar16;
    local_23c = -0x7fffffc0;
    local_248 = local_238;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x58),(Dynamic *)&local_248,
               (RayCastWrapper *)&local_1f8);
    uVar15 = 0;
    if (local_248 != local_238) {
      uVar15 = local_240;
    }
    uVar23 = local_230 * 4 + 0x7fU & 0xffffff80;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar26 + 0x10) < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_238)) ||
       (local_238 == *(void **)(phVar26 + 0x28))) {
      local_240 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar26,local_238,uVar23);
    }
    else {
      *(void **)(phVar26 + 0x18) = local_238;
    }
    local_240 = 0;
    if (-1 < local_23c) {
      lVar24 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 4);
      uVar18 = (undefined4)lVar24;
    }
    local_1e8 = *(float **)param_1;
    pvStack_1e0 = *(void **)(param_1 + 8);
    local_228 = *(void **)(this + 0x120);
    pfVar20 = *(float **)(param_1 + 0x18);
    local_1b8 = 0xffffffff;
    fStack_1d0 = pfVar20[2] - *(float *)(param_1 + 8);
    local_248 = (void *)0x0;
    local_240 = 0;
    local_23c = 0x80000000;
    local_230 = 0x40;
    local_1d8 = (float)(~-(uint)(*pfVar20 - *(float *)param_1 == 0.0) &
                       (uint)(*pfVar20 - *(float *)param_1));
    fStack_1d4 = (float)(~-(uint)(pfVar20[1] - *(float *)(param_1 + 4) == 0.0) &
                        (uint)(pfVar20[1] - *(float *)(param_1 + 4)));
    fStack_1d0 = (float)(~-(uint)(fStack_1d0 == 0.0) & (uint)fStack_1d0);
    fStack_1cc = (float)(~-(uint)(fStack_20c == 0.0) & (uint)fStack_20c);
    auVar3._4_4_ = fStack_1d4;
    auVar3._0_4_ = local_1d8;
    auVar3._8_4_ = fStack_1d0;
    auVar3._12_4_ = fStack_1cc;
    auVar37 = rcpps(auVar42,auVar3);
    auVar34._4_4_ = -(uint)(0.0 <= fStack_1d4);
    auVar34._0_4_ = -(uint)(0.0 <= local_1d8);
    auVar34._8_4_ = -(uint)(0.0 <= fStack_1d0);
    auVar34._12_4_ = -(uint)(0.0 <= fStack_1cc);
    uVar23 = movmskps(uVar18,auVar34);
    uVar16 = ((ulong)(uVar23 & 7) | 0x3f000000) << 0x20;
    auVar43._0_8_ =
         CONCAT44(~-(uint)(fStack_1d4 == 0.0) &
                  (uint)((2.0 - fStack_1d4 * auVar37._4_4_) * auVar37._4_4_),
                  ~-(uint)(local_1d8 == 0.0) &
                  (uint)((2.0 - local_1d8 * auVar37._0_4_) * auVar37._0_4_));
    auVar43._8_4_ =
         ~-(uint)(fStack_1d0 == 0.0) & (uint)((2.0 - fStack_1d0 * auVar37._8_4_) * auVar37._8_4_);
    auVar43._12_4_ =
         ~-(uint)(fStack_1cc == 0.0) & (uint)((2.0 - fStack_1cc * auVar37._12_4_) * auVar37._12_4_);
    auVar39._8_4_ = auVar43._8_4_;
    auVar39._0_8_ = auVar43._0_8_;
    auVar39._12_4_ = auVar43._12_4_;
    auVar7._4_4_ = -(uint)(fStack_1d4 == 0.0) & ((uint)fStack_1d4 & 0x80000000 ^ 0x7f7fffee);
    auVar7._0_4_ = -(uint)(local_1d8 == 0.0) & ((uint)local_1d8 & 0x80000000 ^ 0x7f7fffee);
    auVar7._8_4_ = -(uint)(fStack_1d0 == 0.0) & ((uint)fStack_1d0 & 0x80000000 ^ 0x7f7fffee);
    auVar7._12_4_ = -(uint)(fStack_1cc == 0.0) & ((uint)fStack_1cc & 0x80000000 ^ 0x7f7fffee);
    local_2a8._8_8_ = SUB168(auVar39 | auVar7,8);
    uStack_1c0 = local_2a8._8_8_ & 0xffffffff | uVar16;
    local_2a8._0_8_ = SUB168(auVar39 | auVar7,0);
    local_1c8 = local_2a8._0_8_;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar17 = *(void **)(phVar26 + 0x18);
    if ((*(int *)(phVar26 + 0x10) < 0x100) || (*(ulong *)(phVar26 + 0x20) < (long)pvVar17 + 0x100U))
    {
      local_1f8 = &local_228;
      hkLifoAllocator::allocateFromNewSlab(phVar26,0x100);
      pvVar17 = extraout_RAX_05;
    }
    else {
      *(ulong *)(phVar26 + 0x18) = (long)pvVar17 + 0x100U;
      local_1f8 = &local_228;
    }
    uVar18 = (undefined4)uVar16;
    local_23c = -0x7fffffc0;
    local_248 = pvVar17;
    local_238 = pvVar17;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x80),(Dynamic *)&local_248,
               (RayCastWrapper *)&local_1f8);
    uVar15 = 0;
    if (local_248 != local_238) {
      uVar15 = local_240;
    }
    uVar23 = local_230 * 4 + 0x7fU & 0xffffff80;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar26 + 0x10) < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_238)) ||
       (local_238 == *(void **)(phVar26 + 0x28))) {
      local_240 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar26,local_238,uVar23);
    }
    else {
      *(void **)(phVar26 + 0x18) = local_238;
    }
    local_240 = 0;
    if (-1 < local_23c) {
      lVar24 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 4);
      uVar18 = (undefined4)lVar24;
    }
    local_1e8 = *(float **)param_1;
    pvStack_1e0 = *(void **)(param_1 + 8);
    local_228 = *(void **)(this + 0x120);
    pfVar20 = *(float **)(param_1 + 0x18);
    local_1b8 = 0xffffffff;
    fStack_1d0 = pfVar20[2] - *(float *)(param_1 + 8);
    local_248 = (void *)0x0;
    local_240 = 0;
    local_23c = 0x80000000;
    local_230 = 0x40;
    local_1d8 = (float)(~-(uint)(*pfVar20 - *(float *)param_1 == 0.0) &
                       (uint)(*pfVar20 - *(float *)param_1));
    fStack_1d4 = (float)(~-(uint)(pfVar20[1] - *(float *)(param_1 + 4) == 0.0) &
                        (uint)(pfVar20[1] - *(float *)(param_1 + 4)));
    fStack_1d0 = (float)(~-(uint)(fStack_1d0 == 0.0) & (uint)fStack_1d0);
    fStack_1cc = (float)(~-(uint)(fStack_20c == 0.0) & (uint)fStack_20c);
    auVar4._4_4_ = fStack_1d4;
    auVar4._0_4_ = local_1d8;
    auVar4._8_4_ = fStack_1d0;
    auVar4._12_4_ = fStack_1cc;
    auVar37 = rcpps(auVar43,auVar4);
    auVar35._4_4_ = -(uint)(0.0 <= fStack_1d4);
    auVar35._0_4_ = -(uint)(0.0 <= local_1d8);
    auVar35._8_4_ = -(uint)(0.0 <= fStack_1d0);
    auVar35._12_4_ = -(uint)(0.0 <= fStack_1cc);
    uVar23 = movmskps(uVar18,auVar35);
    uVar16 = (ulong)(uVar23 & 7 | 0x3f000000) << 0x20;
    auVar44._0_8_ =
         CONCAT44(~-(uint)(fStack_1d4 == 0.0) &
                  (uint)((2.0 - fStack_1d4 * auVar37._4_4_) * auVar37._4_4_),
                  ~-(uint)(local_1d8 == 0.0) &
                  (uint)((2.0 - local_1d8 * auVar37._0_4_) * auVar37._0_4_));
    auVar44._8_4_ =
         ~-(uint)(fStack_1d0 == 0.0) & (uint)((2.0 - fStack_1d0 * auVar37._8_4_) * auVar37._8_4_);
    auVar44._12_4_ =
         ~-(uint)(fStack_1cc == 0.0) & (uint)((2.0 - fStack_1cc * auVar37._12_4_) * auVar37._12_4_);
    auVar40._8_4_ = auVar44._8_4_;
    auVar40._0_8_ = auVar44._0_8_;
    auVar40._12_4_ = auVar44._12_4_;
    auVar8._4_4_ = -(uint)(fStack_1d4 == 0.0) & ((uint)fStack_1d4 & 0x80000000 ^ 0x7f7fffee);
    auVar8._0_4_ = -(uint)(local_1d8 == 0.0) & ((uint)local_1d8 & 0x80000000 ^ 0x7f7fffee);
    auVar8._8_4_ = -(uint)(fStack_1d0 == 0.0) & ((uint)fStack_1d0 & 0x80000000 ^ 0x7f7fffee);
    auVar8._12_4_ = -(uint)(fStack_1cc == 0.0) & ((uint)fStack_1cc & 0x80000000 ^ 0x7f7fffee);
    local_2a8._8_8_ = SUB168(auVar40 | auVar8,8);
    uStack_1c0 = local_2a8._8_8_ & 0xffffffff | uVar16;
    local_2a8._0_8_ = SUB168(auVar40 | auVar8,0);
    local_1c8 = local_2a8._0_8_;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar17 = *(void **)(phVar26 + 0x18);
    if ((*(int *)(phVar26 + 0x10) < 0x100) || (*(ulong *)(phVar26 + 0x20) < (long)pvVar17 + 0x100U))
    {
      local_1f8 = &local_228;
      hkLifoAllocator::allocateFromNewSlab(phVar26,0x100);
      pvVar17 = extraout_RAX_06;
    }
    else {
      *(ulong *)(phVar26 + 0x18) = (long)pvVar17 + 0x100U;
      local_1f8 = &local_228;
    }
    uVar18 = (undefined4)uVar16;
    local_23c = -0x7fffffc0;
    local_248 = pvVar17;
    local_238 = pvVar17;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0xa8),(Dynamic *)&local_248,
               (RayCastWrapper *)&local_1f8);
    uVar15 = 0;
    if (local_248 != local_238) {
      uVar15 = local_240;
    }
    uVar23 = local_230 * 4 + 0x7fU & 0xffffff80;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar26 + 0x10) < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_238)) ||
       (local_238 == *(void **)(phVar26 + 0x28))) {
      local_240 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar26,local_238,uVar23);
    }
    else {
      *(void **)(phVar26 + 0x18) = local_238;
    }
    local_240 = 0;
    if (-1 < local_23c) {
      lVar24 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 4);
      uVar18 = (undefined4)lVar24;
    }
    local_1e8 = *(float **)param_1;
    pvStack_1e0 = *(void **)(param_1 + 8);
    local_228 = *(void **)(this + 0x130);
    pfVar20 = *(float **)(param_1 + 0x18);
    local_1b8 = 0xffffffff;
    fStack_1d0 = pfVar20[2] - *(float *)(param_1 + 8);
    local_248 = (void *)0x0;
    local_240 = 0;
    local_23c = 0x80000000;
    local_230 = 0x40;
    local_1d8 = (float)(~-(uint)(*pfVar20 - *(float *)param_1 == 0.0) &
                       (uint)(*pfVar20 - *(float *)param_1));
    fStack_1d4 = (float)(~-(uint)(pfVar20[1] - *(float *)(param_1 + 4) == 0.0) &
                        (uint)(pfVar20[1] - *(float *)(param_1 + 4)));
    fStack_1d0 = (float)(~-(uint)(fStack_1d0 == 0.0) & (uint)fStack_1d0);
    fStack_1cc = (float)(~-(uint)(fStack_20c == 0.0) & (uint)fStack_20c);
    auVar5._4_4_ = fStack_1d4;
    auVar5._0_4_ = local_1d8;
    auVar5._8_4_ = fStack_1d0;
    auVar5._12_4_ = fStack_1cc;
    auVar37 = rcpps(auVar44,auVar5);
    auVar36._4_4_ = -(uint)(0.0 <= fStack_1d4);
    auVar36._0_4_ = -(uint)(0.0 <= local_1d8);
    auVar36._8_4_ = -(uint)(0.0 <= fStack_1d0);
    auVar36._12_4_ = -(uint)(0.0 <= fStack_1cc);
    uVar23 = movmskps(uVar18,auVar36);
    local_2a8._4_4_ =
         ~-(uint)(fStack_1d4 == 0.0) & (uint)((2.0 - fStack_1d4 * auVar37._4_4_) * auVar37._4_4_) |
         -(uint)(fStack_1d4 == 0.0) & ((uint)fStack_1d4 & 0x80000000 ^ 0x7f7fffee);
    local_2a8._0_4_ =
         ~-(uint)(local_1d8 == 0.0) & (uint)((2.0 - local_1d8 * auVar37._0_4_) * auVar37._0_4_) |
         -(uint)(local_1d8 == 0.0) & ((uint)local_1d8 & 0x80000000 ^ 0x7f7fffee);
    local_2a8._8_4_ =
         ~-(uint)(fStack_1d0 == 0.0) & (uint)((2.0 - fStack_1d0 * auVar37._8_4_) * auVar37._8_4_) |
         -(uint)(fStack_1d0 == 0.0) & ((uint)fStack_1d0 & 0x80000000 ^ 0x7f7fffee);
    local_2a8._12_4_ =
         ~-(uint)(fStack_1cc == 0.0) & (uint)((2.0 - fStack_1cc * auVar37._12_4_) * auVar37._12_4_)
         | -(uint)(fStack_1cc == 0.0) & ((uint)fStack_1cc & 0x80000000 ^ 0x7f7fffee);
    uStack_1c0 = local_2a8._8_8_ & 0xffffffff | ((ulong)(uVar23 & 7) | 0x3f000000) << 0x20;
    local_1c8 = local_2a8._0_8_;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar17 = *(void **)(phVar26 + 0x18);
    if ((*(int *)(phVar26 + 0x10) < 0x100) || (*(ulong *)(phVar26 + 0x20) < (long)pvVar17 + 0x100U))
    {
      local_1f8 = &local_228;
      hkLifoAllocator::allocateFromNewSlab(phVar26,0x100);
      pvVar17 = extraout_RAX_07;
    }
    else {
      *(ulong *)(phVar26 + 0x18) = (long)pvVar17 + 0x100U;
      local_1f8 = &local_228;
    }
    local_23c = -0x7fffffc0;
    local_248 = pvVar17;
    local_238 = pvVar17;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0xd0),(Dynamic *)&local_248,
               (RayCastWrapper *)&local_1f8);
    uVar15 = 0;
    if (local_248 != local_238) {
      uVar15 = local_240;
    }
    uVar23 = local_230 * 4 + 0x7fU & 0xffffff80;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar26 + 0x10) < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_238)) ||
       (local_238 == *(void **)(phVar26 + 0x28))) {
      local_240 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar26,local_238,uVar23);
    }
    else {
      *(void **)(phVar26 + 0x18) = local_238;
    }
    local_240 = 0;
    if (-1 < local_23c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c * 4);
    }
  }
  else {
    local_1f8 = (void **)0x0;
    uVar23 = *(int *)(param_1 + 0x10) * 8 + 0x7fU & 0xffffff80;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar12 = *(int *)(phVar26 + 0x10);
    local_1f0 = *(void **)(phVar26 + 0x18);
    if ((iVar12 < (int)uVar23) ||
       (local_1e8 = (float *)((long)(int)uVar23 + (long)local_1f0),
       *(float **)(phVar26 + 0x20) < local_1e8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar26,uVar23);
      phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_1e8 = *(float **)(phVar26 + 0x18);
      iVar12 = *(int *)(phVar26 + 0x10);
      local_1f0 = extraout_RAX;
    }
    else {
      *(float **)(phVar26 + 0x18) = local_1e8;
    }
    uVar23 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if ((iVar12 < (int)uVar23) ||
       (pvStack_1e0 = (void *)((long)(int)uVar23 + (long)local_1e8),
       *(void **)(phVar26 + 0x20) < pvStack_1e0)) {
      hkLifoAllocator::allocateFromNewSlab(phVar26,uVar23);
      phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvStack_1e0 = *(void **)(phVar26 + 0x18);
      local_1e8 = extraout_RAX_00;
    }
    else {
      *(void **)(phVar26 + 0x18) = pvStack_1e0;
    }
    uVar23 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if ((*(int *)(phVar26 + 0x10) < (int)uVar23) ||
       (*(ulong *)(phVar26 + 0x20) < (ulong)((long)(int)uVar23 + (long)pvStack_1e0))) {
      hkLifoAllocator::allocateFromNewSlab(phVar26,uVar23);
      pvStack_1e0 = extraout_RAX_01;
    }
    else {
      *(long *)(phVar26 + 0x18) = (long)(int)uVar23 + (long)pvStack_1e0;
    }
    auVar37 = (undefined1  [16])g_vectorfConstants._48_16_;
    iVar12 = *(int *)(param_1 + 0x10);
    local_1d8 = (float)(uint)(param_3 == 0);
    if (0 < iVar12) {
      lVar24 = 0;
      iVar25 = 0;
      iVar12 = *(int *)(param_1 + 0x20);
      while( true ) {
        iVar12 = iVar12 * iVar25;
        iVar25 = iVar25 + 1;
        puVar22 = (undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar12);
        uVar11 = puVar22[1];
        puVar19 = (undefined8 *)((long)local_1e8 + lVar24 * 2);
        *puVar19 = *puVar22;
        puVar19[1] = uVar11;
        *(hkpBroadPhaseCastCollector **)((long)local_1f0 + lVar24) = param_2;
        param_2 = param_2 + param_3;
        *(undefined1 (*) [16])((long)pvStack_1e0 + lVar24 * 2) = auVar37;
        lVar24 = lVar24 + 8;
        iVar12 = *(int *)(param_1 + 0x10);
        if (iVar12 <= iVar25) break;
        iVar12 = *(int *)(param_1 + 0x20);
      }
    }
    local_270 = 0x28;
    local_274 = 1;
    phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar25 = *(int *)(phVar26 + 0x10);
    while( true ) {
      pfVar20 = local_1e8;
      local_1f8 = *(void ***)(this + ((ulong)(local_274 == 4) + 0x12) * 0x10);
      uVar23 = iVar12 * 0x30 + 0x7fU & 0xffffff80;
      puVar22 = *(undefined8 **)(phVar26 + 0x18);
      if ((iVar25 < (int)uVar23) ||
         (uVar16 = (long)(int)uVar23 + (long)puVar22, *(ulong *)(phVar26 + 0x20) < uVar16)) {
        hkLifoAllocator::allocateFromNewSlab(phVar26,uVar23);
        puVar22 = extraout_RAX_02;
      }
      else {
        *(ulong *)(phVar26 + 0x18) = uVar16;
      }
      if (0 < iVar12) {
        uVar16 = (ulong)(iVar12 - 1) * 0x10;
        pfVar1 = pfVar20 + (ulong)(iVar12 - 1) * 4 + 4;
        puVar19 = puVar22;
        do {
          fVar28 = *pfVar20;
          pfVar9 = pfVar20 + 1;
          pfVar10 = pfVar20 + 2;
          pfVar20 = pfVar20 + 4;
          fVar28 = (float)(~-(uint)(fVar28 - *(float *)param_1 == 0.0) &
                          (uint)(fVar28 - *(float *)param_1));
          fVar29 = (float)(~-(uint)(*pfVar9 - *(float *)(param_1 + 4) == 0.0) &
                          (uint)(*pfVar9 - *(float *)(param_1 + 4)));
          fVar30 = (float)(~-(uint)(*pfVar10 - *(float *)(param_1 + 8) == 0.0) &
                          (uint)(*pfVar10 - *(float *)(param_1 + 8)));
          auVar2._4_4_ = fVar29;
          auVar2._0_4_ = fVar28;
          auVar2._8_4_ = fVar30;
          auVar2._12_4_ = 0x3f800000;
          auVar37 = rcpps(in_XMM2,auVar2);
          *(float *)(puVar19 + 2) = fVar28;
          *(float *)((long)puVar19 + 0x14) = fVar29;
          *(float *)(puVar19 + 3) = fVar30;
          *(undefined4 *)((long)puVar19 + 0x1c) = 0x3f800000;
          auVar31._12_4_ = ((float)0x40000000 - auVar37._12_4_ * 1.0) * auVar37._12_4_;
          auVar41._0_4_ = -(uint)(fVar28 == 0.0) & ((uint)fVar28 & 0x80000000 ^ 0x7f7fffee);
          auVar41._4_4_ = -(uint)(fVar29 == 0.0) & ((uint)fVar29 & 0x80000000 ^ 0x7f7fffee);
          auVar41._8_4_ = -(uint)(fVar30 == 0.0) & ((uint)fVar30 & 0x80000000 ^ 0x7f7fffee);
          auVar41._12_4_ = 0;
          in_XMM2._0_8_ =
               CONCAT44(~-(uint)(fVar29 == 0.0) &
                        (uint)(((float)0x40000000 - fVar29 * auVar37._4_4_) * auVar37._4_4_),
                        ~-(uint)(fVar28 == 0.0) &
                        (uint)(((float)0x40000000 - fVar28 * auVar37._0_4_) * auVar37._0_4_));
          in_XMM2._8_4_ =
               ~-(uint)(fVar30 == 0.0) &
               (uint)(((float)0x40000000 - fVar30 * auVar37._8_4_) * auVar37._8_4_);
          in_XMM2._12_4_ = auVar31._12_4_;
          auVar31._8_4_ = in_XMM2._8_4_;
          auVar31._0_8_ = in_XMM2._0_8_;
          auVar32._4_4_ = -(uint)(0.0 <= fVar29);
          auVar32._0_4_ = -(uint)(0.0 <= fVar28);
          auVar32._8_4_ = -(uint)(0.0 <= fVar30);
          auVar32._12_4_ = 0xffffffff;
          local_2a8._8_8_ = SUB168(auVar31 | auVar41,8);
          uVar13 = movmskps((int)uVar16,auVar32);
          uVar16 = ((ulong)(uVar13 & 7) | 0x3f000000) << 0x20;
          local_2a8._0_8_ = SUB168(auVar31 | auVar41,0);
          local_2a8._8_8_ = local_2a8._8_8_ & 0xffffffff | uVar16;
          *(undefined1 (*) [16])(puVar19 + 4) = local_2a8;
          uVar11 = *(undefined8 *)(param_1 + 8);
          *puVar19 = *(undefined8 *)param_1;
          puVar19[1] = uVar11;
          puVar19 = puVar19 + 6;
        } while (pfVar20 != pfVar1);
        local_1a8[0] = &local_1f8;
        iVar25 = 0;
        local_58 = 0;
        do {
          iVar27 = 4;
          if (iVar12 - iVar25 < 5) {
            iVar27 = iVar12 - iVar25;
          }
          if (0 < iVar27) {
            iVar14 = 0;
            puVar19 = puVar22 + (long)iVar25 * 6;
            do {
              lVar24 = (long)iVar14;
              puVar21 = puVar19 + 6;
              iVar14 = iVar14 + 1;
              uVar11 = puVar19[1];
              local_198[lVar24 * 6] = *puVar19;
              local_198[lVar24 * 6 + 1] = uVar11;
              uVar11 = puVar21[-3];
              local_198[lVar24 * 6 + 2] = puVar21[-4];
              local_198[lVar24 * 6 + 3] = uVar11;
              uVar11 = puVar21[-1];
              local_198[lVar24 * 6 + 4] = puVar21[-2];
              local_198[lVar24 * 6 + 5] = uVar11;
              puVar19 = puVar21;
            } while (iVar14 != iVar27);
          }
          local_228 = (void *)0x0;
          local_220 = 0;
          local_50 = (char)(1 << ((byte)iVar27 & 0x1f)) + -1;
          local_21c = 0x80000000;
          iStack_210 = 0x40;
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          pvVar17 = *(void **)(phVar26 + 0x18);
          local_54 = iVar25;
          local_4f = local_50;
          if ((*(int *)(phVar26 + 0x10) < 0x100) ||
             (*(ulong *)(phVar26 + 0x20) < (long)pvVar17 + 0x100U)) {
            hkLifoAllocator::allocateFromNewSlab(phVar26,0x100);
            pvVar17 = extraout_RAX_03;
          }
          else {
            *(ulong *)(phVar26 + 0x18) = (long)pvVar17 + 0x100U;
          }
          local_21c = -0x7fffffc0;
          local_228 = pvVar17;
          local_218 = pvVar17;
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
                    ((hkpTreeBroadPhaseSpatialTree32 *)(this + local_270 + 0x30),
                     (Dynamic *)&local_228,(RayCastBatchWrapper *)local_1a8);
          uVar15 = 0;
          if (local_228 != local_218) {
            uVar15 = local_220;
          }
          uVar13 = iStack_210 * 4 + 0x7fU & 0xffffff80;
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar26 + 0x10) < (int)uVar13) ||
              (*(long *)(phVar26 + 0x18) != (long)(int)uVar13 + (long)local_218)) ||
             (local_218 == *(void **)(phVar26 + 0x28))) {
            local_220 = uVar15;
            hkLifoAllocator::slowBlockFree(phVar26,local_218,uVar13);
          }
          else {
            *(void **)(phVar26 + 0x18) = local_218;
          }
          local_220 = 0;
          if (-1 < local_21c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_228,local_21c << 2);
          }
          iVar25 = iVar25 + iVar27;
        } while (iVar25 < iVar12);
      }
      phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar25 = *(int *)(phVar26 + 0x10);
      if (((iVar25 < (int)uVar23) ||
          (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)puVar22)) ||
         (puVar22 == *(undefined8 **)(phVar26 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar26,puVar22,uVar23);
        phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar25 = *(int *)(phVar26 + 0x10);
      }
      else {
        *(undefined8 **)(phVar26 + 0x18) = puVar22;
      }
      local_274 = local_274 + 1;
      local_270 = local_270 + 0x28;
      if (local_274 == 5) break;
      iVar12 = *(int *)(param_1 + 0x10);
    }
    uVar23 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if (((iVar25 < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)pvStack_1e0)) ||
       (pvStack_1e0 == *(void **)(phVar26 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar26,pvStack_1e0,uVar23);
      phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar25 = *(int *)(phVar26 + 0x10);
    }
    else {
      *(void **)(phVar26 + 0x18) = pvStack_1e0;
    }
    uVar23 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if (((iVar25 < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_1e8)) ||
       (local_1e8 == *(float **)(phVar26 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar26,local_1e8,uVar23);
      phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar25 = *(int *)(phVar26 + 0x10);
    }
    else {
      *(float **)(phVar26 + 0x18) = local_1e8;
    }
    uVar23 = *(int *)(param_1 + 0x10) * 8 + 0x7fU & 0xffffff80;
    if (((iVar25 < (int)uVar23) ||
        (*(long *)(phVar26 + 0x18) != (long)(int)uVar23 + (long)local_1f0)) ||
       (local_1f0 == *(void **)(phVar26 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar26,local_1f0,uVar23);
    }
    else {
      *(void **)(phVar26 + 0x18) = local_1f0;
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

