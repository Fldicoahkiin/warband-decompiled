// Network_manager::get_make_mission_object_sound_event(MPL_event&, int const&, int const&, int const&)  Windows 0x480770

void __thiscall
FUN_00480770(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
  local_18 = local_5f8;
  local_60c = 1;
  local_608 = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  local_604 = 0;
  FUN_0047d4a0(&local_608,&local_60c,&local_604);
  FUN_0047d4a0(param_3,&DAT_0080db48,&DAT_0080db4c);
  FUN_0047d4a0(param_4,param_1 + 0x50,&DAT_0080db54);
  FUN_0047d4a0(param_5,&DAT_0080db50,&DAT_0080db58);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

