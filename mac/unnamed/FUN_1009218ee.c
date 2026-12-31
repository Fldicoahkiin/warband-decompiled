// FUN_1009218ee  macOS 0x1009218ee

void FUN_1009218ee(long param_1)

{
  void *pvVar1;
  
  FUN_10092192e();
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar1;
  operator_delete(pvVar1);
  return;
}

