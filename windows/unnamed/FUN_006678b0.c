// FUN_006678b0  Windows 0x6678b0

void __thiscall FUN_006678b0(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_3 = *(float *)(param_1 + 0x10) + param_3;
  FUN_00646150(param_2,param_1 + 0x20);
  FUN_00646150(param_2,param_1 + 0x30);
  FUN_00646150(param_2,param_1 + 0x40);
  if (local_30 <= local_40) {
    fVar1 = local_30;
  }
  else {
    fVar1 = local_40;
  }
  *param_4 = fVar1;
  if (local_2c <= local_3c) {
    local_48 = local_2c;
  }
  else {
    local_48 = local_3c;
  }
  param_4[1] = local_48;
  if (local_28 <= local_38) {
    local_48 = local_28;
  }
  else {
    local_48 = local_38;
  }
  param_4[2] = local_48;
  if (local_24 <= local_34) {
    local_48 = local_24;
  }
  else {
    local_48 = local_34;
  }
  param_4[3] = local_48;
  if (local_40 <= local_30) {
    local_40 = local_30;
  }
  param_4[4] = local_40;
  if (local_3c <= local_2c) {
    local_3c = local_2c;
  }
  param_4[5] = local_3c;
  if (local_38 <= local_28) {
    local_38 = local_28;
  }
  param_4[6] = local_38;
  if (local_34 <= local_24) {
    local_34 = local_24;
  }
  param_4[7] = local_34;
  if (local_20 <= *param_4) {
    local_48 = local_20;
  }
  else {
    local_48 = *param_4;
  }
  *param_4 = local_48;
  if (local_1c <= param_4[1]) {
    local_48 = local_1c;
  }
  else {
    local_48 = param_4[1];
  }
  param_4[1] = local_48;
  if (local_18 <= param_4[2]) {
    local_48 = local_18;
  }
  else {
    local_48 = param_4[2];
  }
  param_4[2] = local_48;
  if (local_14 <= param_4[3]) {
    local_48 = local_14;
  }
  else {
    local_48 = param_4[3];
  }
  param_4[3] = local_48;
  if (local_20 < param_4[4]) {
    local_20 = param_4[4];
  }
  param_4[4] = local_20;
  if (local_1c < param_4[5]) {
    local_1c = param_4[5];
  }
  param_4[5] = local_1c;
  if (local_18 < param_4[6]) {
    local_18 = param_4[6];
  }
  param_4[6] = local_18;
  if (local_14 < param_4[7]) {
    local_14 = param_4[7];
  }
  param_4[7] = local_14;
  fVar1 = *(float *)(param_1 + 0x50) + *param_4;
  fVar2 = *(float *)(param_1 + 0x54) + param_4[1];
  fVar3 = *(float *)(param_1 + 0x58) + param_4[2];
  fVar4 = *(float *)(param_1 + 0x5c) + param_4[3];
  if (*param_4 < fVar1) {
    fVar1 = *param_4;
  }
  *param_4 = fVar1;
  if (param_4[1] < fVar2) {
    fVar2 = param_4[1];
  }
  param_4[1] = fVar2;
  if (param_4[2] < fVar3) {
    fVar3 = param_4[2];
  }
  param_4[2] = fVar3;
  if (param_4[3] < fVar4) {
    fVar4 = param_4[3];
  }
  param_4[3] = fVar4;
  fVar1 = param_4[4] + *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x54) + param_4[5];
  fVar3 = *(float *)(param_1 + 0x58) + param_4[6];
  fVar4 = *(float *)(param_1 + 0x5c) + param_4[7];
  if (fVar1 < param_4[4]) {
    fVar1 = param_4[4];
  }
  param_4[4] = fVar1;
  if (fVar2 < param_4[5]) {
    fVar2 = param_4[5];
  }
  param_4[5] = fVar2;
  if (fVar3 < param_4[6]) {
    fVar3 = param_4[6];
  }
  param_4[6] = fVar3;
  if (fVar4 < param_4[7]) {
    fVar4 = param_4[7];
  }
  param_4[7] = fVar4;
  *param_4 = *param_4 - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_3 + param_4[5];
  param_4[6] = param_4[6] + param_3;
  param_4[7] = param_3 + param_4[7];
  return;
}

