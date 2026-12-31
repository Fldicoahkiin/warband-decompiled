// FUN_00505770  Windows 0x505770

float10 FUN_00505770(float *param_1)

{
  char cVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  FUN_00419010(&local_30,&local_20,&local_10);
  local_30 = local_20 * 0.05;
  local_2c = local_1c * 0.05;
  local_28 = local_18 * 0.05;
  local_10 = *param_1 - local_30;
  local_c = param_1[1] - local_2c;
  local_8 = param_1[2] - local_28;
  if (DAT_008b8270 == 0) {
    local_20 = *param_1 - local_20 * 1000.0;
    local_1c = param_1[1] - local_1c * 1000.0;
    local_18 = param_1[2] - local_18 * 1000.0;
    cVar1 = FUN_004356f0(&local_10,&local_20);
    if (cVar1 == '\0') {
      return (float10)0;
    }
  }
  return (float10)1;
}

