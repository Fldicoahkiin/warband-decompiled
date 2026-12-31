// FUN_004fcd00  Windows 0x4fcd00

float10 FUN_004fcd00(float *param_1)

{
  float fVar1;
  float fVar2;
  
  if (*param_1 <= 0.0001) {
    fVar1 = 0.0001;
  }
  else {
    fVar1 = *param_1;
  }
  fVar1 = 1.0 / fVar1;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = fVar1, !NAN(fVar1) && 10000.0 < fVar1 != (fVar1 == 10000.0))) {
    return (float10)10000.0;
  }
  return (float10)fVar2;
}

