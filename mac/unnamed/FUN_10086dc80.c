// FUN_10086dc80  macOS 0x10086dc80

bool FUN_10086dc80(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x10) + 0x78;
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar5,param_2);
    if (uVar1 == 0) {
      uVar1 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar5,uVar1);
    }
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar3 = *(ulong **)(param_1 + 0x18);
    iVar4 = 0;
    do {
      if (*puVar3 == uVar1) {
        return true;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  lVar2 = *(long *)(param_1 + 0x10);
  do {
    if (lVar2 == 0) {
      return false;
    }
    if (0 < *(int *)(lVar2 + 0x48)) {
      puVar3 = *(ulong **)(lVar2 + 0x40);
      iVar4 = 0;
      do {
        if (*puVar3 == uVar1) {
          if (puVar3 == (ulong *)0x0) {
            return false;
          }
          return puVar3[3] != 0;
        }
        puVar3 = puVar3 + 4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(lVar2 + 0x48));
    }
    lVar2 = *(long *)(lVar2 + 0x28);
  } while( true );
}

