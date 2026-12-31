// FUN_100920814  macOS 0x100920814

void FUN_100920814(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = (long *)param_1[4];
  if (plVar4 < (long *)param_1[5]) {
    do {
      lVar1 = *plVar4;
      if (lVar1 != 0) {
        if (*(long *)(lVar1 + -8) != 0) {
          lVar5 = *(long *)(lVar1 + -8) * 0x2b8;
          do {
            *(undefined ***)(lVar1 + -0x2b8 + lVar5) = &PTR_FUN_1012c26e0;
            pvVar2 = *(void **)(lVar1 + -0x20 + lVar5);
            if (pvVar2 != (void *)0x0) {
              *(void **)(lVar1 + -0x18 + lVar5) = pvVar2;
              operator_delete(pvVar2);
            }
            pvVar2 = (void *)(lVar1 + -0xe0 + lVar5);
            pvVar3 = *(void **)((long)pvVar2 + -0x10);
            if (pvVar2 != pvVar3) {
              _free(pvVar3);
            }
            lVar5 = lVar5 + -0x2b8;
          } while (lVar5 != 0);
        }
        operator_delete__((void *)(lVar1 + -8));
      }
      *plVar4 = 0;
      plVar4 = plVar4 + 1;
    } while (plVar4 < (long *)param_1[5]);
    plVar4 = (long *)param_1[4];
  }
  *param_1 = 0;
  param_1[7] = 0;
  if (plVar4 != (long *)0x0) {
    param_1[5] = plVar4;
    operator_delete(plVar4);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[2] = pvVar2;
  operator_delete(pvVar2);
  return;
}

