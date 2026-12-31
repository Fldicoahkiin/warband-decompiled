// FUN_1008eadc6  macOS 0x1008eadc6

void FUN_1008eadc6(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] == pvVar2) {
    pvVar3 = pvVar2;
  }
  else {
    do {
      pvVar1 = (void *)((long)pvVar3 + -0x98);
      if ((void *)((long)pvVar3 + -0x80) != *(void **)((long)pvVar3 + -0x90)) {
        _free(*(void **)((long)pvVar3 + -0x90));
      }
      pvVar3 = pvVar1;
    } while (pvVar2 != pvVar1);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar2;
  operator_delete(pvVar3);
  return;
}

