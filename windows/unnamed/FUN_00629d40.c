// FUN_00629d40  Windows 0x629d40

void FUN_00629d40(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_0062cd18((double)in_ST0);
    FUN_00629d98();
    return;
  }
  FUN_0063aab0();
  return;
}

