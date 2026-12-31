// FUN_10073c310  macOS 0x10073c310

ulong FUN_10073c310(long param_1)

{
  return *(ulong *)(param_1 + 0x40) & 0xfffffffffffffffe;
}

