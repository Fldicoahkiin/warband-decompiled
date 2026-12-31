// hkcdStaticAabbTree::queryAabb(hkAabb const&, hkcdAabbTreeQueries::AabbCollector*) const  Linux 0x117bdf0

/* hkcdStaticAabbTree::queryAabb(hkAabb const&, hkcdAabbTreeQueries::AabbCollector*) const */

void __thiscall
hkcdStaticAabbTree::queryAabb(hkcdStaticAabbTree *this,hkAabb *param_1,AabbCollector *param_2)

{
  DefaultTreeStorage6 *pDVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  AabbCollector *local_78 [2];
  void *local_68;
  undefined4 local_60;
  int local_5c;
  void *local_58;
  int local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_48 = (undefined1 *)local_78;
  local_38 = *(undefined8 *)param_1;
  uStack_30 = *(undefined8 *)(param_1 + 8);
  pDVar1 = *(DefaultTreeStorage6 **)(this + 0x10);
  local_28 = *(undefined8 *)(param_1 + 0x10);
  uStack_20 = *(undefined8 *)(param_1 + 0x18);
  local_40 = 1;
  local_68 = (void *)0x0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_50 = 0x40;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_58 = *(void **)(phVar2 + 0x18);
  local_78[0] = param_2;
  if ((*(int *)(phVar2 + 0x10) < 0xc00) || (*(ulong *)(phVar2 + 0x20) < (long)local_58 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0xc00);
    local_58 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_58 + 0xc00U;
    local_48 = (undefined1 *)local_78;
  }
  local_5c = -0x7fffffc0;
  local_68 = local_58;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdStaticTree::DefaultTreeStorage6>>>
            (pDVar1,(Dynamic *)&local_68,(AabbOverlapsWithEarlyExitWrapper *)&local_48);
  uVar3 = 0;
  if (local_68 != local_58) {
    uVar3 = local_60;
  }
  uVar4 = local_50 * 0x30 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_58)) ||
     (local_58 == *(void **)(phVar2 + 0x28))) {
    local_60 = uVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_58,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_58;
  }
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 0x30);
  }
  return;
}

