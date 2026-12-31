// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>(unsigned int, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) const  Linux 0x13097a0

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,
   64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> >(unsigned int,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,ConvexOverlapsWrapper *param_2
          )

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  uint local_30;
  
  if (param_1 == 0) {
    return;
  }
  lVar6 = *(long *)this;
  local_38 = (undefined8 *)((ulong)param_1 * 0x30 + lVar6);
  uVar5 = *(uint *)((long)local_38 + 0x24);
  if (uVar5 == 0) {
    local_58 = *local_38;
    uStack_50 = local_38[1];
    local_48 = local_38[2];
    uStack_40 = local_38[3];
    local_30 = param_1;
    hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
              (*(ConvexQuerySorted **)param_2,(NodeContext *)&local_58);
    return;
  }
  do {
    local_38 = (undefined8 *)(lVar6 + (ulong)uVar5 * 0x30);
    uVar1 = *(uint *)((long)local_38 + 0x24);
    if (*(uint *)((long)local_38 + 0x24) == 0) {
      local_58 = *local_38;
      uStack_50 = local_38[1];
      local_48 = local_38[2];
      uStack_40 = local_38[3];
      local_30 = uVar5;
      hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
                (*(ConvexQuerySorted **)param_2,(NodeContext *)&local_58);
      lVar6 = *(long *)this;
      lVar4 = (ulong)uVar5 * 0x30 + lVar6;
      uVar1 = *(uint *)(lVar4 + 0x24);
      if (uVar1 == 0) {
        uVar1 = *(uint *)(lVar4 + 0x20);
        while (uVar3 = uVar1, param_1 != uVar3) {
          uVar2 = (ulong)uVar3;
          if (uVar5 != *(uint *)(lVar6 + 0x28 + uVar2 * 0x30)) {
            if (uVar3 != 0) goto LAB_01309882;
            uVar1 = uVar5;
            goto LAB_01309851;
          }
          uVar5 = uVar3;
          uVar1 = *(uint *)(lVar6 + 0x20 + uVar2 * 0x30);
        }
        uVar2 = (ulong)param_1;
        uVar3 = param_1;
LAB_01309882:
        uVar1 = *(uint *)(lVar6 + 0x28 + uVar2 * 0x30);
        if ((uVar1 == uVar5) && (param_1 == uVar3)) {
          return;
        }
LAB_01309851:
        if (uVar1 == 0) {
          return;
        }
      }
    }
    uVar5 = uVar1;
  } while( true );
}

