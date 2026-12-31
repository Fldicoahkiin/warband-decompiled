// FUN_100023710  macOS 0x100023710

float FUN_100023710(float param_1,long param_2)

{
  return *(float *)(param_2 + 0xc) * 0.5 * *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x10) *
         param_1 * param_1;
}

