// FUN_10085dae0  macOS 0x10085dae0

void FUN_10085dae0(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  if ((*(int *)(param_1 + 0x50) != 0) && (0 < *(int *)(param_1 + 0x38))) {
    iVar5 = *(int *)(param_1 + 0x2c);
    uVar6 = 0;
    if (-1 < iVar5) {
      plVar3 = *(long **)(param_1 + 0x20);
      uVar4 = 0;
      do {
        uVar6 = uVar4;
        if (*plVar3 != -1) break;
        uVar6 = uVar4 + 1;
        iVar1 = (int)uVar4;
        plVar3 = plVar3 + 2;
        uVar4 = uVar6;
      } while (iVar1 < iVar5);
    }
    if ((int)uVar6 <= iVar5) {
      do {
        iVar5 = (int)uVar6;
        lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (param_1 + 0x30,
                           *(ulong *)(*(long *)(param_1 + 0x20) + 8 + (long)iVar5 * 0x10));
        if (lVar2 != 0) {
          FUN_1007fe2e0(lVar2,*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar5 * 0x10));
        }
        lVar2 = (long)iVar5 * 0x10;
        uVar4 = uVar6 & 0xffffffff;
        uVar6 = (long)iVar5;
        do {
          uVar6 = uVar6 + 1;
          lVar2 = lVar2 + 0x10;
          if (*(int *)(param_1 + 0x2c) <= (int)uVar4) break;
          uVar4 = (ulong)((int)uVar4 + 1);
        } while (*(long *)(*(long *)(param_1 + 0x20) + lVar2) == -1);
      } while ((int)uVar6 <= *(int *)(param_1 + 0x2c));
    }
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear();
  return;
}

