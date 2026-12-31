// Network_manager::get_position_grid_index_z_change_event(MPL_event&, int const&, int const&)  Windows 0x481020

void FUN_00481020(int param_1,undefined4 param_2,int *param_3)

{
  uint local_60c [5];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x1b;
  local_60c[3] = 0;
  local_60c[4] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080dac0,&DAT_0080dac4);
  local_60c[0] = (uint)(*param_3 < 0);
  local_60c[2] = 1;
  local_60c[1] = 0;
  FUN_0046dc10(local_60c,local_60c + 2,local_60c + 1);
  FUN_0047d1b0(local_60c + 3);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

