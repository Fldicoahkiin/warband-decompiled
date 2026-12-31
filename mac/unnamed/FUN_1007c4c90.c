// FUN_1007c4c90  macOS 0x1007c4c90

void FUN_1007c4c90(long param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffff0f | 0x30;
  return;
}

