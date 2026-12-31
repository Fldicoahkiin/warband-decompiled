// FUN_00588e70  Windows 0x588e70

undefined4 * __fastcall FUN_00588e70(undefined4 *param_1)

{
  undefined4 local_4;
  
  *param_1 = Game_window::vftable;
  FUN_00452e40(param_1 + 7);
  FUN_00452e40(param_1 + 0x2b);
  param_1[1] = 0;
  param_1[2] = 99;
  *param_1 = Map_window::vftable;
  FUN_00452e40(param_1 + 0x60);
  FUN_00452e40(param_1 + 0x84);
  FUN_00419510();
  param_1[0xf1] = 0x3e4ccccd;
  *(char *)(param_1 + 0xab) = '\x01';
  param_1[0xf2] = 0x43960000;
  param_1[0xed] = 0xbdcccccd;
  param_1[0xee] = 0x3dcccccd;
  param_1[0xf0] = 0xbd8f5c29;
  param_1[0xef] = 0x3d8f5c29;
  FUN_00417b70((char *)(param_1 + 0xab));
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0x41200000;
  param_1[0xec] = local_4;
  param_1[0x102] = 0;
  param_1[0xf5] = 0;
  param_1[0x103] = 0;
  param_1[0xfd] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xfe] = 0x3f800000;
  param_1[0xf9] = 0;
  param_1[0xff] = 0x40a00000;
  param_1[0xf8] = local_4;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = local_4;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x109) = 1;
  return param_1;
}

