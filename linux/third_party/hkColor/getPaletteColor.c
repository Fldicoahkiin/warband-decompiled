// hkColor::getPaletteColor(int, unsigned char)  Linux 0x1122820

/* hkColor::getPaletteColor(int, unsigned char) */

uint hkColor::getPaletteColor(int param_1,uchar param_2)

{
  return (uint)param_2 << 0x18 | *(uint *)(s_colorTable + (long)(param_1 % 0x20) * 4) & 0xffffff;
}

