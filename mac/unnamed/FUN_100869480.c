// FUN_100869480  macOS 0x100869480

ulong FUN_100869480(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x10) + 0x10) + 0x78;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar5,param_2);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar5,uVar1);
    }
  }
  lVar3 = 0;
  lVar2 = -1;
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar4 = *(ulong **)(param_1 + 0x10);
    do {
      if (*puVar4 == uVar1) {
        lVar2 = lVar3;
        break;
      }
      lVar3 = lVar3 + 1;
      puVar4 = puVar4 + 2;
    } while ((int)lVar3 < *(int *)(param_1 + 0x18));
  }
  return (*(ulong **)(param_1 + 0x10))[lVar2 * 2 + 1];
}

