// FUN_1008af4d0  macOS 0x1008af4d0

void FUN_1008af4d0(long *param_1,float *param_2)

{
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  (**(code **)(*param_1 + 0x30))(0,param_1,&DAT_100b471c0,&local_38);
  *param_2 = local_28 + local_38;
  param_2[1] = local_24 + local_34;
  param_2[2] = local_20 + local_30;
  param_2[3] = local_1c + local_2c;
  *param_2 = *param_2 * 0.5;
  param_2[1] = param_2[1] * 0.5;
  param_2[2] = param_2[2] * 0.5;
  param_2[3] = param_2[3] * 0.5;
  return;
}

