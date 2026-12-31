// FUN_1009ec356  macOS 0x1009ec356

void FUN_1009ec356(long param_1)

{
  if (*(void **)(param_1 + 0x140) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x140));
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

