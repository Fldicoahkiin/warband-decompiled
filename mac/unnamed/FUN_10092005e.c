// FUN_10092005e  macOS 0x10092005e

void FUN_10092005e(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x1b0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1b8) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0xa0) != (void *)(param_1 + 0xb0)) {
    _free(*(void **)(param_1 + 0xa0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

