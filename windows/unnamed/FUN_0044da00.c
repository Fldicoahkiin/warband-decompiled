// FUN_0044da00  Windows 0x44da00

void __thiscall FUN_0044da00(float *param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *param_2;
  param_1[9] = fVar1 / param_1[0x25];
  if (*(char *)(param_1 + 7) != '\0') {
    param_1[9] = (*param_1 * 0.5 + 0.5) * (fVar1 / param_1[0x25]);
  }
  fVar1 = param_1[9] + param_1[8];
  param_1[8] = fVar1;
  if ((param_1[0x27] == 2.8026e-44) && (1.0 < fVar1)) {
    if (2.0 <= fVar1) {
      fVar2 = (float10)FUN_00626f5a();
      param_1[8] = (float)fVar2;
      return;
    }
    param_1[8] = fVar1 - 1.0;
    return;
  }
  return;
}

