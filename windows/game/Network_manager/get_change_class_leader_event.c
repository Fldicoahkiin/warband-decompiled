// Network_manager::get_change_class_leader_event(MPL_event&, int const&, int const&)  Windows 0x4820d0

void FUN_004820d0(int param_1,undefined4 *param_2,undefined4 param_3)

{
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
  *(undefined2 *)(param_1 + 8) = 0x39;
  local_604 = *param_2;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0046dc10(&local_604,&DAT_0080dad4,&DAT_0080dad8);
  FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

