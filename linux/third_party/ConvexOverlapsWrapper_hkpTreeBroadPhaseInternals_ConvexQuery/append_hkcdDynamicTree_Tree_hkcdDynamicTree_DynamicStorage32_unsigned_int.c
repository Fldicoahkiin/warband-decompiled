// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>, unsigned int>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32> const*, unsigned int) const  Linux 0x130a8f0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,
   unsigned int>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32> const*, unsigned int)
   const */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,unsigned_int>
          (ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *this,Tree *param_1,
          uint param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = (long *)(*(long **)this)[1];
  uVar1 = *(uint *)(plVar2 + 1);
  uVar3 = *(undefined8 *)
           ((ulong)*(uint *)((ulong)param_2 * 0x30 + *(long *)param_1 + 0x28) * 0x10 +
           **(long **)this);
  if (uVar1 == (*(uint *)((long)plVar2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,8);
    uVar1 = *(uint *)(plVar2 + 1);
  }
  *(undefined8 *)(*plVar2 + (long)(int)uVar1 * 8) = uVar3;
  *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  return;
}

