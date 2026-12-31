// hkStringMap<unsigned int, hkContainerHeapAllocator>::setValue(Dummy*, unsigned int)  Linux 0x12a6950

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::setValue(Dummy*, unsigned int) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::setValue
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,Dummy *param_1,uint param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,param_1,
             (ulong)param_2);
  return;
}

