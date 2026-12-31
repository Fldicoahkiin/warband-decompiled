// FUN_00669fc0  Windows 0x669fc0

void __thiscall FUN_00669fc0(int param_1,float *param_2,undefined4 param_3)

{
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  local_54 = 16777216.0 / *(float *)(param_1 + 0x2c);
  local_60 = local_54 + *(float *)(param_1 + 0x20);
  local_5c = *(float *)(param_1 + 0x24) + local_54;
  local_58 = *(float *)(param_1 + 0x28) + local_54;
  local_54 = local_54 + *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x20) <= *param_2) {
    local_70 = *param_2;
  }
  else {
    local_70 = *(float *)(param_1 + 0x20);
  }
  if (*(float *)(param_1 + 0x24) <= param_2[1]) {
    local_6c = param_2[1];
  }
  else {
    local_6c = *(float *)(param_1 + 0x24);
  }
  if (*(float *)(param_1 + 0x28) <= param_2[2]) {
    local_68 = param_2[2];
  }
  else {
    local_68 = *(float *)(param_1 + 0x28);
  }
  if (*(float *)(param_1 + 0x2c) <= param_2[3]) {
    local_64 = param_2[3];
  }
  else {
    local_64 = *(float *)(param_1 + 0x2c);
  }
  if (param_2[4] <= local_60) {
    local_60 = param_2[4];
  }
  if (param_2[5] <= local_5c) {
    local_5c = param_2[5];
  }
  if (param_2[6] <= local_58) {
    local_58 = param_2[6];
  }
  if (param_2[7] <= local_54) {
    local_54 = param_2[7];
  }
  FUN_006e77f0(*(undefined4 *)(param_1 + 0x14),&local_70,param_3);
  return;
}

