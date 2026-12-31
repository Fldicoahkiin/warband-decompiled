// hkVersionPatchManager::clearPatches()  macOS 0x100860150

void FUN_100860150(long param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 != 0) {
    FUN_10085fe40(lVar1);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0x40);
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x40);
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar3);
  puVar3[3] = 0;
  puVar3[4] = 0x8000000000000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar3 + 5);
  *(undefined8 **)(param_1 + 0x10) = puVar3;
  return;
}

