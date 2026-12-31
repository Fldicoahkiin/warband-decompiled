// FUN_006e8ce0  Windows 0x6e8ce0

void __thiscall
FUN_006e8ce0(int param_1,undefined4 param_2,int param_3,float *param_4,undefined4 param_5,
            int param_6)

{
  char *pcVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_5;
  *(int *)(param_1 + 0x5c) = param_6;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_6 + 4);
  *(int *)(param_1 + 0x10) = param_3;
  pcVar1 = *(char **)(param_3 + 0x20);
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  *(float *)(param_1 + 0x14) = 1.0 / *(float *)(param_3 + 0x1c);
  local_1c = *(float *)(param_3 + 0x1c) * 1.5258789e-05;
  local_50 = local_1c * (*param_4 - *(float *)(param_3 + 0x10));
  local_4c = (param_4[1] - *(float *)(param_3 + 0x14)) * local_1c;
  local_48 = (param_4[2] - *(float *)(param_3 + 0x18)) * local_1c;
  local_44 = (param_4[3] - *(float *)(param_3 + 0x1c)) * local_1c;
  local_40 = (param_4[4] - *(float *)(param_3 + 0x10)) * local_1c;
  local_3c = (param_4[5] - *(float *)(param_3 + 0x14)) * local_1c;
  local_38 = (param_4[6] - *(float *)(param_3 + 0x18)) * local_1c;
  local_34 = local_1c * (param_4[7] - *(float *)(param_3 + 0x1c));
  *(float *)(param_1 + 0x20) = *param_4;
  *(float *)(param_1 + 0x24) = param_4[1];
  local_18 = 0;
  local_20 = 0;
  *(float *)(param_1 + 0x28) = param_4[2];
  local_14 = 0;
  *(float *)(param_1 + 0x2c) = param_4[3];
  *(float *)(param_1 + 0x30) = param_4[4];
  *(float *)(param_1 + 0x34) = param_4[5];
  *(float *)(param_1 + 0x38) = param_4[6];
  *(float *)(param_1 + 0x3c) = param_4[7];
  *(float *)(param_1 + 0x40) = param_4[8];
  *(float *)(param_1 + 0x44) = param_4[9];
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(uint *)(param_1 + 0x68) = (*pcVar1 != '\r') - 1;
  FUN_006e7990(&local_30,pcVar1,&local_50,0);
  return;
}

