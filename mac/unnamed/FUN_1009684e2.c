// FUN_1009684e2  macOS 0x1009684e2

void FUN_1009684e2(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dd1780;
  pvVar1 = (void *)param_1[0x6f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x70] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x6d] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x69];
  if (pvVar1 != (void *)0x0) {
    param_1[0x6a] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x66];
  if (pvVar1 != (void *)0x0) {
    param_1[0x67] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[99];
  if (pvVar1 != (void *)0x0) {
    param_1[100] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100a1ae7e(param_1);
  return;
}

