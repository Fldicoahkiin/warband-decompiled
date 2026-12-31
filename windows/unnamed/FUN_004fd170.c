// FUN_004fd170  Windows 0x4fd170

float10 __fastcall FUN_004fd170(int param_1)

{
  if (*(int *)(param_1 + 0xc10) == 0) {
    return (float10)1;
  }
  return (float10)((float)*(int *)(param_1 + 0xc10) * 0.01);
}

