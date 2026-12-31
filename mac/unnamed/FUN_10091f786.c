// FUN_10091f786  macOS 0x10091f786

void FUN_10091f786(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0x194e8) != '\0') {
    FUN_1009215e8(param_1);
  }
  lVar3 = 0;
  do {
    pvVar1 = (void *)(param_1 + 0x19b28 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != -0x2f8);
  if (*(void **)(param_1 + 0x19800) != (void *)(param_1 + 0x19810)) {
    _free(*(void **)(param_1 + 0x19800));
  }
  pvVar1 = *(void **)(param_1 + 0x19790);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x19798) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x195a0) != (void *)(param_1 + 0x195b0)) {
    _free(*(void **)(param_1 + 0x195a0));
  }
  if (*(void **)(param_1 + 0x19500) != (void *)(param_1 + 0x19510)) {
    _free(*(void **)(param_1 + 0x19500));
  }
  lVar3 = 0;
  do {
    pvVar1 = (void *)(param_1 + 0x162f8 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != -0x1db0);
  if (*(void **)(param_1 + 0x144c8) != (void *)(param_1 + 0x144d8)) {
    _free(*(void **)(param_1 + 0x144c8));
  }
  if (*(void **)(param_1 + 0x143b0) != (void *)(param_1 + 0x143c0)) {
    _free(*(void **)(param_1 + 0x143b0));
  }
  if (*(void **)(param_1 + 0x14318) != (void *)(param_1 + 0x14328)) {
    _free(*(void **)(param_1 + 0x14318));
  }
  if (*(void **)(param_1 + 0x14258) != (void *)(param_1 + 0x14268)) {
    _free(*(void **)(param_1 + 0x14258));
  }
  pvVar1 = *(void **)(param_1 + 0x14238);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x14240) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100920000(param_1 + 0x14190);
  FUN_10092041a(param_1 + 0x14178);
  FUN_10092182c(param_1 + 0x870);
  FUN_1009218ee(param_1 + 0x830);
  pvVar1 = *(void **)(param_1 + 0x818);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x820) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x788) != (void *)(param_1 + 0x798)) {
    _free(*(void **)(param_1 + 0x788));
  }
  lVar3 = 0x558;
  do {
    pvVar1 = (void *)(param_1 + 0x160 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  pvVar1 = *(void **)(param_1 + 0x150);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x158) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0xb0) != (void *)(param_1 + 0xc0)) {
    _free(*(void **)(param_1 + 0xb0));
  }
  if (*(void **)(param_1 + 0x10) == (void *)(param_1 + 0x20)) {
    return;
  }
  _free(*(void **)(param_1 + 0x10));
  return;
}

