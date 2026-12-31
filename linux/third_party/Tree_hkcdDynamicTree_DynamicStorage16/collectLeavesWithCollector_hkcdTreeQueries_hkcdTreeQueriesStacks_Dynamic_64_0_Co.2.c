// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>(unsigned short, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) const  Linux 0x12fe690

/* WARNING: Removing unreachable block (ram,0x012fe716) */
/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,
   64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> >(unsigned short,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
collectLeavesWithCollector<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,
          ConvexOverlapsWrapper *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined8 *local_48;
  ushort local_40;
  
  if (param_1 != 0) {
    lVar3 = *(long *)this;
    uVar2 = *(ushort *)(lVar3 + 0x1c + (ulong)param_1 * 0x20);
    if (uVar2 == 0) {
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::
      append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,unsigned_short>
                ((ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> *)param_2,
                 (Tree *)this,param_1);
    }
    else {
      do {
        while( true ) {
          local_48 = (undefined8 *)(lVar3 + (ulong)uVar2 * 0x20);
          uVar1 = *(ushort *)((long)local_48 + 0x1c);
          if (uVar1 == 0) break;
LAB_012fe6f4:
          uVar2 = uVar1;
        }
        local_58._0_8_ = local_48[2] << 0x20;
        local_58._8_8_ = local_48[3] << 0x20 | (ulong)local_48[2] >> 0x20;
        local_58 = local_58 >> 0x20;
        local_68 = *local_48;
        uStack_60 = local_48[1];
        local_40 = uVar2;
        hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
                  (*(ConvexQuerySorted **)param_2,(NodeContext *)&local_68);
        lVar3 = *(long *)this;
        uVar1 = *(ushort *)(lVar3 + 0x1c + (ulong)uVar2 * 0x20);
        if (uVar1 != 0) goto LAB_012fe6f4;
        uVar2 = nextRightNode(this,uVar2,param_1);
      } while (uVar2 != 0);
    }
  }
  return;
}

