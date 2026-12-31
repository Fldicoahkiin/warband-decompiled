// hkcdDynamicAabbTree::queryAabb(hkAabb const&, hkcdAabbTreeQueries::AabbCollector*) const  Linux 0x1176b00

/* hkcdDynamicAabbTree::queryAabb(hkAabb const&, hkcdAabbTreeQueries::AabbCollector*) const */

void hkcdDynamicAabbTree::queryAabb(hkAabb *param_1,AabbCollector *param_2)

{
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this;
  hkLifoAllocator *phVar1;
  undefined4 uVar2;
  void *extraout_RAX;
  AabbOverlapsWithEarlyExitWrapper *in_RCX;
  uint uVar3;
  undefined8 *in_FS_OFFSET;
  undefined1 local_78 [16];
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
  
  local_48 = local_78;
  local_38 = *(undefined8 *)param_2;
  uStack_30 = *(undefined8 *)(param_2 + 8);
  this = *(hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> **)(param_1 + 0x10);
  local_28 = *(undefined8 *)(param_2 + 0x10);
  uStack_20 = *(undefined8 *)(param_2 + 0x18);
  local_40 = 1;
  local_68 = (void *)0x0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_50 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_58 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x100) ||
     (in_RCX = (AabbOverlapsWithEarlyExitWrapper *)((long)local_58 + 0x100),
     *(AabbOverlapsWithEarlyExitWrapper **)(phVar1 + 0x20) < in_RCX)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    local_58 = extraout_RAX;
  }
  else {
    *(AabbOverlapsWithEarlyExitWrapper **)(phVar1 + 0x18) = in_RCX;
    local_48 = local_78;
  }
  local_5c = -0x7fffffc0;
  local_68 = local_58;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage>>>
            (this,(DefaultTree48Storage *)&local_68,(Dynamic *)&local_48,in_RCX);
  uVar2 = 0;
  if (local_68 != local_58) {
    uVar2 = local_60;
  }
  uVar3 = local_50 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar3 + (long)local_58)) ||
     (local_58 == *(void **)(phVar1 + 0x28))) {
    local_60 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_58,uVar3);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_58;
  }
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 2);
  }
  return;
}

