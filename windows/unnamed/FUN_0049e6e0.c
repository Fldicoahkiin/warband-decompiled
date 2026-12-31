// FUN_0049e6e0  Windows 0x49e6e0

float10 FUN_0049e6e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(*param_2 - *param_1);
  if (3.1415927 < fVar1) {
    fVar1 = 6.2831855 - fVar1;
  }
  fVar2 = ABS(*param_3 - *param_1);
  if (3.1415927 < fVar2) {
    fVar2 = 6.2831855 - fVar2;
  }
  if (fVar2 <= fVar1) {
    return (float10)*param_3;
  }
  return (float10)*param_2;
}

