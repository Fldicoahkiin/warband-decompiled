// rglWidget_base::tick_tooltip()  Windows 0x457b40

void __fastcall FUN_00457b40(int *param_1)

{
  if (param_1[0x5e] == 1) {
    if (1.0 < (float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[0x60] * 2] - param_1[99]) -
                                        (uint)((uint)(&DAT_008b84c8)[param_1[0x60] * 2] <
                                              (uint)param_1[0x62]),
                                        (&DAT_008b84c8)[param_1[0x60] * 2] - param_1[0x62]) /
                     (float10)100000.0)) {
                    /* WARNING: Could not recover jumptable at 0x00457b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  return;
}

