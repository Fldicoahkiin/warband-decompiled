// FUN_00e6b6d0  Linux 0xe6b6d0

float FUN_00e6b6d0(long param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x280) * *(float *)(param_1 + 0x284);
  if (*(int *)(param_1 + 0x5368) - 10U < 4) {
    fVar2 = fVar2 * 0.7;
  }
  fVar1 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar1 < 4.0) || (20.0 <= fVar1)) {
    fVar2 = fVar2 * 0.6;
  }
  return fVar2;
}

