// FUN_005029d0  Windows 0x5029d0

void FUN_005029d0(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  FUN_00419010(&local_20,&local_10,param_2);
  if (-0.1 < local_8) {
    local_8 = -0.1;
  }
  param_1[8] = -local_10;
  param_1[9] = -local_c;
  param_1[10] = -local_8;
  param_1[0xb] = local_14;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 1.0;
  pfVar1 = param_1 + 4;
  param_1[7] = local_14;
  local_20 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  local_1c = param_1[8] * param_1[6] - param_1[10] * *pfVar1;
  *param_1 = local_20;
  param_1[1] = local_1c;
  local_18 = *pfVar1 * param_1[9] - param_1[5] * param_1[8];
  param_1[2] = local_18;
  param_1[3] = local_14;
  FUN_0040f340(param_1);
  local_20 = param_1[9] * param_1[2] - param_1[10] * param_1[1];
  local_1c = param_1[10] * *param_1 - param_1[2] * param_1[8];
  local_18 = param_1[1] * param_1[8] - param_1[9] * *param_1;
  *pfVar1 = local_20;
  param_1[5] = local_1c;
  param_1[6] = local_18;
  param_1[7] = local_14;
  FUN_0040f340(pfVar1);
  return;
}

