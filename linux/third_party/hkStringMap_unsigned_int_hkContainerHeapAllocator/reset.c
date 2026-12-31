// hkStringMap<unsigned int, hkContainerHeapAllocator>::reset()  Linux 0x12a6990

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::reset() */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::reset
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this)

{
  hkCachedHashMap local_28 [32];
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_28);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::swap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,local_28);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_28);
  return;
}

