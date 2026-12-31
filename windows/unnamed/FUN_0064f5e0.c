// FUN_0064f5e0  Windows 0x64f5e0

void __fastcall FUN_0064f5e0(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = 0.0;
  if (param_1[3] * param_1[3] +
      param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1] != 0.0) {
    fVar2 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar2;
  }
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  return;
}

