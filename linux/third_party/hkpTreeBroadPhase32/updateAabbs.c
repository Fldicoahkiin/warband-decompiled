// hkpTreeBroadPhase32::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, hkAabbUint32 const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x13032d0

/* hkpTreeBroadPhase32::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, hkAabbUint32 const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::updateAabbs
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,
          hkAabbUint32 *param_3,int param_4,hkArray *param_5,hkArray *param_6)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 400);
  if (plVar1 == (long *)0x0) {
    updateHandlesStandalone(this,param_1,param_2,param_4,param_5,param_6);
    return;
  }
  if (param_3 == (hkAabbUint32 *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,param_1,param_2,param_4);
  }
  else {
    (**(code **)(*plVar1 + 0x70))();
  }
  updateHandles(this,param_1,param_2,param_4);
  return;
}

