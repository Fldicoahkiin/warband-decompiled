// FUN_004a5420  Windows 0x4a5420

void __fastcall FUN_004a5420(float *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if (-0.999 <= param_1[2]) {
    if (param_1[2] < 0.999) {
      fVar1 = param_1[2];
    }
    else {
      fVar1 = 0.999;
    }
  }
  else {
    fVar1 = -0.999;
  }
  param_1[2] = fVar1;
  fVar3 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar3;
  fVar3 = (float10)FUN_00623ff0();
  fVar2 = (float)fVar3;
  if ((fVar2 - 1e-07 <= fVar1) && (fVar1 <= fVar2 + 1e-07)) {
    return;
  }
  if (fVar1 <= 1e-09) {
    *param_1 = 0.0;
    param_1[1] = fVar2;
    return;
  }
  *param_1 = (fVar2 / fVar1) * *param_1;
  param_1[1] = (fVar2 / fVar1) * param_1[1];
  return;
}

