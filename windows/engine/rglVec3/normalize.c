// rglVec3::normalize()  Windows 0x40f340

float __fastcall FUN_0040f340(float *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar3;
  if (1e-10 < fVar1) {
    fVar2 = 1.0 / fVar1;
    *param_1 = fVar2 * *param_1;
    param_1[1] = fVar2 * param_1[1];
    param_1[2] = fVar2 * param_1[2];
    return fVar1;
  }
  *param_1 = 0.0;
  param_1[1] = 1.0;
  param_1[2] = 0.0;
  return fVar1;
}

