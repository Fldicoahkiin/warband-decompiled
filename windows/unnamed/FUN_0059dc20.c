// FUN_0059dc20  Windows 0x59dc20

undefined4 * __fastcall FUN_0059dc20(undefined4 *param_1)

{
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Tactical_window::vftable;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  FUN_00419510();
  param_1[0xfe] = 0;
  param_1[0x100] = DAT_008b84c8;
  param_1[0x101] = DAT_008b84cc;
  FUN_00452e40(param_1 + 0x11b);
  param_1[0x140] = 0;
  param_1[0x142] = DAT_008b84c8;
  param_1[0x143] = DAT_008b84cc;
  param_1[0x14a] = 0;
  param_1[0x14c] = DAT_008b84c8;
  param_1[0x14d] = DAT_008b84cc;
  param_1[0x150] = 0;
  param_1[0x152] = DAT_008b84c8;
  param_1[0x153] = DAT_008b84cc;
  param_1[0x154] = 0;
  param_1[0x156] = DAT_008b84c8;
  param_1[0x157] = DAT_008b84cc;
  param_1[0x158] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x7c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x5c] = 0xffffffff;
  return param_1;
}

