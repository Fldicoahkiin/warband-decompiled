// FUN_10086d790  macOS 0x10086d790

undefined8 FUN_10086d790(long param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  while( true ) {
    if (param_2 == (long *)0x0) {
      return 0;
    }
    uVar1 = (**(code **)(*param_2 + 0x18))(param_2);
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar2 = *(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x78;
      uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        (uVar2,uVar1);
      if (uVar3 == 0) {
        uVar3 = FUN_10080c460(uVar1);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar2,uVar3);
      }
    }
    if (uVar3 == *(ulong *)(*(long *)(param_1 + 0x18) + 0x10)) break;
    param_2 = (long *)(**(code **)(*param_2 + 0x28))(param_2);
  }
  return 1;
}

