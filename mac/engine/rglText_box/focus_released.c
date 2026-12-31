// rglText_box::focus_released()  macOS 0x10095aac2

void FUN_10095aac2(long *param_1)

{
  *(undefined1 *)((long)param_1 + 0x329) = 0;
  DAT_10383f004 = 0;
  DAT_10383a178 = 0;
                    /* WARNING: Could not recover jumptable at 0x00010095aaef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
  return;
}

