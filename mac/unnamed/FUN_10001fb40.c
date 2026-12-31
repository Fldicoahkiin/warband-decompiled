// FUN_10001fb40  macOS 0x10001fb40

ulong FUN_10001fb40(long param_1)

{
  return *(ulong *)(param_1 + 0x30) & 0xfffffffffffffffe;
}

