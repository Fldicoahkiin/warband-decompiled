// FUN_100a002ee  macOS 0x100a002ee

void FUN_100a002ee(long param_1)

{
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

