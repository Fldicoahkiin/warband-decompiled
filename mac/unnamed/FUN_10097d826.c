// FUN_10097d826  macOS 0x10097d826

void FUN_10097d826(long param_1,undefined8 param_2)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != (void *)0x0) {
    FUN_10097d912(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x98) = param_2;
  return;
}

