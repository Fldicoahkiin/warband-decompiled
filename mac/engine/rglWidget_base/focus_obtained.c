// rglWidget_base::focus_obtained()  macOS 0x100a1a3d8

void FUN_100a1a3d8(long *param_1)

{
  if ((DAT_10383a178 != (long *)0x0) && (DAT_10383a178 != param_1)) {
    (**(code **)(*DAT_10383a178 + 0x168))();
  }
  if (DAT_10383a178 != param_1) {
    DAT_10383a178 = param_1;
  }
  return;
}

