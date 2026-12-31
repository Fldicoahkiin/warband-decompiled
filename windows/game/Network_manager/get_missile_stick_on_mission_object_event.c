// Network_manager::get_missile_stick_on_mission_object_event(MPL_event&, int const&, int const&, rglMatrix_frame const&)  Windows 0x484780

void FUN_00484780(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  if (((40.0 <= ABS(*(float *)(param_4 + 0x30))) || (40.0 <= ABS(*(float *)(param_4 + 0x34)))) ||
     (40.0 <= ABS(*(float *)(param_4 + 0x38)))) {
    FUN_00481f80(param_1,param_2);
  }
  else {
    local_8 = 0;
    local_18 = local_5f8;
    *(undefined2 *)(param_1 + 8) = 10;
    local_600 = 0;
    local_5fc = 12000;
    local_1c = 0;
    local_10 = 0;
    local_14 = 0;
    FUN_0047d4a0(param_2,&DAT_0080dba8,&DAT_0080dbac);
    FUN_0047d4a0(param_3,&DAT_0080db48,&DAT_0080db4c);
    FUN_00488b10(param_4,&DAT_0080dbd4,&DAT_0080dbd8,&DAT_0080dbdc,&DAT_0080dbec,&DAT_0080dbf0,
                 &DAT_0080dbf4);
    FUN_0047d1b0(&local_600);
    if (local_1c != 0) {
      FUN_00624159(local_1c);
      return;
    }
  }
  return;
}

