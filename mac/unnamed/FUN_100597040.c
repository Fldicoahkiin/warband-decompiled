// FUN_100597040  macOS 0x100597040

void FUN_100597040(long param_1,Dummy *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_2);
  if (cVar3 != '\0') {
    do {
      uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(param_2);
      uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x48,uVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x60,uVar2);
      cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_2);
    } while (cVar3 != '\0');
  }
  return;
}

