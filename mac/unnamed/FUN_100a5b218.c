// FUN_100a5b218  macOS 0x100a5b218

void FUN_100a5b218(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x1a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1b0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 400);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x178);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x180) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x98) == (void *)(param_1 + 0xa8)) {
    return;
  }
  _free(*(void **)(param_1 + 0x98));
  return;
}

