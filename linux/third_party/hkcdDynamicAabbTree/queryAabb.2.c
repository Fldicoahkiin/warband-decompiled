// hkcdDynamicAabbTree::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerTempAllocator>&) const  Linux 0x1176c50

/* hkcdDynamicAabbTree::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerTempAllocator>&)
   const */

undefined4 __thiscall
hkcdDynamicAabbTree::queryAabb(hkcdDynamicAabbTree *this,hkAabb *param_1,hkArray *param_2)

{
  DefaultTree48Storage *pDVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  undefined4 local_88 [4];
  hkArray *local_78;
  undefined1 *local_70;
  void *local_68;
  undefined4 local_60;
  int local_5c;
  void *local_58;
  int local_50;
  hkArray **local_48 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_88[0] = 1;
  local_70 = (undefined1 *)local_88;
  pDVar1 = *(DefaultTree48Storage **)(this + 0x10);
  if (pDVar1 != (DefaultTree48Storage *)0x0) {
    local_38 = *(undefined8 *)param_1;
    uStack_30 = *(undefined8 *)(param_1 + 8);
    local_88[0] = 0;
    local_48[0] = &local_78;
    local_28 = *(undefined8 *)(param_1 + 0x10);
    uStack_20 = *(undefined8 *)(param_1 + 0x18);
    local_68 = (void *)0x0;
    local_60 = 0;
    local_5c = 0x80000000;
    local_50 = 0x40;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_58 = *(void **)(phVar2 + 0x18);
    local_78 = param_2;
    if ((*(int *)(phVar2 + 0x10) < 0x100) || (*(ulong *)(phVar2 + 0x20) < (long)local_58 + 0x100U))
    {
      hkLifoAllocator::allocateFromNewSlab(phVar2,0x100);
      local_58 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = (long)local_58 + 0x100U;
      local_70 = (undefined1 *)local_88;
    }
    local_5c = -0x7fffffc0;
    local_68 = local_58;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdDynamicTree::DefaultTree48Storage>>>
              (pDVar1,(Dynamic *)&local_68,(AabbOverlapsNoEarlyExitWrapper *)local_48);
    uVar3 = 0;
    if (local_68 != local_58) {
      uVar3 = local_60;
    }
    uVar4 = local_50 * 4 + 0x7fU & 0xffffff80;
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
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 2);
    }
  }
  return local_88[0];
}

