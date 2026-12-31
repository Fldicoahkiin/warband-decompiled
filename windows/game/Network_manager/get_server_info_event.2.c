// Network_manager::get_server_info_event(MPL_event&, double const&)  Windows 0x47f5f0

void FUN_0047f5f0(int param_1,double *param_2)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_618;
  float local_614;
  float local_610;
  undefined4 local_60c [2];
  int local_604 [3];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x35;
  *(undefined4 *)(param_1 + 0x21c) = 2;
  local_604[1] = 0;
  local_604[2] = 12000;
  local_1c = 0;
  local_10[0] = 0;
  local_14 = 0;
  FUN_00488930(&DAT_01d9a228,&DAT_0080daa8);
  local_614 = DAT_008613c0;
  local_618 = 0.0;
  local_60c[0] = 0xe;
  FUN_0046dc10(&local_614,local_60c,&local_618);
  local_618 = DAT_008b8530;
  local_614 = 0.0;
  local_60c[0] = 0xe;
  FUN_0046dc10(&local_618,local_60c,&local_614);
  FUN_00488930(&DAT_02dab5d0,&DAT_0080daa8);
  local_618 = (float)(DAT_01d9a190 & 0xffff);
  local_614 = 0.0;
  local_60c[0] = 0x10;
  FUN_0046db60(&local_618,local_60c,&local_614);
  FUN_00488650(0x25,DAT_01d9a190,0);
  FUN_00488930(&DAT_00dd3570,&DAT_0080daa8);
  local_618 = (float)(DAT_01d9a1a0 & 0xffff);
  local_614 = 0.0;
  local_60c[0] = 0x10;
  FUN_0046db60(&local_618,local_60c,&local_614);
  FUN_00488650(0x26,DAT_01d9a1a0,0);
  FUN_00488930(&DAT_00dd3570,&DAT_0080daa8);
  FUN_0047d4a0(&DAT_00dd9d90,&DAT_0087c318,&DAT_0080dac8);
  FUN_0047d4a0(&DAT_00dd9d9c,&DAT_0087c318,&DAT_0080dac8);
  local_614 = 0.0;
  local_60c[0] = 1;
  local_618 = (float)(uint)(0 < DAT_01d9a3e4);
  FUN_0046dc10(&local_618,local_60c,&local_614);
  local_614 = 0.0;
  local_60c[0] = 1;
  local_618 = 0.0;
  FUN_0046dc10(&local_618,local_60c,&local_614);
  iVar3 = 0;
  do {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x28,DAT_01d9a1a0,iVar3);
    if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
      local_614 = (float)(local_14 + 1);
      local_60c[0] = 0;
      FUN_0046d550(&local_614);
      local_614 = 1.4013e-45;
      FUN_0046d6b0(local_18,local_10,local_60c,&local_614);
      local_14 = local_14 + 1;
    }
    else {
      local_614 = (float)(local_14 + 1);
      local_60c[0] = 1;
      FUN_0046d550(&local_614);
      local_614 = 1.4013e-45;
      FUN_0046d6b0(local_18,local_10,local_60c,&local_614);
      local_14 = local_14 + 1;
      local_618 = DAT_00dd1170;
      local_614 = 0.0;
      local_60c[0] = 0x20;
      FUN_0047d4a0(&local_618,local_60c,&local_614);
    }
    iVar3 = iVar3 + 1;
  } while (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0);
  fVar4 = (float10)FUN_0040e890(5);
  if (((float10)*param_2 <= (float10)0) || (fVar4 - (float10)*param_2 <= (float10)0)) {
    local_614 = 0.0;
    pfVar2 = &local_614;
  }
  else {
    local_614 = (float)(fVar4 - (float10)*param_2);
    local_618 = 1.0;
    if (local_614 < 1.0) {
      local_618 = local_614;
    }
    pfVar2 = &local_618;
  }
  FUN_0046dc90(local_604 + 1,pfVar2,(int *)&DAT_0080dadc,(float *)&DAT_0080dae0,
               (float *)&DAT_0080dae4);
  if ((*(int *)(local_604[0] + 0x2c) == 0) || (iVar3 = SteamGameServer(), iVar3 == 0)) {
    local_604[0] = local_14 + 0x40;
    local_614 = 0.0;
    local_610 = 0.0;
    FUN_0046d550(local_604);
    FUN_0046d5e0(local_18,local_10,&local_614,0x40);
    local_14 = local_14 + 0x40;
  }
  else {
    local_604[0] = 0x40;
    piVar1 = (int *)SteamGameServer();
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))(local_60c);
    local_614 = *pfVar2;
    local_610 = pfVar2[1];
    FUN_00488710(&local_614,local_604);
  }
  FUN_0047d1b0(local_604 + 1);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

