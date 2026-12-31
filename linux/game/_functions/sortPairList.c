// sortPairList(hkArray<hkpTypedBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x125a160

/* sortPairList(hkArray<hkpTypedBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void sortPairList(hkArray *param_1)

{
  long lVar1;
  long lVar2;
  hkpTypedBroadPhaseHandlePair *phVar3;
  int iVar4;
  hkpTypedBroadPhaseHandlePair *phVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  phVar3 = *(hkpTypedBroadPhaseHandlePair **)param_1;
  phVar5 = phVar3 + (long)iVar4 * 0x10;
  if (phVar3 < phVar5) {
    do {
      lVar1 = *(long *)(phVar3 + 8);
      lVar2 = *(long *)phVar3;
      if (*(int *)(lVar1 + 0x24 + (long)*(char *)(lVar1 + 5)) <
          *(int *)(lVar2 + 0x24 + (long)*(char *)(lVar2 + 5))) {
        *(long *)phVar3 = lVar1;
        *(long *)(phVar3 + 8) = lVar2;
      }
      phVar3 = phVar3 + 0x10;
    } while (phVar3 < phVar5);
    iVar4 = *(int *)(param_1 + 8);
    phVar3 = *(hkpTypedBroadPhaseHandlePair **)param_1;
  }
  if (iVar4 < 2) {
    return;
  }
  hkAlgorithm::
  quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>
            (phVar3,0,iVar4 + -1,FUN_01257980);
  return;
}

