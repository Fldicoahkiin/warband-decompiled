// rglWidget_base::focus_obtained()  Windows 0x458e10

void __fastcall FUN_00458e10(int *param_1)

{
  if (DAT_0086c2b8 != (int *)0x0) {
    if (DAT_0086c2b8 == param_1) {
      return;
    }
    (**(code **)(*DAT_0086c2b8 + 0xb0))();
  }
  if (DAT_0086c2b8 != param_1) {
    DAT_0086c2b8 = param_1;
  }
  return;
}

