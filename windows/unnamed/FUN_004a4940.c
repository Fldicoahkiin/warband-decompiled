// FUN_004a4940  Windows 0x4a4940

void __thiscall FUN_004a4940(int param_1,undefined4 param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x20);
  FUN_004a17a0(param_2);
  fVar1 = fVar1 - *(float *)(param_1 + 0x20);
  if (3.1415927 < fVar1) {
    do {
      fVar1 = fVar1 - 6.2831855;
    } while (3.1415927 < fVar1);
  }
  if (fVar1 < -3.1415927) {
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < -3.1415927);
    *(float *)(param_1 + 0x70) = fVar1 + *(float *)(param_1 + 0x70);
    return;
  }
  *(float *)(param_1 + 0x70) = fVar1 + *(float *)(param_1 + 0x70);
  return;
}

