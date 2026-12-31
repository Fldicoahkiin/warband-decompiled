// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::rayCastBatch<hkpTreeBroadPhaseSpatialTree16, hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdRay const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&)  Linux 0x12fd600

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::rayCastBatch<hkpTreeBroadPhaseSpatialTree16,
   hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkcdRay
   const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     rayCastBatch<hkpTreeBroadPhaseSpatialTree16,hkpTreeBroadPhaseInternals::RayCastFanQuery>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,hkcdRay *param_2,int param_3,
               RayCastFanQuery *param_4)

{
  hkLifoAllocator *phVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  void *extraout_RAX;
  void *pvVar5;
  long lVar6;
  hkcdRay *phVar7;
  hkcdRay *phVar8;
  int iVar9;
  hkcdRay *phVar10;
  uint uVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  void *local_1c8;
  undefined4 local_1c0;
  uint local_1bc;
  void *local_1b8;
  int local_1b0;
  RayCastFanQuery *local_1a8 [2];
  undefined8 local_198 [40];
  undefined4 local_58;
  int local_54;
  char local_50;
  char local_4f;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_58 = 0;
  local_1a8[0] = param_4;
  if (0 < param_3) {
    iVar9 = 0;
    do {
      iVar12 = param_3 - iVar9;
      if (4 < iVar12) {
        iVar12 = 4;
      }
      phVar10 = param_2 + (long)iVar9 * 0x30;
      if (0 < iVar12) {
        iVar3 = 0;
        phVar7 = phVar10;
        do {
          lVar6 = (long)iVar3;
          phVar8 = phVar7 + 0x30;
          iVar3 = iVar3 + 1;
          uVar2 = *(undefined8 *)(phVar7 + 8);
          local_198[lVar6 * 6] = *(undefined8 *)phVar7;
          local_198[lVar6 * 6 + 1] = uVar2;
          uVar2 = *(undefined8 *)(phVar10 + (long)(phVar8 + (-0x20 - (long)phVar10)) + 8);
          local_198[lVar6 * 6 + 2] =
               *(undefined8 *)(phVar10 + (long)(phVar8 + (-0x20 - (long)phVar10)));
          local_198[lVar6 * 6 + 3] = uVar2;
          uVar2 = *(undefined8 *)(phVar10 + (long)(phVar8 + (-0x10 - (long)phVar10)) + 8);
          local_198[lVar6 * 6 + 4] =
               *(undefined8 *)(phVar10 + (long)(phVar8 + (-0x10 - (long)phVar10)));
          local_198[lVar6 * 6 + 5] = uVar2;
          phVar7 = phVar8;
        } while (iVar3 != iVar12);
      }
      local_1c0 = 0;
      local_50 = (char)(1 << ((byte)iVar12 & 0x1f)) + -1;
      local_1bc = 0x80000000;
      local_1c8 = (void *)0x0;
      local_1b0 = 0x40;
      phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar5 = *(void **)(phVar1 + 0x18);
      local_54 = iVar9;
      local_4f = local_50;
      if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar5 + 0x80U)) {
        hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
        pvVar5 = extraout_RAX;
      }
      else {
        *(ulong *)(phVar1 + 0x18) = (long)pvVar5 + 0x80U;
      }
      local_1bc = 0x80000040;
      local_1c8 = pvVar5;
      local_1b8 = pvVar5;
      unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
                (param_1,(Dynamic *)&local_1c8,(RayCastBatchWrapper *)local_1a8);
      uVar4 = 0;
      if (local_1c8 != local_1b8) {
        uVar4 = local_1c0;
      }
      uVar11 = local_1b0 * 2 + 0x7fU & 0xffffff80;
      phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar1 + 0x10) < (int)uVar11) ||
          (*(long *)(phVar1 + 0x18) != (long)(int)uVar11 + (long)local_1b8)) ||
         (local_1b8 == *(void **)(phVar1 + 0x28))) {
        local_1c0 = uVar4;
        hkLifoAllocator::slowBlockFree(phVar1,local_1b8,uVar11);
      }
      else {
        *(void **)(phVar1 + 0x18) = local_1b8;
      }
      local_1c0 = 0;
      if (-1 < (int)local_1bc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_1c8,(local_1bc & 0x3fffffff) * 2);
      }
      iVar9 = iVar9 + iVar12;
    } while (iVar9 < param_3);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

