// FUN_00705ff0  Windows 0x705ff0

uint __fastcall FUN_00705ff0(float *param_1,float *param_2,float param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float local_a0;
  float local_9c;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_2 - param_2[8];
  local_1c = param_2[1] - param_2[9];
  local_18 = param_2[2] - param_2[10];
  local_30 = param_2[0xc] - param_2[8];
  local_2c = param_2[0xd] - param_2[9];
  local_28 = param_2[0xe] - param_2[10];
  local_60 = (param_2[9] - param_2[5]) * (param_2[0xe] - param_2[6]) -
             (param_2[10] - param_2[6]) * (param_2[0xd] - param_2[5]);
  local_5c = (param_2[0xc] - param_2[4]) * (param_2[10] - param_2[6]) -
             (param_2[8] - param_2[4]) * (param_2[0xe] - param_2[6]);
  local_58 = (param_2[0xd] - param_2[5]) * (param_2[8] - param_2[4]) -
             (param_2[9] - param_2[5]) * (param_2[0xc] - param_2[4]);
  local_50 = local_1c * local_28 - local_18 * local_2c;
  local_4c = local_30 * local_18 - local_20 * local_28;
  local_48 = local_2c * local_20 - local_1c * local_30;
  local_40 = (param_2[5] - param_2[1]) * (param_2[0xe] - param_2[2]) -
             (param_2[6] - param_2[2]) * (param_2[0xd] - param_2[1]);
  local_3c = (param_2[0xc] - *param_2) * (param_2[6] - param_2[2]) -
             (param_2[4] - *param_2) * (param_2[0xe] - param_2[2]);
  local_38 = (param_2[0xd] - param_2[1]) * (param_2[4] - *param_2) -
             (param_2[5] - param_2[1]) * (param_2[0xc] - *param_2);
  fVar2 = param_3 * (*param_1 - param_2[0xc]);
  fVar3 = (param_1[1] - param_2[0xd]) * param_3;
  param_3 = param_3 * (param_1[2] - param_2[0xe]);
  local_80 = fVar2 * local_60 + fVar3 * local_5c + param_3 * local_58;
  local_7c = local_48 * param_3 + local_4c * fVar3 + local_50 * fVar2;
  local_78 = param_3 * local_38 + local_40 * fVar2 + local_3c * fVar3;
  local_70 = ABS(local_80) * local_80;
  local_6c = local_7c * ABS(local_7c);
  local_68 = local_78 * ABS(local_78);
  local_a0 = local_60 * local_60 + local_5c * local_5c + local_58 * local_58;
  if (local_a0 == 0.0) {
    local_a0 = 3.40282e+38;
  }
  else {
    local_a0 = local_70 / local_a0;
  }
  local_9c = local_48 * local_48 + local_50 * local_50 + local_4c * local_4c;
  if (local_9c == 0.0) {
    local_9c = 3.40282e+38;
  }
  else {
    local_9c = local_6c / local_9c;
  }
  fVar2 = local_40 * local_40 + local_3c * local_3c + local_38 * local_38;
  if (fVar2 == 0.0) {
    fVar2 = 3.40282e+38;
  }
  else {
    fVar2 = local_68 / fVar2;
  }
  bVar1 = local_a0 <= local_9c;
  fVar3 = local_a0;
  if (!bVar1) {
    fVar3 = local_9c;
    local_9c = local_a0;
  }
  uVar4 = (uint)bVar1;
  if (local_9c <= fVar2) {
    uVar4 = 2;
    fVar3 = local_9c;
  }
  else if (fVar3 <= fVar2) {
    fVar3 = fVar2;
    fVar2 = local_9c;
  }
  else {
    fVar2 = local_9c;
  }
  if (fVar2 < 1.0000001e-06) {
    return 0xffffffff;
  }
  if (fVar3 * 1.1 < fVar2) {
    return uVar4;
  }
  local_74 = 0;
  uVar4 = FUN_007056f0(param_1,&local_80);
  return uVar4;
}

