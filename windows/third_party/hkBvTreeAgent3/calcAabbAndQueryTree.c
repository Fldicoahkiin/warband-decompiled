// hkBvTreeAgent3::calcAabbAndQueryTree(hkpCdBody const&, hkpCdBody const&, hkTransformf const&, hkVector4f const&, hkpProcessCollisionInput const&, hkAabb*, unsigned int*, int)  Windows 0x6ef340

int FUN_006ef340(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,
                int param_5,float *param_6,int param_7,int param_8)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  float unaff_ESI;
  byte bVar13;
  byte bVar14;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  local_8c = *param_4;
  pfVar2 = (float *)param_2[2];
  local_88 = param_4[2];
  iVar8 = param_1[2];
  local_80 = param_4[1] * pfVar2[1] + local_8c * *pfVar2 + local_88 * pfVar2[2];
  if (*(int *)(*(int *)(param_5 + 0x60) + 0x10) == 0) {
    local_84 = *(float *)(param_5 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x1c))(param_3,local_84,&local_30);
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_5 + 4) * 0.5 +
               (*(float *)(iVar8 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar8 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x1c))(param_3,local_88,&local_30);
    pfVar3 = (float *)param_2[2];
    fVar1 = *(float *)(param_5 + 4) * 0.5 + *(float *)(iVar8 + 0xa0) + unaff_ESI;
    fVar4 = *(float *)(iVar8 + 0x50) - pfVar3[0xc];
    fVar5 = *(float *)(iVar8 + 0x54) - pfVar3[0xd];
    unaff_ESI = *(float *)(iVar8 + 0x58) - pfVar3[0xe];
    fVar6 = fVar5 * pfVar3[1] + fVar4 * *pfVar3 + unaff_ESI * pfVar3[2];
    fVar7 = pfVar3[6] * unaff_ESI + pfVar3[4] * fVar4 + pfVar3[5] * fVar5;
    fVar4 = unaff_ESI * pfVar3[10] + pfVar3[9] * fVar5 + pfVar3[8] * fVar4;
    if (fStack_3c <= fVar6 - fVar1) {
      fStack_3c = fVar6 - fVar1;
    }
    if (fStack_38 <= fVar7 - fVar1) {
      fStack_38 = fVar7 - fVar1;
    }
    if (fStack_34 <= fVar4 - fVar1) {
      fStack_34 = fVar4 - fVar1;
    }
    if (local_30 <= 0.0 - fVar1) {
      local_30 = 0.0 - fVar1;
    }
    if (fVar1 + fVar6 <= fStack_2c) {
      fStack_2c = fVar1 + fVar6;
    }
    if (fVar7 + fVar1 <= fStack_28) {
      fStack_28 = fVar7 + fVar1;
    }
    if (fVar4 + fVar1 <= fStack_24) {
      fStack_24 = fVar4 + fVar1;
    }
    if (fVar1 + 0.0 <= fStack_20) {
      fStack_20 = fVar1 + 0.0;
    }
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
    if (0.0 < pfVar2[0x27]) {
      fVar1 = pfVar2[0x17] * *(float *)(param_5 + 0x58);
      local_8c = local_8c +
                 fVar1 * ((fVar7 - pfVar2[0x21]) * pfVar2[0x26] -
                         (fVar4 - pfVar2[0x22]) * pfVar2[0x25]);
      local_88 = ((fVar4 - pfVar2[0x22]) * pfVar2[0x24] - (fVar6 - pfVar2[0x20]) * pfVar2[0x26]) *
                 fVar1 + local_88;
      local_84 = ((fVar6 - pfVar2[0x20]) * pfVar2[0x25] - pfVar2[0x24] * (fVar7 - pfVar2[0x21])) *
                 fVar1 + local_84;
      local_80 = fVar1 * 0.0 + 0.0;
    }
    if (local_8c <= 0.0) {
      local_7c = local_8c;
    }
    else {
      local_7c = 0.0;
    }
    if (local_88 <= 0.0) {
      local_78 = local_88;
    }
    else {
      local_78 = 0.0;
    }
    if (local_84 <= 0.0) {
      local_74 = local_84;
    }
    else {
      local_74 = 0.0;
    }
    if (local_80 <= 0.0) {
      fStack_70 = local_80;
    }
    else {
      fStack_70 = 0.0;
    }
    if (0.0 <= local_8c) {
      fStack_6c = local_8c;
    }
    else {
      fStack_6c = 0.0;
    }
    if (0.0 <= local_88) {
      fStack_68 = local_88;
    }
    else {
      fStack_68 = 0.0;
    }
    if (0.0 <= local_84) {
      fStack_64 = local_84;
    }
    else {
      fStack_64 = 0.0;
    }
    if (0.0 <= local_80) {
      fVar1 = local_80;
    }
    else {
      fVar1 = 0.0;
    }
    fStack_3c = local_7c + fStack_3c;
    fStack_38 = local_78 + fStack_38;
    fStack_34 = local_74 + fStack_34;
    local_30 = fStack_70 + local_30;
    fStack_2c = fStack_6c + fStack_2c;
    fStack_28 = fStack_68 + fStack_28;
    fStack_24 = fStack_64 + fStack_24;
    fStack_20 = fVar1 + fStack_20;
  }
  if (param_6 != (float *)0x0) {
    fVar1 = *param_6;
    if ((NAN(fVar1) || NAN(fStack_3c)) || fVar1 < fStack_3c == (fVar1 == fStack_3c)) {
      bVar11 = 0;
    }
    else {
      bVar11 = 8;
    }
    fVar1 = param_6[1];
    if ((NAN(fVar1) || NAN(fStack_38)) || fVar1 < fStack_38 == (fVar1 == fStack_38)) {
      bVar13 = 0;
    }
    else {
      bVar13 = 4;
    }
    if (fStack_34 < param_6[2]) {
      bVar9 = 0;
    }
    else {
      bVar9 = 2;
    }
    if (param_6[4] < fStack_2c) {
      bVar12 = 0;
    }
    else {
      bVar12 = 8;
    }
    if (param_6[5] < fStack_28) {
      bVar14 = 0;
    }
    else {
      bVar14 = 4;
    }
    if (param_6[6] < fStack_24) {
      bVar10 = 0;
    }
    else {
      bVar10 = 2;
    }
    if ((byte)((bVar10 | bVar14 | bVar12) & (bVar9 | bVar13 | bVar11)) == 0xe) {
      return -1;
    }
    if (local_8c <= 0.0) {
      fStack_5c = local_8c;
    }
    else {
      fStack_5c = 0.0;
    }
    if (local_88 <= 0.0) {
      fVar1 = local_88;
    }
    else {
      fVar1 = 0.0;
    }
    if (local_84 <= 0.0) {
      fVar4 = local_84;
    }
    else {
      fVar4 = 0.0;
    }
    if (local_80 <= 0.0) {
      fVar5 = local_80;
    }
    else {
      fVar5 = 0.0;
    }
    if (local_8c < 0.0) {
      local_8c = 0.0;
    }
    if (local_88 < 0.0) {
      local_88 = 0.0;
    }
    if (local_84 < 0.0) {
      local_84 = 0.0;
    }
    if (local_80 < 0.0) {
      local_80 = 0.0;
    }
    fVar6 = *(float *)(param_5 + 4) * 0.5;
    local_8c = local_8c * -2.0;
    local_88 = local_88 * -2.0;
    local_84 = local_84 * -2.0;
    local_80 = local_80 * -2.0;
    fStack_4c = fStack_4c * 0.4;
    fStack_48 = fStack_48 * 0.4;
    fStack_44 = fStack_44 * 0.4;
    fStack_40 = fStack_40 * 0.4;
    local_7c = fStack_5c * -2.0;
    if (fStack_4c <= fStack_5c * -2.0) {
      local_7c = fStack_4c;
    }
    local_78 = fVar1 * -2.0;
    if (fStack_48 <= fVar1 * -2.0) {
      local_78 = fStack_48;
    }
    local_74 = fVar4 * -2.0;
    if (fStack_44 <= fVar4 * -2.0) {
      local_74 = fStack_44;
    }
    fStack_70 = fVar5 * -2.0;
    if (fStack_40 <= fVar5 * -2.0) {
      fStack_70 = fStack_40;
    }
    fStack_48 = -fStack_48;
    fStack_44 = -fStack_44;
    fStack_40 = -fStack_40;
    if (local_8c <= -fStack_4c) {
      local_8c = -fStack_4c;
    }
    if (local_88 <= fStack_48) {
      local_88 = fStack_48;
    }
    if (local_84 <= fStack_44) {
      local_84 = fStack_44;
    }
    if (local_80 <= fStack_40) {
      local_80 = fStack_40;
    }
    fStack_3c = local_8c + (fStack_3c - fVar6);
    fStack_38 = local_88 + (fStack_38 - fVar6);
    fStack_34 = local_84 + (fStack_34 - fVar6);
    local_30 = local_80 + (local_30 - fVar6);
    fStack_2c = local_7c + fStack_2c + fVar6;
    fStack_28 = local_78 + fStack_28 + fVar6;
    fStack_24 = local_74 + fStack_24 + fVar6;
    fStack_20 = fStack_70 + fVar6 + fStack_20;
    *param_6 = fStack_3c;
    param_6[1] = fStack_38;
    param_6[2] = fStack_34;
    param_6[3] = local_30;
    param_6[4] = fStack_2c;
    param_6[5] = fStack_28;
    param_6[6] = fStack_24;
    param_6[7] = fStack_20;
  }
  iVar8 = (**(code **)(*(int *)*param_2 + 0x34))(&fStack_3c,param_7,param_8);
  if (param_8 <= iVar8) {
    iVar8 = (**(code **)(*(int *)(*(int *)(param_5 + 8) + 0xc) + 8))
                      (param_5,param_1,param_2,*param_2,&fStack_48,param_7,param_8);
    if (param_8 + -1 <= iVar8) {
      iVar8 = param_8 + -1;
    }
  }
  if (1 < iVar8) {
    FUN_00685970(param_7,0,iVar8 + -1,(uint)unaff_ESI & 0xffffff00);
  }
  *(undefined4 *)(param_7 + iVar8 * 4) = 0xffffffff;
  return iVar8;
}

