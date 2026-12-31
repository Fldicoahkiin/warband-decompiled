// rglScrollbar_widget::rglScrollbar_widget()  Windows 0x45a140

undefined4 * __fastcall FUN_0045a140(undefined4 *param_1)

{
  FUN_004593b0();
  *param_1 = rglScrollbar_widget::vftable;
  FUN_00452e40(param_1 + 0xb5);
  FUN_00452e40(param_1 + 0xd9);
  FUN_00452e40(param_1 + 0xfd);
  FUN_00452e40(param_1 + 0x121);
  FUN_00452e40(param_1 + 0x145);
  FUN_00452e40(param_1 + 0x169);
  param_1[0xb4] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0x3dcccccd;
  param_1[400] = 0;
  param_1[399] = 0xbf800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0x191] = 0;
  return param_1;
}

