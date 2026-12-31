// rglSlider_widget::focus_released()  macOS 0x1009381b8

void FUN_1009381b8(long *param_1)

{
  DAT_10383a178 = 0;
  *(undefined4 *)((long)param_1 + 0x31c) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001009381e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
  return;
}

