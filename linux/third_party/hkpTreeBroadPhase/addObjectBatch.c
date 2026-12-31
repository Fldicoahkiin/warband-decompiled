// hkpTreeBroadPhase::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x12f5490

/* hkpTreeBroadPhase::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb>
   const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase::addObjectBatch
          (hkpTreeBroadPhase *this,hkArrayBase *param_1,hkArrayBase *param_2,hkArray *param_3)

{
  if (*(long **)(this + 400) == (long *)0x0) {
    addHandlesStandalone
              (this,*(hkpBroadPhaseHandle ***)param_1,*(hkAabb **)param_2,*(int *)(param_1 + 8),
               param_3);
    return;
  }
  (**(code **)(**(long **)(this + 400) + 0x48))();
  addHandles(this,*(hkpBroadPhaseHandle ***)param_1,*(hkAabb **)param_2,*(int *)(param_1 + 8));
  return;
}

