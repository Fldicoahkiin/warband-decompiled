// FUN_0045a980  Windows 0x45a980

undefined4 * __fastcall FUN_0045a980(undefined4 *param_1)

{
  FUN_004593b0();
  param_1[0xb4] = 0;
  *(undefined1 *)((int)param_1 + 0x1f2) = 0;
  *param_1 = rglText_box::vftable;
  param_1[0xb6] = 0;
  param_1[0xb8] = DAT_008b84c8;
  param_1[0xb9] = DAT_008b84cc;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xba) = 0;
  *(undefined1 *)((int)param_1 + 0x2e9) = 0;
  *(undefined1 *)((int)param_1 + 0x2ea) = 0;
  param_1[0xbb] = 0x1c;
  return param_1;
}

