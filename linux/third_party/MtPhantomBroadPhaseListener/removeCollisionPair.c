// hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x1257780

/* hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)
    */

void __thiscall
hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair
          (MtPhantomBroadPhaseListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)param_1;
  if (*(char *)(lVar1 + 4) == '\x02') {
    lVar1 = lVar1 + *(char *)(lVar1 + 5);
    plVar2 = (long *)(*(char *)(lVar1 + 0x20) + lVar1);
    (**(code **)(*plVar2 + 0x60))
              (plVar2,(long)*(char *)(*(long *)(param_1 + 8) + 5) + *(long *)(param_1 + 8));
  }
  lVar1 = *(long *)(param_1 + 8);
  if (*(char *)(lVar1 + 4) == '\x02') {
    lVar1 = lVar1 + *(char *)(lVar1 + 5);
    plVar2 = (long *)(*(char *)(lVar1 + 0x20) + lVar1);
                    /* WARNING: Could not recover jumptable at 0x012577c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x60))(plVar2,(long)*(char *)(*(long *)param_1 + 5) + *(long *)param_1);
    return;
  }
  return;
}

