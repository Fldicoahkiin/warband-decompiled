// FUN_100a55448  macOS 0x100a55448

void FUN_100a55448(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x790);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x798) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x778);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x780) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x760);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x768) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x748);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x750) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x6b0) != (void *)(param_1 + 0x6c0)) {
    _free(*(void **)(param_1 + 0x6b0));
  }
  if (*(void **)(param_1 + 0x618) != (void *)(param_1 + 0x628)) {
    _free(*(void **)(param_1 + 0x618));
  }
  pvVar1 = *(void **)(param_1 + 0x568);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x570) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100a55626(param_1 + 0x550);
  pvVar1 = *(void **)(param_1 + 0x538);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x540) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x520);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x528) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x508);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x510) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4f8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4e0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4c8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4b0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x490);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x498) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x478);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x480) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x58);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_1008eadc6(param_1 + 0x10);
  return;
}

