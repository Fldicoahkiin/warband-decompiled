// Profile_window::adjust_character_image_ratio(rglWidget_base*, int const&, bool)  macOS 0x10095dc9c

void FUN_10095dc9c(long param_1,int param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1 != 0) && (-1 < param_2)) {
    lVar1 = (long)param_2 * 0x188;
    fVar3 = *(float *)(DAT_101846c70 + 0xb0 + lVar1);
    if ((fVar3 == 0.0) && (!NAN(fVar3))) {
      fVar2 = *(float *)(DAT_101846c70 + 0xbc + lVar1) - *(float *)(DAT_101846c70 + 0xb4 + lVar1);
      fVar3 = *(float *)(DAT_101846c70 + 0xb8 + lVar1) - fVar3;
      if (((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) ||
         (1.0 < ((float)DAT_10383ad98 * fVar3) / ((float)DAT_10383ad9c * fVar2 * (fVar3 / fVar2))))
      {
        FUN_100ab69b8(*(undefined8 *)(param_1 + 0x1c8));
      }
      FUN_1008dcb24(*(undefined8 *)(param_1 + 0x1c8));
    }
  }
  return;
}

