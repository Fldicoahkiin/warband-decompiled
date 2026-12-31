// FUN_005dcb10  Windows 0x5dcb10

undefined4 * __fastcall FUN_005dcb10(undefined4 *param_1)

{
  FUN_004593b0();
  *param_1 = rglScene_widget::vftable;
  FUN_004198c0();
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined1 *)((int)param_1 + 0x47e) = 1;
  *(undefined1 *)(param_1 + 0xc2) = 1;
  param_1[0x6b] = 0x3f800000;
  param_1[0x6c] = 0x3f400000;
  param_1[300] = 0x200;
  *(undefined1 *)(param_1 + 0x161) = 0;
  return param_1;
}

