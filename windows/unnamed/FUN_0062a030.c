// FUN_0062a030  Windows 0x62a030

void FUN_0062a030(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_0062cd18((double)in_ST0);
    FUN_0062a088();
    return;
  }
  FUN_0063b0f0();
  return;
}

