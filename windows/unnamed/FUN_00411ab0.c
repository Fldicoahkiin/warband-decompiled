// FUN_00411ab0  Windows 0x411ab0

void FUN_00411ab0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float10 fVar6;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_84 = *param_2 - *param_1;
  local_80 = param_2[1] - param_1[1];
  local_7c = param_2[2] - param_1[2];
  local_74 = *param_4 - *param_3;
  local_70 = param_4[1] - param_3[1];
  local_6c = param_4[2] - param_3[2];
  fVar3 = *param_1 - *param_3;
  fVar1 = param_1[1] - param_3[1];
  fVar2 = param_1[2] - param_3[2];
  local_48 = local_74 * fVar3 + local_70 * fVar1 + local_6c * fVar2;
  fVar4 = local_7c * local_6c + local_84 * local_74 + local_80 * local_70;
  local_64 = fVar2 * local_7c + fVar1 * local_80 + local_84 * fVar3;
  local_60 = local_6c * local_6c + local_74 * local_74 + local_70 * local_70;
  local_5c = (local_7c * local_7c + local_84 * local_84 + local_80 * local_80) * local_60 -
             fVar4 * fVar4;
  if (local_5c < 1e-06) {
    local_c = param_1[1];
    local_8 = param_1[2];
    local_10 = *param_1;
    local_58 = -fVar3;
    local_4 = param_1[3];
    local_54 = -fVar1;
    local_5c = -fVar2;
    local_30 = local_84;
    local_84 = fVar3;
    local_2c = local_80;
    local_80 = fVar1;
    local_28 = local_7c;
    local_7c = fVar2;
    local_50 = local_5c;
    local_48 = local_54;
    local_44 = local_58;
    local_20 = local_58;
    local_1c = local_54;
    local_18 = local_5c;
    FUN_00410c90();
    FUN_00410d10(&local_74,param_3);
    FUN_00410d10(&local_84,param_4);
    fVar6 = (float10)FUN_00623ff0();
    local_60 = local_70;
    local_88 = local_80;
    bVar5 = local_80 < local_70;
    if (bVar5) {
      local_60 = local_80;
      local_88 = local_70;
    }
    if ((float)fVar6 < local_60) {
      *param_5 = *param_2;
      param_5[1] = param_2[1];
      param_5[2] = param_2[2];
      param_5[3] = param_2[3];
      bVar5 = !bVar5;
joined_r0x00411d9e:
      if (!bVar5) {
        param_3 = param_4;
      }
      *param_6 = *param_3;
      param_6[1] = param_3[1];
      param_6[2] = param_3[2];
      param_6[3] = param_3[3];
      return;
    }
    if (local_88 < 0.0) {
      *param_5 = *param_1;
      param_5[1] = param_1[1];
      param_5[2] = param_1[2];
      param_5[3] = param_1[3];
      goto joined_r0x00411d9e;
    }
    if (local_60 <= 0.0) {
      bVar5 = !bVar5;
    }
    if (bVar5) {
      param_3 = param_4;
    }
    *param_6 = *param_3;
    param_6[1] = param_3[1];
    param_6[2] = param_3[2];
    param_6[3] = param_3[3];
    fVar3 = local_18 * local_5c + local_1c * local_48 + local_20 * local_44;
    local_84 = *param_6 - fVar3 * local_20;
    local_80 = param_6[1] - fVar3 * local_1c;
    fVar3 = param_6[2] - fVar3 * local_18;
    goto LAB_004120ea;
  }
  local_64 = fVar4 * local_48 - local_60 * local_64;
  local_88 = local_64 / local_5c;
  if (0.0 <= local_88) {
    if (1.0 < local_88) {
      local_88 = 1.0;
    }
  }
  else {
    local_88 = 0.0;
  }
  fVar3 = (local_48 + local_88 * fVar4) / local_60;
  if (fVar3 < 0.0) {
LAB_0041208d:
    fVar3 = 0.0;
  }
  else {
    if (fVar3 <= 1.0) {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      *param_5 = *param_1 + local_88 * local_84;
      param_5[1] = local_88 * local_80 + fVar1;
      param_5[2] = fVar2 + local_88 * local_7c;
      param_5[3] = local_78;
      local_84 = *param_3 + fVar3 * local_74;
      local_80 = fVar3 * local_70 + param_3[1];
      fVar3 = param_3[2] + local_6c * fVar3;
      param_5 = param_6;
      goto LAB_004120ea;
    }
    if (fVar3 < 0.0) goto LAB_0041208d;
    fVar3 = 1.0;
  }
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_6 = *param_3 + fVar3 * local_74;
  param_6[1] = fVar3 * local_70 + fVar1;
  param_6[2] = fVar2 + fVar3 * local_6c;
  param_6[3] = local_78;
  local_74 = *param_6 - *param_1;
  local_70 = param_6[1] - param_1[1];
  local_6c = param_6[2] - param_1[2];
  local_78 = local_4c;
  local_58 = local_84;
  local_54 = local_80;
  local_50 = local_7c;
  fVar6 = (float10)FUN_0040f340();
  fVar3 = local_7c * local_6c + local_80 * local_70 + local_84 * local_74;
  if (0.0 <= fVar3) {
    if ((float)fVar6 < fVar3) {
      fVar3 = (float)fVar6;
    }
  }
  else {
    fVar3 = 0.0;
  }
  local_84 = *param_1 + fVar3 * local_84;
  local_80 = local_80 * fVar3 + param_1[1];
  fVar3 = param_1[2] + fVar3 * local_7c;
LAB_004120ea:
  *param_5 = local_84;
  param_5[1] = local_80;
  param_5[2] = fVar3;
  param_5[3] = local_78;
  return;
}

