// hkStringMap<unsigned int, hkContainerHeapAllocator>::isOk() const  Linux 0x12a6910

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::isOk() const */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::isOk
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isOk
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  return;
}

