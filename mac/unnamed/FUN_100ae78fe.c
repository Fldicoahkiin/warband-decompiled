// FUN_100ae78fe  macOS 0x100ae78fe

float FUN_100ae78fe(long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0xdbc8) <= 0.0) {
    fVar1 = *(float *)(param_1 + 0xdbb0);
  }
  else {
    fVar2 = ((float)((&DAT_101843d90)[*(int *)(param_1 + 0xdbb8)] - *(long *)(param_1 + 0xdbc0)) /
            100000.0) / *(float *)(param_1 + 0xdbc8);
    fVar1 = *(float *)(param_1 + 0xdbb4);
    if (fVar2 < 1.0) {
      fVar1 = fVar1 * fVar2 + (1.0 - fVar2) * *(float *)(param_1 + 0xdbb0);
    }
  }
  return fVar1;
}

