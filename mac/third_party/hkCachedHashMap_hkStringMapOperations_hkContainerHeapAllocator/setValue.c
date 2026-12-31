// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue  macOS 0x100807780

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::setValue(Dummy*, unsigned long)
    */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1,
          ulong param_2)

{
  *(ulong *)(*(long *)this + 0x10 + (long)(int)param_1 * 0x18) = param_2;
  return;
}

