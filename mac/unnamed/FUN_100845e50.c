// FUN_100845e50  macOS 0x100845e50

void FUN_100845e50(long param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  Dummy *pDVar4;
  
  pDVar4 = (Dummy *)(param_1 + 0x18);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar4);
  while (cVar1 != '\0') {
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(pDVar4);
    uVar2 = *(uint *)(param_2 + 1);
    if (uVar2 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_2,8);
      uVar2 = *(uint *)(param_2 + 1);
    }
    *(uint *)(param_2 + 1) = uVar2 + 1;
    *(undefined8 *)(*param_2 + (long)(int)uVar2 * 8) = uVar3;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(pDVar4);
    cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar4);
  }
  return;
}

