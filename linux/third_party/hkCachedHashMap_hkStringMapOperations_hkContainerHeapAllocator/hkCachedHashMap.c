// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hkCachedHashMap(hkStringMapOperations)  Linux 0x1101de0

/* hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>::hkCachedHashMap(hkStringMapOperations) */

void hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
               (undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                             (&hkContainerHeapAllocator::s_alloc,0x180);
  *param_1 = pvVar1;
  hkString::memSet(pvVar1,0xff,0x180);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0xf;
  return;
}

