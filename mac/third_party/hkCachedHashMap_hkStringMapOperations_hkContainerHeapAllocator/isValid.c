// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid  macOS 0x1008077f0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::isValid(Dummy*) const */

bool __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  return (int)param_1 <= *(int *)(this + 0xc);
}

