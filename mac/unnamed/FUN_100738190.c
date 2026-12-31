// FUN_100738190  macOS 0x100738190

ulong FUN_100738190(long param_1)

{
  return *(ulong *)(param_1 + 0x38) & 0xfffffffffffffffe;
}

