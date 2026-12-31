// FUN_1009ece74  macOS 0x1009ece74

void FUN_1009ece74(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  while (lVar3 = param_1[2], lVar3 != lVar1) {
    param_1[2] = lVar3 + -0xb0;
    pvVar2 = *(void **)(lVar3 + -0x18);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = pvVar2;
      operator_delete(pvVar2);
    }
    if (*(void **)(lVar3 + -0xa8) != (void *)(lVar3 + -0x98)) {
      _free(*(void **)(lVar3 + -0xa8));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

