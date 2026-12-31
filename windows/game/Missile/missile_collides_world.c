// Missile::missile_collides_world(rglCapsule&, rglVec3 const&, float&)  Windows 0x4e48c0

undefined2 FUN_004e48c0(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int local_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar4 = (int)param_1;
  if (*(int *)(*DAT_008b829c + 100) == 0) {
    return 0;
  }
  FUN_0049f8b0(*(undefined4 *)((int)param_1 + 0x54),*(undefined4 *)((int)param_1 + 0x58),&local_60,
               &param_1);
  iVar3 = (int)param_1;
  if (local_60 <= *(float *)(iVar4 + 0x5c)) {
    return 0;
  }
  local_38 = *(float *)(iVar4 + 0x4c);
  local_34 = *(undefined4 *)(iVar4 + 0x50);
  local_50 = *(float *)(iVar4 + 0x54);
  local_4c = *(float *)(iVar4 + 0x58);
  local_3c = *(float *)(iVar4 + 0x48);
  local_40 = *(float *)(iVar4 + 0x44);
  local_48 = *(float *)(iVar4 + 0x5c);
  local_44 = *(undefined4 *)(iVar4 + 0x60);
  local_10 = *(float *)(iVar4 + 0x54);
  local_c = *(float *)(iVar4 + 0x58);
  local_8 = *(float *)(iVar4 + 0x5c);
  local_4 = *(undefined4 *)(iVar4 + 0x60);
  FUN_0049f8b0(local_40,local_3c,&local_5c,&local_58);
  local_64 = 0;
  iVar4 = iVar3;
  if (local_58 != iVar3) {
    do {
      if (0xf < local_64) break;
      local_20 = local_50 + local_40;
      local_1c = local_4c + local_3c;
      local_18 = local_38 + local_48;
      fVar1 = local_20 * 0.5;
      fVar2 = local_1c * 0.5;
      local_28 = local_18 * 0.5;
      local_30 = fVar1;
      local_2c = fVar2;
      FUN_0049f8b0(fVar1,fVar2,&local_5c,&param_1);
      if (local_5c <= local_28) {
        local_38 = local_28;
        local_34 = local_24;
        local_58 = (int)param_1;
        local_40 = fVar1;
        local_3c = fVar2;
      }
      else {
        local_60 = local_5c;
        local_48 = local_28;
        local_44 = local_24;
        iVar3 = (int)param_1;
        local_50 = fVar1;
        local_4c = fVar2;
      }
      local_64 = local_64 + 1;
      iVar4 = (int)param_1;
    } while (local_58 != iVar3);
  }
  *param_3 = 0.0;
  if (-1 < iVar3) {
    iVar3 = *(int *)(*(int *)(*DAT_008b829c + 0xd0) + 0x14);
    local_30 = *(float *)(iVar3 + 0x54 + iVar4 * 0x88);
    iVar4 = iVar3 + 0x54 + iVar4 * 0x88;
    local_2c = *(float *)(iVar4 + 4);
    local_28 = *(float *)(iVar4 + 8);
    local_24 = *(undefined4 *)(iVar4 + 0xc);
    fVar1 = (local_28 * (local_60 - local_8)) /
            (param_2[2] * -local_28 + param_2[1] * -local_2c + *param_2 * -local_30);
    *param_3 = fVar1;
    if (*(int *)(local_54 + 0x2048) < 0) {
      param_1 = 0.8;
    }
    else {
      param_1 = (float)*(int *)(*(int *)(local_54 + 0x2048) * 0xc38 + 0xc10 + DAT_008b8554) * 0.01;
    }
    param_1 = param_1 - fVar1;
    local_20 = param_1 * *param_2;
    local_1c = param_2[1] * param_1;
    local_18 = param_1 * param_2[2];
    local_10 = *(float *)(local_54 + 0x8c) + local_20;
    local_c = *(float *)(local_54 + 0x90) + local_1c;
    local_8 = *(float *)(local_54 + 0x94) + local_18;
    FUN_004e3fa0(&local_10);
  }
  return 1;
}

