// Network_manager::get_create_blood_stains_and_particles_event(MPL_event&, int const&, int const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, float const&, int const&)  Windows 0x4810f0

void FUN_004810f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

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
  *(undefined2 *)(param_1 + 8) = 0x1c;
  *(undefined4 *)(param_1 + 0x21c) = 4;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0046dd80(param_4,&DAT_0080dbc8,&DAT_0080dbcc,&DAT_0080dbd0);
  FUN_0046dd80(param_5,&DAT_0080dbc8,&DAT_0080dbcc,&DAT_0080dbd0);
  local_60c = 8;
  FUN_00488760(param_6,&local_60c,&DAT_0080dc08,&DAT_0080dc0c);
  local_60c = 0xc;
  FUN_0046dc90(param_7,&local_60c,&DAT_0080dbfc,&DAT_0080dc00);
  local_604 = *param_8;
  local_60c = 0;
  local_608 = 2;
  FUN_0046dc10(&local_604,&local_608,&local_60c);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

