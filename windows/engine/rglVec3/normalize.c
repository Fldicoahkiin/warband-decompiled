// rglVec3::normalize()  Windows 0x40f340

void __fastcall FUN_0040f340(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00623ff0();
  if (1e-10 < (float)fVar2) {
    fVar1 = 1.0 / (float)fVar2;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 1.0;
  param_1[2] = 0.0;
  return;
}

