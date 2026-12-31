// FUN_1007a9eb0  macOS 0x1007a9eb0

uint FUN_1007a9eb0(long param_1,uint param_2)

{
  return -1 << (*(byte *)(param_1 + 0x11) & 0x1f) & param_2;
}

