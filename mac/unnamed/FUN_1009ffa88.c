// FUN_1009ffa88  macOS 0x1009ffa88

void FUN_1009ffa88(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x2a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2a8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x288);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x290) = pvVar1;
  operator_delete(pvVar1);
  return;
}

