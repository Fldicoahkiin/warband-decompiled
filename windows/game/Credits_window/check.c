// Credits_window::check(float)  Windows 0x610510

void __thiscall FUN_00610510(int param_1,float param_2)

{
  FUN_0059bed0(&param_2);
  param_2 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x158) * 2] -
                                      *(int *)(param_1 + 0x164)) -
                                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] <
                                            *(uint *)(param_1 + 0x160)),
                                      (&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] -
                                      *(uint *)(param_1 + 0x160)) / (float10)100000.0);
  if (*(float *)(param_1 + 0x168) < param_2) {
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(&param_2);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
  }
  return;
}

