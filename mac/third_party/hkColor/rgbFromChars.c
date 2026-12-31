// hkColor::rgbFromChars(unsigned char, unsigned char, unsigned char, unsigned char)  macOS 0x10080c550

uint FUN_10080c550(int param_1,int param_2,uint param_3,int param_4)

{
  return param_2 * 0x100 + param_1 * 0x10000 | param_3 | param_4 << 0x18;
}

