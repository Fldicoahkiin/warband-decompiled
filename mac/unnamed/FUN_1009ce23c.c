// FUN_1009ce23c  macOS 0x1009ce23c

void FUN_1009ce23c(long param_1,undefined8 param_2)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xc50);
  if (pvVar1 != (void *)0x0) {
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_1 + 0xc50) = 0;
  }
  *(undefined8 *)(param_1 + 0xc50) = param_2;
  return;
}

