// Network_manager::get_add_blow_knock_back_event(MPL_event&, rglVec3 const&)  Windows 0x480bb0

void FUN_00480bb0(int param_1,undefined4 param_2)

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
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x16;
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0046dd80(param_2,&DAT_0080db74,&DAT_0080db78,&DAT_0080db7c);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

