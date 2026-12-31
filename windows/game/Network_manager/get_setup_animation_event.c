// Network_manager::get_setup_animation_event(MPL_event&, int const&, rglMatrix_frame const&, float const&, int const&, float const&)  Windows 0x482230

void FUN_00482230(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,int *param_5,
                 float *param_6)

{
  int local_60c [5];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x2b;
  local_60c[3] = 0;
  local_60c[4] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080db48,&DAT_0080db4c);
  FUN_00488b10(param_3,&DAT_0080dbe0,&DAT_0080dbe4,&DAT_0080dbe8,&DAT_0080dbec,&DAT_0080dbf0,
               &DAT_0080dbf4);
  local_60c[1] = 0x11;
  FUN_0046dc90(local_60c + 3,param_4,local_60c + 1,(float *)&DAT_0080dc14,(float *)&DAT_0080dc18);
  local_60c[0] = 0;
  if (*param_5 == 0) {
    local_60c[1] = 0;
    local_60c[2] = 1;
    FUN_0046dc10(local_60c,local_60c + 2,local_60c + 1);
  }
  else {
    local_60c[2] = 1;
    local_60c[1] = 1;
    FUN_0046dc10(local_60c + 1,local_60c + 2,local_60c);
    local_60c[0] = 0x14;
    FUN_0046dc90(local_60c + 3,param_6,local_60c,(float *)&DAT_0080dc20,(float *)&DAT_0080dc24);
  }
  FUN_0047d1b0(local_60c + 3);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

