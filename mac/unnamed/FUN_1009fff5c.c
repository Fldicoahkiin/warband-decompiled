// FUN_1009fff5c  macOS 0x1009fff5c

void FUN_1009fff5c(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  FUN_1009200b2();
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = (long)pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == pvVar1) {
    pvVar2 = pvVar1;
  }
  else {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x188);
      FUN_1009201f2(pvVar2);
    } while (pvVar1 != pvVar2);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar1;
  operator_delete(pvVar2);
  return;
}

