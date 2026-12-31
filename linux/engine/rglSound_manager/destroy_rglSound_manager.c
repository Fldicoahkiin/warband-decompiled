// rglSound_manager::~rglSound_manager()  Linux 0xe240d0

/* rglSound_manager::~rglSound_manager() */

void __thiscall rglSound_manager::~rglSound_manager(rglSound_manager *this)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  
  uVar4 = 0;
  pvVar5 = *(void **)(this + 0x50);
  lVar3 = *(long *)(this + 0x58);
  if (lVar3 - (long)pvVar5 >> 3 != 0) {
    do {
      pvVar1 = *(void **)((long)pvVar5 + uVar4 * 8);
      if (pvVar1 != (void *)0x0) {
        rglString::~rglString((rglString *)((long)pvVar1 + 0x10));
        ::operator_delete(pvVar1);
        *(undefined8 *)(*(long *)(this + 0x50) + uVar4 * 8) = 0;
        pvVar5 = *(void **)(this + 0x50);
        lVar3 = *(long *)(this + 0x58);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar3 - (long)pvVar5 >> 3));
  }
  lVar2 = *(long *)(this + 0x40);
  lVar3 = *(long *)(this + 0x38);
  uVar4 = 0;
  if (lVar2 - lVar3 >> 3 != 0) {
    do {
      pvVar5 = *(void **)(lVar3 + uVar4 * 8);
      if (pvVar5 != (void *)0x0) {
        rglString::~rglString((rglString *)((long)pvVar5 + 0x10));
        ::operator_delete(pvVar5);
        *(undefined8 *)(*(long *)(this + 0x38) + uVar4 * 8) = 0;
        lVar3 = *(long *)(this + 0x38);
        lVar2 = *(long *)(this + 0x40);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar2 - lVar3 >> 3));
    pvVar5 = *(void **)(this + 0x50);
  }
  *(void **)(this + 0x58) = pvVar5;
  *(long *)(this + 0x40) = lVar3;
  if (*(void **)(this + 0x1020) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1020));
    pvVar5 = *(void **)(this + 0x50);
  }
  if (pvVar5 != (void *)0x0) {
    ::operator_delete(pvVar5);
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x38));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  return;
}

