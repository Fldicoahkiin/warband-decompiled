// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>, unsigned short>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16> const*, unsigned short) const  Linux 0x12fde40

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,
   unsigned short>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16> const*, unsigned short)
   const */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,unsigned_short>
          (ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *this,Tree *param_1,
          ushort param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = (long *)(*(long **)this)[1];
  uVar1 = *(uint *)(plVar2 + 1);
  uVar3 = *(undefined8 *)
           ((ulong)*(ushort *)((ulong)param_2 * 0x20 + *(long *)param_1 + 0x1e) * 0x10 +
           **(long **)this);
  if (uVar1 == (*(uint *)((long)plVar2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,8);
    uVar1 = *(uint *)(plVar2 + 1);
  }
  *(undefined8 *)(*plVar2 + (long)(int)uVar1 * 8) = uVar3;
  *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  return;
}

