// FUN_0044d9b0  Windows 0x44d9b0

float10 __fastcall FUN_0044d9b0(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x9c) == 0x14) {
    return (float10)fVar1;
  }
  if (fVar1 < 1.0) {
    return (float10)fVar1;
  }
  if (*(int *)(param_1 + 0x9c) == 0x16) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  return (float10)1.0;
}

