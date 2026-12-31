// Network_manager::get_server_info_new_event(MPL_event&, double const&)  Windows 0x47f220

void FUN_0047f220(int param_1,double *param_2)

{
  int iVar1;
  float10 fVar2;
  float *pfVar3;
  float local_60c [5];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = local_5f8;
  *(undefined2 *)(param_1 + 8) = 0x38;
  *(undefined4 *)(param_1 + 0x21c) = 2;
  local_60c[3] = 0.0;
  local_60c[4] = 1.68156e-41;
  local_1c = 0;
  local_10[0] = 0;
  local_14 = 0;
  FUN_00488930(&DAT_01d9a228,&DAT_0080daa8);
  local_60c[0] = DAT_008613c0;
  local_60c[2] = 0.0;
  local_60c[1] = 1.96182e-44;
  FUN_0046dc10(local_60c,local_60c + 1,local_60c + 2);
  local_60c[2] = (float)DAT_008b8530;
  local_60c[0] = 0.0;
  local_60c[1] = 1.96182e-44;
  FUN_0046dc10(local_60c + 2,local_60c + 1,local_60c);
  FUN_00488930(&DAT_02dab5d0,&DAT_0080daa8);
  local_60c[2] = (float)(DAT_01d9a190 & 0xffff);
  local_60c[0] = 0.0;
  local_60c[1] = 2.24208e-44;
  FUN_0046db60(local_60c + 2,local_60c + 1,local_60c);
  FUN_00488650(0x25,DAT_01d9a190,0);
  FUN_00488930(&DAT_00dd3570,&DAT_0080daa8);
  local_60c[2] = (float)(DAT_01d9a1a0 & 0xffff);
  local_60c[0] = 0.0;
  local_60c[1] = 2.24208e-44;
  FUN_0046db60(local_60c + 2,local_60c + 1,local_60c);
  FUN_00488650(0x26,DAT_01d9a1a0,0);
  FUN_00488930(&DAT_00dd3570,&DAT_0080daa8);
  FUN_0047d4a0(&DAT_00dd9d90,&DAT_0087c318,&DAT_0080dac8);
  FUN_0047d4a0(&DAT_00dd9d9c,&DAT_0087c318,&DAT_0080dac8);
  local_60c[0] = 0.0;
  local_60c[1] = 1.4013e-45;
  local_60c[2] = (float)(uint)(0 < DAT_01d9a3e4);
  FUN_0046dc10(local_60c + 2,local_60c + 1,local_60c);
  local_60c[0] = 0.0;
  local_60c[1] = 1.4013e-45;
  local_60c[2] = 0.0;
  FUN_0046dc10(local_60c + 2,local_60c + 1,local_60c);
  iVar1 = 0;
  do {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x28,DAT_01d9a1a0,iVar1);
    if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
      local_60c[0] = (float)(local_14 + 1);
      local_60c[1] = 0.0;
      FUN_0046d550(local_60c);
      local_60c[0] = 1.4013e-45;
      FUN_0046d6b0(local_18,local_10,local_60c + 1,local_60c);
      local_14 = local_14 + 1;
    }
    else {
      local_60c[0] = (float)(local_14 + 1);
      local_60c[1] = 1.4013e-45;
      FUN_0046d550(local_60c);
      local_60c[0] = 1.4013e-45;
      FUN_0046d6b0(local_18,local_10,local_60c + 1,local_60c);
      local_14 = local_14 + 1;
      local_60c[2] = DAT_00dd1170;
      local_60c[0] = 0.0;
      local_60c[1] = 4.48416e-44;
      FUN_0047d4a0(local_60c + 2,local_60c + 1,local_60c);
    }
    iVar1 = iVar1 + 1;
  } while (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0);
  fVar2 = (float10)FUN_0040e890(5);
  if (((float10)*param_2 <= (float10)0) || (fVar2 - (float10)*param_2 <= (float10)0)) {
    local_60c[0] = 0.0;
    pfVar3 = local_60c;
  }
  else {
    local_60c[0] = (float)(fVar2 - (float10)*param_2);
    local_60c[2] = 1.0;
    if (local_60c[0] < 1.0) {
      local_60c[2] = local_60c[0];
    }
    pfVar3 = local_60c + 2;
  }
  FUN_0046dc90(local_60c + 3,pfVar3,(int *)&DAT_0080dadc,(float *)&DAT_0080dae0,
               (float *)&DAT_0080dae4);
  FUN_0047d1b0(local_60c + 3);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

