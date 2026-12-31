// FUN_10073b340  macOS 0x10073b340

ulong FUN_10073b340(long param_1)

{
  return *(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe;
}

