// hkpEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x128fe60

/* hkpEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&) */

void __thiscall
hkpEntityEntityBroadPhaseListener::removeCollisionPair
          (hkpEntityEntityBroadPhaseListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  hkpAgentNnEntry *phVar1;
  
  phVar1 = (hkpAgentNnEntry *)
           hkAgentNnMachine_FindAgent
                     ((long)*(char *)(*(long *)param_1 + 5) + *(long *)param_1,
                      (long)*(char *)(*(long *)(param_1 + 8) + 5) + *(long *)(param_1 + 8));
  if (phVar1 == (hkpAgentNnEntry *)0x0) {
    return;
  }
  hkpWorldAgentUtil::removeAgent(phVar1);
  return;
}

