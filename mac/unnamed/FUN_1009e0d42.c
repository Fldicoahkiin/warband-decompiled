// FUN_1009e0d42  macOS 0x1009e0d42

void FUN_1009e0d42(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  while (lVar3 = param_1[2], lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x130;
    pvVar2 = *(void **)(lVar3 + -0x18);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = pvVar2;
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x28) = pvVar2;
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x48);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x40) = pvVar2;
      operator_delete(pvVar2);
    }
    if (*(void **)(lVar3 + -0x128) != (void *)(lVar3 + -0x118)) {
      _free(*(void **)(lVar3 + -0x128));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

