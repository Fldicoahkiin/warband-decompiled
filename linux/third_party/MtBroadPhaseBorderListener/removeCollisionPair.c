// hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x1257880

/* hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)
    */

void __thiscall
hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair
          (MtBroadPhaseBorderListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = *(long *)param_1;
  if (*(char *)(lVar2 + 4) == '\x03') {
    lVar1 = *(long *)(param_1 + 8);
    if (*(char *)(lVar1 + 4) == '\x03') {
      return;
    }
    lVar2 = lVar2 + *(char *)(lVar2 + 5);
    plVar3 = (long *)(*(char *)(lVar2 + 0x20) + lVar2);
    (**(code **)(*plVar3 + 0x60))(plVar3,*(char *)(lVar1 + 5) + lVar1);
  }
  lVar2 = *(long *)(param_1 + 8);
  if (*(char *)(lVar2 + 4) == '\x03') {
    lVar2 = lVar2 + *(char *)(lVar2 + 5);
    plVar3 = (long *)(*(char *)(lVar2 + 0x20) + lVar2);
                    /* WARNING: Could not recover jumptable at 0x012578f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x60))(plVar3,(long)*(char *)(*(long *)param_1 + 5) + *(long *)param_1);
    return;
  }
  return;
}

