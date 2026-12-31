// Network_manager::get_notify_change_troop_event(MPL_event&, int const&, int const&)  Windows 0x4802f0

void __thiscall FUN_004802f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined2 *)(param_2 + 8) = 0xf;
  local_18 = local_5f8;
  *(undefined4 *)(param_2 + 0x218) = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  FUN_0047d4a0(param_4,param_1 + 0x44,&DAT_0080db28);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

