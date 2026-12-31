// FUN_10086d320  macOS 0x10086d320

void FUN_10086d320(undefined8 *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0000;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *param_1 = PTR_vtable_100c10238 + 0x10;
  param_1[2] = param_2;
  plVar1 = param_1 + 3;
  lVar4 = *(long *)(param_2 + 0x10);
  param_1[3] = 0;
  if (0xffff < DAT_10145b4c0) {
    do {
      cVar6 = _OSAtomicCompareAndSwap32
                        (DAT_10145b4c0,DAT_10145b4c0 + 1 & 0xffff | DAT_10145b4c0 & 0xffff0000,
                         &DAT_10145b4c0);
    } while (cVar6 == '\0');
    plVar5 = (long *)*plVar1;
    if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
      do {
        uVar3 = *(uint *)(plVar5 + 1);
        uVar10 = uVar3 + 0xffff & 0xffff;
        cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar10,plVar5 + 1);
      } while (cVar6 == '\0');
      if (uVar10 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
  }
  *plVar1 = (long)&DAT_10145b4b8;
  if (param_3 == 0) goto LAB_10086d567;
  uVar2 = lVar4 + 0x90;
  puVar7 = (undefined8 *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                     (uVar2,param_3);
  if (puVar7 == (undefined8 *)0x0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    puVar7 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                       (*(long **)((long)pvVar8 + 0x58),0x18);
    uVar11 = lVar4 + 0x78;
    uVar9 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar11,param_3);
    if (uVar9 == 0) {
      uVar9 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar11,uVar9);
    }
    *(undefined4 *)(puVar7 + 1) = 0xffff0001;
    *puVar7 = &PTR_FUN_100dc8c70;
    puVar7[2] = uVar9;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar2,uVar9);
    puVar12 = (undefined8 *)0x0;
    if (puVar7 != (undefined8 *)0x0) goto LAB_10086d4d0;
  }
  else {
LAB_10086d4d0:
    puVar12 = puVar7;
    if (0xffff < *(uint *)(puVar12 + 1)) {
      do {
        uVar3 = *(uint *)(puVar12 + 1);
        cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,puVar12 + 1)
        ;
      } while (cVar6 == '\0');
    }
  }
  plVar5 = (long *)*plVar1;
  if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
    do {
      uVar3 = *(uint *)(plVar5 + 1);
      uVar10 = uVar3 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar10,plVar5 + 1);
    } while (cVar6 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
  *plVar1 = (long)puVar12;
LAB_10086d567:
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  param_1[10] = 0;
  param_1[0xb] = 0x8000000000000000;
  return;
}

