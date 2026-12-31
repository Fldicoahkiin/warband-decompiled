// hkDataWorldDict::renameClass(hkDataClass&, char const*)  macOS 0x100866fc0

void FUN_100866fc0(long param_1,undefined8 *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *(long *)(param_1 + 0x10);
  uVar1 = (**(code **)(*(long *)*param_2 + 0x18))();
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar5 = lVar3 + 0x78;
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar5,uVar1);
    if (uVar2 == 0) {
      uVar2 = FUN_10080c460(uVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar5,uVar2);
    }
  }
  lVar3 = FUN_100851780(param_1 + 0x20,uVar2);
  if (lVar3 != 0) {
    FUN_100851690(param_1 + 0x20,uVar2,param_3);
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (uVar2 != 0) {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault(lVar3 + 8,uVar2)
    ;
  }
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (lVar3 + 0x78U,param_3);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(lVar3 + 0x78U,uVar1);
    }
  }
  if (uVar1 != uVar2) {
    uVar5 = lVar3 + 0x90;
    lVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar5,uVar2);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(uVar5);
    *(ulong *)(lVar4 + 0x10) = uVar1;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar5,uVar1);
    uVar2 = uVar1;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(lVar3 + 8U);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(lVar3 + 8U,uVar2);
  return;
}

