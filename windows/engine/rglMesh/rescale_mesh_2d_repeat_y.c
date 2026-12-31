// rglMesh::rescale_mesh_2d_repeat_y(rglVec2 const&, rglVec2 const&, float const&, int const&)  Windows 0x423550

void __thiscall FUN_00423550(int param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_18;
  float local_14;
  undefined4 local_10;
  
  local_7c = 0.0;
  fVar1 = 0.0;
  local_80 = 0.0;
  local_78 = 0.0;
  local_74 = param_1;
  FUN_0041c530();
  for (pfVar4 = *(float **)(param_1 + 0x1bc); pfVar4 != *(float **)(param_1 + 0x1c0);
      pfVar4 = pfVar4 + 6) {
    if (local_7c < *pfVar4) {
      local_7c = *pfVar4;
    }
    if (*pfVar4 < local_80) {
      local_80 = *pfVar4;
    }
    if (fVar1 < pfVar4[1]) {
      fVar1 = pfVar4[1];
    }
    if (pfVar4[1] < local_78) {
      local_78 = pfVar4[1];
    }
  }
  local_70 = local_7c - local_80;
  fVar1 = fVar1 - local_78;
  if ((local_70 != 0.0) && (fVar1 != 0.0)) {
    iVar5 = *(int *)(param_1 + 0x19c);
    local_6c = (*param_3 - *param_2) / local_70;
    local_60 = 1000.0;
    local_5c = 1000.0;
    local_68 = -1000.0;
    local_64 = -1000.0;
    for (; iVar5 != *(int *)(param_1 + 0x1a0); iVar5 = iVar5 + 0x48) {
      if (*(float *)(iVar5 + 0x34) <= local_5c) {
        local_5c = *(float *)(iVar5 + 0x34);
      }
      if (*(float *)(iVar5 + 0x30) <= local_60) {
        local_60 = *(float *)(iVar5 + 0x30);
      }
      local_58 = (double)CONCAT44(local_5c,local_60);
      if (local_64 <= *(float *)(iVar5 + 0x34)) {
        local_64 = *(float *)(iVar5 + 0x34);
      }
      if (local_68 <= *(float *)(iVar5 + 0x30)) {
        local_68 = *(float *)(iVar5 + 0x30);
      }
      local_78 = local_68;
    }
    local_68 = local_68 - local_60;
    local_64 = local_64 - local_5c;
    local_5c = local_5c + local_64;
    fVar2 = param_2[1];
    FUN_0040a580();
    local_7c = 0.0;
    if (param_3[1] <= fVar2) {
      fVar2 = local_6c;
    }
    else {
      local_70 = local_6c * local_70;
      fVar3 = fVar1 * local_6c;
      local_58 = (double)fVar3;
      while( true ) {
        local_78 = -NAN;
        if (fVar2 + fVar3 <= param_3[1]) {
          local_28 = *param_2;
          local_20 = 0;
          local_3c = local_70;
          local_38 = fVar3;
          local_24 = fVar2;
          FUN_004209c0(&local_28,&local_3c,&local_60,&local_68,&local_78);
          fVar2 = fVar2 + fVar3;
        }
        else {
          local_40 = param_3[1] - fVar2;
          local_7c = (local_68 * local_40) / fVar3;
          local_48 = local_64;
          local_18 = *param_2;
          local_10 = 0;
          local_4c = local_7c;
          local_44 = local_70;
          local_14 = fVar2;
          FUN_004209c0(&local_18,&local_44,&local_60,&local_4c,&local_78);
          fVar2 = param_3[1];
        }
        if (param_3[1] <= fVar2) break;
        fVar3 = (float)local_58;
      }
      fVar2 = local_6c;
    }
    if (0.0 < *param_4) {
      local_78 = local_60 + local_68;
      local_6c = -NAN;
      local_38 = local_5c;
      local_44 = local_78;
      local_3c = local_78;
      if (*param_5 == 0) {
        fVar3 = local_5c - local_64;
        local_58 = (double)(fVar1 * fVar2);
        local_4c = local_60 + (1.0 - *param_4 / (fVar1 * fVar2)) * local_68;
        local_48 = local_5c;
        local_34 = *param_2;
        local_30 = param_2[1];
        local_2c = 0;
        local_28 = *param_2 + *param_4;
        local_24 = param_2[1];
        local_20 = 0;
        local_18 = *param_2;
        local_14 = param_2[1] - *param_4;
        local_10 = 0;
        local_40 = fVar3;
        FUN_00420710(&local_18,&local_28,&local_34,&local_4c,&local_44,&local_3c,&local_6c);
        local_6c = -NAN;
        local_78 = local_60 + local_7c;
        local_3c = (*param_4 / (float)local_58) * local_68 + local_78;
        local_38 = local_5c;
        local_48 = local_5c;
        local_18 = *param_2;
        local_14 = param_3[1] + *param_4;
        local_10 = 0;
        local_28 = *param_2 + *param_4;
        local_24 = param_3[1];
        local_20 = 0;
        local_34 = *param_2;
        local_30 = param_3[1];
        local_2c = 0;
        local_4c = local_78;
        local_44 = local_78;
        local_40 = fVar3;
        FUN_00420710(&local_34,&local_28,&local_18,&local_4c,&local_44,&local_3c,&local_6c);
        return;
      }
      fVar3 = local_5c - local_64;
      local_58 = (double)(fVar1 * fVar2);
      local_4c = local_60 + (1.0 - *param_4 / (fVar1 * fVar2)) * local_68;
      local_18 = *param_3 - *param_4;
      local_14 = param_2[1];
      local_10 = 0;
      local_28 = *param_3;
      local_24 = param_2[1];
      local_20 = 0;
      local_34 = *param_3;
      local_30 = param_2[1] - *param_4;
      local_2c = 0;
      local_48 = fVar3;
      local_40 = fVar3;
      FUN_00420710(&local_34,&local_28,&local_18,&local_4c,&local_44,&local_3c,&local_6c);
      local_6c = -NAN;
      local_78 = local_60 + local_7c;
      local_3c = (*param_4 / (float)local_58) * local_68 + local_78;
      local_48 = local_5c;
      local_18 = *param_3;
      local_14 = param_3[1] + *param_4;
      local_10 = 0;
      local_28 = *param_3;
      local_24 = param_3[1];
      local_20 = 0;
      local_34 = *param_3 - *param_4;
      local_30 = param_3[1];
      local_2c = 0;
      local_4c = local_78;
      local_44 = local_78;
      local_40 = fVar3;
      local_38 = fVar3;
      FUN_00420710(&local_34,&local_28,&local_18,&local_4c,&local_44,&local_3c,&local_6c);
      return;
    }
  }
  return;
}

