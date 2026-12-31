// FUN_0072e5f0  Windows 0x72e5f0

float10 __thiscall FUN_0072e5f0(int param_1,int *param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = ABS((float)(param_2[5] - param_2[0xd])) * (float)param_2[7];
  if (*param_2 < param_2[1]) {
    fVar2 = (float10)((fVar1 - 0.75) * 6.0);
    if (fVar2 < (float10)0) {
      return (float10)0;
    }
  }
  else {
    fVar2 = (float10)(fVar1 * fVar1);
  }
  return (float10)((float)(fVar2 * fVar2 * fVar2 * fVar2) * *(float *)(param_1 + 0x10));
}

