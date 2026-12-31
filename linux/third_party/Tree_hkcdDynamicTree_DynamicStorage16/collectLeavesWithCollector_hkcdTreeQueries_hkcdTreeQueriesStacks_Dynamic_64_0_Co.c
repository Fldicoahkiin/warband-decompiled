// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>(unsigned short, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) const  Linux 0x12fdeb0

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,
   64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> >(unsigned short,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,
          ConvexOverlapsWrapper *param_2)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  ushort uVar6;
  long lVar7;
  
  if (param_1 != 0) {
    lVar7 = *(long *)this;
    uVar6 = *(ushort *)(lVar7 + 0x1c + (ulong)param_1 * 0x20);
    if (uVar6 == 0) {
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
      append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,unsigned_short>
                ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *)param_2,
                 (Tree *)this,param_1);
      return;
    }
    do {
      while( true ) {
        lVar1 = lVar7 + (ulong)uVar6 * 0x20;
        uVar2 = *(ushort *)(lVar1 + 0x1c);
        if (uVar2 == 0) break;
LAB_012fdf16:
        uVar6 = uVar2;
      }
      plVar4 = (long *)(*(long **)param_2)[1];
      uVar5 = *(undefined8 *)((ulong)*(ushort *)(lVar1 + 0x1e) * 0x10 + **(long **)param_2);
      uVar3 = *(uint *)(plVar4 + 1);
      if (uVar3 == (*(uint *)((long)plVar4 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4,8);
        uVar3 = *(uint *)(plVar4 + 1);
      }
      *(undefined8 *)(*plVar4 + (long)(int)uVar3 * 8) = uVar5;
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
      lVar7 = *(long *)this;
      uVar2 = *(ushort *)(lVar7 + 0x1c + (ulong)uVar6 * 0x20);
      if (uVar2 != 0) goto LAB_012fdf16;
      uVar6 = nextRightNode(this,uVar6,param_1);
    } while (uVar6 != 0);
  }
  return;
}

