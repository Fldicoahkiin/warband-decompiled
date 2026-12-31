// Network_manager::get_change_agent_modifier_event(MPL_event&, int, int, float)  Windows 0x480ab0

void FUN_00480ab0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 local_60c;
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
  *(undefined2 *)(param_1 + 8) = 0x33;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(&param_3,&DAT_0080dac0,&DAT_0080dac4);
  local_608 = 0;
  local_60c = 2;
  FUN_0047d4a0(&param_2,&local_60c,&local_608);
  local_60c = 0x3c23d70a;
  local_608 = 0;
  local_604 = 10;
  FUN_0046dc90(&param_4,&local_604,&local_608,&local_60c);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

