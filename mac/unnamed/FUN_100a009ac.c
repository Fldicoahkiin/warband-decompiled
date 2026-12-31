// FUN_100a009ac  macOS 0x100a009ac

void FUN_100a009ac(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  for (puVar2 = (undefined8 *)param_1[3]; puVar2 < (undefined8 *)param_1[4]; puVar2 = puVar2 + 1) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    *puVar2 = 0;
  }
  for (puVar2 = (undefined8 *)*param_1; puVar2 < (undefined8 *)param_1[1]; puVar2 = puVar2 + 1) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    *puVar2 = 0;
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar1);
  return;
}

