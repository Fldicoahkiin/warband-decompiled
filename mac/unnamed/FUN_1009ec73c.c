// FUN_1009ec73c  macOS 0x1009ec73c

void FUN_1009ec73c(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  while (lVar3 = param_1[2], lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x150;
    pvVar2 = *(void **)(lVar3 + -0xa0);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x98) = pvVar2;
      operator_delete(pvVar2);
    }
    if (*(void **)(lVar3 + -0x148) != (void *)(lVar3 + -0x138)) {
      _free(*(void **)(lVar3 + -0x148));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

