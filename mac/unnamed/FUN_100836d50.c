// FUN_100836d50  macOS 0x100836d50

void FUN_100836d50(long param_1,char param_2,undefined8 *param_3)

{
  if (((param_2 == '\0') && (*(float *)(param_1 + 0x68) == 3.40282e+38)) &&
     (!NAN(*(float *)(param_1 + 0x68)))) {
    *param_3 = 0;
    return;
  }
  *param_3 = 0x300000018;
  return;
}

