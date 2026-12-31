// FUN_005840b0  Windows 0x5840b0

undefined4 * __fastcall FUN_005840b0(undefined4 *param_1)

{
  undefined4 local_4;
  
  FUN_004593b0();
  param_1[0xaf] = 0x3c23d70a;
  param_1[0xb4] = 0;
  param_1[0xb6] = 0;
  param_1[0xb8] = 0x3f800000;
  param_1[0xb9] = 0x3f800000;
  param_1[0xba] = 0x3f800000;
  *param_1 = rglProgressbar_widget::vftable;
  *(undefined1 *)(param_1 + 0xb7) = 1;
  param_1[0xbb] = local_4;
  return param_1;
}

