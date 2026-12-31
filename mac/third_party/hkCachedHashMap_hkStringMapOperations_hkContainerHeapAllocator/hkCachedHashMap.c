// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap  macOS 0x1008076d0

/* hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>::hkCachedHashMap(hkStringMapOperations) */

void hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
               (undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(DAT_103b87f60 + 0x10))(&DAT_103b87f60,0x180);
  *param_1 = uVar1;
  FUN_10080c4d0(uVar1,0xff,0x180);
  param_1[1] = 0xf00000000;
  return;
}

