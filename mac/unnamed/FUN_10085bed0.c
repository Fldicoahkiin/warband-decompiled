// FUN_10085bed0  macOS 0x10085bed0

ulong FUN_10085bed0(long param_1)

{
  ulong uVar1;
  
  if (*(long *)(param_1 + 0x48) == 0) {
    return (ulong)*(uint *)(param_1 + 0x20);
  }
  uVar1 = FUN_1007f54a0(*(long *)(param_1 + 0x48));
  return uVar1;
}

