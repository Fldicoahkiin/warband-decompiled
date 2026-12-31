// FUN_1009e0ca4  macOS 0x1009e0ca4

void FUN_1009e0ca4(long *param_1)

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
      pvVar2 = *(void **)((long)pvVar3 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((long)pvVar3 + -0x30);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = *(void **)((long)pvVar3 + -0x48);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x40) = pvVar2;
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)((long)pvVar3 + -0x130);
      if ((void *)((long)pvVar3 + -0x118) != *(void **)((long)pvVar3 + -0x128)) {
        _free(*(void **)((long)pvVar3 + -0x128));
      }
      pvVar3 = pvVar2;
    } while (pvVar1 != pvVar2);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar1;
  operator_delete(pvVar3);
  return;
}

