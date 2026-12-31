// FUN_1008eb174  macOS 0x1008eb174

void FUN_1008eb174(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  while (lVar3 = param_1[2], lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x348;
    pvVar2 = *(void **)(lVar3 + -0x20);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x18) = pvVar2;
      operator_delete(pvVar2);
    }
    if (*(void **)(lVar3 + -200) != (void *)(lVar3 + -0xb8)) {
      _free(*(void **)(lVar3 + -200));
    }
    if (*(void **)(lVar3 + -0x160) != (void *)(lVar3 + -0x150)) {
      _free(*(void **)(lVar3 + -0x160));
    }
    if (*(void **)(lVar3 + -0x1f8) != (void *)(lVar3 + -0x1e8)) {
      _free(*(void **)(lVar3 + -0x1f8));
    }
    if (*(void **)(lVar3 + -0x290) != (void *)(lVar3 + -0x280)) {
      _free(*(void **)(lVar3 + -0x290));
    }
    if (*(void **)(lVar3 + -0x340) != (void *)(lVar3 + -0x330)) {
      _free(*(void **)(lVar3 + -0x340));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

