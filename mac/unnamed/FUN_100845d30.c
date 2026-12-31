// FUN_100845d30  macOS 0x100845d30

void FUN_100845d30(long param_1,long param_2)

{
  ulong uVar1;
  char cVar2;
  Dummy *pDVar3;
  
  pDVar3 = (Dummy *)(param_2 + 0x10);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar3);
  if (cVar2 != '\0') {
    do {
      uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(pDVar3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x10,uVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(pDVar3);
      cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar3);
    } while (cVar2 != '\0');
  }
  return;
}

