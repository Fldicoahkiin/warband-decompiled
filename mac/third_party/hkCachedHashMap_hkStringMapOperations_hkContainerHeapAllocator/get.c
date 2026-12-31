// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  macOS 0x100596d70

void thunk_FUN_100596ce0(undefined8 *param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  
  FUN_100863320(param_1,param_3);
  *param_1 = &PTR_FUN_100d5a080;
  param_1[7] = 0;
  param_1[8] = 0x8000000000000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 9);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 0xc);
  if (param_2 != (ulong *)0x0) {
    uVar1 = *param_2;
    while (uVar1 != 0) {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((ulong)(param_1 + 9),uVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((ulong)(param_1 + 0xc),param_2[1]);
      uVar1 = param_2[2];
      param_2 = param_2 + 2;
    }
  }
  return;
}

