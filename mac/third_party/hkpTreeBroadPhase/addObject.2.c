// hkpTreeBroadPhase::addObject(hkpBroadPhaseHandle*, hkAabb const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  macOS 0x10078b9e0

void FUN_10078b9e0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 local_18;
  
  plVar1 = *(long **)(param_1 + 400);
  local_18 = param_2;
  if (plVar1 == (long *)0x0) {
    FUN_100789ca0(param_1,&local_18,param_3,1,param_4);
  }
  else {
    (**(code **)(*plVar1 + 0x40))(plVar1,param_2,param_3,param_4,0);
    FUN_100789650(param_1,&local_18,param_3,1);
  }
  return;
}

