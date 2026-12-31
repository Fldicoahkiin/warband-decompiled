// FUN_1008d8ea2  macOS 0x1008d8ea2

void FUN_1008d8ea2(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar4 = (void *)param_1[1];
    if ((void *)param_1[1] == pvVar2) {
      pvVar4 = pvVar2;
    }
    else {
      do {
        pvVar1 = (void *)((long)pvVar4 + -0x20);
        pvVar3 = *(void **)((long)pvVar4 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x10) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar4 = pvVar1;
      } while (pvVar2 != pvVar1);
      pvVar4 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar2;
    operator_delete(pvVar4);
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

