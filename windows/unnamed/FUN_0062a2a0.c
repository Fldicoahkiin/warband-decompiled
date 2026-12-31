// FUN_0062a2a0  Windows 0x62a2a0

undefined4 FUN_0062a2a0(void)

{
  undefined4 uVar1;
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_02db22f0 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_0062cd18((double)in_ST0);
    uVar1 = FUN_0062a2f8();
    return uVar1;
  }
  uVar1 = FUN_0063b650();
  return uVar1;
}

