// FUN_007568b0  Windows 0x7568b0

float10 FUN_007568b0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = param_1;
  param_1 = ABS(param_1);
  fVar1 = ABS(param_2);
  if (fVar1 < param_1) {
    fVar1 = fVar1 / (param_1 + 1.1920929e-07);
    param_1 = 1.5707964 - ((fVar1 - fVar1 * 0.121079 * fVar1) - fVar1 * 0.09352282 * fVar1 * fVar1);
  }
  else {
    param_1 = param_1 / (fVar1 + 1.1920929e-07);
    param_1 = (param_1 - param_1 * 0.121079 * param_1) - param_1 * 0.09352282 * param_1 * param_1;
  }
  if (param_2 < 0.0) {
    param_1 = 3.1415927 - param_1;
  }
  fVar3 = (float10)param_1;
  if (fVar2 < 0.0) {
    fVar3 = (float10)(float)-fVar3;
  }
  return fVar3;
}

