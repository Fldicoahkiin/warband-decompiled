// Mission_object_kind::~Mission_object_kind()  macOS 0x10091fed2

void FUN_10091fed2(long param_1)

{
  void *pvVar1;
  
  if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe0) + 8))();
  }
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_100920000(param_1 + 0x100);
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

