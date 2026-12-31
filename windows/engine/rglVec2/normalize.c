// rglVec2::normalize()  Windows 0x433480

float10 __fastcall FUN_00433480(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00623ff0();
  fVar1 = (float10)(float)fVar1;
  if ((float10)0 < fVar1) {
    *param_1 = (float)((float10)*param_1 / fVar1);
    param_1[1] = (float)((float10)param_1[1] / fVar1);
    return fVar1;
  }
  *param_1 = (float)(float10)0;
  param_1[1] = 1.0;
  return fVar1;
}

