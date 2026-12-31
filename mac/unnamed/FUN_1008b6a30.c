// FUN_1008b6a30  macOS 0x1008b6a30

void FUN_1008b6a30(long param_1,float *param_2)

{
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_2c = param_2[7];
  local_48 = local_2c * *(float *)(param_1 + 0x10) + *param_2;
  fStack_44 = local_2c * *(float *)(param_1 + 0x14) + param_2[1];
  fStack_40 = local_2c * *(float *)(param_1 + 0x18) + param_2[2];
  fStack_3c = local_2c * *(float *)(param_1 + 0x1c) + param_2[3];
  local_38 = -param_2[4];
  local_34 = -param_2[5];
  local_30 = -param_2[6];
  local_10 = *(undefined8 *)(param_2 + 0xc);
  local_18 = *(undefined8 *)(param_2 + 0xe);
  local_28 = local_38;
  local_24 = local_34;
  local_20 = local_30;
  local_1c = local_2c;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))(*(long **)(param_1 + 0x20),&local_48);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 8);
  return;
}

