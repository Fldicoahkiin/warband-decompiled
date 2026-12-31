// hkpEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x128feb0

/* hkpEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&) */

void __thiscall
hkpEntityEntityBroadPhaseListener::addCollisionPair
          (hkpEntityEntityBroadPhaseListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  char cVar1;
  hkpProcessCollisionInput *phVar2;
  hkpLinkedCollidable *phVar3;
  hkpLinkedCollidable *phVar4;
  
  phVar3 = (hkpLinkedCollidable *)((long)*(char *)(*(long *)param_1 + 5) + *(long *)param_1);
  phVar4 = (hkpLinkedCollidable *)
           ((long)*(char *)(*(long *)(param_1 + 8) + 5) + *(long *)(param_1 + 8));
  phVar2 = *(hkpProcessCollisionInput **)(*(long *)(this + 0x18) + 0xb8);
  cVar1 = *(char *)((long)(char)phVar4[0x2a] + 0x26b0 +
                   *(long *)phVar2 + (long)(char)phVar3[0x2a] * 10);
  if (cVar1 == '\0') {
    return;
  }
  *(undefined4 *)(phVar2 + 0x28) = *(undefined4 *)(*(long *)phVar2 + 0x2730 + (long)cVar1 * 0x40);
  hkpWorldAgentUtil::addAgent(phVar3,phVar4,phVar2);
  return;
}

