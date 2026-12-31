// hkpTreeBroadPhase::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x10078ba50

void FUN_10078ba50(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == (long *)0x0) {
    FUN_100789ca0(param_1,*param_2,*param_3,*(undefined4 *)(param_2 + 1),param_4);
    return;
  }
  (**(code **)(*plVar1 + 0x48))(plVar1,param_2,param_3,param_4);
  FUN_100789650(param_1,*param_2,*param_3,*(undefined4 *)(param_2 + 1));
  return;
}

