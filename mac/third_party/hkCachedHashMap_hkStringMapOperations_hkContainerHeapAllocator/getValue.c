// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue  macOS 0x100807770

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getValue(Dummy*) const */

undefined8 __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  return *(undefined8 *)(*(long *)this + 0x10 + (long)(int)param_1 * 0x18);
}

