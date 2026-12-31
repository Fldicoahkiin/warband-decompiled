// FUN_1009cb810  macOS 0x1009cb810

void FUN_1009cb810(long param_1,int param_2)

{
  float fVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float local_30;
  undefined8 local_2c;
  float local_20;
  float local_1c;
  
  if ((param_1 != 0) && (-1 < param_2)) {
    lVar2 = (long)param_2 * 0x188;
    local_20 = *(float *)(DAT_101846c70 + 0xb0 + lVar2);
    if ((local_20 == 0.0) && (!NAN(local_20))) {
      fVar1 = *(float *)(DAT_101846c70 + 0xb4 + lVar2);
      local_1c = *(float *)(DAT_101846c70 + 0xb8 + lVar2);
      fVar3 = *(float *)(DAT_101846c70 + 0xbc + lVar2) - fVar1;
      local_20 = local_1c - local_20;
      if (((DAT_10383f000 != '\0') &&
          ((fVar4 = 1.3333334, DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) ||
         (fVar4 = ((float)DAT_10383ad98 * local_20) /
                  ((float)DAT_10383ad9c * fVar3 * (local_20 / fVar3)), 1.0 < fVar4)) {
        local_20 = local_20 / (fVar4 * 0.75);
        local_30 = 0.0;
        local_2c = CONCAT44(local_2c._4_4_,fVar1);
        FUN_100ab69b8(*(undefined8 *)(param_1 + 0x1c8),&local_30);
        local_30 = local_1c * 0.5 - local_20 * 0.5;
        local_2c = 0;
        FUN_1008dcb24(*(undefined8 *)(param_1 + 0x1c8),&local_30);
      }
    }
  }
  return;
}

