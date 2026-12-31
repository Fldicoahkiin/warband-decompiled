// FUN_1008dd1f4  macOS 0x1008dd1f4

void FUN_1008dd1f4(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  
  pvVar4 = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == pvVar4) {
    pvVar4 = pvVar2;
  }
  else {
    uVar3 = 0;
    do {
      plVar1 = *(long **)((long)pvVar4 + uVar3 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1);
        *(undefined8 *)(*param_1 + uVar3 * 8) = 0;
        pvVar4 = (void *)*param_1;
        pvVar2 = (void *)param_1[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)((long)pvVar2 - (long)pvVar4 >> 3));
  }
  if (pvVar4 == (void *)0x0) {
    return;
  }
  param_1[1] = (long)pvVar4;
  operator_delete(pvVar4);
  return;
}

