// thunk_FUN_100842a10  macOS 0x100842b20

void thunk_FUN_100842a10(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  long *plVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = PTR_vtable_100c10358 + 0x10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 2);
  *(undefined4 *)(param_1 + 5) = 1;
  *(undefined4 *)((long)param_1 + 0x2c) = 1;
  *param_1 = &PTR_thunk_FUN_100842b30_100dc7b10;
  param_1[6] = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 7);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                             (*(long **)((long)pvVar4 + 0x58),0x30);
  *(undefined4 *)(plVar5 + 1) = 0xffff0001;
  *plVar5 = (long)(PTR_vtable_100c104a0 + 0x10);
  plVar5[2] = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar5 + 3);
  (**(code **)(*plVar5 + 0x58))(plVar5,param_2);
  plVar2 = (long *)param_1[6];
  if (((plVar2 != (long *)0x0) && (plVar2 != plVar5)) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[6] = plVar5;
  return;
}

