// FUN_1009ed292  macOS 0x1009ed292

void FUN_1009ed292(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] == pvVar1) {
    pvVar3 = pvVar1;
  }
  else {
    do {
      pvVar2 = *(void **)((long)pvVar3 + -0xa0);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x98) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)((long)pvVar3 + -0x150);
      if ((void *)((long)pvVar3 + -0x138) != *(void **)((long)pvVar3 + -0x148)) {
        _free(*(void **)((long)pvVar3 + -0x148));
      }
      pvVar3 = pvVar2;
    } while (pvVar1 != pvVar2);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar1;
  operator_delete(pvVar3);
  return;
}

