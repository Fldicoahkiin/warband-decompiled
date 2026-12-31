// Ground_paint_layer::~Ground_paint_layer()  macOS 0x100920972

void FUN_100920972(long param_1)

{
  if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xa0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

