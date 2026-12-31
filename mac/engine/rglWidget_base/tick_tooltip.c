// rglWidget_base::tick_tooltip()  macOS 0x100a1a09a

void FUN_100a1a09a(long *param_1)

{
  if (((int)param_1[0x30] == 1) &&
     (1.0 < (float)((&DAT_101843d90)[(int)param_1[0x31]] - param_1[0x32]) / 100000.0)) {
                    /* WARNING: Could not recover jumptable at 0x000100a1a0da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))();
    return;
  }
  return;
}

