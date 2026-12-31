// Network_manager::get_send_scene_event(MPL_event&, int const&, unsigned char const*, int const&)  Windows 0x482fa0

void FUN_00482fa0(int param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  undefined4 local_60c;
  uint local_608 [4];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_1 + 8) = 0x3e;
  local_18 = local_5f8;
  *(undefined4 *)(param_1 + 0x21c) = 4;
  local_608[0] = (uint)*param_2;
  local_608[2] = 0;
  local_608[3] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_608[1] = 0xffffffff;
  local_60c = 0x10;
  FUN_0047daa0(local_608,&local_60c,local_608 + 1);
  if (param_3 == 0) {
    local_608[0] = 0;
    local_60c = 10;
    local_608[1] = 0;
    FUN_0046db60(local_608 + 1,&local_60c,local_608);
  }
  else {
    FUN_00488a80(param_3,param_4);
  }
  FUN_0047d1b0(local_608 + 2);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

