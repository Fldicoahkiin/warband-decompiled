// _hkGskRecalcContactInternal  Windows 0x706720

void FUN_00706720(float *param_1,float *param_2,int param_3,uint param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float10 fVar11;
  float local_84;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  param_4 = param_3 * 8 | param_4;
  switch(param_4) {
  case 9:
    *param_7 = *param_1 - *param_2;
    param_7[1] = param_1[1] - param_2[1];
    param_7[2] = param_1[2] - param_2[2];
    param_7[3] = param_1[3] - param_2[3];
    if (param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1] <=
        (param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7) * 1000.0) {
      fVar11 = (float10)FUN_00623ff0();
      local_84 = (float)fVar11;
      fVar1 = 1.0 / local_84;
      *param_7 = fVar1 * *param_7;
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      param_7[3] = fVar1 * param_7[3];
    }
    else {
      local_84 = param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7;
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    param_7[3] = local_84;
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 10:
    fVar1 = *param_1;
    fVar2 = *param_2;
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    param_7[3] = param_7[2] * (fVar5 - fVar6) +
                 *param_7 * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4);
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 0xb:
    pfVar10 = param_1;
    param_1 = param_2;
    break;
  default:
    return;
  case 0x11:
    fVar1 = *param_2;
    fVar2 = *param_1;
    fVar3 = param_2[1];
    fVar4 = param_1[1];
    fVar5 = param_2[2];
    fVar6 = param_1[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    fVar1 = param_7[2] * (fVar5 - fVar6) + *param_7 * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4)
    ;
    *param_6 = *param_2;
    param_6[1] = param_2[1];
    param_6[2] = param_2[2];
    param_6[3] = param_2[3];
    *param_6 = *param_6 - fVar1 * *param_7;
    param_6[1] = param_6[1] - param_7[1] * fVar1;
    param_6[2] = param_6[2] - param_7[2] * fVar1;
    param_6[3] = param_6[3] - param_7[3] * fVar1;
    param_7[3] = -fVar1;
    return;
  case 0x12:
    local_70 = param_1[4] - *param_1;
    local_6c = param_1[5] - param_1[1];
    local_68 = param_1[6] - param_1[2];
    local_64 = param_1[7] - param_1[3];
    local_60 = param_2[4] - *param_2;
    local_5c = param_2[5] - param_2[1];
    local_58 = param_2[6] - param_2[2];
    local_54 = param_2[7] - param_2[3];
    FUN_0075b930(param_1,&local_70,param_2,&local_60,&local_40);
    fVar2 = local_6c * local_58 - local_68 * local_5c;
    *param_7 = fVar2;
    fVar1 = local_60 * local_68 - local_58 * local_70;
    param_7[1] = fVar1;
    fVar3 = local_5c * local_70 - local_6c * local_60;
    param_7[2] = fVar3;
    param_7[3] = 0.0;
    local_70 = local_70 * local_70;
    local_6c = local_6c * local_6c;
    local_68 = local_68 * local_68;
    local_60 = local_60 * local_60;
    local_5c = local_5c * local_5c;
    local_58 = local_58 * local_58;
    local_50 = local_60 + local_70;
    local_4c = local_5c + local_6c;
    local_48 = local_58 + local_68;
    fVar4 = local_4c + local_50 + local_48;
    if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) * 0.001 <= fVar4 * fVar4) {
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      fVar1 = param_5[3];
    }
    else {
      if (param_5[2] * param_7[2] + *param_5 * *param_7 + param_5[1] * param_7[1] < 0.0) {
        *param_7 = -*param_7;
        param_7[1] = -param_7[1];
        param_7[2] = -param_7[2];
        param_7[3] = -0.0;
      }
      if (param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1] == 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar11 = (float10)FUN_00623ff0();
        fVar1 = 1.0 / (float)fVar11;
      }
      *param_7 = fVar1 * *param_7;
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      fVar1 = fVar1 * param_7[3];
    }
    param_7[3] = fVar1;
    fVar1 = *param_1;
    fVar2 = *param_2;
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    fVar7 = param_7[1];
    fVar8 = *param_7;
    fVar9 = param_7[2];
    *param_6 = local_40;
    param_6[1] = local_3c;
    param_6[2] = local_38;
    param_6[3] = local_34;
    param_7[3] = fVar9 * (fVar5 - fVar6) + (fVar1 - fVar2) * fVar8 + fVar7 * (fVar3 - fVar4);
    return;
  case 0x19:
    pfVar10 = param_2;
  }
  local_70 = param_1[8] - param_1[4];
  local_6c = param_1[9] - param_1[5];
  local_68 = param_1[10] - param_1[6];
  local_60 = *param_1 - param_1[8];
  local_5c = param_1[1] - param_1[9];
  local_58 = param_1[2] - param_1[10];
  fVar2 = local_6c * local_58 - local_68 * local_5c;
  *param_7 = fVar2;
  fVar1 = local_60 * local_68 - local_70 * local_58;
  param_7[1] = fVar1;
  fVar3 = local_5c * local_70 - local_6c * local_60;
  param_7[2] = fVar3;
  param_7[3] = 0.0;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 == 0.0) {
    local_78 = 0.0;
  }
  else {
    fVar11 = (float10)FUN_00623ff0();
    local_78 = 1.0 / (float)fVar11;
  }
  if (param_5[2] * fVar3 + fVar2 * *param_5 + param_5[1] * fVar1 < 0.0) {
    *param_7 = -fVar2;
    param_7[1] = -fVar1;
    param_7[2] = -fVar3;
    param_7[3] = -0.0;
  }
  fVar1 = *param_7;
  *param_7 = local_78 * fVar1;
  fVar2 = param_7[1];
  param_7[1] = fVar2 * local_78;
  fVar3 = param_7[2];
  param_7[2] = fVar3 * local_78;
  param_7[3] = param_7[3] * local_78;
  fVar1 = fVar2 * local_78 * (pfVar10[1] - param_1[1]) + (*pfVar10 - *param_1) * local_78 * fVar1 +
          (pfVar10[2] - param_1[2]) * fVar3 * local_78;
  *param_6 = *pfVar10;
  param_6[1] = pfVar10[1];
  param_6[2] = pfVar10[2];
  param_6[3] = pfVar10[3];
  if (param_4 == 0xb) {
    param_7[3] = fVar1;
    return;
  }
  *param_6 = *param_6 - fVar1 * *param_7;
  param_6[1] = param_6[1] - param_7[1] * fVar1;
  param_6[2] = param_6[2] - param_7[2] * fVar1;
  param_6[3] = param_6[3] - param_7[3] * fVar1;
  param_7[3] = -fVar1;
  return;
}

