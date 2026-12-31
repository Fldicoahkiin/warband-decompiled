// hkpGsk::processEdgeTriangle(hkVector4f*, hkVector4f*, hkPadSpu<int>&, hkPadSpu<int>&, hkBool, hkpGsk::SupportTypes)  Windows 0x707180

undefined4 __thiscall
FUN_00707180(int param_1,float *param_2,float *param_3,int *param_4,int *param_5,char param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int extraout_ECX;
  int iVar8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_70 [32];
  float local_50;
  undefined1 local_40 [32];
  float local_20;
  
  if (param_6 != '\0') {
    pfVar6 = param_3 + 8;
    local_90 = param_3[4] - *pfVar6;
    local_8c = param_3[5] - param_3[9];
    local_88 = param_3[6] - param_3[10];
    local_84 = param_3[7] - param_3[0xb];
    local_a0 = *param_3 - *pfVar6;
    local_9c = param_3[1] - param_3[9];
    local_98 = param_3[2] - param_3[10];
    local_94 = param_3[3] - param_3[0xb];
    local_80 = local_8c * local_98 - local_88 * local_9c;
    local_7c = local_a0 * local_88 - local_90 * local_98;
    local_78 = local_9c * local_90 - local_8c * local_a0;
    local_c0 = *param_2 - *param_3;
    local_bc = param_2[1] - param_3[1];
    local_b8 = param_2[2] - param_3[2];
    local_d0 = param_2[4] - *param_3;
    local_cc = param_2[5] - param_3[1];
    local_c8 = param_2[6] - param_3[2];
    local_a4 = local_80 * local_c0 + local_7c * local_bc + local_78 * local_b8;
    fVar1 = local_80 * local_d0 + local_cc * local_7c + local_c8 * local_78;
    if (0.0 <= local_a4) {
      iVar8 = 0;
    }
    else {
      iVar8 = 8;
    }
    if (0.0 <= fVar1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 8;
    }
    if (iVar8 == iVar5) {
      if (ABS(fVar1) < ABS(local_a4)) {
        fVar1 = *param_2;
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        fVar4 = param_2[3];
        *param_2 = param_2[4];
        param_2[1] = param_2[5];
        param_2[2] = param_2[6];
        param_2[3] = param_2[7];
        param_2[4] = fVar1;
        param_2[5] = fVar2;
        param_2[6] = fVar3;
        param_2[7] = fVar4;
        local_c0 = param_2[0x10];
        local_bc = param_2[0x11];
        local_b8 = param_2[0x12];
        local_b4 = param_2[0x13];
        param_2[0x10] = param_2[0x14];
        param_2[0x11] = param_2[0x15];
        param_2[0x12] = param_2[0x16];
        param_2[0x13] = param_2[0x17];
        param_2[0x14] = local_c0;
        param_2[0x15] = local_bc;
        param_2[0x16] = local_b8;
        param_2[0x17] = local_b4;
      }
      iVar8 = FUN_00705bb0(param_2,param_3,8);
      if (iVar8 == 0xe) {
        *param_4 = *param_4 + -1;
        return 0;
      }
    }
    else {
      fVar1 = local_a4 / (local_a4 - fVar1);
      fVar2 = 1.0 - fVar1;
      local_d0 = fVar1 * param_2[4] + fVar2 * *param_2;
      local_cc = param_2[1] * fVar2 + param_2[5] * fVar1;
      local_c8 = fVar2 * param_2[2] + param_2[6] * fVar1;
      local_c4 = fVar2 * param_2[3] + param_2[7] * fVar1;
      iVar8 = FUN_00705bb0(&local_d0,param_3,0);
      if (iVar8 == 0xe) {
        return 1;
      }
    }
    local_d0 = param_2[4] - *param_2;
    local_cc = param_2[5] - param_2[1];
    local_c8 = param_2[6] - param_2[2];
    local_c4 = param_2[7] - param_2[3];
    FUN_0075b930(param_2,&local_d0,pfVar6,&local_90,local_70);
    FUN_0075b930(param_2,&local_d0,pfVar6,&local_a0,local_40);
    uVar7 = (uint)(local_20 < local_50);
    param_3[uVar7 * 4] = *pfVar6;
    param_3[uVar7 * 4 + 1] = param_3[9];
    param_3[uVar7 * 4 + 2] = param_3[10];
    param_3[uVar7 * 4 + 3] = param_3[0xb];
    pfVar6 = param_3 + (uVar7 + 4) * 4;
    *pfVar6 = param_3[0x18];
    pfVar6[1] = param_3[0x19];
    pfVar6[2] = param_3[0x1a];
    pfVar6[3] = param_3[0x1b];
    *param_5 = *param_5 + -1;
    return 2;
  }
  pfVar6 = param_2 + 4;
  local_bc = *(float *)(param_1 + 0x164);
  local_c0 = *(float *)(param_1 + 0x160);
  local_b4 = *(float *)(param_1 + 0x16c);
  local_b8 = *(float *)(param_1 + 0x168);
  local_a4 = *(float *)(param_1 + 0x128) * (param_2[6] - param_3[2]) +
             (param_2[4] - *param_3) * *(float *)(param_1 + 0x120) +
             *(float *)(param_1 + 0x124) * (param_2[5] - param_3[1]);
  local_d0 = *param_2 - *param_3;
  local_cc = param_2[1] - param_3[1];
  local_c8 = param_2[2] - param_3[2];
  fVar1 = *(float *)(param_1 + 0x128) * local_c8 +
          local_d0 * *(float *)(param_1 + 0x120) + *(float *)(param_1 + 0x124) * local_cc;
  if (local_a4 * fVar1 < 0.0) {
    fVar1 = fVar1 / (fVar1 - local_a4);
    fVar2 = 1.0 - fVar1;
    local_d0 = *pfVar6 * fVar1 + fVar2 * *param_2;
    local_cc = param_2[1] * fVar2 + param_2[5] * fVar1;
    local_c8 = fVar2 * param_2[2] + param_2[6] * fVar1;
    local_c4 = fVar2 * param_2[3] + param_2[7] * fVar1;
    iVar8 = FUN_00705bb0(&local_d0,param_3,0);
    if (iVar8 == 0xe) {
      return 1;
    }
  }
  iVar8 = FUN_00705bb0(pfVar6,param_3,0);
  if (iVar8 == 0xe) {
    fVar1 = *pfVar6;
    *param_4 = *param_4 + -1;
    *param_2 = fVar1;
    param_2[1] = param_2[5];
    *(undefined4 *)(extraout_ECX + 0x174) = param_7;
    param_2[2] = param_2[6];
    param_2[3] = param_2[7];
    param_2[0x10] = param_2[0x14];
    param_2[0x11] = param_2[0x15];
    param_2[0x12] = param_2[0x16];
    param_2[0x13] = param_2[0x17];
    return 0;
  }
  if (iVar8 != 6) {
    if (iVar8 == 10) {
LAB_007077df:
      param_3[4] = param_3[8];
      *param_5 = *param_5 + -1;
      param_3[5] = param_3[9];
      param_3[6] = param_3[10];
      param_3[7] = param_3[0xb];
      param_3[0x14] = param_3[0x18];
      param_3[0x15] = param_3[0x19];
      param_3[0x16] = param_3[0x1a];
      param_3[0x17] = param_3[0x1b];
      return 2;
    }
    if (iVar8 == 0xc) goto LAB_0070778e;
    if (iVar8 == 8) {
      if (local_b8 * (*(float *)(extraout_ECX + 0x164) - local_bc) <=
          (*(float *)(extraout_ECX + 0x168) - local_b8) * local_bc) goto LAB_007077df;
      goto LAB_0070778e;
    }
    if (iVar8 == 4) {
      if (local_c0 * (*(float *)(extraout_ECX + 0x168) - local_b8) <=
          (*(float *)(extraout_ECX + 0x160) - local_c0) * local_b8) goto LAB_0070778e;
    }
    else if ((iVar8 == 2) &&
            ((*(float *)(extraout_ECX + 0x164) - local_bc) * local_c0 <
             local_bc * (*(float *)(extraout_ECX + 0x160) - local_c0))) goto LAB_007077df;
  }
  *param_3 = param_3[8];
  param_3[1] = param_3[9];
  param_3[2] = param_3[10];
  param_3[3] = param_3[0xb];
  param_3[0x10] = param_3[0x18];
  param_3[0x11] = param_3[0x19];
  param_3[0x12] = param_3[0x1a];
  param_3[0x13] = param_3[0x1b];
LAB_0070778e:
  *param_5 = *param_5 + -1;
  return 2;
}

