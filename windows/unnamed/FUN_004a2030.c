// FUN_004a2030  Windows 0x4a2030

float10 FUN_004a2030(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *param_2;
  fVar2 = (float10)FUN_006271c0();
  fVar1 = (fVar1 * 5.1) / (float)fVar2;
  fVar2 = (float10)0;
  if ((float10)*param_3 <= fVar2) {
    fVar1 = (*param_3 / (*param_1 * *param_1)) * 0.2 + fVar1;
    if (fVar1 < 0.0) goto LAB_004a20ab;
  }
  else {
    fVar1 = *param_3 / (*param_1 * *param_1) + fVar1;
  }
  fVar2 = (float10)1;
  if ((float10)fVar1 <= fVar2) {
    return (float10)fVar1;
  }
LAB_004a20ab:
  return (float10)(float)fVar2;
}

