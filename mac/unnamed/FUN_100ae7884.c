// FUN_100ae7884  macOS 0x100ae7884

float FUN_100ae7884(long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0xdb74) <= 0.0) {
    fVar1 = *(float *)(param_1 + 0xdb6c);
  }
  else {
    fVar2 = ((float)((&DAT_101843d90)[*(int *)(param_1 + 0xdb78)] - *(long *)(param_1 + 0xdb80)) /
            100000.0) / *(float *)(param_1 + 0xdb74);
    fVar1 = *(float *)(param_1 + 0xdb70);
    if (fVar2 < 1.0) {
      fVar1 = fVar1 * fVar2 + (1.0 - fVar2) * *(float *)(param_1 + 0xdb6c);
    }
  }
  return fVar1;
}

