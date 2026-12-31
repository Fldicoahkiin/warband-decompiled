// FUN_00433200  Windows 0x433200

void FUN_00433200(float *param_1,float *param_2,float *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  float local_20 [4];
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_2 * *param_3;
  local_c = param_2[1] * *param_3;
  local_8 = param_2[2] * *param_3;
  local_20[0] = *param_2 * *param_3 + *param_1;
  local_20[1] = param_1[1] + param_2[1] * *param_3;
  local_20[2] = param_1[2] + param_2[2] * *param_3;
  if (*(float *)(param_4 + param_6 * 4) <= local_20[param_6]) {
    if ((*(float *)(param_5 + param_6 * 4) < local_20[param_6]) &&
       (((0.0 < param_2[param_6] && (param_7 < 0)) || ((param_2[param_6] < 0.0 && (0 < param_7))))))
    {
      *param_3 = (*(float *)(param_5 + param_6 * 4) - local_20[param_6]) / param_2[param_6] +
                 *param_3;
    }
  }
  else {
    if ((0.0 < param_2[param_6]) && (0 < param_7)) {
      *param_3 = (*(float *)(param_4 + param_6 * 4) - local_20[param_6]) / param_2[param_6] +
                 *param_3;
      return;
    }
    if ((param_2[param_6] < 0.0) && (param_7 < 0)) {
      *param_3 = (*(float *)(param_4 + param_6 * 4) - local_20[param_6]) / param_2[param_6] +
                 *param_3;
      return;
    }
  }
  return;
}

