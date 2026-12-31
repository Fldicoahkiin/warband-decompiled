// _hkPoweredChain_ScanAndEnableMotors  Linux 0x14109c0

void hkPoweredChain_ScanAndEnableMotors(long *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float *local_1d8;
  float *local_1d0;
  float local_1c8;
  undefined4 local_1b0;
  int local_1ac;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = param_1[0xc];
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  hkMatrix6fSetMulV(&local_f8,(long)((int)param_1[1] + -1) * 0x3c0 + param_1[10] + 0x180,&local_158)
  ;
  iVar6 = (int)param_1[1];
  pfVar4 = (float *)((long)iVar6 * 0x20 + lVar12);
  iVar5 = iVar6 + -1;
  local_158._0_4_ = *pfVar4 - (float)local_f8;
  local_158._4_4_ = pfVar4[1] - local_f8._4_4_;
  uStack_150._0_4_ = pfVar4[2] - (float)uStack_f0;
  uStack_150._4_4_ = pfVar4[3] - uStack_f0._4_4_;
  local_148._0_4_ = pfVar4[4] - (float)local_e8;
  local_148._4_4_ = pfVar4[5] - local_e8._4_4_;
  uStack_140._0_4_ = pfVar4[6] - (float)uStack_e0;
  uStack_140._4_4_ = pfVar4[7] - uStack_e0._4_4_;
  if (iVar5 < 0) {
    return;
  }
  lVar10 = (long)iVar5;
  iVar6 = iVar6 + -2;
  local_1c8 = 0.0;
  lVar13 = lVar10 * 4;
  local_1d8 = (float *)(lVar10 * 0x20 + lVar12);
  lVar10 = lVar10 << 6;
  local_1b0 = 0xffffffff;
  local_1d0 = local_1d8 + 4;
  lVar12 = (long)(iVar5 * 3) << 5;
  local_1ac = -1;
  do {
    uStack_180 = uStack_160;
    local_188 = local_168;
    iVar5 = iVar6 + 1;
    local_198 = local_178;
    uStack_190 = uStack_170;
    local_178 = CONCAT44(local_158._4_4_,(float)local_158);
    uStack_170 = CONCAT44(uStack_150._4_4_,(float)uStack_150);
    lVar11 = (long)(short)iVar6 * 0x3c0 + param_1[10];
    local_168 = CONCAT44(local_148._4_4_,(float)local_148);
    uStack_160 = CONCAT44(uStack_140._4_4_,(float)uStack_140);
    if (iVar6 == -1) {
      local_158._0_4_ = 0.0;
      local_158._4_4_ = 0.0;
      uStack_150._0_4_ = 0.0;
      uStack_150._4_4_ = 0.0;
      local_148._0_4_ = 0.0;
      local_148._4_4_ = 0.0;
      uStack_140._0_4_ = 0.0;
      uStack_140._4_4_ = 0.0;
      local_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      local_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      local_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_9c = 0;
      local_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      local_f8 = 0x3f800000;
      uStack_f0 = 0;
      local_e8 = 0x3f80000000000000;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d4 = 0;
      uStack_d0 = 0x3f800000;
      uStack_cc = 0;
      local_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      local_68 = 0x3f800000;
      uStack_60 = 0;
      local_58 = 0x3f80000000000000;
      uStack_50 = 0;
      local_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
    }
    else {
      hkMatrix6fSetMulV(&local_f8,lVar11 + 0x180,&local_158);
      local_158._0_4_ = *local_1d8 - (float)local_f8;
      local_158._4_4_ = local_1d8[1] - local_f8._4_4_;
      uStack_150._0_4_ = local_1d8[2] - (float)uStack_f0;
      uStack_150._4_4_ = local_1d8[3] - uStack_f0._4_4_;
      local_148._0_4_ = *local_1d0 - (float)local_e8;
      local_148._4_4_ = local_1d0[1] - local_e8._4_4_;
      uStack_140._0_4_ = local_1d0[2] - (float)uStack_e0;
      uStack_140._4_4_ = local_1d0[3] - uStack_e0._4_4_;
      hkMatrix6fSetTranspose(&local_f8,lVar11 + 0x300);
    }
    hkMatrix6fSetMulV(&local_138,&local_f8,&local_158);
    hkMatrix6fSetMulV(&local_118,lVar11 + 0x600,&local_178);
    local_138 = local_138 + local_118;
    fStack_134 = fStack_134 + fStack_114;
    fStack_130 = fStack_130 + fStack_110;
    fStack_12c = fStack_12c + fStack_10c;
    local_128 = local_128 + local_108;
    fStack_124 = fStack_124 + fStack_104;
    fStack_120 = fStack_120 + fStack_100;
    fStack_11c = fStack_11c + fStack_fc;
    hkMatrix6fSetMulV(&local_118,lVar11 + 0x6c0,&local_198);
    local_138 = local_138 + local_118;
    fStack_134 = fStack_134 + fStack_114;
    fStack_130 = fStack_130 + fStack_110;
    fStack_12c = fStack_12c + fStack_10c;
    local_128 = local_128 + local_108;
    fStack_124 = fStack_124 + fStack_104;
    fStack_120 = fStack_120 + fStack_100;
    fStack_11c = fStack_11c + fStack_fc;
    pbVar1 = (byte *)(param_1[0xb] + lVar10);
    uVar7 = (uint)*pbVar1;
    if ((*pbVar1 & 1) != 0) {
      fVar14 = *(float *)(pbVar1 + 0x10);
      fVar2 = *(float *)(pbVar1 + 0x14);
      lVar9 = (ulong)*(uint *)(param_1[8] + lVar13) + param_1[9];
      lVar11 = (ulong)*(uint *)(param_1[8] + 4 + lVar13) + param_1[9];
      pfVar4 = (float *)(param_1[7] + lVar12);
      fVar3 = *(float *)(*param_1 + 0x40);
      fVar14 = pfVar4[7] * fVar14 -
               (fVar3 * fVar14 *
                (pfVar4[2] * *(float *)(lVar9 + 0x58) + pfVar4[6] * *(float *)(lVar11 + 0x58)) +
                fVar2 * ((*(float *)(lVar9 + 0x28) - *(float *)(lVar9 + 0x58)) * pfVar4[2] +
                        (*(float *)(lVar11 + 0x28) - *(float *)(lVar11 + 0x58)) * pfVar4[6]) +
               fVar3 * fVar14 *
               (pfVar4[1] * *(float *)(lVar9 + 0x54) + pfVar4[5] * *(float *)(lVar11 + 0x54)) +
               fVar2 * ((*(float *)(lVar9 + 0x24) - *(float *)(lVar9 + 0x54)) * pfVar4[1] +
                       (*(float *)(lVar11 + 0x24) - *(float *)(lVar11 + 0x54)) * pfVar4[5]) +
               fVar3 * fVar14 *
               (*pfVar4 * *(float *)(lVar9 + 0x50) + pfVar4[4] * *(float *)(lVar11 + 0x50)) +
               fVar2 * ((*(float *)(lVar9 + 0x20) - *(float *)(lVar9 + 0x50)) * *pfVar4 +
                       (*(float *)(lVar11 + 0x20) - *(float *)(lVar11 + 0x50)) * pfVar4[4]));
      if ((uVar7 & 3) == 3) {
        if (local_128 <= fVar14) goto LAB_01411049;
      }
      else if (((uVar7 & 3) == 1) && (fVar14 <= local_128)) {
LAB_01411049:
        if (local_1c8 < ABS(local_128 - fVar14)) {
          local_1b0 = 0;
          local_1c8 = ABS(local_128 - fVar14);
          local_1ac = iVar5;
        }
      }
    }
    if (((int)uVar7 >> 2 & 1U) != 0) {
      fVar14 = *(float *)(pbVar1 + 0x24);
      fVar2 = *(float *)(pbVar1 + 0x28);
      uVar8 = (int)uVar7 >> 2 & 3;
      lVar9 = (ulong)*(uint *)(param_1[8] + lVar13) + param_1[9];
      lVar11 = (ulong)*(uint *)(param_1[8] + 4 + lVar13) + param_1[9];
      pfVar4 = (float *)(param_1[7] + 0x20 + lVar12);
      fVar3 = *(float *)(*param_1 + 0x40);
      fVar14 = pfVar4[7] * fVar14 -
               (fVar3 * fVar14 *
                (pfVar4[2] * *(float *)(lVar9 + 0x58) + pfVar4[6] * *(float *)(lVar11 + 0x58)) +
                fVar2 * ((*(float *)(lVar9 + 0x28) - *(float *)(lVar9 + 0x58)) * pfVar4[2] +
                        (*(float *)(lVar11 + 0x28) - *(float *)(lVar11 + 0x58)) * pfVar4[6]) +
               fVar3 * fVar14 *
               (pfVar4[1] * *(float *)(lVar9 + 0x54) + pfVar4[5] * *(float *)(lVar11 + 0x54)) +
               fVar2 * ((*(float *)(lVar9 + 0x24) - *(float *)(lVar9 + 0x54)) * pfVar4[1] +
                       (*(float *)(lVar11 + 0x24) - *(float *)(lVar11 + 0x54)) * pfVar4[5]) +
               fVar3 * fVar14 *
               (*pfVar4 * *(float *)(lVar9 + 0x50) + pfVar4[4] * *(float *)(lVar11 + 0x50)) +
               fVar2 * ((*(float *)(lVar9 + 0x20) - *(float *)(lVar9 + 0x50)) * *pfVar4 +
                       (*(float *)(lVar11 + 0x20) - *(float *)(lVar11 + 0x50)) * pfVar4[4]));
      if (uVar8 == 3) {
        if (fStack_124 <= fVar14) goto LAB_01410fc9;
      }
      else if ((uVar8 == 1) && (fVar14 <= fStack_124)) {
LAB_01410fc9:
        if (local_1c8 < ABS(fStack_124 - fVar14)) {
          local_1b0 = 1;
          local_1c8 = ABS(fStack_124 - fVar14);
          local_1ac = iVar5;
        }
      }
    }
    if (((int)uVar7 >> 4 & 1U) != 0) {
      fVar14 = *(float *)(pbVar1 + 0x3c);
      fVar2 = *(float *)(pbVar1 + 0x38);
      uVar7 = (int)uVar7 >> 4 & 3;
      pfVar4 = (float *)(param_1[7] + 0x40 + lVar12);
      lVar11 = (ulong)*(uint *)(param_1[8] + lVar13) + param_1[9];
      lVar9 = param_1[9] + (ulong)*(uint *)(param_1[8] + 4 + lVar13);
      fVar3 = *(float *)(*param_1 + 0x40);
      fVar14 = pfVar4[7] * fVar2 -
               (fVar3 * fVar2 *
                (pfVar4[2] * *(float *)(lVar11 + 0x58) + pfVar4[6] * *(float *)(lVar9 + 0x58)) +
                fVar14 * ((*(float *)(lVar11 + 0x28) - *(float *)(lVar11 + 0x58)) * pfVar4[2] +
                         (*(float *)(lVar9 + 0x28) - *(float *)(lVar9 + 0x58)) * pfVar4[6]) +
               fVar3 * fVar2 *
               (pfVar4[1] * *(float *)(lVar11 + 0x54) + pfVar4[5] * *(float *)(lVar9 + 0x54)) +
               fVar14 * ((*(float *)(lVar11 + 0x24) - *(float *)(lVar11 + 0x54)) * pfVar4[1] +
                        (*(float *)(lVar9 + 0x24) - *(float *)(lVar9 + 0x54)) * pfVar4[5]) +
               fVar3 * fVar2 *
               (*pfVar4 * *(float *)(lVar11 + 0x50) + pfVar4[4] * *(float *)(lVar9 + 0x50)) +
               fVar14 * ((*(float *)(lVar11 + 0x20) - *(float *)(lVar11 + 0x50)) * *pfVar4 +
                        (*(float *)(lVar9 + 0x20) - *(float *)(lVar9 + 0x50)) * pfVar4[4]));
      if (uVar7 == 3) {
        if (fStack_120 <= fVar14) goto LAB_01411009;
      }
      else if ((uVar7 == 1) && (fVar14 <= fStack_120)) {
LAB_01411009:
        if (local_1c8 < ABS(fStack_120 - fVar14)) {
          local_1b0 = 2;
          local_1c8 = ABS(fStack_120 - fVar14);
          local_1ac = iVar5;
        }
      }
    }
    iVar6 = iVar6 + -1;
    lVar13 = lVar13 + -4;
    lVar12 = lVar12 + -0x60;
    local_1d8 = local_1d8 + -8;
    lVar10 = lVar10 + -0x40;
    local_1d0 = local_1d0 + -8;
    if (iVar6 == -2) {
      if (local_1ac == -1) {
        return;
      }
      pbVar1 = (byte *)(param_1[0xb] + (long)local_1ac * 0x40);
      *pbVar1 = *pbVar1 & ~(byte)(3 << ((char)local_1b0 * '\x02' & 0x1fU));
      *param_2 = local_1ac;
      *param_3 = local_1b0;
      return;
    }
  } while( true );
}

