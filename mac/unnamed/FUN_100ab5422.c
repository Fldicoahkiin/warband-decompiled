// FUN_100ab5422  macOS 0x100ab5422

void FUN_100ab5422(long *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + -8) != 0) {
      lVar3 = *(long *)(lVar1 + -8) * 0x30;
      do {
        pvVar2 = *(void **)(lVar1 + -0x18 + lVar3);
        if (pvVar2 != (void *)0x0) {
          *(void **)(lVar1 + -0x10 + lVar3) = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = *(void **)(lVar1 + -0x30 + lVar3);
        if (pvVar2 != (void *)0x0) {
          *(void **)(lVar1 + -0x28 + lVar3) = pvVar2;
          operator_delete(pvVar2);
        }
        lVar3 = lVar3 + -0x30;
      } while (lVar3 != 0);
    }
    operator_delete__((void *)(lVar1 + -8));
  }
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  operator_delete__((void *)param_1[1]);
  return;
}

