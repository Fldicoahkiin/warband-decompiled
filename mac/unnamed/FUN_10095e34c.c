// FUN_10095e34c  macOS 0x10095e34c

void FUN_10095e34c(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar3 = (void *)param_1[1];
    if ((void *)param_1[1] == pvVar1) {
      pvVar3 = pvVar1;
    }
    else {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x20);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar2;
          operator_delete(pvVar2);
        }
        if ((void *)((long)pvVar3 + -0xb8) != *(void **)((long)pvVar3 + -200)) {
          _free(*(void **)((long)pvVar3 + -200));
        }
        if ((void *)((long)pvVar3 + -0x150) != *(void **)((long)pvVar3 + -0x160)) {
          _free(*(void **)((long)pvVar3 + -0x160));
        }
        if ((void *)((long)pvVar3 + -0x1e8) != *(void **)((long)pvVar3 + -0x1f8)) {
          _free(*(void **)((long)pvVar3 + -0x1f8));
        }
        if ((void *)((long)pvVar3 + -0x280) != *(void **)((long)pvVar3 + -0x290)) {
          _free(*(void **)((long)pvVar3 + -0x290));
        }
        pvVar2 = (void *)((long)pvVar3 + -0x348);
        if ((void *)((long)pvVar3 + -0x330) != *(void **)((long)pvVar3 + -0x340)) {
          _free(*(void **)((long)pvVar3 + -0x340));
        }
        pvVar3 = pvVar2;
      } while (pvVar1 != pvVar2);
      pvVar3 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar1;
    operator_delete(pvVar3);
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

