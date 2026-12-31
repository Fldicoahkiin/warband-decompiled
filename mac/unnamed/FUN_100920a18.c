// FUN_100920a18  macOS 0x100920a18

void FUN_100920a18(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == pvVar2) {
    pvVar3 = pvVar2;
  }
  else {
    do {
      puVar1 = (undefined8 *)((long)pvVar3 + -0x2110);
      pvVar3 = (void *)((long)pvVar3 + -0x2110);
      (**(code **)*puVar1)(pvVar3);
    } while (pvVar2 != pvVar3);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = (long)pvVar2;
  operator_delete(pvVar3);
  return;
}

