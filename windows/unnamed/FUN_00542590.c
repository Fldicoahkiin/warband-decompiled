// FUN_00542590  Windows 0x542590

undefined4 * __fastcall FUN_00542590(undefined4 *param_1)

{
  undefined4 local_4;
  
  FUN_004593b0();
  param_1[0xb5] = 0x3c03126f;
  param_1[0xb4] = 0;
  param_1[0xaf] = 0x3f800000;
  param_1[0xb6] = 0;
  param_1[0xb9] = 0;
  param_1[0xb7] = 0;
  *param_1 = rglFill_slider_widget::vftable;
  *(undefined1 *)(param_1 + 0xba) = 1;
  param_1[0xc0] = 0xff000000;
  param_1[0xbc] = 0x3f800000;
  param_1[0xbb] = 0x3f800000;
  param_1[0xbd] = 0x3f800000;
  param_1[0xbe] = 0x3f800000;
  param_1[0xbf] = local_4;
  return param_1;
}

