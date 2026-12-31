// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x1258330

/* hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)
    */

void __thiscall
hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair
          (MtEntityEntityBroadPhaseListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  hkpProcessCollisionInput *phVar4;
  hkpLinkedCollidable *phVar5;
  undefined8 *puVar6;
  hkpLinkedCollidable *phVar7;
  
  lVar3 = *(long *)(this + 8);
  phVar5 = (hkpLinkedCollidable *)(*(long *)param_1 + (long)*(char *)(*(long *)param_1 + 5));
  phVar7 = (hkpLinkedCollidable *)
           ((long)*(char *)(*(long *)(param_1 + 8) + 5) + *(long *)(param_1 + 8));
  if ((((*(char *)(lVar3 + 0xa0) == '\0') ||
       (phVar5[(long)(char)phVar5[0x20] + 0x15c] == (hkpLinkedCollidable)0x5)) ||
      (phVar7[(long)(char)phVar7[0x20] + 0x15c] == (hkpLinkedCollidable)0x5)) ||
     (*(long *)(phVar5 + (long)(char)phVar5[0x20] + 0x128) ==
      *(long *)(phVar7 + (long)(char)phVar7[0x20] + 0x128))) {
    phVar4 = *(hkpProcessCollisionInput **)(*(long *)(lVar3 + 0x10) + 0xb8);
    cVar1 = *(char *)((long)(char)phVar7[0x2a] + 0x26b0 +
                     *(long *)phVar4 + (long)(char)phVar5[0x2a] * 10);
    if (cVar1 != '\0') {
      *(undefined4 *)(phVar4 + 0x28) =
           *(undefined4 *)(*(long *)phVar4 + 0x2730 + (long)cVar1 * 0x40);
      hkpWorldAgentUtil::addAgent(phVar5,phVar7,phVar4);
      return;
    }
  }
  else {
    uVar2 = *(uint *)(lVar3 + 0xb0);
    if (uVar2 == (*(uint *)(lVar3 + 0xb4) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0xa8),0x10
                );
      uVar2 = *(uint *)(lVar3 + 0xb0);
    }
    puVar6 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(lVar3 + 0xa8));
    *puVar6 = *(undefined8 *)param_1;
    puVar6[1] = *(undefined8 *)(param_1 + 8);
    *(int *)(lVar3 + 0xb0) = *(int *)(lVar3 + 0xb0) + 1;
  }
  return;
}

