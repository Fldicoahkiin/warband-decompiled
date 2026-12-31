// Network_manager::get_request_scene_event(MPL_event&, int const&, int const&)  Windows 0x483e90

void FUN_00483e90(int param_1,ushort *param_2,ushort *param_3)

{
  undefined4 local_60c;
  uint local_608;
  uint local_604 [3];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_1 + 8) = 0x15;
  local_608 = (uint)*param_2;
  local_18 = local_5f8;
  local_604[1] = 0;
  local_604[2] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_604[0] = 0;
  local_60c = 0x10;
  FUN_0046db60(&local_608,&local_60c,local_604);
  local_604[0] = (uint)*param_3;
  local_608 = 0xffffffff;
  local_60c = 0x10;
  FUN_0047daa0(local_604,&local_60c,&local_608);
  FUN_0047d1b0(local_604 + 1);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

