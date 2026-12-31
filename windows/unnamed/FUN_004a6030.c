// FUN_004a6030  Windows 0x4a6030

void __fastcall FUN_004a6030(undefined4 *param_1)

{
  *param_1 = Fading_out_entity::vftable;
  param_1[6] = 2;
  param_1[8] = DAT_008b84d8;
  param_1[9] = DAT_008b84dc;
  param_1[10] = 0x40400000;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  return;
}

