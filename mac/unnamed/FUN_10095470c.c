// FUN_10095470c  macOS 0x10095470c

void FUN_10095470c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    operator_delete(pvVar1);
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  return;
}

