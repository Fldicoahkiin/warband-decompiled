// FUN_1007d4740  macOS 0x1007d4740

long FUN_1007d4740(long param_1,long param_2)

{
  return *(long *)(param_1 + 0x60) + 0x30 +
         (ulong)*(byte *)(*(long *)(param_1 + 0x38) + param_2) * 0x20;
}

