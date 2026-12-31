// FUN_10086ba00  macOS 0x10086ba00

void FUN_10086ba00(long param_1,int param_2,ushort param_3)

{
  *(uint *)(*(long *)(param_1 + 0x20) + (long)param_2 * 4) = (uint)param_3;
  return;
}

