// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::remove(unsigned long)  Linux 0x1102200

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::remove(unsigned long) */

bool __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1)

{
  char cVar1;
  Dummy *pDVar2;
  
  pDVar2 = (Dummy *)findKey(this,param_1);
  cVar1 = isValid(this,pDVar2);
  if (cVar1 != '\0') {
    remove(this,pDVar2);
  }
  return cVar1 == '\0';
}

