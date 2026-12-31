// FUN_10091fe60  macOS 0x10091fe60

void FUN_10091fe60(long param_1)

{
  if (*(void **)(param_1 + 0x1d0) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x1d0));
  }
  FUN_10092041a(param_1 + 0x1f0);
  if (*(void **)(param_1 + 0x140) != (void *)(param_1 + 0x150)) {
    _free(*(void **)(param_1 + 0x140));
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

