// FUN_10079f930  macOS 0x10079f930

undefined8 FUN_10079f930(long param_1,long param_2)

{
  return CONCAT71((int7)((ulong)*(long *)(param_2 + 0x10) >> 8),
                  *(float *)(*(long *)(param_1 + 0x10) + 0x70) +
                  *(float *)(*(long *)(param_1 + 0x18) + 0x70) <
                  *(float *)(*(long *)(param_2 + 0x10) + 0x70) +
                  *(float *)(*(long *)(param_2 + 0x18) + 0x70));
}

