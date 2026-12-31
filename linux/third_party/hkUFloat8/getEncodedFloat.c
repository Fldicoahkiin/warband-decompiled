// hkUFloat8::getEncodedFloat(unsigned char)  Linux 0x1390490

/* hkUFloat8::getEncodedFloat(unsigned char) */

undefined2 hkUFloat8::getEncodedFloat(uchar param_1)

{
  return *(undefined2 *)(&DAT_014f6370 + (ulong)param_1 * 2);
}

