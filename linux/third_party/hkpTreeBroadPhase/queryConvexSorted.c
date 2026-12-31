// hkpTreeBroadPhase::queryConvexSorted(hkVector4f const&, hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const  Linux 0x12f6570

/* hkpTreeBroadPhase::queryConvexSorted(hkVector4f const&, hkVector4f const*, int,
   hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const */

void __thiscall
hkpTreeBroadPhase::queryConvexSorted
          (hkpTreeBroadPhase *this,hkVector4f *param_1,hkVector4f *param_2,int param_3,
          hkArray *param_4,uint param_5)

{
  int iVar1;
  hkLifoAllocator *phVar2;
  long lVar3;
  long extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long extraout_RAX_02;
  ConvexOverlapsWrapper *pCVar4;
  ulong uVar5;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *phVar6;
  undefined8 *in_FS_OFFSET;
  undefined8 *local_a8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *local_a0;
  hkVector4f *local_98;
  int local_90;
  long local_88;
  int local_80;
  int local_7c;
  long local_78;
  undefined4 local_70;
  undefined8 local_68;
  hkArray *local_60;
  long local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  pCVar4 = (ConvexOverlapsWrapper *)0x10;
  local_50 = 0;
  local_68 = 0;
  local_58 = 0;
  local_4c = -0x80000000;
  local_60 = param_4;
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
             (*(uint *)(param_4 + 0xc) & 0x3fffffff) + 1,0x10);
  *(undefined4 *)(param_4 + 8) = 0;
  local_68 = *(undefined8 *)(this + 0x120);
  if ((param_5 & 2) != 0) {
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58);
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_78 = *(long *)(phVar2 + 0x18);
    local_a0 = phVar6;
    if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < local_78 + 0x80U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
      local_78 = extraout_RAX_02;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = local_78 + 0x80U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = 0x80000040;
    local_88 = local_78;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree16 *)&local_88,(Dynamic *)&local_a8,pCVar4);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_88);
    local_68 = *(undefined8 *)(this + 0x120);
  }
  if ((param_5 & 4) != 0) {
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80);
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar3 = *(long *)(phVar2 + 0x18);
    local_a0 = phVar6;
    if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar3 + 0x80U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
      lVar3 = extraout_RAX_01;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = lVar3 + 0x80U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = 0x80000040;
    local_88 = lVar3;
    local_78 = lVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree16 *)&local_88,(Dynamic *)&local_a8,pCVar4);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_88);
    local_68 = *(undefined8 *)(this + 0x120);
  }
  if ((param_5 & 8) != 0) {
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8);
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar3 = *(long *)(phVar2 + 0x18);
    local_a0 = phVar6;
    if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar3 + 0x80U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
      lVar3 = extraout_RAX_00;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = lVar3 + 0x80U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = 0x80000040;
    local_88 = lVar3;
    local_78 = lVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree16 *)&local_88,(Dynamic *)&local_a8,pCVar4);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_88);
  }
  local_68 = *(undefined8 *)(this + 0x130);
  if ((param_5 & 0x10) != 0) {
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xd0);
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar3 = *(long *)(phVar2 + 0x18);
    local_a0 = phVar6;
    if ((*(int *)(phVar2 + 0x10) < 0x80) || (*(ulong *)(phVar2 + 0x20) < lVar3 + 0x80U)) {
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
      hkLifoAllocator::allocateFromNewSlab(phVar2,0x80);
      lVar3 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = lVar3 + 0x80U;
      local_a8 = &local_68;
      local_98 = param_2;
      local_90 = param_3;
    }
    local_7c = 0x80000040;
    local_88 = lVar3;
    local_78 = lVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree16 *)&local_88,(Dynamic *)&local_a8,pCVar4);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_88);
  }
  iVar1 = local_50;
  if (local_50 < 2) {
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    if (local_50 != 1) {
      local_7c = 0x80000000;
      local_88 = 0;
      local_80 = local_50;
      goto LAB_012f66e2;
    }
    uVar5 = 0;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,1,8);
    local_80 = 1;
  }
  else {
    uVar5 = (ulong)(local_50 - 1);
    hkAlgorithm::quickSortRecursive<hkVector4f,hkpTreeBroadPhaseInternals::DepthSort>
              (local_58,0,uVar5);
    local_80 = 0;
    local_88 = 0;
    local_7c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar1,8)
    ;
    local_80 = iVar1;
  }
  lVar3 = 0;
  do {
    *(undefined8 *)(local_88 + lVar3) =
         *(undefined8 *)
          (*(long *)param_4 + (long)(int)(*(uint *)(local_58 + 0xc + lVar3 * 2) & 0xc0ffffff) * 8);
    lVar3 = lVar3 + 8;
  } while (lVar3 != uVar5 * 8 + 8);
LAB_012f66e2:
  lVar3 = *(long *)param_4;
  *(long *)param_4 = local_88;
  iVar1 = *(int *)(param_4 + 0xc);
  *(int *)(param_4 + 8) = local_80;
  *(int *)(param_4 + 0xc) = local_7c;
  local_80 = 0;
  if (-1 < iVar1) {
    local_88 = lVar3;
    local_7c = iVar1;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lVar3,iVar1 << 3);
  }
  local_7c = 0x80000000;
  local_88 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}

