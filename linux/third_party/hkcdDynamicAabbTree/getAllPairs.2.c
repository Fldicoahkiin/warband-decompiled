// hkcdDynamicAabbTree::getAllPairs(hkcdDynamicAabbTree const*, hkcdAabbTreeQueries::AllPairsCollector*) const  Linux 0x1176f30

/* hkcdDynamicAabbTree::getAllPairs(hkcdDynamicAabbTree const*,
   hkcdAabbTreeQueries::AllPairsCollector*) const */

void __thiscall
hkcdDynamicAabbTree::getAllPairs
          (hkcdDynamicAabbTree *this,hkcdDynamicAabbTree *param_1,AllPairsCollector *param_2)

{
  DefaultTree48Storage *pDVar1;
  DefaultTree48Storage *pDVar2;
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
  pDVar1 = *(DefaultTree48Storage **)(this + 0x10);
  pDVar2 = *(DefaultTree48Storage **)(param_1 + 0x10);
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = 0x40;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_28 = *(void **)(phVar3 + 0x18);
  local_58[0] = param_2;
  if ((*(int *)(phVar3 + 0x10) < 0x200) || (*(ulong *)(phVar3 + 0x20) < (long)local_28 + 0x200U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0x200);
    local_28 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar3 + 0x18) = (long)local_28 + 0x200U;
  }
  local_2c = -0x7fffffc0;
  local_38 = local_28;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  binary<hkcdDynamicTree::DefaultTree48Storage,hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::DefaultTree48Storage,hkcdDynamicTree::DefaultTree48Storage>>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AllPairsWrapper<WrappedAllPairsQuery<hkcdDynamicTree::DefaultTree48Storage>>>
            (false,pDVar1,pDVar2,(Dynamic *)&local_38,(AllPairsWrapper *)local_48,(NodeContext *)0x0
             ,(NodeContext *)0x0);
  uVar4 = 0;
  if (local_38 != local_28) {
    uVar4 = local_30;
  }
  uVar5 = local_20 * 8 + 0x7fU & 0xffffff80;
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
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  return;
}

