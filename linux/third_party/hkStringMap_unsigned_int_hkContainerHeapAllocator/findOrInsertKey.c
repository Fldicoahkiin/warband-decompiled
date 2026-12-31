// hkStringMap<unsigned int, hkContainerHeapAllocator>::findOrInsertKey(char const*, unsigned int)  Linux 0x12a6860

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::findOrInsertKey(char const*, unsigned int)
    */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::findOrInsertKey
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1,uint param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findOrInsertKey
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,(ulong)param_1,
             (ulong)param_2);
  return;
}

