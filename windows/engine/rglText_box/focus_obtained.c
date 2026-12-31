// rglText_box::focus_obtained()  Windows 0x45ab10

void __fastcall FUN_0045ab10(int *param_1)

{
  if (DAT_0086c2b8 != (int *)0x0) {
    if (DAT_0086c2b8 == param_1) {
      return;
    }
    (**(code **)(*DAT_0086c2b8 + 0xb0))();
  }
  if (DAT_0086c2b8 != param_1) {
    *(undefined1 *)((int)param_1 + 0x2e9) = 1;
    param_1[0xb8] = (&DAT_008b84c8)[param_1[0xb6] * 2];
    param_1[0xb9] = (&DAT_008b84cc)[param_1[0xb6] * 2];
    DAT_00870bec = 1;
    DAT_0086c2b8 = param_1;
  }
  return;
}

