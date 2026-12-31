// FUN_100828da0  macOS 0x100828da0

ulong FUN_100828da0(long param_1)

{
  return *(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe;
}

