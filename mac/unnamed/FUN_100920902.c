// FUN_100920902  macOS 0x100920902

void FUN_100920902(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 < (long *)param_1[5]) {
    do {
      if (*plVar2 != 0) {
        operator_delete__((void *)(*plVar2 + -8));
      }
      *plVar2 = 0;
      plVar2 = plVar2 + 1;
    } while (plVar2 < (long *)param_1[5]);
    plVar2 = (long *)param_1[4];
  }
  *param_1 = 0;
  param_1[7] = 0;
  if (plVar2 != (long *)0x0) {
    param_1[5] = plVar2;
    operator_delete(plVar2);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[2] = pvVar1;
  operator_delete(pvVar1);
  return;
}

