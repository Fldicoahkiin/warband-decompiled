// Network_manager::get_module_server_4_int(MPL_event&, unsigned int const&, int const&, int const&, int const&, int const&)  Windows 0x481a80

void FUN_00481a80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  *(undefined2 *)(param_1 + 8) = 0x26;
  local_18 = local_5f8;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_604 = 0;
  local_608 = 7;
  FUN_0046dc10(param_2,&local_608,&local_604);
  local_608 = 0;
  local_604 = 0x20;
  FUN_0047d4a0(param_3,&local_604,&local_608);
  local_608 = 0;
  local_604 = 0x20;
  FUN_0047d4a0(param_4,&local_604,&local_608);
  local_608 = 0;
  local_604 = 0x20;
  FUN_0047d4a0(param_5,&local_604,&local_608);
  local_608 = 0;
  local_604 = 0x20;
  FUN_0047d4a0(param_6,&local_604,&local_608);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

