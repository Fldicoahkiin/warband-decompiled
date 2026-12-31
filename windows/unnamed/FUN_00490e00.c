// FUN_00490e00  Windows 0x490e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00490e00(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = 0.5 - ((float)((float10)_DAT_008b84d8 / (float10)100000.0) - param_1[6]);
  fVar1 = fVar1 + fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  fVar1 = param_1[5] * fVar1 + ABS(*param_1 - param_2) * _DAT_008613b0;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  param_1[5] = fVar1;
  param_1[6] = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
  return;
}

