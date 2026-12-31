// Network_player::find_packet_size_and_average_dt_to_send_packet()  Windows 0x48a780

void __fastcall FUN_0048a780(int param_1)

{
  int iVar1;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int local_8;
  
  local_8 = FUN_00624870();
  iVar1 = FUN_00624870();
  if (local_8 < iVar1) {
    local_8 = iVar1;
  }
  if (local_8 < 300) {
    local_8 = 300;
  }
  else if (0x546 < local_8) {
    local_8 = 0x546;
  }
  if (extraout_ST0 < (float10)local_8 / extraout_ST1) {
    *(int *)(param_1 + 0xf388) = local_8;
    *(float *)(param_1 + 0xf380) = (float)((float10)local_8 / extraout_ST0);
    return;
  }
  *(int *)(param_1 + 0xf388) = local_8;
  *(float *)(param_1 + 0xf380) = (float)extraout_ST1;
  return;
}

