// FUN_0054d910  Windows 0x54d910

undefined4 * __fastcall FUN_0054d910(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = Party::vftable;
  FUN_00452e40(param_1 + 3);
  FUN_00452e40(param_1 + 0x28);
  FUN_00452e40(param_1 + 0x55);
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0xa0] = 1;
  param_1[0xa2] = DAT_008b84d0;
  param_1[0xa3] = DAT_008b84d4;
  param_1[0xac] = 1;
  param_1[0xae] = DAT_008b84d0;
  param_1[0xaf] = DAT_008b84d4;
  param_1[0xb0] = 0;
  param_1[0xb2] = DAT_008b84c8;
  param_1[0xb3] = DAT_008b84cc;
  param_1[0xbc] = 1;
  param_1[0xbe] = DAT_008b84d0;
  param_1[0xbf] = DAT_008b84d4;
  param_1[0xc0] = 1;
  param_1[0xc2] = DAT_008b84d0;
  param_1[0xc3] = DAT_008b84d4;
  param_1[0x14da] = 1;
  param_1[0x14dc] = DAT_008b84d0;
  param_1[0x14dd] = DAT_008b84d4;
  param_1[0x14e5] = 0;
  param_1[0x14e6] = 0;
  param_1[0x14e7] = 0;
  param_1[0x14ed] = 0;
  param_1[0x14ee] = 0;
  param_1[0x14ef] = 0;
  FUN_0053f650();
  param_1[0x1744] = 1;
  param_1[0x1746] = DAT_008b84d0;
  param_1[0x1747] = DAT_008b84d4;
  FUN_0054ba70();
  uVar1 = (&DAT_008b84c8)[param_1[0x14da] * 2];
  param_1[0x14dd] = (&DAT_008b84cc)[param_1[0x14da] * 2] - (uint)(uVar1 < 100000);
  param_1[0x14dc] = uVar1 - 100000;
  *(undefined1 *)(param_1 + 0x14f0) = 0;
  return param_1;
}

