// hkcdStaticAabbTree::getAllPairs(hkcdStaticAabbTree const*, hkcdAabbTreeQueries::AllPairsCollector*) const  Linux 0x117c240

/* hkcdStaticAabbTree::getAllPairs(hkcdStaticAabbTree const*,
   hkcdAabbTreeQueries::AllPairsCollector*) const */

void __thiscall
hkcdStaticAabbTree::getAllPairs
          (hkcdStaticAabbTree *this,hkcdStaticAabbTree *param_1,AllPairsCollector *param_2)

{
  DefaultTreeStorage6 *pDVar1;
  DefaultTreeStorage6 *pDVar2;
  hkLifoAllocator *phVar3;
  undefined4 uVar4;
  void *extraout_RAX;
  uint uVar5;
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
  pDVar2 = *(DefaultTreeStorage6 **)(param_1 + 0x10);
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = 0x40;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_28 = *(void **)(phVar3 + 0x18);
  local_58[0] = param_2;
  if ((*(int *)(phVar3 + 0x10) < 0x1800) || (*(ulong *)(phVar3 + 0x20) < (long)local_28 + 0x1800U))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0x1800);
    local_28 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar3 + 0x18) = (long)local_28 + 0x1800U;
  }
  local_2c = -0x7fffffc0;
  local_38 = local_28;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  binary<hkcdStaticTree::DefaultTreeStorage6,hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdStaticTree::DefaultTreeStorage6,hkcdStaticTree::DefaultTreeStorage6>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<WrappedAllPairsQuery<hkcdStaticTree::DefaultTreeStorage6>>>
            (false,pDVar1,pDVar2,(Dynamic *)&local_38,(AllPairsWrapper *)local_48,(NodeContext *)0x0
             ,(NodeContext *)0x0);
  uVar4 = 0;
  if (local_38 != local_28) {
    uVar4 = local_30;
  }
  uVar5 = local_20 * 0x60 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar5 + (long)local_28)) ||
     (local_28 == *(void **)(phVar3 + 0x28))) {
    local_30 = uVar4;
    hkLifoAllocator::slowBlockFree(phVar3,local_28,uVar5);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c * 0x60);
  }
  return;
}

