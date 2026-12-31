// hkStringMap<unsigned int, hkContainerHeapAllocator>::remove(char const*)  Linux 0x12a68f0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::remove(char const*) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::remove
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,(ulong)param_1)
  ;
  return;
}

