// rglRender_context::~rglRender_context()  macOS 0x1008f29cc

void FUN_1008f29cc(long param_1)

{
  void *pvVar1;
  
  FUN_1008f2aa4();
  pvVar1 = *(void **)(param_1 + 0x278);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x280) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x228);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x230) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x28) = pvVar1;
  operator_delete(pvVar1);
  return;
}

