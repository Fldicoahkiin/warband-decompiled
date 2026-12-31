// hkColor::rgbFromFloats(float, float, float, float)  Linux 0x11224e0

/* hkColor::rgbFromFloats(float, float, float, float) */

void hkColor::rgbFromFloats(float param_1,float param_2,float param_3,float param_4)

{
  rgbFromChars((uchar)(int)(param_1 * 255.0),(uchar)(int)(param_2 * 255.0),
               (uchar)(int)(param_3 * 255.0),(uchar)(int)(param_4 * 255.0));
  return;
}

