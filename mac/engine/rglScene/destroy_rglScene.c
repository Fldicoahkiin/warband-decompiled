// rglScene::~rglScene()  macOS 0x10090817c

void FUN_10090817c(long param_1)

{
  void *pvVar1;
  
  FUN_100a47646();
  pvVar1 = *(void **)(param_1 + 0x3d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3d8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x158);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x140);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x148) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x100) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xe0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xe8) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100908282(param_1);
  return;
}

