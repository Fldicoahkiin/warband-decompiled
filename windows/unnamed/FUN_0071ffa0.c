// FUN_0071ffa0  Windows 0x71ffa0

void __thiscall FUN_0071ffa0(int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  local_30 = -*param_2;
  local_2c = -param_2[1];
  local_28 = -param_2[2];
  local_24 = -param_2[3];
  (**(code **)(*param_1 + 0x50))(&local_30,local_20,param_4);
  param_1[0x10] = (int)(local_2c + (float)param_1[0x10]);
  param_1[0x11] = (int)(local_28 + (float)param_1[0x11]);
  param_1[0x12] = (int)(local_24 + (float)param_1[0x12]);
  param_1[0x13] = (int)(local_20[0] + (float)param_1[0x13]);
  param_1[0x14] = (int)(1.0 / (float)param_1[0x18] + (float)param_1[0x10]);
  param_1[0x15] = (int)((float)param_1[0x11] + 1.0 / (float)param_1[0x19]);
  param_1[0x16] = (int)((float)param_1[0x12] + 1.0 / (float)param_1[0x1a]);
  param_1[0x17] = (int)((float)param_1[0x13] + 1.0);
  param_1[0x1c] = (int)((float)param_1[0x1c] + local_2c);
  param_1[0x1d] = (int)((float)param_1[0x1d] + local_28);
  param_1[0x1e] = (int)((float)param_1[0x1e] + local_24);
  param_1[0x1f] = (int)((float)param_1[0x1f] + local_20[0]);
  param_1[0x20] = (int)((float)param_1[0x1c] + 1.0 / (float)param_1[0x24]);
  param_1[0x21] = (int)((float)param_1[0x1d] + 1.0 / (float)param_1[0x25]);
  param_1[0x22] = (int)((float)param_1[0x1e] + 1.0 / (float)param_1[0x26]);
  param_1[0x23] = (int)((float)param_1[0x1f] + 1.0);
  *param_3 = -local_2c;
  param_3[1] = -local_28;
  param_3[2] = -local_24;
  param_3[3] = -local_20[0];
  return;
}

