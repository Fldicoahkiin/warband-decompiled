// hkpTreeBroadPhase32::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1300e40

/* hkpTreeBroadPhase32::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::removeObjectBatch
          (hkpTreeBroadPhase32 *this,hkArrayBase *param_1,hkArray *param_2)

{
  if (*(long *)(this + 400) == 0) {
    removeHandlesStandalone(this,*(hkpBroadPhaseHandle ***)param_1,*(int *)(param_1 + 8),param_2);
    return;
  }
  removeHandles(this,*(hkpBroadPhaseHandle ***)param_1,*(int *)(param_1 + 8));
  (**(code **)(**(long **)(this + 400) + 0x58))(*(long **)(this + 400),param_1,param_2);
  indexAndCompact(this,*(int *)(param_1 + 8));
  return;
}

