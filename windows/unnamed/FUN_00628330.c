// FUN_00628330  Windows 0x628330

void FUN_00628330(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_0062cd18((double)in_ST0);
    FUN_00628388();
    return;
  }
  FUN_00638180();
  return;
}

