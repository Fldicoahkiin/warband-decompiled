// FUN_1007e99f0  macOS 0x1007e99f0

void FUN_1007e99f0(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = (float)((int)((int)param_1 + 0x7f800000U ^ (uint)param_1) >> 0x1f &
                 0x7f000000U - (int)param_1);
  fVar1 = (2.0 - fVar1 * param_1) * fVar1;
  fVar1 = (2.0 - fVar1 * param_1) * fVar1;
  *(float *)(param_2 + 0xdc) = (2.0 - param_1 * fVar1) * fVar1;
  return;
}

