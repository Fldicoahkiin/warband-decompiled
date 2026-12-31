// Network_manager::get_create_new_mission_object_event(MPL_event&, int const&, int const&, int const&, bool const&)  Windows 0x481e40

void FUN_00481e40(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_60c [5];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 7;
  local_60c[3] = 0;
  local_60c[4] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080db48,&DAT_0080db4c);
  FUN_0047d4a0(param_4,&DAT_0080dac0,&DAT_0080dac4);
  local_60c[2] = 0;
  piVar3 = local_60c;
  if (*param_3 < 0) {
    piVar2 = local_60c + 1;
    local_60c[0] = 0;
    local_60c[1] = 1;
    piVar1 = local_60c + 2;
  }
  else {
    local_60c[1] = 1;
    local_60c[0] = 1;
    FUN_0046dc10(piVar3,local_60c + 1,local_60c + 2);
    local_60c[0] = *param_3;
    piVar3 = (int *)&DAT_0080db4c;
    piVar2 = (int *)&DAT_0080db48;
    piVar1 = local_60c;
  }
  FUN_0046dc10(piVar1,piVar2,piVar3);
  FUN_004e7610(*param_2,local_60c + 3,param_5);
  FUN_0047d1b0(local_60c + 3);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

