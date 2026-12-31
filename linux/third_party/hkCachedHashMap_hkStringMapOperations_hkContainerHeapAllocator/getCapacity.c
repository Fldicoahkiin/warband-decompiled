// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getCapacity() const  Linux 0x11023f0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getCapacity() const */

int __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getCapacity
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  return *(int *)(this + 0xc) + 1;
}

