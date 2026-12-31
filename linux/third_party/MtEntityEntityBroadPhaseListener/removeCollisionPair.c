// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Linux 0x1257a00

/* hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)
    */

void __thiscall
hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair
          (MtEntityEntityBroadPhaseListener *this,hkpTypedBroadPhaseHandlePair *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  hkpAgentNnEntry *phVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)param_1 + (long)*(char *)(*(long *)param_1 + 5);
  lVar7 = (long)*(char *)(*(long *)(param_1 + 8) + 5) + *(long *)(param_1 + 8);
  if ((((*(char *)(lVar2 + 0xa0) == '\0') ||
       (lVar6 = *(char *)(lVar3 + 0x20) + lVar3, *(char *)(lVar6 + 0x15c) == '\x05')) ||
      (lVar7 = *(char *)(lVar7 + 0x20) + lVar7, *(char *)(lVar7 + 0x15c) == '\x05')) ||
     (*(long *)(lVar6 + 0x128) == *(long *)(lVar7 + 0x128))) {
    phVar4 = (hkpAgentNnEntry *)hkAgentNnMachine_FindAgent(lVar3);
    if (phVar4 != (hkpAgentNnEntry *)0x0) {
      hkpWorldAgentUtil::removeAgent(phVar4);
      return;
    }
  }
  else {
    uVar1 = *(uint *)(lVar2 + 0xf0);
    if (uVar1 == (*(uint *)(lVar2 + 0xf4) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0xe8),0x10
                );
      uVar1 = *(uint *)(lVar2 + 0xf0);
    }
    puVar5 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)(lVar2 + 0xe8));
    *puVar5 = *(undefined8 *)param_1;
    puVar5[1] = *(undefined8 *)(param_1 + 8);
    *(int *)(lVar2 + 0xf0) = *(int *)(lVar2 + 0xf0) + 1;
  }
  return;
}

