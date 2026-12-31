// Network_manager::get_change_horse_agent_id_event(MPL_event&, int const&, int const&, int const&, int const&, int const&)  Windows 0x481270

void FUN_00481270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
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
  *(undefined2 *)(param_1 + 8) = 0x1d;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0047d4a0(param_4,&DAT_0080db44,&DAT_0080db40);
  FUN_0047d4a0(param_5,&DAT_0080db44,&DAT_0080db40);
  FUN_0047d4a0(param_6,&DAT_0080db44,&DAT_0080db40);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

