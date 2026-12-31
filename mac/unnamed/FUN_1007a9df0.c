// FUN_1007a9df0  macOS 0x1007a9df0

void FUN_1007a9df0(long param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffff0f | 0x40;
  return;
}

