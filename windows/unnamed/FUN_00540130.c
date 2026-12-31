// FUN_00540130  Windows 0x540130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00540130(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)((float10)_DAT_008b84d0 / (float10)100000.0) * 0.0001 +
          (float)*(int *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c8 + *(int *)(param_1 + 0x140f0)) *
          0.033;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = fVar1, !NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0))) {
    return (float10)1.0;
  }
  return (float10)fVar2;
}

