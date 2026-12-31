// FUN_100920a74  macOS 0x100920a74

void FUN_100920a74(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = (long *)param_1[4];
  if (plVar4 < (long *)param_1[5]) {
    do {
      lVar1 = *plVar4;
      if (lVar1 != 0) {
        if (*(long *)(lVar1 + -8) != 0) {
          lVar3 = *(long *)(lVar1 + -8) * 0x94a0;
          do {
            FUN_100920b2a(lVar1 + -0x94a0 + lVar3);
            lVar3 = lVar3 + -0x94a0;
          } while (lVar3 != 0);
        }
        operator_delete__((void *)(lVar1 + -0x10));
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

