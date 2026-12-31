// FUN_006ba6b0  Windows 0x6ba6b0

float10 FUN_006ba6b0(float param_1)

{
  float10 fVar1;
  
  if (ABS(param_1) < 1.0) {
    fVar1 = (float10)FUN_00629bf0();
    return (float10)(float)fVar1;
  }
  if (0.0 < param_1) {
    return (float10)1.5707964;
  }
  return (float10)-1.5707964;
}

