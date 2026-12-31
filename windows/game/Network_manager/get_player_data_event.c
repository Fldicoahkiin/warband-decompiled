// Network_manager::get_player_data_event(MPL_event&, int const&)  Windows 0x47fe50

void __thiscall FUN_0047fe50(int param_1,int param_2,int *param_3)

{
  int local_604 [3];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_2 + 8) = 4;
  local_604[1] = 0;
  local_604[2] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  local_604[0] = (int)*(short *)(&DAT_00de914a + *param_3 * 0x10210);
  FUN_0047d4a0(local_604,&DAT_0080db18,&DAT_0080db1c);
  local_604[0] = (int)*(short *)(&DAT_00de914c + *param_3 * 0x10210);
  FUN_0046dc10(local_604,&DAT_0080db20,&DAT_0080db24);
  FUN_0047d1b0(local_604 + 1);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

