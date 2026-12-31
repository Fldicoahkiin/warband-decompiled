// rglText_box::focus_obtained()  macOS 0x10095aaf2

void FUN_10095aaf2(long *param_1)

{
  if ((DAT_10383a178 != (long *)0x0) && (DAT_10383a178 != param_1)) {
    (**(code **)(*DAT_10383a178 + 0x168))();
  }
  if (DAT_10383a178 != param_1) {
    *(undefined1 *)((long)param_1 + 0x329) = 1;
    param_1[100] = (&DAT_101843d90)[(int)param_1[99]];
    DAT_10383f004 = 1;
    DAT_10383a178 = param_1;
  }
  return;
}

