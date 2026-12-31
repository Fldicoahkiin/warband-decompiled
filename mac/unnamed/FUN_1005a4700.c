// FUN_1005a4700  macOS 0x1005a4700

void FUN_1005a4700(Dummy *param_1)

{
  undefined8 uVar1;
  char cVar2;
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_1);
  while (cVar2 != '\0') {
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(param_1);
    FUN_10080c430(uVar1,&DAT_103b87f60);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(param_1);
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_1);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear();
  return;
}

