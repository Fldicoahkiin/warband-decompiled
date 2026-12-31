// rglScrollbar_widget::focus_released()  macOS 0x10093898a

void FUN_10093898a(long *param_1)

{
  DAT_10383a178 = 0;
  *(undefined4 *)((long)param_1 + 0x6b4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001009389b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
  return;
}

