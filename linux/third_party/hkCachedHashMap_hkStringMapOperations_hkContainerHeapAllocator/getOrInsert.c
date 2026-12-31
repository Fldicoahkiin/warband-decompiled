// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getOrInsert(unsigned long, unsigned long)  Linux 0x1102780

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getOrInsert(unsigned long,
   unsigned long) */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  char cVar1;
  Dummy *pDVar2;
  ulong uVar3;
  
  pDVar2 = (Dummy *)findKey(this,param_1);
  cVar1 = isValid(this,pDVar2);
  if (cVar1 == '\0') {
    insert(this,param_1,param_2);
    return param_2;
  }
  uVar3 = getValue(this,pDVar2);
  return uVar3;
}

