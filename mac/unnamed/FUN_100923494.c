// FUN_100923494  macOS 0x100923494

void FUN_100923494(long param_1)

{
  if (*(void **)(param_1 + 0x98) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x98));
  }
  if (*(void **)(param_1 + 0xb0) != (void *)(param_1 + 0xc0)) {
    _free(*(void **)(param_1 + 0xb0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

