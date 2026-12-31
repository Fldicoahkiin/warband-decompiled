// FUN_10024ab30  macOS 0x10024ab30

undefined8 * FUN_10024ab30(void)

{
  undefined **ppuVar1;
  void *pvVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x38);
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  *puVar3 = &PTR_thunk_FUN_10024a0a0_100c9b9a0;
  uVar4 = 0x80000000;
  lVar6 = 0;
  if (PTR_PTR_1012c4790 != (undefined *)0x0) {
    lVar5 = 0;
    do {
      ppuVar1 = &PTR_PTR_1012c4798 + lVar6;
      lVar6 = lVar6 + 1;
    } while (*ppuVar1 != (undefined *)0x0);
    do {
      ppuVar1 = &PTR_PTR_1012c4798 + lVar5;
      lVar5 = lVar5 + 1;
    } while (*ppuVar1 != (undefined *)0x0);
    uVar4 = (uint)lVar5 | 0x80000000;
  }
  puVar3[2] = &PTR_PTR_1012c4790;
  *(int *)(puVar3 + 3) = (int)lVar6;
  *(uint *)((long)puVar3 + 0x1c) = uVar4;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar3 + 4);
  return puVar3;
}

