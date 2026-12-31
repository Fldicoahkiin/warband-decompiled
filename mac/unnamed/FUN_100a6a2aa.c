// FUN_100a6a2aa  macOS 0x100a6a2aa

void FUN_100a6a2aa(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x18) = pvVar1;
  operator_delete(pvVar1);
  return;
}

