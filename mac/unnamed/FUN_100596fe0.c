// FUN_100596fe0  macOS 0x100596fe0

void FUN_100596fe0(long param_1,ulong *param_2)

{
  ulong uVar1;
  
  if ((param_2 != (ulong *)0x0) && (uVar1 = *param_2, uVar1 != 0)) {
    do {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x48,uVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                (param_1 + 0x60,param_2[1]);
      uVar1 = param_2[2];
      param_2 = param_2 + 2;
    } while (uVar1 != 0);
  }
  return;
}

