// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hasKey(unsigned long) const  Linux 0x1102050

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hasKey(unsigned long) const */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hasKey
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1)

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)findKey(this,param_1);
  isValid(this,pDVar1);
  return;
}

