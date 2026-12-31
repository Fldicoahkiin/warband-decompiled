// FUN_100845f10  macOS 0x100845f10

void FUN_100845f10(long param_1,undefined8 param_2,ulong param_3)

{
  if (param_3 == 0) {
    param_3 = FUN_10080e230(param_2);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x18,param_3);
  return;
}

