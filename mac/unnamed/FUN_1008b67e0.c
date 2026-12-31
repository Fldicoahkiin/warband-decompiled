// FUN_1008b67e0  macOS 0x1008b67e0

float FUN_1008b67e0(long param_1,int param_2,int param_3)

{
  return (float)*(ushort *)
                 (*(long *)(param_1 + 0x90) +
                 (long)(param_3 * *(int *)(param_1 + 0x34) + param_2) * 2) *
         *(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0xa4);
}

