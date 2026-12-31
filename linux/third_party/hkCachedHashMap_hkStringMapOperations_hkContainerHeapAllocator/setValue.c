// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::setValue(Dummy*, unsigned long)  Linux 0x1101ed0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::setValue(Dummy*, unsigned long)
    */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1,
          ulong param_2)

{
  *(ulong *)(*(long *)this + (long)(int)param_1 * 0x18 + 0x10) = param_2;
  return;
}

