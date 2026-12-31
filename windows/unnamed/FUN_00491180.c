// FUN_00491180  Windows 0x491180

float * __thiscall FUN_00491180(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0xc5dc) - 15.0;
  fVar2 = *(float *)(param_1 + 0xc5d4) + 15.0;
  if (fVar2 <= *param_3) {
    fVar1 = *param_3;
    fVar2 = fVar3;
    if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
      fVar2 = *param_3;
    }
  }
  *param_2 = fVar2;
  fVar3 = *(float *)(param_1 + 0xc5e0) - 15.0;
  fVar2 = *(float *)(param_1 + 0xc5d8) + 15.0;
  if (fVar2 <= param_3[1]) {
    fVar1 = param_3[1];
    fVar2 = fVar3;
    if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
      fVar2 = param_3[1];
    }
  }
  param_2[1] = fVar2;
  param_2[2] = param_3[2];
  return param_2;
}

