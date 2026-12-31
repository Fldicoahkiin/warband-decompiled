// FUN_006271c0  Windows 0x6271c0

void FUN_006271c0(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_0062721d((double)in_ST1,(double)in_ST0);
    return;
  }
  FUN_00636110();
  return;
}

