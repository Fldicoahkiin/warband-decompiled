// hkpTreeBroadPhase32::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1300ed0

/* hkpTreeBroadPhase32::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::removeObject
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle *param_1,hkArray *param_2)

{
  hkpBroadPhaseHandle *local_20 [2];
  
  local_20[0] = param_1;
  if (*(long *)(this + 400) == 0) {
    removeHandlesStandalone(this,local_20,1,param_2);
    return;
  }
  removeHandles(this,local_20,1);
  (**(code **)(**(long **)(this + 400) + 0x50))(*(long **)(this + 400),local_20[0],param_2);
  indexAndCompact(this,1);
  return;
}

