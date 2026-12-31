// FUN_0041e5a0  Windows 0x41e5a0

float10 FUN_0041e5a0(undefined4 *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar2;
  if (10000.0 < fVar1) {
    if (32767.0 < fVar1) {
      fVar1 = 32767.0;
    }
    return (float10)((fVar1 - 10000.0) / 22727.0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return (float10)0.0;
}

