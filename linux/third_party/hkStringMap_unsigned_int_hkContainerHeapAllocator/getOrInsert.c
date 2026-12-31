// hkStringMap<unsigned int, hkContainerHeapAllocator>::getOrInsert(char const*, unsigned int)  Linux 0x12a6890

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::getOrInsert(char const*, unsigned int) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::getOrInsert
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1,uint param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,(ulong)param_1,
             (ulong)param_2);
  return;
}

