// FUN_10086d870  macOS 0x10086d870

int FUN_10086d870(long param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar4 = *(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x78;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar4,param_2);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar4,uVar1);
    }
  }
  if (0 < *(int *)(param_1 + 0x48)) {
    puVar3 = *(ulong **)(param_1 + 0x40);
    iVar2 = 0;
    do {
      if (*puVar3 == uVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return -1;
}

