// FUN_0040f310  Windows 0x40f310

float10 __fastcall FUN_0040f310(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00623ff0(param_1[2] * param_1[2] +
                                *param_1 * *param_1 + param_1[1] * param_1[1]);
  return (float10)(float)fVar1;
}

