// FUN_00503290  Windows 0x503290

void __fastcall FUN_00503290(undefined4 *param_1)

{
  *param_1 = Missile::vftable;
  param_1[0x80c] = 2;
  param_1[0x80e] = DAT_008b84d8;
  param_1[0x80f] = DAT_008b84dc;
  param_1[0x81a] = 0xffffffff;
  param_1[0x815] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x807] = 0;
  param_1[0x812] = 0xffffffff;
  param_1[0x810] = 0xffffffff;
  param_1[0x819] = 0;
  return;
}

