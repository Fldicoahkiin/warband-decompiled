// FUN_0046ea20  Windows 0x46ea20

undefined4 __fastcall FUN_0046ea20(int param_1)

{
  if (*(char *)(param_1 + 0xbd30) != '\0') {
    if (0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xbd20) * 2] -
                                         *(int *)(param_1 + 0xbd2c)) -
                                         (uint)((uint)(&DAT_008b84c8)
                                                      [*(int *)(param_1 + 0xbd20) * 2] <
                                               *(uint *)(param_1 + 0xbd28)),
                                         (&DAT_008b84c8)[*(int *)(param_1 + 0xbd20) * 2] -
                                         *(uint *)(param_1 + 0xbd28)) / (float10)100000.0)) {
      return 1;
    }
  }
  return 0;
}

