// hkStringMap<unsigned int, hkContainerHeapAllocator>::getWithDefault(char const*, unsigned int) const  Linux 0x12a68a0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::getWithDefault(char const*, unsigned int)
   const */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::getWithDefault
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1,uint param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,(ulong)param_1,
             (ulong)param_2);
  return;
}

