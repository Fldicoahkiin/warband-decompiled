// FUN_1009ff5f0  macOS 0x1009ff5f0

void FUN_1009ff5f0(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x50));
  }
  lVar3 = *(long *)(param_1 + 0xc8c0);
  lVar4 = *(long *)(param_1 + 0xc8c8);
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(lVar3 + uVar5 * 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        lVar3 = *(long *)(param_1 + 0xc8c0);
        lVar4 = *(long *)(param_1 + 0xc8c8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = 0x121;
  do {
    *(undefined1 *)(param_1 + lVar3) = 1;
    lVar3 = lVar3 + 800;
  } while (lVar3 != 0xc921);
  if (*(long *)(param_1 + 0xd538) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xd538) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xd538) = 0;
  }
  if (*(void **)(param_1 + 0xd550) != (void *)(param_1 + 0xd560)) {
    _free(*(void **)(param_1 + 0xd550));
  }
  pvVar1 = *(void **)(param_1 + 0xd498);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd4a0) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(long *)(param_1 + 0xd3b0) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xd3b0) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xd3b0) = 0;
  }
  if (*(void **)(param_1 + 0xd3c8) != (void *)(param_1 + 0xd3d8)) {
    _free(*(void **)(param_1 + 0xd3c8));
  }
  lVar3 = 0;
  do {
    lVar4 = *(long *)(param_1 + 0xd2e8 + lVar3);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0xd2e8 + lVar3) = 0;
    }
    pvVar1 = (void *)(param_1 + 0xd310 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -200;
  } while (lVar3 != -400);
  if (*(long *)(param_1 + 0xd158) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xd158) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xd158) = 0;
  }
  if (*(void **)(param_1 + 0xd170) != (void *)(param_1 + 0xd180)) {
    _free(*(void **)(param_1 + 0xd170));
  }
  if (*(long *)(param_1 + 0xd090) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xd090) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xd090) = 0;
  }
  if (*(void **)(param_1 + 0xd0a8) != (void *)(param_1 + 0xd0b8)) {
    _free(*(void **)(param_1 + 0xd0a8));
  }
  if (*(long *)(param_1 + 0xcfc8) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcfc8) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcfc8) = 0;
  }
  if (*(void **)(param_1 + 0xcfe0) != (void *)(param_1 + 0xcff0)) {
    _free(*(void **)(param_1 + 0xcfe0));
  }
  if (*(long *)(param_1 + 0xcf00) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcf00) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcf00) = 0;
  }
  if (*(void **)(param_1 + 0xcf18) != (void *)(param_1 + 0xcf28)) {
    _free(*(void **)(param_1 + 0xcf18));
  }
  if (*(long *)(param_1 + 0xce18) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xce18) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xce18) = 0;
  }
  if (*(void **)(param_1 + 0xce30) != (void *)(param_1 + 0xce40)) {
    _free(*(void **)(param_1 + 0xce30));
  }
  if (*(long *)(param_1 + 0xcd50) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcd50) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcd50) = 0;
  }
  if (*(void **)(param_1 + 0xcd68) != (void *)(param_1 + 0xcd78)) {
    _free(*(void **)(param_1 + 0xcd68));
  }
  if (*(long *)(param_1 + 0xcc88) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcc88) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcc88) = 0;
  }
  if (*(void **)(param_1 + 0xcca0) != (void *)(param_1 + 0xccb0)) {
    _free(*(void **)(param_1 + 0xcca0));
  }
  if (*(long *)(param_1 + 0xcbc0) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcbc0) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcbc0) = 0;
  }
  if (*(void **)(param_1 + 0xcbd8) != (void *)(param_1 + 0xcbe8)) {
    _free(*(void **)(param_1 + 0xcbd8));
  }
  if (*(long *)(param_1 + 0xcaf8) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xcaf8) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xcaf8) = 0;
  }
  if (*(void **)(param_1 + 0xcb10) != (void *)(param_1 + 52000)) {
    _free(*(void **)(param_1 + 0xcb10));
  }
  if (*(long *)(param_1 + 0xca30) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xca30) + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xca30) = 0;
  }
  if (*(void **)(param_1 + 0xca48) != (void *)(param_1 + 0xca58)) {
    _free(*(void **)(param_1 + 0xca48));
  }
  FUN_1008dfbba(param_1 + 0xca00,*(undefined8 *)(param_1 + 0xca08));
  FUN_1008dfe74(param_1 + 0xc9e8,*(undefined8 *)(param_1 + 0xc9f0));
  FUN_1008dffc8(param_1 + 0xc9d0,*(undefined8 *)(param_1 + 0xc9d8));
  FUN_1008e011c(param_1 + 0xc9b8,*(undefined8 *)(param_1 + 0xc9c0));
  _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc968));
  FUN_1008dfbba(param_1 + 0xc948,*(undefined8 *)(param_1 + 0xc950));
  FUN_1008dfe74(param_1 + 0xc930,*(undefined8 *)(param_1 + 0xc938));
  FUN_1008dffc8(param_1 + 0xc918,*(undefined8 *)(param_1 + 0xc920));
  FUN_1008e011c(param_1 + 0xc900,*(undefined8 *)(param_1 + 0xc908));
  pvVar1 = *(void **)(param_1 + 0xc8e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc8e8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xc8c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc8c8) = pvVar1;
    operator_delete(pvVar1);
  }
  lVar3 = 0xc5a0;
  do {
    FUN_1008f29cc(param_1 + lVar3);
    lVar3 = lVar3 + -800;
  } while (lVar3 != -0x260);
  return;
}

