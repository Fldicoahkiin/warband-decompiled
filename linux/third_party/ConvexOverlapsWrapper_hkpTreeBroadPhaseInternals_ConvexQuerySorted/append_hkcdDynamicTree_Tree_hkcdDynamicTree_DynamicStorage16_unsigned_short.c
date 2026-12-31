// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>, unsigned short>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16> const*, unsigned short) const  Linux 0x12fe640

/* WARNING: Removing unreachable block (ram,0x012fe663) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,
   unsigned short>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16> const*, unsigned short)
   const */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::
append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>,unsigned_short>
          (ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted> *this,Tree *param_1,
          ushort param_2)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [16];
  undefined8 *local_18;
  ushort local_10;
  
  local_18 = (undefined8 *)((ulong)param_2 * 0x20 + *(long *)param_1);
  local_28._0_8_ = local_18[2] << 0x20;
  local_28._8_8_ = local_18[3] << 0x20 | (ulong)local_18[2] >> 0x20;
  local_28 = local_28 >> 0x20;
  local_38 = *local_18;
  uStack_30 = local_18[1];
  local_10 = param_2;
  hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
            (*(ConvexQuerySorted **)this,(NodeContext *)&local_38);
  return;
}

