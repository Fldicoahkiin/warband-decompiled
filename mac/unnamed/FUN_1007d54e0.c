// FUN_1007d54e0  macOS 0x1007d54e0

void FUN_1007d54e0(long param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffff0f | 0x20;
  return;
}

