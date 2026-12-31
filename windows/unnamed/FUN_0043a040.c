// FUN_0043a040  Windows 0x43a040

undefined4 FUN_0043a040(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_0085e1a8)[(int)(param_1 + 0x4ae3U) >> 8 & 0xff];
  return CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),(&DAT_0085e1a8)[param_1 + 0x4ae3U & 0xff]);
}

