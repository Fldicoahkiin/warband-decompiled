// FUN_00757160  Windows 0x757160

void FUN_00757160(float *param_1,int param_2)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_30 = *param_1 - *(float *)(param_2 + 0x80);
  local_2c = param_1[1] - *(float *)(param_2 + 0x84);
  local_28 = param_1[2] - *(float *)(param_2 + 0x88);
  local_24 = param_1[3] - *(float *)(param_2 + 0x8c);
  *(float *)(param_2 + 0x80) = *param_1;
  *(float *)(param_2 + 0x84) = param_1[1];
  *(float *)(param_2 + 0x88) = param_1[2];
  *(float *)(param_2 + 0x8c) = param_1[3];
  FUN_00646270(param_2,&local_30);
  *(float *)(param_2 + 0x40) = local_20 + *(float *)(param_2 + 0x40);
  *(float *)(param_2 + 0x44) = local_1c + *(float *)(param_2 + 0x44);
  *(float *)(param_2 + 0x48) = local_18 + *(float *)(param_2 + 0x48);
  *(float *)(param_2 + 0x50) = *(float *)(param_2 + 0x50) + local_20;
  *(float *)(param_2 + 0x54) = local_1c + *(float *)(param_2 + 0x54);
  *(float *)(param_2 + 0x58) = local_18 + *(float *)(param_2 + 0x58);
  return;
}

