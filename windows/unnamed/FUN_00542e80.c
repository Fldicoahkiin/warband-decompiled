// FUN_00542e80  Windows 0x542e80

undefined4 * __fastcall FUN_00542e80(undefined4 *param_1)

{
  *param_1 = Map_event::vftable;
  FUN_00452e40(param_1 + 5);
  param_1[0x38] = 1;
  param_1[0x3a] = DAT_008b84d0;
  param_1[0x3b] = DAT_008b84d4;
  param_1[0x40] = 0;
  param_1[0x42] = DAT_008b84c8;
  param_1[0x43] = DAT_008b84cc;
  return param_1;
}

