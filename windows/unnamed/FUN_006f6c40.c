// FUN_006f6c40  Windows 0x6f6c40

void FUN_006f6c40(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_40;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_50 = param_3;
  local_40 = 1.0 / *(float *)(param_1 + 0x1c);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0x10;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_60 = local_40 * 16777216.0;
  local_20 = *param_2 - *(float *)(param_1 + 0x10);
  local_1c = param_2[1] - *(float *)(param_1 + 0x14);
  local_18 = param_2[2] - *(float *)(param_1 + 0x18);
  local_30 = param_4;
  local_20 = local_20 + local_20;
  local_1c = local_1c + local_1c;
  local_18 = local_18 + local_18;
  local_14 = param_2[3] + param_2[3];
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_006f95b0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}

