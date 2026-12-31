// FUN_1007e2ca0  macOS 0x1007e2ca0

void FUN_1007e2ca0(long param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffff0f | 0x10;
  return;
}

