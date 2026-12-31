// FUN_100a3bfc8  macOS 0x100a3bfc8

void FUN_100a3bfc8(long param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x24) = fVar1;
  if (fVar1 < -3.1415927) {
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < -3.1415927);
    *(float *)(param_1 + 0x24) = fVar1;
  }
  if (3.1415927 < fVar1) {
    do {
      fVar1 = fVar1 + -6.2831855;
    } while (3.1415927 < fVar1);
    *(float *)(param_1 + 0x24) = fVar1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar2 = ___sincosf_stret();
  fVar1 = (float)((ulong)uVar2 >> 0x20);
  *(float *)(param_1 + 0x18) = (float)uVar2 * 0.0 + fVar1;
  *(float *)(param_1 + 0x14) = fVar1 * 0.0 - (float)uVar2;
  return;
}

