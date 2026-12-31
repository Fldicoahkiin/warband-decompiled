// hkpTreeBroadPhase::addObject(hkpBroadPhaseHandle*, hkAabb const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  Linux 0x12f5510

/* hkpTreeBroadPhase::addObject(hkpBroadPhaseHandle*, hkAabb const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool) */

void hkpTreeBroadPhase::addObject
               (hkpBroadPhaseHandle *param_1,hkAabb *param_2,hkArray *param_3,bool param_4)

{
  undefined7 in_register_00000009;
  hkAabb *local_20 [2];
  
  local_20[0] = param_2;
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    addHandlesStandalone
              ((hkpTreeBroadPhase *)param_1,(hkpBroadPhaseHandle **)local_20,(hkAabb *)param_3,1,
               (hkArray *)CONCAT71(in_register_00000009,param_4));
    return;
  }
  (**(code **)(**(long **)(param_1 + 400) + 0x40))();
  addHandles((hkpTreeBroadPhase *)param_1,(hkpBroadPhaseHandle **)local_20,(hkAabb *)param_3,1);
  return;
}

