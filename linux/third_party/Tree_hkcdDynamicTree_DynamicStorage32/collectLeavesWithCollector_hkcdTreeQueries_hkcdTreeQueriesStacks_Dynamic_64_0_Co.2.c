// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>(unsigned int, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) const  Linux 0x130a960

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,
   64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> >(unsigned int,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,ConvexOverlapsWrapper *param_2
          )

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    return;
  }
  lVar7 = *(long *)this;
  uVar6 = *(uint *)(lVar7 + 0x24 + (ulong)param_1 * 0x30);
  if (uVar6 == 0) {
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::
    append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,unsigned_int>
              ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery> *)param_2,
               (Tree *)this,param_1);
    return;
  }
  do {
    lVar5 = lVar7 + (ulong)uVar6 * 0x30;
    uVar3 = *(uint *)(lVar5 + 0x24);
    if (uVar3 == 0) {
      plVar1 = (long *)(*(long **)param_2)[1];
      uVar2 = *(undefined8 *)((ulong)*(uint *)(lVar5 + 0x28) * 0x10 + **(long **)param_2);
      uVar3 = *(uint *)(plVar1 + 1);
      if (uVar3 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,8);
        uVar3 = *(uint *)(plVar1 + 1);
      }
      *(undefined8 *)(*plVar1 + (long)(int)uVar3 * 8) = uVar2;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
      lVar7 = *(long *)this;
      lVar5 = (ulong)uVar6 * 0x30 + lVar7;
      uVar3 = *(uint *)(lVar5 + 0x24);
      if (uVar3 == 0) {
        uVar8 = *(uint *)(lVar5 + 0x20);
        if (param_1 == uVar8) {
LAB_0130aa67:
          uVar4 = (ulong)param_1;
          uVar8 = param_1;
LAB_0130aa6d:
          uVar3 = *(uint *)(lVar7 + 0x28 + uVar4 * 0x30);
          if ((uVar3 == uVar6) && (param_1 == uVar8)) {
            return;
          }
        }
        else {
          uVar4 = (ulong)uVar8;
          if (*(uint *)(lVar7 + 0x28 + uVar4 * 0x30) == uVar6) {
            do {
              uVar6 = uVar8;
              uVar8 = *(uint *)(lVar7 + 0x20 + uVar4 * 0x30);
              if (param_1 == uVar8) goto LAB_0130aa67;
              uVar4 = (ulong)uVar8;
            } while (uVar6 == *(uint *)(lVar7 + 0x28 + uVar4 * 0x30));
          }
          if (uVar8 != 0) goto LAB_0130aa6d;
          uVar3 = uVar6;
        }
        if (uVar3 == 0) {
          return;
        }
      }
    }
    uVar6 = uVar3;
  } while( true );
}

