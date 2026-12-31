// FUN_10080ae40  macOS 0x10080ae40

void FUN_10080ae40(long param_1)

{
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8);
  return;
}

