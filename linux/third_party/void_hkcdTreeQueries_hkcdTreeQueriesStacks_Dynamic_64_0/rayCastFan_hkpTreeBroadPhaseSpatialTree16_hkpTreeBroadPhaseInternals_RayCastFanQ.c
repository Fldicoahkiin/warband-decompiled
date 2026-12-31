// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::rayCastFan<hkpTreeBroadPhaseSpatialTree16, hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkVector4f const&, hkVector4f const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&)  Linux 0x12fd840

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::rayCastFan<hkpTreeBroadPhaseSpatialTree16,
   hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkVector4f
   const&, hkVector4f const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     rayCastFan<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,hkVector4f *param_2,hkVector4f *param_3,
               int param_4,RayCastFanQuery *param_5)

{
  hkcdRay *phVar1;
  hkVector4f *phVar2;
  hkLifoAllocator *phVar3;
  undefined1 auVar4 [16];
  hkVector4f *phVar5;
  hkVector4f *phVar6;
  undefined8 uVar7;
  uint uVar8;
  hkcdRay *extraout_RAX;
  ulong uVar9;
  hkcdRay *phVar10;
  hkcdRay *phVar11;
  uint uVar12;
  undefined8 *in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar18 [16];
  undefined8 local_68;
  ulong uStack_60;
  
  uVar12 = param_4 * 0x30 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  phVar11 = *(hkcdRay **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < (int)uVar12) ||
     (*(hkcdRay **)(phVar3 + 0x20) < phVar11 + (int)uVar12)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,uVar12);
    phVar11 = extraout_RAX;
  }
  else {
    *(hkcdRay **)(phVar3 + 0x18) = phVar11 + (int)uVar12;
  }
  if (0 < param_4) {
    uVar9 = (ulong)(param_4 - 1) * 0x10;
    phVar2 = param_3 + uVar9 + 0x10;
    phVar10 = phVar11;
    do {
      fVar13 = *(float *)param_3;
      phVar5 = param_3 + 4;
      phVar6 = param_3 + 8;
      param_3 = param_3 + 0x10;
      fVar13 = (float)(~-(uint)(fVar13 - *(float *)param_2 == 0.0) &
                      (uint)(fVar13 - *(float *)param_2));
      fVar14 = (float)(~-(uint)(*(float *)phVar5 - *(float *)(param_2 + 4) == 0.0) &
                      (uint)(*(float *)phVar5 - *(float *)(param_2 + 4)));
      fVar15 = (float)(~-(uint)(*(float *)phVar6 - *(float *)(param_2 + 8) == 0.0) &
                      (uint)(*(float *)phVar6 - *(float *)(param_2 + 8)));
      auVar18._4_4_ = fVar14;
      auVar18._0_4_ = fVar13;
      auVar18._8_4_ = fVar15;
      auVar18._12_4_ = 0x3f800000;
      auVar18 = rcpps(in_XMM2,auVar18);
      phVar1 = phVar11 + (long)(phVar10 + (0x10 - (long)phVar11));
      *(float *)phVar1 = fVar13;
      *(float *)(phVar1 + 4) = fVar14;
      *(float *)(phVar1 + 8) = fVar15;
      *(undefined4 *)(phVar1 + 0xc) = 0x3f800000;
      auVar16._12_4_ = ((float)0x40000000 - auVar18._12_4_ * 1.0) * auVar18._12_4_;
      in_XMM2._0_8_ =
           CONCAT44(~-(uint)(fVar14 == 0.0) &
                    (uint)(((float)0x40000000 - fVar14 * auVar18._4_4_) * auVar18._4_4_),
                    ~-(uint)(fVar13 == 0.0) &
                    (uint)(((float)0x40000000 - fVar13 * auVar18._0_4_) * auVar18._0_4_));
      in_XMM2._8_4_ =
           ~-(uint)(fVar15 == 0.0) &
           (uint)(((float)0x40000000 - fVar15 * auVar18._8_4_) * auVar18._8_4_);
      in_XMM2._12_4_ = auVar16._12_4_;
      auVar16._8_4_ = in_XMM2._8_4_;
      auVar16._0_8_ = in_XMM2._0_8_;
      auVar4._4_4_ = -(uint)(fVar14 == 0.0) & ((uint)fVar14 & 0x80000000 ^ 0x7f7fffee);
      auVar4._0_4_ = -(uint)(fVar13 == 0.0) & ((uint)fVar13 & 0x80000000 ^ 0x7f7fffee);
      auVar4._8_4_ = -(uint)(fVar15 == 0.0) & ((uint)fVar15 & 0x80000000 ^ 0x7f7fffee);
      auVar4._12_4_ = 0;
      auVar17._4_4_ = -(uint)(0.0 <= fVar14);
      auVar17._0_4_ = -(uint)(0.0 <= fVar13);
      auVar17._8_4_ = -(uint)(0.0 <= fVar15);
      auVar17._12_4_ = 0xffffffff;
      uStack_60 = SUB168(auVar16 | auVar4,8);
      uVar8 = movmskps((int)uVar9,auVar17);
      uVar9 = ((ulong)(uVar8 & 7) | 0x3f000000) << 0x20;
      local_68 = SUB168(auVar16 | auVar4,0);
      *(undefined8 *)(phVar11 + (long)(phVar10 + (0x20 - (long)phVar11))) = local_68;
      *(ulong *)(phVar11 + (long)(phVar10 + (0x20 - (long)phVar11)) + 8) =
           uStack_60 & 0xffffffff | uVar9;
      uVar7 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)phVar10 = *(undefined8 *)param_2;
      *(undefined8 *)(phVar10 + 8) = uVar7;
      phVar10 = phVar10 + 0x30;
    } while (param_3 != phVar2);
  }
  rayCastBatch<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
            (param_1,phVar11,param_4,param_5);
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar12) ||
      (*(hkcdRay **)(phVar3 + 0x18) != phVar11 + (int)uVar12)) ||
     (phVar11 == *(hkcdRay **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,phVar11,uVar12);
    return;
  }
  *(hkcdRay **)(phVar3 + 0x18) = phVar11;
  return;
}

