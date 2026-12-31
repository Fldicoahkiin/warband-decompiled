// Quit_ads_window::check(float)  Windows 0x5a9610

void __thiscall FUN_005a9610(int param_1,undefined4 param_2)

{
  FUN_0059bed0(&param_2);
  if (*(float *)(param_1 + 0x168) <
      (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x158) * 2] -
                                *(int *)(param_1 + 0x164)) -
                                (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] <
                                      *(uint *)(param_1 + 0x160)),
                                (&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] -
                                *(uint *)(param_1 + 0x160)) / (float10)100000.0)) {
    DAT_008b84b1 = 1;
  }
  return;
}

