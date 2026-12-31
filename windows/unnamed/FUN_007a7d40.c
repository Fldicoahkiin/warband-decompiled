// FUN_007a7d40  Windows 0x7a7d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a7d40(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fStack_8;
  
  fStack_8 = *(float *)(param_1 + 0x10);
  fVar1 = param_2 - fStack_8;
  fVar3 = -*(float *)(param_1 + 4) - fVar1;
  param_3 = _DAT_0086b9b0 * param_3;
  if (param_3 <= -_DAT_0086b9b4 * fStack_8) {
    param_2 = param_3;
  }
  else {
    param_2 = -_DAT_0086b9b4 * fStack_8;
  }
  fStack_8 = param_2 + fStack_8;
  fVar1 = fVar1 - param_2;
  fVar2 = param_2 + param_2;
  param_2 = fVar1;
  if (fVar2 + param_3 < fVar3) {
    fStack_8 = fStack_8 - fVar3;
    param_2 = fVar3 + fVar1;
  }
  if (-1.1920929e-07 <= fStack_8) {
    *(undefined4 *)(param_1 + 0x10) = 0xb4000000;
    return (float10)param_2;
  }
  *(float *)(param_1 + 0x10) = fStack_8;
  return (float10)param_2;
}

