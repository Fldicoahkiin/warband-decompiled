// FUN_0044d820  Windows 0x44d820

void FUN_0044d820(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  
  pfVar2 = param_3;
  fVar1 = *param_3;
  if ((fVar1 <= 0.9999999) && (-0.99999 <= fVar1)) {
    if (1.0 - fVar1 * fVar1 <= 1e-05) {
      param_3 = (float *)0x0;
    }
    else {
      fVar3 = (float10)FUN_00623ff0();
      param_3 = (float *)(float)fVar3;
    }
    if ((float)param_3 < 0.0001) {
      param_3 = (float *)0x3f800000;
    }
    *param_1 = pfVar2[1] / (float)param_3;
    param_1[1] = pfVar2[2] / (float)param_3;
    param_1[2] = pfVar2[3] / (float)param_3;
    fVar3 = (float10)FUN_00628330();
    *param_2 = (float)fVar3 + (float)fVar3;
    return;
  }
  *param_1 = 1.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *param_2 = 0.0;
  return;
}

