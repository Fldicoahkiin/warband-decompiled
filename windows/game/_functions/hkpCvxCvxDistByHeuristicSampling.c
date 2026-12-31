// _hkpCvxCvxDistByHeuristicSampling  Windows 0x7356c0

void FUN_007356c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float local_b8;
  float local_b0 [5];
  float local_9c;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20 [7];
  
  local_20[3] = -3.40282e+38;
  pfVar4 = (float *)&DAT_02dad200;
  local_b8 = 4.2039e-45;
  do {
    local_9c = pfVar4[1];
    local_98 = pfVar4[2];
    local_b0[4] = *pfVar4;
    local_94 = pfVar4[3];
    pfVar4 = pfVar4 + 4;
    FUN_007354e0(param_2,&local_40);
    local_b0[4] = -local_b0[4];
    local_9c = -local_9c;
    local_98 = -local_98;
    local_94 = -local_94;
    FUN_007354e0(param_2,&local_40);
    local_b8 = (float)((int)local_b8 + -1);
  } while (local_b8 != 0.0);
  local_88 = 1.0;
  do {
    local_88 = local_88 * 0.99;
    fVar2 = ABS(local_20[0]);
    fVar1 = ABS(local_20[1]);
    local_84 = ABS(local_20[2]);
    bVar6 = fVar2 <= fVar1;
    if (bVar6) {
      local_b8 = fVar2;
    }
    else {
      local_b8 = fVar1;
    }
    uVar5 = 2;
    if (local_84 < local_b8) {
      uVar5 = (uint)(fVar1 < fVar2);
    }
    local_b0[3] = 0.0;
    local_b0[2] = 0.0;
    local_b0[1] = 0.0;
    local_b0[0] = 0.0;
    local_b0[bVar6] = local_20[uVar5];
    local_b0[uVar5] = -local_20[bVar6];
    if (local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1] == 0.0) {
      local_b8 = 0.0;
    }
    else {
      fVar7 = (float10)FUN_00623ff0();
      local_b8 = 1.0 / (float)fVar7;
    }
    fVar3 = local_b8 * local_b0[0];
    fVar2 = local_b8 * local_b0[1];
    fVar1 = local_b8 * local_b0[2];
    local_b0[0] = local_88 * fVar3;
    local_b0[1] = local_88 * fVar2;
    local_b0[2] = fVar1 * local_88;
    local_b0[3] = local_b8 * local_b0[3] * local_88;
    local_80 = (fVar1 * local_20[1] - fVar2 * local_20[2]) * local_88;
    local_7c = (local_20[2] * fVar3 - fVar1 * local_20[0]) * local_88;
    local_78 = (fVar2 * local_20[0] - local_20[1] * fVar3) * local_88;
    local_74 = local_88 * 0.0;
    local_b0[4] = local_b0[0] + local_20[0];
    local_9c = local_b0[1] + local_20[1];
    local_98 = local_20[2] + local_b0[2];
    local_94 = local_20[3] + local_b0[3];
    local_50 = local_20[0] - local_b0[0];
    local_4c = local_20[1] - local_b0[1];
    local_48 = local_20[2] - local_b0[2];
    local_44 = local_20[3] - local_b0[3];
    local_70 = local_80 + local_20[0];
    local_6c = local_7c + local_20[1];
    local_68 = local_20[2] + local_78;
    local_64 = local_20[3] + local_74;
    local_60 = local_20[0] - local_80;
    local_5c = local_20[1] - local_7c;
    local_58 = local_20[2] - local_78;
    local_54 = local_20[3] - local_74;
    fVar1 = 0.0;
    if (local_98 * local_98 + local_9c * local_9c + local_b0[4] * local_b0[4] != 0.0) {
      fVar7 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar7;
    }
    local_b0[4] = fVar1 * local_b0[4];
    local_9c = local_9c * fVar1;
    local_98 = local_98 * fVar1;
    local_94 = local_94 * fVar1;
    local_50 = local_50 * fVar1;
    local_4c = local_4c * fVar1;
    local_48 = local_48 * fVar1;
    local_44 = local_44 * fVar1;
    local_70 = local_70 * fVar1;
    local_6c = local_6c * fVar1;
    local_68 = local_68 * fVar1;
    local_64 = local_64 * fVar1;
    local_60 = local_60 * fVar1;
    local_5c = local_5c * fVar1;
    local_58 = local_58 * fVar1;
    local_54 = fVar1 * local_54;
    FUN_007354e0(param_2,&local_40);
    FUN_007354e0(param_2,&local_40);
    FUN_007354e0(param_2,&local_40);
    FUN_007354e0(param_2,&local_40);
    local_88 = local_88 * 0.5;
  } while (0.001 < local_88);
  *param_4 = local_40;
  param_4[1] = local_3c;
  param_4[2] = local_38;
  param_4[3] = local_34;
  *param_5 = local_30;
  param_5[1] = local_2c;
  param_5[2] = local_28;
  param_5[3] = local_24;
  param_6[8] = local_20[3];
  *param_6 = local_20[0];
  param_6[1] = local_20[1];
  param_6[2] = local_20[2];
  param_6[3] = local_20[3];
  param_6[4] = local_40;
  param_6[5] = local_3c;
  param_6[6] = local_38;
  param_6[7] = local_34;
  return;
}

