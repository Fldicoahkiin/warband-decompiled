// FUN_10080cce0  macOS 0x10080cce0

ulong FUN_10080cce0(long param_1)

{
  return *(ulong *)(param_1 + 0x70) & 0xfffffffffffffffe;
}

