// hkpTreeBroadPhase32::reQuerySingleObject(hkpBroadPhaseHandle const*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Linux 0x1301ea0

/* hkpTreeBroadPhase32::reQuerySingleObject(hkpBroadPhaseHandle const*,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const */

void __thiscall
hkpTreeBroadPhase32::reQuerySingleObject
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle *param_1,hkArray *param_2)

{
  hkAabb ahStack_38 [32];
  
  if (*(long **)(this + 400) == (long *)0x0) {
    (**(code **)(*(long *)this + 0x90))(this,param_1,ahStack_38);
    querySingleAabb(this,ahStack_38,param_1,param_2);
  }
  else {
    (**(code **)(**(long **)(this + 400) + 0xa8))();
  }
  return;
}

