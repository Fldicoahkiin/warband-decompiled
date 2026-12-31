// FUN_0044d570  Windows 0x44d570

void __fastcall FUN_0044d570(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar2;
  if (NAN(fVar1) || fVar1 < 1e-07 == (fVar1 == 1e-07)) {
    fVar1 = 1.0 / fVar1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[3] = param_1[3] * fVar1;
    *param_1 = fVar1 * *param_1;
    return;
  }
  param_1[1] = 1.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  *param_1 = 0.0;
  return;
}

