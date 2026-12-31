// FUN_007547e0  Windows 0x7547e0

float10 __thiscall FUN_007547e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(*(float *)(param_4 + 8));
  if (fVar1 < *(float *)(param_1 + 0x10)) {
    return (float10)0;
  }
  if (*(float *)(param_4 + 8) <= 0.0) {
    fVar4 = -1.0;
  }
  else {
    fVar4 = 1.0;
  }
  if (fVar1 < *(float *)(param_1 + 8)) {
    return (float10)((fVar1 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0xc) * fVar4);
  }
  fVar3 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc) * fVar3;
  return (float10)((fVar2 + ((1.0 - fVar2) / ((1.0 - *(float *)(param_1 + 0x10)) - fVar3)) *
                            (fVar1 - *(float *)(param_1 + 8))) * fVar4);
}

