// FUN_100921b42  macOS 0x100921b42

void FUN_100921b42(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = 0x980;
  do {
    pvVar1 = (void *)(param_1 + 0x340 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  pvVar1 = *(void **)(param_1 + 0x368);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x370) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_1008eadc6(param_1 + 0x348);
  if (*(void **)(param_1 + 0xa8) != (void *)(param_1 + 0xb8)) {
    _free(*(void **)(param_1 + 0xa8));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

