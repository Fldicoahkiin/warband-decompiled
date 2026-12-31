// FUN_100a6aee6  macOS 0x100a6aee6

void FUN_100a6aee6(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xc0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 200) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x90);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x98) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x78);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x80) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x60);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x68) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x38);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x40) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100a6ae90(param_1);
  return;
}

