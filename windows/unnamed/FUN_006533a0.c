// FUN_006533a0  Windows 0x6533a0

float10 FUN_006533a0(float param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (1.0 <= ABS(param_1)) {
    fVar1 = 0.0;
    if (param_1 <= 0.0) {
      fVar1 = 3.1415927;
    }
    return (float10)fVar1;
  }
  fVar2 = (float10)FUN_00628330();
  return (float10)(float)fVar2;
}

