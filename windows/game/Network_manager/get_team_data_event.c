// Network_manager::get_team_data_event(MPL_event&, int const&)  Windows 0x47fb70

void __thiscall FUN_0047fb70(int param_1,int param_2,int *param_3)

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
  *(undefined2 *)(param_2 + 8) = 2;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x3c,&DAT_0080dacc);
  local_604 = (&DAT_00dd9db0)[*param_3 * 5];
  FUN_0046dc10(&local_604,param_1 + 0x40,&DAT_0080dad0);
  FUN_0047d4a0(&DAT_00dd9da0 + *param_3 * 0x14,&DAT_0080daf8,&DAT_0080dafc);
  FUN_0047d4a0(&DAT_00dd9da4 + *param_3 * 0x14,&DAT_0080db08,&DAT_0080db0c);
  local_604 = *(undefined4 *)(&DAT_00dd9da8 + *param_3 * 0x14);
  FUN_0046dc10(&local_604,&DAT_0080db10,&DAT_0080db14);
  local_604 = *(undefined4 *)(&DAT_00dd9dac + *param_3 * 0x14);
  FUN_0046dc10(&local_604,&DAT_0080db00,&DAT_0080db04);
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

