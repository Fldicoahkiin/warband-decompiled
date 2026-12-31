// FUN_00629e6c  Windows 0x629e6c

void FUN_00629e6c(void)

{
  ushort in_FPUControlWord;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    __cintrindisp1();
    return;
  }
  FUN_0063ac60();
  return;
}

