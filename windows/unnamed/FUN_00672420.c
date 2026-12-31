// FUN_00672420  Windows 0x672420

void __fastcall FUN_00672420(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  local_30 = 3.40282e+38;
  local_2c = 3.40282e+38;
  local_28 = 3.40282e+38;
  local_24 = 3.40282e+38;
  iVar3 = 0;
  local_20 = -3.40282e+38;
  local_1c = -3.40282e+38;
  local_18 = -3.40282e+38;
  local_14 = -3.40282e+38;
  fVar1 = *(float *)(param_1 + 0xdc);
  if (0 < *(int *)(param_1 + 0xb8)) {
    iVar2 = 0;
    do {
      FUN_00672160(*(int *)(param_1 + 0xb4) + iVar2,param_1 + 0x80);
      local_50 = local_50 - fVar1;
      local_4c = local_4c - fVar1;
      local_48 = local_48 - fVar1;
      local_44 = local_44 - fVar1;
      local_40 = local_40 + fVar1;
      local_3c = local_3c + fVar1;
      local_38 = local_38 + fVar1;
      local_34 = fVar1 + local_34;
      if (local_50 <= local_30) {
        local_30 = local_50;
      }
      if (local_4c <= local_2c) {
        local_2c = local_4c;
      }
      if (local_48 <= local_28) {
        local_28 = local_48;
      }
      if (local_44 <= local_24) {
        local_24 = local_44;
      }
      if (local_20 <= local_40) {
        local_20 = local_40;
      }
      if (local_1c <= local_3c) {
        local_1c = local_3c;
      }
      if (local_18 <= local_38) {
        local_18 = local_38;
      }
      if (local_14 <= local_34) {
        local_14 = local_34;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar3 < *(int *)(param_1 + 0xb8));
  }
  local_54 = 0;
  if (0 < *(int *)(param_1 + 0xc4)) {
    do {
      FUN_00672270();
      if (local_50 <= local_30) {
        local_30 = local_50;
      }
      if (local_4c <= local_2c) {
        local_2c = local_4c;
      }
      if (local_48 <= local_28) {
        local_28 = local_48;
      }
      if (local_44 <= local_24) {
        local_24 = local_44;
      }
      if (local_20 <= local_40) {
        local_20 = local_40;
      }
      if (local_1c <= local_3c) {
        local_1c = local_3c;
      }
      if (local_18 <= local_38) {
        local_18 = local_38;
      }
      if (local_14 <= local_34) {
        local_14 = local_34;
      }
      local_54 = local_54 + 1;
    } while (local_54 < *(int *)(param_1 + 0xc4));
  }
  *(float *)(param_1 + 0xa0) = (local_20 + local_30) * 0.5;
  *(float *)(param_1 + 0xa4) = (local_1c + local_2c) * 0.5;
  *(float *)(param_1 + 0xa8) = (local_28 + local_18) * 0.5;
  *(float *)(param_1 + 0xac) = (local_24 + local_14) * 0.5;
  *(float *)(param_1 + 0x90) = (local_20 - local_30) * 0.5;
  *(float *)(param_1 + 0x94) = (local_1c - local_2c) * 0.5;
  *(float *)(param_1 + 0x98) = (local_18 - local_28) * 0.5;
  *(float *)(param_1 + 0x9c) = (local_14 - local_24) * 0.5;
  return;
}

