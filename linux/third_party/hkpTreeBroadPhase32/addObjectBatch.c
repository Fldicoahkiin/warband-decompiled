// hkpTreeBroadPhase32::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1305220

/* hkpTreeBroadPhase32::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb>
   const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::addObjectBatch
          (hkpTreeBroadPhase32 *this,hkArrayBase *param_1,hkArrayBase *param_2,hkArray *param_3)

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

