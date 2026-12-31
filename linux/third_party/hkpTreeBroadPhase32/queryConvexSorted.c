// hkpTreeBroadPhase32::queryConvexSorted(hkVector4f const&, hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const  Linux 0x1305680

/* hkpTreeBroadPhase32::queryConvexSorted(hkVector4f const&, hkVector4f const*, int,
   hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const */

void __thiscall
hkpTreeBroadPhase32::queryConvexSorted
          (hkpTreeBroadPhase32 *this,hkVector4f *param_1,hkVector4f *param_2,int param_3,
          hkArray *param_4,uint param_5)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  long lVar3;
  void *extraout_RAX;
  void *pvVar4;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  ConvexOverlapsWrapper *pCVar5;
  uint uVar6;
  ulong uVar7;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *phVar8;
  undefined8 *in_FS_OFFSET;
  undefined8 *local_a8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *local_a0;
  hkVector4f *local_98;
  int local_90;
  void *local_88;
  int local_80;
  int local_7c;
  void *local_78;
  int local_70;
  undefined8 local_68;
  hkArray *local_60;
  long local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  pCVar5 = (ConvexOverlapsWrapper *)0x10;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  local_60 = param_4;
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
             (*(uint *)(param_4 + 0xc) & 0x3fffffff) + 1,0x10);
  *(undefined4 *)(param_4 + 8) = 0;
  local_68 = *(undefined8 *)(this + 0x120);
  if ((param_5 & 2) != 0) {
    phVar8 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58);
    local_88 = (void *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_78 = *(void **)(phVar1 + 0x18);
    local_a0 = phVar8;
    if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)local_78 + 0x100U))
    {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      local_78 = extraout_RAX_02;
    }
    else {
      *(ulong *)(phVar1 + 0x18) = (long)local_78 + 0x100U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = -0x7fffffc0;
    local_88 = local_78;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar8,(hkpTreeBroadPhaseSpatialTree32 *)&local_88,(Dynamic *)&local_a8,pCVar5);
    iVar2 = 0;
    if (local_88 != local_78) {
      iVar2 = local_80;
    }
    uVar6 = local_70 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar6 + (long)local_78)) ||
       (local_78 == *(void **)(phVar1 + 0x28))) {
      local_80 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_78,uVar6);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_78;
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
    }
    local_68 = *(undefined8 *)(this + 0x120);
  }
  if ((param_5 & 4) != 0) {
    phVar8 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80);
    local_88 = (void *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar4 = *(void **)(phVar1 + 0x18);
    local_a0 = phVar8;
    if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar4 + 0x100U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar4 = extraout_RAX_01;
    }
    else {
      *(ulong *)(phVar1 + 0x18) = (long)pvVar4 + 0x100U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = -0x7fffffc0;
    local_88 = pvVar4;
    local_78 = pvVar4;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar8,(hkpTreeBroadPhaseSpatialTree32 *)&local_88,(Dynamic *)&local_a8,pCVar5);
    iVar2 = 0;
    if (local_88 != local_78) {
      iVar2 = local_80;
    }
    uVar6 = local_70 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar6 + (long)local_78)) ||
       (local_78 == *(void **)(phVar1 + 0x28))) {
      local_80 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_78,uVar6);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_78;
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
    }
    local_68 = *(undefined8 *)(this + 0x120);
  }
  if ((param_5 & 8) != 0) {
    phVar8 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8);
    local_88 = (void *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar4 = *(void **)(phVar1 + 0x18);
    local_a0 = phVar8;
    if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar4 + 0x100U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar4 = extraout_RAX_00;
    }
    else {
      *(ulong *)(phVar1 + 0x18) = (long)pvVar4 + 0x100U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = -0x7fffffc0;
    local_88 = pvVar4;
    local_78 = pvVar4;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar8,(hkpTreeBroadPhaseSpatialTree32 *)&local_88,(Dynamic *)&local_a8,pCVar5);
    iVar2 = 0;
    if (local_88 != local_78) {
      iVar2 = local_80;
    }
    uVar6 = local_70 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar6 + (long)local_78)) ||
       (local_78 == *(void **)(phVar1 + 0x28))) {
      local_80 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_78,uVar6);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_78;
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
    }
  }
  local_68 = *(undefined8 *)(this + 0x130);
  if ((param_5 & 0x10) != 0) {
    phVar8 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xd0);
    local_88 = (void *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar4 = *(void **)(phVar1 + 0x18);
    local_a0 = phVar8;
    if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar4 + 0x100U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar4 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar1 + 0x18) = (long)pvVar4 + 0x100U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = -0x7fffffc0;
    local_88 = pvVar4;
    local_78 = pvVar4;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar8,(hkpTreeBroadPhaseSpatialTree32 *)&local_88,(Dynamic *)&local_a8,pCVar5);
    iVar2 = 0;
    if (local_88 != local_78) {
      iVar2 = local_80;
    }
    uVar6 = local_70 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar6 + (long)local_78)) ||
       (local_78 == *(void **)(phVar1 + 0x28))) {
      local_80 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_78,uVar6);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_78;
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
    }
  }
  iVar2 = local_50;
  if (local_50 < 2) {
    local_88 = (void *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    if (local_50 != 1) {
      local_7c = 0x80000000;
      local_88 = (void *)0x0;
      local_80 = local_50;
      goto LAB_013057fb;
    }
    uVar7 = 0;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,1,8);
    local_80 = 1;
  }
  else {
    uVar7 = (ulong)(local_50 - 1);
    hkAlgorithm::quickSortRecursive<hkVector4f,hkpTreeBroadPhaseInternals::DepthSort>
              (local_58,0,uVar7);
    local_80 = 0;
    local_88 = (void *)0x0;
    local_7c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar2,8)
    ;
    local_80 = iVar2;
  }
  lVar3 = 0;
  do {
    *(undefined8 *)((long)local_88 + lVar3) =
         *(undefined8 *)
          (*(long *)param_4 + (long)(int)(*(uint *)(local_58 + 0xc + lVar3 * 2) & 0xc0ffffff) * 8);
    lVar3 = lVar3 + 8;
  } while (lVar3 != uVar7 * 8 + 8);
LAB_013057fb:
  pvVar4 = *(void **)param_4;
  *(void **)param_4 = local_88;
  iVar2 = *(int *)(param_4 + 0xc);
  *(int *)(param_4 + 8) = local_80;
  *(int *)(param_4 + 0xc) = local_7c;
  local_80 = 0;
  if (-1 < iVar2) {
    local_88 = pvVar4;
    local_7c = iVar2;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvVar4,iVar2 << 3);
  }
  local_7c = 0x80000000;
  local_88 = (void *)0x0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}

