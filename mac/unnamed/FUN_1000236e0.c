// FUN_1000236e0  macOS 0x1000236e0

float FUN_1000236e0(float param_1,long param_2)

{
  return ABS(param_1) *
         *(float *)(param_2 + 0xc) * -0.5 * *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x10)
         * param_1;
}

