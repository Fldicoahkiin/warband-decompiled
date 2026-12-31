// FUN_100910b82  macOS 0x100910b82

float FUN_100910b82(long param_1)

{
  float fVar1;
  float fVar2;
  
  if ((*(byte *)(param_1 + 0x259) & 2) != 0) {
    return *(float *)(param_1 + 0x284) * 15.0;
  }
  fVar1 = *(float *)(param_1 + 0x280) * *(float *)(param_1 + 0x284);
  if (*(int *)(param_1 + 0x5368) - 10U < 4) {
    fVar1 = fVar1 * 0.7;
  }
  fVar2 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  return (float)(-(uint)(20.0 <= fVar2) & (uint)(fVar1 * 0.6) |
                ~-(uint)(20.0 <= fVar2) &
                (~-(uint)(fVar2 < 4.0) & (uint)fVar1 | -(uint)(fVar2 < 4.0) & (uint)(fVar1 * 0.6)));
}

