// FUN_0053f2b0  Windows 0x53f2b0

float10 FUN_0053f2b0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  bool bVar2;
  
  fVar1 = ABS(param_3 - *param_2);
  if ((param_3 <= 1.001) || (1.001 <= *param_2)) {
    bVar2 = param_3 < 0.999;
    param_3 = fVar1;
    if ((bVar2) && (0.999 < *param_2)) {
      param_3 = fVar1 * 5.0 + 3.0;
    }
  }
  else {
    param_3 = fVar1 * 5.0 + 3.0;
  }
  return (float10)(*param_1 / (param_3 + 1.0));
}

