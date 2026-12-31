// FUN_100a00946  macOS 0x100a00946

void FUN_100a00946(long *param_1)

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
      pvVar1 = (void *)((long)pvVar3 + -0x608);
      if (*(void **)((long)pvVar3 + -0x20) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar3 + -0x20));
        *(undefined8 *)((long)pvVar3 + -0x20) = 0;
      }
      pvVar3 = pvVar1;
    } while (pvVar2 != pvVar1);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar2;
  operator_delete(pvVar3);
  return;
}

