// hkpTreeBroadPhase::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int) const  Linux 0x12f6ab0

/* hkpTreeBroadPhase::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*,
   int) const */

void __thiscall
hkpTreeBroadPhase::castRay
          (hkpTreeBroadPhase *this,hkpCastRayInput *param_1,hkpBroadPhaseCastCollector *param_2,
          int param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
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
  undefined8 uVar13;
  int iVar14;
  undefined4 uVar15;
  void *extraout_RAX;
  hkVector4f *extraout_RAX_00;
  hkVector4f *extraout_RAX_01;
  void *extraout_RAX_02;
  void *extraout_RAX_03;
  void *extraout_RAX_04;
  void *extraout_RAX_05;
  void *pvVar16;
  undefined4 uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  hkLifoAllocator *phVar21;
  int iVar22;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  void *local_d8;
  undefined4 local_d0;
  uint local_cc;
  void *local_c8;
  int local_c0;
  undefined8 local_b8 [2];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  hkpBroadPhaseCastCollector *local_98;
  undefined4 local_90;
  undefined8 *local_88;
  void *local_80;
  hkVector4f *local_78;
  hkVector4f *phStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  ulong uStack_50;
  undefined4 local_48;
  
  if (*(int *)(param_1 + 0x10) < 2) {
    local_78 = *(hkVector4f **)param_1;
    phStack_70 = *(hkVector4f **)(param_1 + 8);
    local_90 = 0;
    local_a8 = 0x3f800000;
    uStack_a4 = 0x3f800000;
    uStack_a0 = 0x3f800000;
    fStack_9c = (float)0x3f800000;
    local_b8[0] = *(undefined8 *)(this + 0x120);
    pfVar2 = *(float **)(param_1 + 0x18);
    local_48 = 0xffffffff;
    fStack_60 = pfVar2[2] - *(float *)(param_1 + 8);
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_c0 = 0x40;
    local_68 = (float)(~-(uint)(*pfVar2 - *(float *)param_1 == 0.0) &
                      (uint)(*pfVar2 - *(float *)param_1));
    fStack_64 = (float)(~-(uint)(pfVar2[1] - *(float *)(param_1 + 4) == 0.0) &
                       (uint)(pfVar2[1] - *(float *)(param_1 + 4)));
    fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
    auVar26._4_4_ = fStack_64;
    auVar26._0_4_ = local_68;
    auVar26._8_4_ = fStack_60;
    auVar26._12_4_ = 0x3f800000;
    auVar26 = rcpps(in_XMM3,auVar26);
    fStack_5c = 1.0;
    auVar6._4_4_ = -(uint)(0.0 <= fStack_64);
    auVar6._0_4_ = -(uint)(0.0 <= local_68);
    auVar6._8_4_ = -(uint)(0.0 <= fStack_60);
    auVar6._12_4_ = 0xffffffff;
    uVar19 = movmskps(param_3,auVar6);
    uVar18 = ((ulong)(uVar19 & 7) | 0x3f000000) << 0x20;
    auVar23._12_4_ = (2.0 - auVar26._12_4_ * 1.0) * auVar26._12_4_;
    auVar27._0_8_ =
         CONCAT44(~-(uint)(fStack_64 == 0.0) &
                  (uint)((2.0 - fStack_64 * auVar26._4_4_) * auVar26._4_4_),
                  ~-(uint)(local_68 == 0.0) &
                  (uint)((2.0 - local_68 * auVar26._0_4_) * auVar26._0_4_));
    auVar27._8_4_ =
         ~-(uint)(fStack_60 == 0.0) & (uint)((2.0 - fStack_60 * auVar26._8_4_) * auVar26._8_4_);
    auVar27._12_4_ = auVar23._12_4_;
    auVar23._8_4_ = auVar27._8_4_;
    auVar23._0_8_ = auVar27._0_8_;
    auVar10._4_4_ = -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee);
    auVar10._0_4_ = -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee);
    auVar10._8_4_ = -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee);
    auVar10._12_4_ = 0;
    uStack_f0 = SUB168(auVar23 | auVar10,8);
    uStack_50 = uStack_f0 & 0xffffffff | uVar18;
    local_f8 = SUB168(auVar23 | auVar10,0);
    local_58 = local_f8;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_c8 = *(void **)(phVar21 + 0x18);
    local_98 = param_2;
    local_88 = local_b8;
    if ((*(int *)(phVar21 + 0x10) < 0x80) || (*(ulong *)(phVar21 + 0x20) < (long)local_c8 + 0x80U))
    {
      hkLifoAllocator::allocateFromNewSlab(phVar21,0x80);
      local_c8 = extraout_RAX_02;
    }
    else {
      *(ulong *)(phVar21 + 0x18) = (long)local_c8 + 0x80U;
    }
    uVar17 = (undefined4)uVar18;
    local_cc = 0x80000040;
    local_d8 = local_c8;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x58),(Dynamic *)&local_d8,
               (RayCastWrapper *)&local_88);
    uVar15 = 0;
    if (local_d8 != local_c8) {
      uVar15 = local_d0;
    }
    uVar19 = local_c0 * 2 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar21 + 0x10) < (int)uVar19) ||
        (*(long *)(phVar21 + 0x18) != (long)(int)uVar19 + (long)local_c8)) ||
       (local_c8 == *(void **)(phVar21 + 0x28))) {
      local_d0 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar21,local_c8,uVar19);
    }
    else {
      *(void **)(phVar21 + 0x18) = local_c8;
    }
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      lVar20 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
      uVar17 = (undefined4)lVar20;
    }
    local_b8[0] = *(undefined8 *)(this + 0x120);
    local_78 = *(hkVector4f **)param_1;
    phStack_70 = *(hkVector4f **)(param_1 + 8);
    pfVar2 = *(float **)(param_1 + 0x18);
    local_48 = 0xffffffff;
    fStack_60 = pfVar2[2] - *(float *)(param_1 + 8);
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_c0 = 0x40;
    local_68 = (float)(~-(uint)(*pfVar2 - *(float *)param_1 == 0.0) &
                      (uint)(*pfVar2 - *(float *)param_1));
    fStack_64 = (float)(~-(uint)(pfVar2[1] - *(float *)(param_1 + 4) == 0.0) &
                       (uint)(pfVar2[1] - *(float *)(param_1 + 4)));
    fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
    fStack_5c = (float)(~-(uint)(fStack_9c == 0.0) & (uint)fStack_9c);
    auVar3._4_4_ = fStack_64;
    auVar3._0_4_ = local_68;
    auVar3._8_4_ = fStack_60;
    auVar3._12_4_ = fStack_5c;
    auVar26 = rcpps(auVar27,auVar3);
    auVar7._4_4_ = -(uint)(0.0 <= fStack_64);
    auVar7._0_4_ = -(uint)(0.0 <= local_68);
    auVar7._8_4_ = -(uint)(0.0 <= fStack_60);
    auVar7._12_4_ = -(uint)(0.0 <= fStack_5c);
    uVar19 = movmskps(uVar17,auVar7);
    uVar18 = ((ulong)(uVar19 & 7) | 0x3f000000) << 0x20;
    auVar28._0_8_ =
         CONCAT44(~-(uint)(fStack_64 == 0.0) &
                  (uint)((2.0 - fStack_64 * auVar26._4_4_) * auVar26._4_4_),
                  ~-(uint)(local_68 == 0.0) &
                  (uint)((2.0 - local_68 * auVar26._0_4_) * auVar26._0_4_));
    auVar28._8_4_ =
         ~-(uint)(fStack_60 == 0.0) & (uint)((2.0 - fStack_60 * auVar26._8_4_) * auVar26._8_4_);
    auVar28._12_4_ =
         ~-(uint)(fStack_5c == 0.0) & (uint)((2.0 - fStack_5c * auVar26._12_4_) * auVar26._12_4_);
    auVar24._8_4_ = auVar28._8_4_;
    auVar24._0_8_ = auVar28._0_8_;
    auVar24._12_4_ = auVar28._12_4_;
    auVar11._4_4_ = -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee);
    auVar11._0_4_ = -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee);
    auVar11._8_4_ = -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee);
    auVar11._12_4_ = -(uint)(fStack_5c == 0.0) & ((uint)fStack_5c & 0x80000000 ^ 0x7f7fffee);
    uStack_f0 = SUB168(auVar24 | auVar11,8);
    uStack_50 = uStack_f0 & 0xffffffff | uVar18;
    local_f8 = SUB168(auVar24 | auVar11,0);
    local_58 = local_f8;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar16 = *(void **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < 0x80) || (*(ulong *)(phVar21 + 0x20) < (long)pvVar16 + 0x80U)) {
      local_88 = local_b8;
      hkLifoAllocator::allocateFromNewSlab(phVar21,0x80);
      pvVar16 = extraout_RAX_03;
    }
    else {
      *(ulong *)(phVar21 + 0x18) = (long)pvVar16 + 0x80U;
      local_88 = local_b8;
    }
    uVar17 = (undefined4)uVar18;
    local_cc = 0x80000040;
    local_d8 = pvVar16;
    local_c8 = pvVar16;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x80),(Dynamic *)&local_d8,
               (RayCastWrapper *)&local_88);
    uVar15 = 0;
    if (local_d8 != local_c8) {
      uVar15 = local_d0;
    }
    uVar19 = local_c0 * 2 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar21 + 0x10) < (int)uVar19) ||
        (*(long *)(phVar21 + 0x18) != (long)(int)uVar19 + (long)local_c8)) ||
       (local_c8 == *(void **)(phVar21 + 0x28))) {
      local_d0 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar21,local_c8,uVar19);
    }
    else {
      *(void **)(phVar21 + 0x18) = local_c8;
    }
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      lVar20 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
      uVar17 = (undefined4)lVar20;
    }
    local_b8[0] = *(undefined8 *)(this + 0x120);
    local_78 = *(hkVector4f **)param_1;
    phStack_70 = *(hkVector4f **)(param_1 + 8);
    pfVar2 = *(float **)(param_1 + 0x18);
    local_48 = 0xffffffff;
    fStack_60 = pfVar2[2] - *(float *)(param_1 + 8);
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_c0 = 0x40;
    local_68 = (float)(~-(uint)(*pfVar2 - *(float *)param_1 == 0.0) &
                      (uint)(*pfVar2 - *(float *)param_1));
    fStack_64 = (float)(~-(uint)(pfVar2[1] - *(float *)(param_1 + 4) == 0.0) &
                       (uint)(pfVar2[1] - *(float *)(param_1 + 4)));
    fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
    fStack_5c = (float)(~-(uint)(fStack_9c == 0.0) & (uint)fStack_9c);
    auVar4._4_4_ = fStack_64;
    auVar4._0_4_ = local_68;
    auVar4._8_4_ = fStack_60;
    auVar4._12_4_ = fStack_5c;
    auVar26 = rcpps(auVar28,auVar4);
    auVar8._4_4_ = -(uint)(0.0 <= fStack_64);
    auVar8._0_4_ = -(uint)(0.0 <= local_68);
    auVar8._8_4_ = -(uint)(0.0 <= fStack_60);
    auVar8._12_4_ = -(uint)(0.0 <= fStack_5c);
    uVar19 = movmskps(uVar17,auVar8);
    uVar18 = (ulong)(uVar19 & 7 | 0x3f000000) << 0x20;
    auVar29._0_8_ =
         CONCAT44(~-(uint)(fStack_64 == 0.0) &
                  (uint)((2.0 - fStack_64 * auVar26._4_4_) * auVar26._4_4_),
                  ~-(uint)(local_68 == 0.0) &
                  (uint)((2.0 - local_68 * auVar26._0_4_) * auVar26._0_4_));
    auVar29._8_4_ =
         ~-(uint)(fStack_60 == 0.0) & (uint)((2.0 - fStack_60 * auVar26._8_4_) * auVar26._8_4_);
    auVar29._12_4_ =
         ~-(uint)(fStack_5c == 0.0) & (uint)((2.0 - fStack_5c * auVar26._12_4_) * auVar26._12_4_);
    auVar25._8_4_ = auVar29._8_4_;
    auVar25._0_8_ = auVar29._0_8_;
    auVar25._12_4_ = auVar29._12_4_;
    auVar12._4_4_ = -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee);
    auVar12._0_4_ = -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee);
    auVar12._8_4_ = -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee);
    auVar12._12_4_ = -(uint)(fStack_5c == 0.0) & ((uint)fStack_5c & 0x80000000 ^ 0x7f7fffee);
    uStack_f0 = SUB168(auVar25 | auVar12,8);
    uStack_50 = uStack_f0 & 0xffffffff | uVar18;
    local_f8 = SUB168(auVar25 | auVar12,0);
    local_58 = local_f8;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar16 = *(void **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < 0x80) || (*(ulong *)(phVar21 + 0x20) < (long)pvVar16 + 0x80U)) {
      local_88 = local_b8;
      hkLifoAllocator::allocateFromNewSlab(phVar21,0x80);
      pvVar16 = extraout_RAX_04;
    }
    else {
      *(ulong *)(phVar21 + 0x18) = (long)pvVar16 + 0x80U;
      local_88 = local_b8;
    }
    uVar17 = (undefined4)uVar18;
    local_cc = 0x80000040;
    local_d8 = pvVar16;
    local_c8 = pvVar16;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0xa8),(Dynamic *)&local_d8,
               (RayCastWrapper *)&local_88);
    uVar15 = 0;
    if (local_d8 != local_c8) {
      uVar15 = local_d0;
    }
    uVar19 = local_c0 * 2 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar21 + 0x10) < (int)uVar19) ||
        (*(long *)(phVar21 + 0x18) != (long)(int)uVar19 + (long)local_c8)) ||
       (local_c8 == *(void **)(phVar21 + 0x28))) {
      local_d0 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar21,local_c8,uVar19);
    }
    else {
      *(void **)(phVar21 + 0x18) = local_c8;
    }
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      lVar20 = hkContainerHeapAllocator::s_alloc;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
      uVar17 = (undefined4)lVar20;
    }
    local_b8[0] = *(undefined8 *)(this + 0x130);
    local_78 = *(hkVector4f **)param_1;
    phStack_70 = *(hkVector4f **)(param_1 + 8);
    pfVar2 = *(float **)(param_1 + 0x18);
    local_48 = 0xffffffff;
    fStack_60 = pfVar2[2] - *(float *)(param_1 + 8);
    local_d8 = (void *)0x0;
    local_d0 = 0;
    local_cc = 0x80000000;
    local_c0 = 0x40;
    local_68 = (float)(~-(uint)(*pfVar2 - *(float *)param_1 == 0.0) &
                      (uint)(*pfVar2 - *(float *)param_1));
    fStack_64 = (float)(~-(uint)(pfVar2[1] - *(float *)(param_1 + 4) == 0.0) &
                       (uint)(pfVar2[1] - *(float *)(param_1 + 4)));
    fStack_60 = (float)(~-(uint)(fStack_60 == 0.0) & (uint)fStack_60);
    fStack_5c = (float)(~-(uint)(fStack_9c == 0.0) & (uint)fStack_9c);
    auVar5._4_4_ = fStack_64;
    auVar5._0_4_ = local_68;
    auVar5._8_4_ = fStack_60;
    auVar5._12_4_ = fStack_5c;
    auVar26 = rcpps(auVar29,auVar5);
    auVar9._4_4_ = -(uint)(0.0 <= fStack_64);
    auVar9._0_4_ = -(uint)(0.0 <= local_68);
    auVar9._8_4_ = -(uint)(0.0 <= fStack_60);
    auVar9._12_4_ = -(uint)(0.0 <= fStack_5c);
    uVar19 = movmskps(uVar17,auVar9);
    local_f8 = CONCAT44(~-(uint)(fStack_64 == 0.0) &
                        (uint)((2.0 - fStack_64 * auVar26._4_4_) * auVar26._4_4_) |
                        -(uint)(fStack_64 == 0.0) & ((uint)fStack_64 & 0x80000000 ^ 0x7f7fffee),
                        ~-(uint)(local_68 == 0.0) &
                        (uint)((2.0 - local_68 * auVar26._0_4_) * auVar26._0_4_) |
                        -(uint)(local_68 == 0.0) & ((uint)local_68 & 0x80000000 ^ 0x7f7fffee));
    uStack_f0._0_4_ =
         ~-(uint)(fStack_60 == 0.0) & (uint)((2.0 - fStack_60 * auVar26._8_4_) * auVar26._8_4_) |
         -(uint)(fStack_60 == 0.0) & ((uint)fStack_60 & 0x80000000 ^ 0x7f7fffee);
    uStack_f0._4_4_ =
         ~-(uint)(fStack_5c == 0.0) & (uint)((2.0 - fStack_5c * auVar26._12_4_) * auVar26._12_4_) |
         -(uint)(fStack_5c == 0.0) & ((uint)fStack_5c & 0x80000000 ^ 0x7f7fffee);
    uStack_50 = uStack_f0 & 0xffffffff | ((ulong)(uVar19 & 7) | 0x3f000000) << 0x20;
    local_58 = local_f8;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar16 = *(void **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < 0x80) || (*(ulong *)(phVar21 + 0x20) < (long)pvVar16 + 0x80U)) {
      local_88 = local_b8;
      hkLifoAllocator::allocateFromNewSlab(phVar21,0x80);
      pvVar16 = extraout_RAX_05;
    }
    else {
      *(ulong *)(phVar21 + 0x18) = (long)pvVar16 + 0x80U;
      local_88 = local_b8;
    }
    local_cc = 0x80000040;
    local_d8 = pvVar16;
    local_c8 = pvVar16;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0xd0),(Dynamic *)&local_d8,
               (RayCastWrapper *)&local_88);
    uVar15 = 0;
    if (local_d8 != local_c8) {
      uVar15 = local_d0;
    }
    uVar19 = local_c0 * 2 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar21 + 0x10) < (int)uVar19) ||
        (*(long *)(phVar21 + 0x18) != (long)(int)uVar19 + (long)local_c8)) ||
       (local_c8 == *(void **)(phVar21 + 0x28))) {
      local_d0 = uVar15;
      hkLifoAllocator::slowBlockFree(phVar21,local_c8,uVar19);
    }
    else {
      *(void **)(phVar21 + 0x18) = local_c8;
    }
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
    }
  }
  else {
    local_88 = (undefined8 *)0x0;
    uVar19 = *(int *)(param_1 + 0x10) * 8 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar14 = *(int *)(phVar21 + 0x10);
    local_80 = *(void **)(phVar21 + 0x18);
    if ((iVar14 < (int)uVar19) ||
       (local_78 = (hkVector4f *)((long)(int)uVar19 + (long)local_80),
       *(hkVector4f **)(phVar21 + 0x20) < local_78)) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,uVar19);
      phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_78 = *(hkVector4f **)(phVar21 + 0x18);
      iVar14 = *(int *)(phVar21 + 0x10);
      local_80 = extraout_RAX;
    }
    else {
      *(hkVector4f **)(phVar21 + 0x18) = local_78;
    }
    uVar19 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if ((iVar14 < (int)uVar19) ||
       (phStack_70 = local_78 + (int)uVar19, *(hkVector4f **)(phVar21 + 0x20) < phStack_70)) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,uVar19);
      phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
      phStack_70 = *(hkVector4f **)(phVar21 + 0x18);
      local_78 = extraout_RAX_00;
    }
    else {
      *(hkVector4f **)(phVar21 + 0x18) = phStack_70;
    }
    uVar19 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if ((*(int *)(phVar21 + 0x10) < (int)uVar19) ||
       (*(hkVector4f **)(phVar21 + 0x20) < phStack_70 + (int)uVar19)) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,uVar19);
      phStack_70 = extraout_RAX_01;
    }
    else {
      *(hkVector4f **)(phVar21 + 0x18) = phStack_70 + (int)uVar19;
    }
    iVar14 = *(int *)(param_1 + 0x10);
    local_68 = (float)(uint)(param_3 == 0);
    if (0 < iVar14) {
      lVar20 = 0;
      iVar22 = 0;
      iVar14 = *(int *)(param_1 + 0x20);
      while( true ) {
        iVar14 = iVar14 * iVar22;
        iVar22 = iVar22 + 1;
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar14);
        uVar13 = puVar1[1];
        *(undefined8 *)(local_78 + lVar20 * 2) = *puVar1;
        *(undefined8 *)(local_78 + lVar20 * 2 + 8) = uVar13;
        *(hkpBroadPhaseCastCollector **)((long)local_80 + lVar20) = param_2;
        param_2 = param_2 + param_3;
        *(undefined8 *)(phStack_70 + lVar20 * 2) = 0x3f8000003f800000;
        *(undefined8 *)(phStack_70 + lVar20 * 2 + 8) = 0x3f8000003f800000;
        lVar20 = lVar20 + 8;
        iVar14 = *(int *)(param_1 + 0x10);
        if (iVar14 <= iVar22) break;
        iVar14 = *(int *)(param_1 + 0x20);
      }
    }
    local_88 = *(undefined8 **)(this + 0x120);
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    rayCastFan<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x58),(hkVector4f *)param_1,local_78,iVar14
               ,(RayCastFanQuery *)&local_88);
    local_88 = *(undefined8 **)(this + 0x120);
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    rayCastFan<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0x80),(hkVector4f *)param_1,local_78,
               *(int *)(param_1 + 0x10),(RayCastFanQuery *)&local_88);
    local_88 = *(undefined8 **)(this + 0x120);
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    rayCastFan<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0xa8),(hkVector4f *)param_1,local_78,
               *(int *)(param_1 + 0x10),(RayCastFanQuery *)&local_88);
    local_88 = *(undefined8 **)(this + 0x130);
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    rayCastFan<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
              ((hkpTreeBroadPhaseSpatialTree16 *)(this + 0xd0),(hkVector4f *)param_1,local_78,
               *(int *)(param_1 + 0x10),(RayCastFanQuery *)&local_88);
    uVar19 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar14 = *(int *)(phVar21 + 0x10);
    if (((iVar14 < (int)uVar19) || (*(hkVector4f **)(phVar21 + 0x18) != phStack_70 + (int)uVar19))
       || (phStack_70 == *(hkVector4f **)(phVar21 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar21,phStack_70,uVar19);
      phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar14 = *(int *)(phVar21 + 0x10);
    }
    else {
      *(hkVector4f **)(phVar21 + 0x18) = phStack_70;
    }
    uVar19 = *(int *)(param_1 + 0x10) * 0x10 + 0x7fU & 0xffffff80;
    if (((iVar14 < (int)uVar19) || (*(hkVector4f **)(phVar21 + 0x18) != local_78 + (int)uVar19)) ||
       (local_78 == *(hkVector4f **)(phVar21 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar21,local_78,uVar19);
      phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar14 = *(int *)(phVar21 + 0x10);
    }
    else {
      *(hkVector4f **)(phVar21 + 0x18) = local_78;
    }
    uVar19 = *(int *)(param_1 + 0x10) * 8 + 0x7fU & 0xffffff80;
    if (((iVar14 < (int)uVar19) || (*(long *)(phVar21 + 0x18) != (long)(int)uVar19 + (long)local_80)
        ) || (local_80 == *(void **)(phVar21 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar21,local_80,uVar19);
    }
    else {
      *(void **)(phVar21 + 0x18) = local_80;
    }
  }
  return;
}

