// FUN_004c38c0  Windows 0x4c38c0

undefined4 * __fastcall FUN_004c38c0(undefined4 *param_1)

{
  *param_1 = Mission_object::vftable;
  param_1[0x5c] = 2;
  param_1[0x5e] = DAT_008b84d8;
  param_1[0x5f] = DAT_008b84dc;
  param_1[0x66] = 2;
  param_1[0x68] = DAT_008b84d8;
  param_1[0x69] = DAT_008b84dc;
  FUN_00452e40(param_1 + 0x6d);
  param_1[0x9c] = 2;
  param_1[0x9e] = DAT_008b84d8;
  param_1[0x9f] = DAT_008b84dc;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  FUN_004c3070();
  return param_1;
}

