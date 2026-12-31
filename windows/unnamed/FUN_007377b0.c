// FUN_007377b0  Windows 0x7377b0

void FUN_007377b0(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_3[3] = 0.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  local_20 = 3.40282e+38;
  local_1c = 3.40282e+38;
  local_18 = 3.40282e+38;
  local_14 = 3.40282e+38;
  local_30 = -3.40282e+38;
  local_2c = -3.40282e+38;
  local_28 = -3.40282e+38;
  local_24 = -3.40282e+38;
  if (0 < param_2) {
    pfVar1 = (float *)(param_1 + 8);
    iVar2 = param_2;
    do {
      if (pfVar1[-2] < local_20) {
        local_20 = pfVar1[-2];
      }
      if (pfVar1[-1] < local_1c) {
        local_1c = pfVar1[-1];
      }
      if (*pfVar1 < local_18) {
        local_18 = *pfVar1;
      }
      if (pfVar1[1] < local_14) {
        local_14 = pfVar1[1];
      }
      if (local_30 < pfVar1[-2]) {
        local_30 = pfVar1[-2];
      }
      if (local_2c < pfVar1[-1]) {
        local_2c = pfVar1[-1];
      }
      if (local_28 < *pfVar1) {
        local_28 = *pfVar1;
      }
      if (local_24 < pfVar1[1]) {
        local_24 = pfVar1[1];
      }
      pfVar1 = pfVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_2 != 0) {
    *param_3 = local_20 * 0.5 + local_30 * 0.5;
    param_3[1] = local_2c * 0.5 + local_1c * 0.5;
    param_3[2] = local_18 * 0.5 + local_28 * 0.5;
    param_3[3] = local_24 * 0.5 + local_14 * 0.5;
    *param_4 = local_30 - local_20;
    param_4[1] = local_2c - local_1c;
    param_4[2] = local_28 - local_18;
    param_4[3] = local_24 - local_14;
  }
  return;
}

