// Network_manager::get_particle_system_burst_event(MPL_event&, int const&, rglMatrix_frame const&, float const&)  Windows 0x482470

void FUN_00482470(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  *(undefined2 *)(param_1 + 8) = 0x2f;
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080db48,&DAT_0080db4c);
  FUN_00488b10(param_3,&DAT_0080dbe0,&DAT_0080dbe4,&DAT_0080dbe8,&DAT_0080dbec,&DAT_0080dbf0,
               &DAT_0080dbf4);
  local_604 = 0x11;
  FUN_0046dc90(param_4,&local_604,&DAT_0080dc2c,&DAT_0080dc30);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

