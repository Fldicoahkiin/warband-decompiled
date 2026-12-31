// FUN_10090c768  macOS 0x10090c768

void FUN_10090c768(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar1);
  return;
}

