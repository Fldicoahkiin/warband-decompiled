// hkCollideCapsuleUtilClostestPointCapsVsCaps(hkVector4f const*, float const&, hkVector4f const*, float const&, float, hkContactPoint&)  Windows 0x70d4e0

undefined4
FUN_0070d4e0(float *param_1,float param_2,float *param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float local_84;
  float local_64;
  float local_60 [4];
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
  
  local_60[0] = param_1[4] - *param_1;
  local_60[1] = param_1[5] - param_1[1];
  local_60[2] = param_1[6] - param_1[2];
  local_60[3] = param_1[7] - param_1[3];
  local_50 = param_3[4] - *param_3;
  local_4c = param_3[5] - param_3[1];
  local_48 = param_3[6] - param_3[2];
  local_44 = param_3[7] - param_3[3];
  iVar4 = FUN_0075b930(param_1,local_60,param_3,&local_50,&local_40);
  param_5 = param_2 + param_4 + param_5;
  if (param_5 * param_5 < local_20) {
    return 1;
  }
  fVar7 = (float10)FUN_00623ff0();
  if (iVar4 == 0) {
    fVar2 = local_48 * local_60[1] - local_4c * local_60[2];
    fVar1 = local_50 * local_60[2] - local_60[0] * local_48;
    fVar3 = local_4c * local_60[0] - local_60[1] * local_50;
    local_64 = 0.0;
    if (1.1920929e-07 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
      if (fVar3 * local_28 + fVar2 * local_30 + fVar1 * local_2c < 0.0) {
        fVar2 = -fVar2;
        fVar1 = -fVar1;
        fVar3 = -fVar3;
        local_64 = -0.0;
      }
      param_6[4] = fVar2;
      param_6[5] = fVar1;
      param_6[6] = fVar3;
      param_6[7] = local_64;
      goto LAB_0070d796;
    }
  }
  else if (0.0 < local_20) {
    param_6[4] = local_30;
    param_6[5] = local_2c;
    param_6[6] = local_28;
    param_6[7] = local_24;
    goto LAB_0070d796;
  }
  fVar2 = ABS(local_60[0]);
  fVar1 = ABS(local_60[1]);
  bVar6 = fVar2 <= fVar1;
  if (bVar6) {
    local_84 = fVar2;
  }
  else {
    local_84 = fVar1;
  }
  uVar5 = 2;
  if (ABS(local_60[2]) < local_84) {
    uVar5 = (uint)(fVar1 < fVar2);
  }
  param_6[7] = 0.0;
  param_6[6] = 0.0;
  param_6[5] = 0.0;
  param_6[4] = 0.0;
  param_6[bVar6 + 4] = local_60[uVar5];
  param_6[uVar5 + 4] = -local_60[bVar6];
LAB_0070d796:
  fVar1 = 0.0;
  if (param_6[6] * param_6[6] + param_6[4] * param_6[4] + param_6[5] * param_6[5] != 0.0) {
    fVar8 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar8;
  }
  param_6[4] = fVar1 * param_6[4];
  param_6[5] = param_6[5] * fVar1;
  param_6[6] = param_6[6] * fVar1;
  param_6[7] = fVar1 * param_6[7];
  fVar1 = param_4 - (float)fVar7;
  *param_6 = local_40 + fVar1 * param_6[4];
  param_6[1] = param_6[5] * fVar1 + local_3c;
  param_6[2] = param_6[6] * fVar1 + local_38;
  param_6[3] = fVar1 * param_6[7] + local_34;
  param_6[7] = (float)fVar7 - (param_2 + param_4);
  return 0;
}

