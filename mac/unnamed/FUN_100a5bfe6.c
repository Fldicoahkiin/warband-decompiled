// FUN_100a5bfe6  macOS 0x100a5bfe6

void FUN_100a5bfe6(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_1012c46e8;
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[10];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[0xb] = pvVar1;
  operator_delete(pvVar1);
  return;
}

