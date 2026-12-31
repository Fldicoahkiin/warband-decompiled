// FUN_100a008cc  macOS 0x100a008cc

void FUN_100a008cc(long *param_1)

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
      FUN_10095e438((long)pvVar3 + -0x40);
      FUN_10095e438((long)pvVar3 + -0x58);
      pvVar1 = (void *)((long)pvVar3 + -0x118);
      if ((void *)((long)pvVar3 + -0x100) != *(void **)((long)pvVar3 + -0x110)) {
        _free(*(void **)((long)pvVar3 + -0x110));
      }
      pvVar3 = pvVar1;
    } while (pvVar2 != pvVar1);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar2;
  operator_delete(pvVar3);
  return;
}

