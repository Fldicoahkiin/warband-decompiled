// FUN_00589280  Windows 0x589280

undefined4 __fastcall FUN_00589280(int param_1)

{
  if ((*(uint *)(param_1 + 0x238) & 0x1000000) == 0) {
    if (0.25 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x5368) * 2] -
                                          *(int *)(param_1 + 0x5374)) -
                                          (uint)((uint)(&DAT_008b84c8)
                                                       [*(int *)(param_1 + 0x5368) * 2] <
                                                *(uint *)(param_1 + 0x5370)),
                                          (&DAT_008b84c8)[*(int *)(param_1 + 0x5368) * 2] -
                                          *(uint *)(param_1 + 0x5370)) / (float10)100000.0)) {
      return 0;
    }
  }
  return 1;
}

