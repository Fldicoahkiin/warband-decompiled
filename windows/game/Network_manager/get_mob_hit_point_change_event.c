// Network_manager::get_mob_hit_point_change_event(MPL_event&, int const&, int const&, rglMatrix_frame const&, int const&, int const&)  Windows 0x482570

void FUN_00482570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x30;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080db48,&DAT_0080db4c);
  FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
  FUN_00488b10(param_4,&DAT_0080dbe0,&DAT_0080dbe4,&DAT_0080dbe8,&DAT_0080dbec,&DAT_0080dbf0,
               &DAT_0080dbf4);
  local_604 = 0xfffffc18;
  local_608 = 0xe;
  FUN_0047d4a0(param_5,&local_608,&local_604);
  local_608 = 0;
  local_604 = 1;
  FUN_0047d4a0(param_6,&local_604,&local_608);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

