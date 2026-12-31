// FUN_00416670  Windows 0x416670

float10 FUN_00416670(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (*param_2 <= *param_1) {
    fVar1 = *param_1;
    fVar2 = *param_3;
    param_2 = param_3;
    if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      return (float10)*param_1;
    }
  }
  return (float10)*param_2;
}

