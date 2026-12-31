// FUN_007058f0  Windows 0x7058f0

float10 __thiscall FUN_007058f0(float *param_1,float *param_2)

{
  float fVar1;
  float *in_EAX;
  
  fVar1 = param_2[2] * (param_1[2] - in_EAX[2]) +
          *param_2 * (*param_1 - *in_EAX) + param_2[1] * (param_1[1] - in_EAX[1]);
  return (float10)(fVar1 * ABS(fVar1));
}

