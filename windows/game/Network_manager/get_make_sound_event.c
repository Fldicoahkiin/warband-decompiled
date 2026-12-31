// Network_manager::get_make_sound_event(MPL_event&, int const&, int const&, rglVec3 const&, float const&, int const&)  Windows 0x480630

void __thiscall
FUN_00480630(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float *param_6,undefined4 *param_7)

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
  *(undefined2 *)(param_2 + 8) = 0x14;
  *(undefined4 *)(param_2 + 0x21c) = *param_7;
  local_18 = local_5f8;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  if (DAT_00a6f2a0 != 0) {
    local_604 = 0;
    local_60c = 1;
    local_608 = 0;
    FUN_0047d4a0(&local_608,&local_60c,&local_604);
  }
  FUN_0047d4a0(param_3,param_1 + 0x50,&DAT_0080db54);
  FUN_0047d4a0(param_4,&DAT_0080db50,&DAT_0080db58);
  FUN_0046dd80(param_5,&DAT_0080db5c,&DAT_0080db60,&DAT_0080db64);
  FUN_0046dc90(&local_600,param_6,(int *)&DAT_0080db68,(float *)&DAT_0080db6c,(float *)&DAT_0080db70
              );
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

