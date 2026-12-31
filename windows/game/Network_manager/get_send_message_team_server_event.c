// Network_manager::get_send_message_team_server_event(MPL_event&, int const&, rglString const&)  Windows 0x481570

void __thiscall FUN_00481570(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined2 *)(param_2 + 8) = 0x20;
  local_18 = local_5f8;
  *(undefined4 *)(param_2 + 0x218) = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  FUN_00488930(param_4,&DAT_0080daac);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

