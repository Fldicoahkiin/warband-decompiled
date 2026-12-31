// Quit_ads_window::check(float)  macOS 0x10095fcc6

void FUN_10095fcc6(long param_1)

{
  float fVar1;
  
  FUN_100939418(param_1 + 0x158);
  fVar1 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
          100000.0;
  if (*(float *)(param_1 + 0x188) <= fVar1 && fVar1 != *(float *)(param_1 + 0x188)) {
    DAT_10383948c = 1;
  }
  return;
}

