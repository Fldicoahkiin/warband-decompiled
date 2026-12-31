// FUN_100738730  macOS 0x100738730

ulong FUN_100738730(long param_1)

{
  return *(ulong *)(param_1 + 0x70) & 0xfffffffffffffffe;
}

