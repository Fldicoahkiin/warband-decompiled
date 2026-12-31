// FUN_1009ffcc2  macOS 0x1009ffcc2

void FUN_1009ffcc2(long param_1)

{
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

