// hkcdStaticAabbTree::getAllPairs(hkcdAabbTreeQueries::AllPairsCollector*) const  Linux 0x117c390

/* hkcdStaticAabbTree::getAllPairs(hkcdAabbTreeQueries::AllPairsCollector*) const */

void __thiscall hkcdStaticAabbTree::getAllPairs(hkcdStaticAabbTree *this,AllPairsCollector *param_1)

{
  DefaultTreeStorage6 *pDVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  AllPairsCollector *local_58 [2];
  AllPairsCollector **local_48 [2];
  void *local_38;
  undefined4 local_30;
  int local_2c;
  void *local_28;
  int local_20;
  
  local_48[0] = local_58;
  pDVar1 = *(DefaultTreeStorage6 **)(this + 0x10);
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = 0x40;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_28 = *(void **)(phVar2 + 0x18);
  local_58[0] = param_1;
  if ((*(int *)(phVar2 + 0x10) < 0x1800) || (*(ulong *)(phVar2 + 0x20) < (long)local_28 + 0x1800U))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0x1800);
    local_28 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_28 + 0x1800U;
  }
  local_2c = -0x7fffffc0;
  local_38 = local_28;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  binary<hkcdStaticTree::DefaultTreeStorage6,hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdStaticTree::DefaultTreeStorage6,hkcdStaticTree::DefaultTreeStorage6>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<WrappedAllPairsQuery<hkcdStaticTree::DefaultTreeStorage6>>>
            (true,pDVar1,pDVar1,(Dynamic *)&local_38,(AllPairsWrapper *)local_48,(NodeContext *)0x0,
             (NodeContext *)0x0);
  uVar3 = 0;
  if (local_38 != local_28) {
    uVar3 = local_30;
  }
  uVar4 = local_20 * 0x60 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_28)) ||
     (local_28 == *(void **)(phVar2 + 0x28))) {
    local_30 = uVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_28,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c * 0x60);
  }
  return;
}

