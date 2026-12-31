// FUN_100aad7f4  macOS 0x100aad7f4

void FUN_100aad7f4(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  pvVar7 = *(void **)(param_1 + 0x70);
  pvVar2 = *(void **)(param_1 + 0x78);
  if (pvVar2 != pvVar7) {
    uVar6 = 0;
    pvVar1 = pvVar7;
    pvVar3 = pvVar2;
    do {
      pvVar2 = pvVar1;
      pvVar1 = *(void **)((long)pvVar2 + uVar6 * 8);
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((long)pvVar1 + 0x18) != (void *)((long)pvVar1 + 0x28)) {
          _free(*(void **)((long)pvVar1 + 0x18));
        }
        operator_delete(pvVar1);
        *(undefined8 *)(*(long *)(param_1 + 0x70) + uVar6 * 8) = 0;
        pvVar2 = *(void **)(param_1 + 0x70);
        pvVar3 = *(void **)(param_1 + 0x78);
        pvVar7 = pvVar2;
      }
      uVar6 = uVar6 + 1;
      pvVar1 = pvVar2;
    } while (uVar6 < (ulong)((long)pvVar3 - (long)pvVar2 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0x58);
  lVar5 = *(long *)(param_1 + 0x60);
  if (lVar5 == lVar4) {
    lVar4 = lVar5;
  }
  else {
    uVar6 = 0;
    do {
      pvVar2 = *(void **)(lVar4 + uVar6 * 8);
      if (pvVar2 != (void *)0x0) {
        if (*(void **)((long)pvVar2 + 0x18) != (void *)((long)pvVar2 + 0x28)) {
          _free(*(void **)((long)pvVar2 + 0x18));
        }
        operator_delete(pvVar2);
        *(undefined8 *)(*(long *)(param_1 + 0x58) + uVar6 * 8) = 0;
        lVar4 = *(long *)(param_1 + 0x58);
        lVar5 = *(long *)(param_1 + 0x60);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)(lVar5 - lVar4 >> 3));
    pvVar2 = *(void **)(param_1 + 0x70);
    pvVar7 = pvVar2;
  }
  *(void **)(param_1 + 0x78) = pvVar2;
  *(long *)(param_1 + 0x60) = lVar4;
  pvVar2 = *(void **)(param_1 + 0x1040);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1048) = pvVar2;
    operator_delete(pvVar2);
    pvVar7 = *(void **)(param_1 + 0x70);
  }
  if (pvVar7 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar7;
    operator_delete(pvVar7);
  }
  pvVar2 = *(void **)(param_1 + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar2;
    operator_delete(pvVar2);
  }
  _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
  return;
}

