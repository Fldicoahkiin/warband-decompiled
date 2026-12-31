// hkImage::getSizeOf(hkImage::DataType)  Linux 0x11de150

/* hkImage::getSizeOf(hkImage::DataType) */

undefined4 hkImage::getSizeOf(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 4) {
    uVar1 = *(undefined4 *)(&DAT_014e37b0 + (ulong)param_1 * 4);
  }
  return uVar1;
}

