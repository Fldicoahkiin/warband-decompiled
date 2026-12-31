// _hkPoweredChain_ScanAndEnableMotors  macOS 0x100832060

void FUN_100832060(long *param_1,int *param_2,int *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  long lVar15;
  int iVar16;
  byte bVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  float *pfVar26;
  long lVar27;
  float fVar28;
  float fVar29;
  float local_200;
  int local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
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
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  float afStack_e8 [4];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar15 = param_1[9];
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  FUN_1007fd8e0(&local_b8,param_1[7] + 0x180 + (long)((int)param_1[1] + -1) * 0x3c0,&local_98);
  iVar25 = (int)param_1[1];
  lVar18 = (long)(iVar25 + -1) * 0x20;
  local_98 = CONCAT44(*(float *)(lVar18 + 0x24 + lVar15) - local_b4,
                      *(float *)(lVar18 + 0x20 + lVar15) - local_b8);
  uStack_90 = CONCAT44(*(float *)(lVar18 + 0x2c + lVar15) - local_ac,
                       *(float *)(lVar18 + 0x28 + lVar15) - local_b0);
  local_88._0_4_ = *(float *)(lVar18 + 0x30 + lVar15) - local_a8;
  local_88._4_4_ = *(float *)(lVar18 + 0x34 + lVar15) - local_a4;
  uStack_80._0_4_ = *(float *)(lVar18 + 0x38 + lVar15) - local_a0;
  uStack_80._4_4_ = *(float *)(lVar18 + 0x3c + lVar15) - local_9c;
  if (0 < (long)iVar25) {
    local_1dc = -1;
    iVar16 = -1;
    local_200 = 0.0;
    lVar18 = (long)iVar25;
    do {
      lVar1 = lVar18 + -1;
      local_58 = local_78;
      uStack_50 = uStack_70;
      local_48 = local_68;
      uStack_40 = uStack_60;
      local_78 = local_98;
      uStack_70 = uStack_90;
      local_68 = CONCAT44(local_88._4_4_,(float)local_88);
      uStack_60 = CONCAT44(uStack_80._4_4_,(float)uStack_80);
      lVar27 = (long)(short)(lVar18 + -2);
      lVar23 = param_1[7];
      if ((int)(lVar18 + -2) < 0) {
        local_88._0_4_ = 0.0;
        local_88._4_4_ = 0.0;
        uStack_80._0_4_ = 0.0;
        uStack_80._4_4_ = 0.0;
        local_98 = 0;
        uStack_90 = 0;
        local_1d8 = 0x3f800000;
        uStack_1d0 = 0;
        local_1c8 = 0x3f80000000000000;
        uStack_1c0 = 0;
        local_1b8 = 0;
        uStack_1b0 = 0x3f800000;
        local_158 = 0;
        uStack_150 = 0;
        local_168 = 0;
        uStack_160 = 0;
        local_178 = 0;
        uStack_170 = 0;
        local_188 = 0;
        uStack_180 = 0;
        local_198 = 0;
        uStack_190 = 0;
        local_1a8 = 0;
        uStack_1a0 = 0;
        local_148 = 0x3f800000;
        uStack_140 = 0;
        local_138 = 0x3f80000000000000;
        uStack_130 = 0;
        local_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0x3f800000;
        uStack_11c = 0;
      }
      else {
        lVar22 = lVar27 * 0x3c0;
        FUN_1007fd8e0(&local_d8,lVar23 + 0x180 + lVar22,&local_98);
        lVar19 = lVar18 * 0x20;
        local_98 = CONCAT44(*(float *)(lVar19 + -0x1c + lVar15) - local_d4,
                            *(float *)(lVar19 + -0x20 + lVar15) - local_d8);
        uStack_90 = CONCAT44(*(float *)(lVar19 + -0x14 + lVar15) - local_cc,
                             *(float *)(lVar19 + -0x18 + lVar15) - local_d0);
        local_88._0_4_ = *(float *)(lVar19 + -0x10 + lVar15) - local_c8;
        local_88._4_4_ = *(float *)(lVar19 + -0xc + lVar15) - local_c4;
        uStack_80._0_4_ = *(float *)(lVar19 + -8 + lVar15) - local_c0;
        uStack_80._4_4_ = *(float *)(lVar19 + -4 + lVar15) - local_bc;
        FUN_1007fdb30(&local_1d8,lVar23 + 0x300 + lVar22);
      }
      FUN_1007fd8e0(&local_f8,&local_1d8,&local_98);
      lVar27 = lVar27 * 0x3c0;
      FUN_1007fd8e0(&local_118,lVar27 + 0x600 + lVar23,&local_78);
      local_f8 = local_f8 + local_118;
      local_f4 = local_f4 + local_114;
      fStack_f0 = fStack_f0 + fStack_110;
      fStack_ec = fStack_ec + fStack_10c;
      afStack_e8[0] = afStack_e8[0] + fStack_108;
      afStack_e8[1] = afStack_e8[1] + local_104;
      afStack_e8[2] = afStack_e8[2] + local_100;
      afStack_e8[3] = afStack_e8[3] + local_fc;
      FUN_1007fd8e0(&local_118,lVar27 + 0x6c0 + lVar23,&local_58);
      local_f8 = local_f8 + local_118;
      local_f4 = local_114 + local_f4;
      fStack_f0 = fStack_110 + fStack_f0;
      fStack_ec = fStack_10c + fStack_ec;
      afStack_e8[0] = fStack_108 + afStack_e8[0];
      afStack_e8[1] = afStack_e8[1] + local_104;
      afStack_e8[2] = afStack_e8[2] + local_100;
      afStack_e8[3] = afStack_e8[3] + local_fc;
      bVar14 = *(byte *)(param_1[8] + lVar1 * 0x40);
      pfVar26 = (float *)(param_1[8] + -0x2c + lVar18 * 0x40);
      uVar20 = 0;
      iVar25 = 0;
      lVar23 = 0;
      do {
        if ((bVar14 >> (uVar20 & 0x1f) & 1) != 0) {
          lVar27 = param_1[6];
          uVar21 = (ulong)*(uint *)(param_1[5] + -4 + lVar18 * 4);
          uVar24 = (ulong)*(uint *)(param_1[5] + lVar18 * 4);
          lVar19 = param_1[4] + (((lVar1 << 0x20) + (lVar1 << 0x21) >> 0x20) << 5 | 0x1cU);
          fVar2 = *(float *)(uVar21 + 0x50 + lVar27);
          fVar28 = *(float *)(uVar21 + 0x54 + lVar27);
          fVar3 = *(float *)(uVar21 + 0x58 + lVar27);
          fVar4 = *(float *)(uVar24 + 0x50 + lVar27);
          fVar5 = *(float *)(uVar24 + 0x54 + lVar27);
          fVar6 = *(float *)(uVar24 + 0x58 + lVar27);
          fVar7 = *(float *)(lVar19 + -0x1c + lVar23 * 8);
          fVar8 = *(float *)(lVar19 + -0x18 + lVar23 * 8);
          fVar9 = *(float *)(lVar19 + -0x14 + lVar23 * 8);
          fVar10 = *(float *)(lVar19 + -0xc + lVar23 * 8);
          fVar11 = *(float *)(lVar19 + -8 + lVar23 * 8);
          fVar12 = *(float *)(lVar19 + -4 + lVar23 * 8);
          fVar13 = *pfVar26;
          fVar29 = *(float *)(*param_1 + 0x40) * pfVar26[-1];
          bVar17 = bVar14 >> ((byte)uVar20 & 0x1f) & 3;
          fVar28 = pfVar26[-1] * *(float *)(lVar19 + lVar23 * 8) -
                   (fVar13 * ((*(float *)(uVar24 + 0x24 + lVar27) - fVar5) * fVar11 +
                             (*(float *)(uVar21 + 0x24 + lVar27) - fVar28) * fVar8) +
                    fVar29 * (fVar5 * fVar11 + fVar28 * fVar8) +
                    fVar13 * ((*(float *)(uVar24 + 0x20 + lVar27) - fVar4) * fVar10 +
                             (*(float *)(uVar21 + 0x20 + lVar27) - fVar2) * fVar7) +
                    fVar29 * (fVar4 * fVar10 + fVar2 * fVar7) +
                   fVar13 * ((*(float *)(uVar24 + 0x28 + lVar27) - fVar6) * fVar12 +
                            (*(float *)(uVar21 + 0x28 + lVar27) - fVar3) * fVar9) +
                   fVar29 * (fVar6 * fVar12 + fVar3 * fVar9));
          fVar2 = *(float *)((long)afStack_e8 + lVar23);
          if (bVar17 == 1) {
            if (fVar28 <= fVar2) {
LAB_10083281a:
              if (local_200 < ABS(fVar2 - fVar28)) {
                local_1dc = (int)lVar1;
                local_200 = ABS(fVar2 - fVar28);
                iVar16 = iVar25;
              }
            }
          }
          else if ((bVar17 == 3) && (fVar2 <= fVar28)) goto LAB_10083281a;
        }
        pfVar26 = pfVar26 + 5;
        lVar23 = lVar23 + 4;
        iVar25 = iVar25 + 1;
        uVar20 = uVar20 + 2;
      } while (lVar23 != 0xc);
      lVar18 = lVar1;
    } while (0 < (int)lVar1);
    if (-1 < local_1dc) {
      *(byte *)(param_1[8] + (long)local_1dc * 0x40) =
           *(byte *)(param_1[8] + (long)local_1dc * 0x40) &
           ~(byte)(3 << ((char)iVar16 * '\x02' & 0x1fU));
      *param_2 = local_1dc;
      *param_3 = iVar16;
    }
  }
  return;
}

