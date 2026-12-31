// FUN_00448e90  Windows 0x448e90

float10 __fastcall FUN_00448e90(int *param_1)

{
  return (float10)(float)((float10)CONCAT44(((&DAT_008b84cc)[*param_1 * 2] - param_1[3]) -
                                            (uint)((uint)(&DAT_008b84c8)[*param_1 * 2] <
                                                  (uint)param_1[2]),
                                            (&DAT_008b84c8)[*param_1 * 2] - param_1[2]) /
                         (float10)100000.0);
}

