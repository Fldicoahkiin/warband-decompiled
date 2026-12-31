// FUN_005420d0  Windows 0x5420d0

undefined4 * __fastcall FUN_005420d0(undefined4 *param_1)

{
  FUN_004593b0();
  param_1[0xb4] = 0;
  *(undefined1 *)((int)param_1 + 0x1f2) = 0;
  *(undefined1 *)(param_1 + 0xb6) = 0;
  param_1[0xb7] = 0;
  *param_1 = rglImage_button_widget::vftable;
  return param_1;
}

