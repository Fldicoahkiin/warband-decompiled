// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey  macOS 0x100807760

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getKey(Dummy*) const */

undefined8 __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  return *(undefined8 *)(*(long *)this + 8 + (long)(int)param_1 * 0x18);
}

