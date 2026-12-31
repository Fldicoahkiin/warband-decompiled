// rglWindow_manager::play_click_sound()  Windows 0x459130

void __fastcall FUN_00459130(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0x3f800000;
  local_10 = 0;
  local_4 = 0;
  local_1c = 0;
  local_20 = *(undefined4 *)(param_1 + 0x493c);
  puVar1 = &local_24;
  FUN_00451110((undefined4 *)(param_1 + 0x493c));
  FUN_004505c0(puVar1);
  return;
}

