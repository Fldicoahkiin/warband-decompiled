// FUN_100a6ae90  macOS 0x100a6ae90

void FUN_100a6ae90(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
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
      pvVar2 = (void *)((long)pvVar2 + -0x48);
      FUN_100a6a2aa(pvVar2);
    } while (pvVar1 != pvVar2);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar1;
  operator_delete(pvVar2);
  return;
}

