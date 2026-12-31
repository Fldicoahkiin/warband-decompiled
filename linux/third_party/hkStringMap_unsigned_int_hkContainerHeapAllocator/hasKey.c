// hkStringMap<unsigned int, hkContainerHeapAllocator>::hasKey(char const*) const  Linux 0x12a6870

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::hasKey(char const*) const */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::hasKey
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1)

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               this,(ulong)param_1);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,pDVar1);
  return;
}

