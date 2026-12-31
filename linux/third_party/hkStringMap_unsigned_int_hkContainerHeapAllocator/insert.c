// hkStringMap<unsigned int, hkContainerHeapAllocator>::insert(char const*, unsigned int)  Linux 0x12a6840

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::insert(char const*, unsigned int) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::insert
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1,uint param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,(ulong)param_1,
             (ulong)param_2);
  return;
}

