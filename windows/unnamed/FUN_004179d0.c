// FUN_004179d0  Windows 0x4179d0

float10 FUN_004179d0(int *param_1)

{
  longlong lVar1;
  
  lVar1 = __allrem((&DAT_008b84c8)[*param_1 * 2],(&DAT_008b84cc)[*param_1 * 2],1000000000,0);
  return (float10)(float)((float10)lVar1 / (float10)100000.0);
}

