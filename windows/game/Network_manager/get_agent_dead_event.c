// Network_manager::get_agent_dead_event(MPL_event&, int const&, int const&, int const&, unsigned int const&, rglVec3 const&, int const&, int, rglVec3 const&, int const&, int const&, int const&, int const&)  Windows 0x47fff0

void FUN_0047fff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                 ,undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9,
                 int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  int *piVar2;
  undefined4 local_60c;
  undefined4 local_608;
  int local_604 [3];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0xd;
  local_604[1] = 0;
  local_604[2] = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_2,&DAT_0080dac0,&DAT_0080dac4);
  FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
  local_60c = *param_4;
  local_604[0] = 0;
  local_608 = 5;
  FUN_0046dc10(&local_60c,&local_608,local_604);
  FUN_0046dc10(param_5,&DAT_0080daf0,&DAT_0080daf4);
  piVar2 = param_10;
  local_604[0] = *param_10;
  local_60c = 0;
  local_608 = 1;
  FUN_0046dc10(local_604,&local_608,&local_60c);
  if (*piVar2 != 0) {
    FUN_0047d4a0(param_11,&DAT_0080db44,&DAT_0080db40);
    FUN_0047d4a0(param_12,&DAT_0080db44,&DAT_0080db40);
    FUN_0047d4a0(param_13,&DAT_0080db44,&DAT_0080db40);
  }
  iVar1 = *param_5;
  if (iVar1 == 1) {
    local_60c = 0xb;
    FUN_0046dd80(param_6,&local_60c,&DAT_0080db90,&DAT_0080db94);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) goto LAB_004801f6;
      FUN_0047d4a0(&param_8,&DAT_0080dba0,&DAT_0080dba4);
      local_60c = 0xb;
      FUN_0046dd80(param_9,&local_60c,&DAT_0080db90,&DAT_0080db94);
    }
    FUN_0047d4a0(param_7,&DAT_0080db98,&DAT_0080db9c);
  }
LAB_004801f6:
  FUN_0047d1b0(local_604 + 1);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

