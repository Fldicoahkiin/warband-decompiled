// FUN_100867ed0  macOS 0x100867ed0

ulong FUN_100867ed0(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar2 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 0x10) + 0x10) + 0x78;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar2,param_2);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar2,uVar1);
    }
  }
  return uVar1;
}

