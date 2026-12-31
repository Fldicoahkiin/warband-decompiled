// hkCollideCapsuleUtilCapsVsTri(hkVector4f const*, float, hkVector4f const*, float, hkpCollideTriangleUtil::PointTriangleDistanceCache const&, float, int, hkContactPoint*, hkpFeatureOutput*)  Windows 0x70d860

void FUN_0070d860(float *param_1,float param_2,float *param_3,float param_4,float *param_5,
                 float param_6,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  bool bVar10;
  float *pfVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  float fVar21;
  int iVar22;
  float10 fVar23;
  uint local_128;
  float local_124;
  float local_120;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [11];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a0 [7];
  float local_84;
  float local_80 [4];
  float local_70 [4];
  float local_60 [4];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_100 = param_3[8] - param_3[4];
  local_fc = param_3[9] - param_3[5];
  fVar1 = param_3[10] - param_3[6];
  fVar2 = *param_3 - param_3[8];
  fVar3 = param_3[1] - param_3[9];
  fVar4 = param_3[2] - param_3[10];
  fVar21 = param_5[3];
  fVar6 = fVar21 * (local_fc * fVar4 - fVar3 * fVar1);
  fVar8 = fVar21 * (fVar2 * fVar1 - local_100 * fVar4);
  fVar7 = fVar21 * (local_100 * fVar3 - fVar2 * local_fc);
  fVar21 = fVar21 * 0.0;
  local_c0 = fVar6;
  local_bc = fVar8;
  local_b8 = fVar7;
  local_b4 = fVar21;
  local_f8 = *param_5;
  local_100 = local_f8 * local_100;
  local_fc = local_f8 * local_fc;
  local_f8 = local_f8 * fVar1;
  local_a8 = param_5[1];
  fVar2 = local_a8 * fVar2;
  fVar3 = local_a8 * fVar3;
  local_b0 = (double)CONCAT44(fVar3,fVar2);
  local_a8 = local_a8 * fVar4;
  local_a0[2] = param_5[2];
  local_a0[0] = local_a0[2] * (param_3[4] - *param_3);
  local_a0[1] = local_a0[2] * (param_3[5] - param_3[1]);
  local_a0[2] = local_a0[2] * (param_3[6] - param_3[2]);
  local_80[0] = local_fc * fVar7 - local_f8 * fVar8;
  local_70[0] = fVar6 * local_f8 - local_100 * fVar7;
  local_60[0] = fVar8 * local_100 - local_fc * fVar6;
  local_80[1] = fVar3 * fVar7 - local_a8 * fVar8;
  local_70[1] = fVar6 * local_a8 - fVar2 * fVar7;
  local_60[1] = fVar8 * fVar2 - fVar3 * fVar6;
  local_80[2] = local_a0[1] * fVar7 - local_a0[2] * fVar8;
  local_70[2] = fVar6 * local_a0[2] - local_a0[0] * fVar7;
  local_60[2] = fVar8 * local_a0[0] - local_a0[1] * fVar6;
  local_80[3] = fVar6;
  local_70[3] = fVar8;
  local_60[3] = fVar7;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  fVar1 = param_5[4];
  fVar2 = *param_5;
  local_50 = -fVar2 * fVar1;
  local_f0[0] = *param_1 - *param_3;
  local_f0[1] = param_1[1] - param_3[1];
  local_f0[2] = param_1[2] - param_3[2];
  local_f0[3] = param_1[3] - param_3[3];
  local_f0[4] = param_1[4] - *param_3;
  iVar14 = 1;
  local_f0[5] = param_1[5] - param_3[1];
  local_f0[6] = param_1[6] - param_3[2];
  local_f0[7] = param_1[7] - param_3[3];
  pfVar11 = local_f0 + 6;
  do {
    local_c4 = pfVar11[-2];
    iVar14 = iVar14 + -1;
    fVar3 = pfVar11[-1];
    fVar4 = *pfVar11;
    pfVar11[-2] = -fVar2 * fVar1 +
                  fVar4 * local_60[0] + local_c4 * local_80[0] + fVar3 * local_70[0];
    pfVar11[-1] = fVar4 * local_60[1] + fVar3 * local_70[1] + local_c4 * local_80[1] + 0.0;
    *pfVar11 = fVar4 * local_60[2] + fVar3 * local_70[2] + local_c4 * local_80[2] + 0.0;
    pfVar11[1] = fVar4 * fVar7 + fVar6 * local_c4 + fVar8 * fVar3 + 0.0;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar14);
  bVar5 = 8;
  fVar1 = param_4 + param_2;
  local_c4 = fVar1;
  fVar2 = fVar1 + param_6;
  param_8[7] = 3.40282e+38;
  param_8[0xf] = 3.40282e+38;
  param_8[0x17] = 3.40282e+38;
  if (local_f0[0] <= fVar2) {
    bVar5 = 0;
  }
  if (local_f0[1] <= fVar2) {
    bVar18 = 0;
  }
  else {
    bVar18 = 4;
  }
  if (local_f0[2] <= fVar2) {
    bVar12 = 0;
  }
  else {
    bVar12 = 2;
  }
  bVar9 = 8;
  if (local_f0[4] <= fVar2) {
    bVar9 = 0;
  }
  if (local_f0[5] <= fVar2) {
    bVar19 = 0;
  }
  else {
    bVar19 = 4;
  }
  if (local_f0[6] <= fVar2) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if (((byte)((fVar2 < local_f0[3] | bVar12 | bVar18 | bVar5) &
             (fVar2 < local_f0[7] | bVar13 | bVar19 | bVar9)) != 0) ||
     ((local_f0[3] < -fVar2 && (local_f0[7] < -fVar2)))) {
    return;
  }
  local_124 = 1.12104e-44;
  if (0.0 <= local_f0[0]) {
    local_124 = 0.0;
  }
  if (0.0 <= local_f0[1]) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (0.0 <= local_f0[2]) {
    uVar15 = 0;
  }
  else {
    uVar15 = 2;
  }
  uVar15 = local_f0[3] < 0.0 | uVar15 | (uint)local_124;
  local_124 = 1.12104e-44;
  uVar15 = uVar15 | uVar20;
  if (0.0 <= local_f0[4]) {
    local_124 = 0.0;
  }
  if (0.0 <= local_f0[5]) {
    uVar20 = 0;
  }
  else {
    uVar20 = 4;
  }
  if (0.0 <= local_f0[6]) {
    uVar16 = 0;
  }
  else {
    uVar16 = 2;
  }
  uVar20 = local_f0[7] < 0.0 | uVar16 | uVar20 | (uint)local_124;
  local_b0 = (double)CONCAT44(uVar20,uVar15);
  if (((uVar15 ^ uVar20) & 1) != 0) {
    fVar2 = local_f0[3] / (local_f0[3] - local_f0[7]);
    fVar3 = 1.0 - fVar2;
    local_a0[0] = fVar3 * local_f0[0] + fVar2 * local_f0[4];
    local_a0[1] = fVar3 * local_f0[1] + fVar2 * local_f0[5];
    local_a0[2] = fVar3 * local_f0[2] + fVar2 * local_f0[6];
    if (((local_a0[0] < DAT_02dad250) && (local_a0[1] < DAT_02dad254)) &&
       (local_a0[2] < DAT_02dad258)) {
      param_8[0xf] = -3.40282e+38;
      iVar14 = 0;
      pfVar11 = param_1 + 2;
      iVar22 = (int)local_f0 + (4 - (int)param_1);
      do {
        if (((SUB41(local_a0[iVar14 + -4],0) & 0xe) == 0xe) &&
           (fVar2 = -ABS(*(float *)(iVar22 + (int)pfVar11)) - fVar1, param_8[0xf] < fVar2)) {
          if (((uint)local_a0[iVar14 + -4] & 1) == 0) {
            param_8[0xc] = -fVar6;
            param_8[0xd] = -fVar8;
            param_8[0xe] = -fVar7;
            param_8[0xf] = -fVar21;
            fVar3 = -param_4 - *(float *)(iVar22 + (int)pfVar11);
            param_8[8] = fVar3 * fVar6 + pfVar11[-2];
            param_8[9] = fVar3 * fVar8 + pfVar11[-1];
            param_8[10] = fVar3 * fVar7 + *pfVar11;
            param_8[0xb] = pfVar11[1] + fVar21 * fVar3;
          }
          else {
            param_8[0xc] = fVar6;
            param_8[0xd] = fVar8;
            param_8[0xe] = fVar7;
            param_8[0xf] = fVar21;
            fVar3 = param_4 - *(float *)(iVar22 + (int)pfVar11);
            param_8[8] = fVar3 * fVar6 + pfVar11[-2];
            param_8[9] = fVar3 * fVar8 + pfVar11[-1];
            param_8[10] = fVar3 * fVar7 + *pfVar11;
            param_8[0xb] = fVar3 * fVar21 + pfVar11[1];
          }
          param_8[0xf] = fVar2;
        }
        iVar14 = iVar14 + 1;
        pfVar11 = pfVar11 + 4;
      } while (iVar14 < 2);
      iVar14 = 0;
      local_a0[0] = local_f0[4] - local_f0[0];
      local_a0[1] = local_f0[5] - local_f0[1];
      local_a0[2] = local_f0[6] - local_f0[2];
      local_a0[3] = local_f0[7] - local_f0[3];
      local_b0 = (double)(local_a0[3] * local_a0[3]);
      do {
        fVar2 = *(float *)((int)local_a0 + iVar14);
        fVar4 = 1.0 / (fVar2 * fVar2 + (float)local_b0);
        fVar3 = local_f0[3] * fVar2 - *(float *)((int)local_f0 + iVar14) * local_a0[3];
        if (((fVar3 * fVar3 * fVar4 < (param_8[0xf] + fVar1) * (param_8[0xf] + fVar1)) &&
            (fVar3 = -fVar4 * (fVar2 * *(float *)((int)local_f0 + iVar14) +
                              local_a0[3] * local_f0[3]), -0.0001 < fVar3)) && (fVar3 < 1.0001)) {
          local_c0 = *(float *)((int)local_80 + iVar14);
          local_bc = *(float *)((int)local_70 + iVar14);
          if (0.0 <= local_a0[3]) {
            local_114 = local_a0[3];
          }
          else {
            local_114 = -local_a0[3];
            fVar2 = -fVar2;
          }
          local_c0 = local_114 * *(float *)((int)local_80 + iVar14);
          local_bc = *(float *)((int)local_70 + iVar14) * local_114;
          local_b8 = *(float *)((int)local_60 + iVar14) * local_114;
          local_b4 = local_114 * 0.0;
          fVar2 = -fVar2;
          param_8[0xc] = local_c0 + fVar2 * fVar6;
          param_8[0xd] = local_bc + fVar2 * fVar8;
          param_8[0xe] = fVar7 * fVar2 + local_b8;
          param_8[0xf] = local_b4 + fVar21 * fVar2;
          if (param_8[0xe] * param_8[0xe] +
              param_8[0xc] * param_8[0xc] + param_8[0xd] * param_8[0xd] == 0.0) {
            local_120 = 0.0;
          }
          else {
            fVar23 = (float10)FUN_00623ff0();
            local_120 = 1.0 / (float)fVar23;
          }
          param_8[0xc] = local_120 * param_8[0xc];
          param_8[0xd] = param_8[0xd] * local_120;
          param_8[0xe] = param_8[0xe] * local_120;
          param_8[0xf] = local_120 * param_8[0xf];
          fVar1 = 1.0 - fVar3;
          local_100 = fVar1 * *param_1 + param_1[4] * fVar3;
          local_fc = fVar1 * param_1[1] + param_1[5] * fVar3;
          local_f8 = param_1[2] * fVar1 + param_1[6] * fVar3;
          local_f4 = fVar1 * param_1[3] + param_1[7] * fVar3;
          fVar23 = (float10)FUN_00623ff0();
          fVar1 = param_4 - -(float)fVar23;
          param_8[8] = local_100 + fVar1 * param_8[0xc];
          param_8[9] = param_8[0xd] * fVar1 + local_fc;
          param_8[10] = param_8[0xe] * fVar1 + local_f8;
          param_8[0xb] = fVar1 * param_8[0xf] + local_f4;
          param_8[0xf] = -(float)fVar23 - local_c4;
          fVar1 = local_c4;
        }
        iVar14 = iVar14 + 4;
      } while (iVar14 < 0xc);
      return;
    }
  }
  local_100 = param_1[4] - *param_1;
  local_118 = 0;
  local_fc = param_1[5] - param_1[1];
  bVar10 = false;
  local_f8 = param_1[6] - param_1[2];
  local_f4 = param_1[7] - param_1[3];
  if (((byte)(uVar15 | uVar20) & 0xe) == 0xe) {
    fVar21 = local_b4;
    fVar2 = local_b8;
    fVar3 = local_bc;
    goto LAB_0070e5e5;
  }
  if (param_7 != 0) {
    local_120 = 1.12104e-44;
    local_114 = 0.0;
    param_8[7] = param_6;
    param_8[0xf] = param_6;
    param_8[0x17] = param_6;
    local_84 = 3.40282e+38;
    do {
      if (((uint)local_120 & (uVar15 | uVar20)) == 0) {
        pfVar11 = param_3 + (char)(&DAT_00845416)[(int)local_114] * 4;
        local_f0[0] = *pfVar11;
        local_f0[1] = pfVar11[1];
        local_f0[2] = pfVar11[2];
        local_f0[3] = pfVar11[3];
        pfVar11 = param_3 + (char)(&DAT_00845414)[(int)local_114] * 4;
        local_f0[4] = *pfVar11;
        local_f0[5] = pfVar11[1];
        local_f0[6] = pfVar11[2];
        local_f0[7] = pfVar11[3];
        FUN_0070c5d0(param_1,param_2,local_f0,param_4,param_8);
        if (param_8[7] <= local_84) {
          pfVar11 = param_8;
        }
        else {
          pfVar11 = local_a0;
        }
        FUN_00455f20(pfVar11);
      }
      local_120 = (float)((int)local_120 >> 1);
      local_114 = (float)((int)local_114 + 1);
    } while ((int)local_114 < 3);
    return;
  }
  bVar10 = true;
  do {
    bVar5 = (byte)local_118 & 0x1f;
    local_128 = 1 << bVar5 | 1U >> 0x20 - bVar5;
    local_114 = 1.12104e-44;
    local_120 = 0.0;
    do {
      if (bVar10) {
        fVar21 = (float)((uint)local_b0 & local_b0._4_4_);
      }
      else {
        fVar21 = local_a0[local_118 + -4];
      }
      if (((uint)fVar21 & (uint)local_114) == 0) {
        pfVar17 = param_3 + (char)(&DAT_00845414)[(int)local_120] * 4;
        pfVar11 = param_3 + (char)(&DAT_00845416)[(int)local_120] * 4;
        local_a0[0] = *pfVar17 - *pfVar11;
        local_a0[1] = pfVar17[1] - pfVar11[1];
        local_a0[2] = pfVar17[2] - pfVar11[2];
        local_a0[3] = pfVar17[3] - pfVar11[3];
        uVar20 = FUN_0075b930(param_1,&local_100,pfVar11,local_a0,&local_40);
        if ((local_c4 + param_8[7]) * (local_c4 + param_8[7]) <= local_20) {
LAB_0070eb14:
          fVar1 = local_c4;
        }
        else {
          if ((local_128 & uVar20) != 0) {
            if (!bVar10) goto LAB_0070eb14;
            local_118 = 1;
            local_128 = 2;
          }
          if (uVar20 == 0) {
            local_104 = 0.0;
            local_110 = local_fc * local_a0[2] - local_f8 * local_a0[1];
            local_10c = local_a0[0] * local_f8 - local_100 * local_a0[2];
            local_108 = local_a0[1] * local_100 - local_fc * local_a0[0];
          }
          else if (NAN(local_20) || local_20 < 1.4210855e-14 == (local_20 == 1.4210855e-14)) {
            local_110 = local_30;
            local_10c = local_2c;
            local_108 = local_28;
            local_104 = local_24;
          }
          else {
            local_30 = local_80[(int)local_120];
            local_2c = local_70[(int)local_120];
            local_28 = local_60[(int)local_120];
            local_24 = 0.0;
            local_110 = local_fc * local_a0[2] - local_f8 * local_a0[1];
            local_10c = local_a0[0] * local_f8 - local_100 * local_a0[2];
            local_108 = local_a0[1] * local_100 - local_fc * local_a0[0];
            local_104 = 0.0;
            fVar21 = local_108 * local_108 + local_10c * local_10c + local_110 * local_110;
            if (!NAN(fVar21) && fVar21 < 1.4210855e-14 != (fVar21 == 1.4210855e-14)) {
              local_104 = 0.0;
              local_110 = local_80[(int)local_120];
              local_10c = local_70[(int)local_120];
              local_108 = local_60[(int)local_120];
            }
          }
          if (local_108 * local_108 + local_10c * local_10c + local_110 * local_110 == 0.0) {
            local_124 = 0.0;
          }
          else {
            fVar23 = (float10)FUN_00623ff0();
            local_124 = 1.0 / (float)fVar23;
          }
          local_110 = local_124 * local_110;
          local_10c = local_10c * local_124;
          local_108 = local_108 * local_124;
          local_104 = local_124 * local_104;
          fVar21 = local_110 * local_30 + local_10c * local_2c + local_108 * local_28;
          if (fVar21 < 0.0) {
            fVar21 = -fVar21;
            local_110 = -local_110;
            local_10c = -local_10c;
            local_108 = -local_108;
            local_104 = -local_104;
          }
          fVar1 = param_4 - fVar21;
          *param_8 = fVar1 * local_110 + local_40;
          param_8[1] = local_10c * fVar1 + local_3c;
          param_8[2] = local_108 * fVar1 + local_38;
          param_8[3] = local_34 + local_104 * fVar1;
          param_8[4] = local_110;
          param_8[5] = local_10c;
          param_8[6] = local_108;
          param_8[7] = local_104;
          param_8[7] = fVar21 - local_c4;
          fVar1 = local_c4;
        }
      }
      local_114 = (float)((int)local_114 >> 1);
      local_120 = (float)((int)local_120 + 1);
    } while ((int)local_120 < 3);
    if (bVar10) {
      return;
    }
    param_8 = param_8 + 8;
    fVar21 = local_b4;
    fVar2 = local_b8;
    fVar3 = local_bc;
    local_118 = local_118 + 1;
LAB_0070e5e5:
    while( true ) {
      if (1 < local_118) {
        return;
      }
      if ((SUB41(local_a0[local_118 + -4],0) & 0xe) != 0xe) break;
      pfVar11 = local_f0 + local_118 * 4 + 3;
      if (((uint)local_a0[local_118 + -4] & 1) == 0) {
        fVar4 = param_4 - *pfVar11;
        *param_8 = param_1[local_118 * 4] + fVar4 * local_c0;
        param_8[1] = fVar3 * fVar4 + param_1[local_118 * 4 + 1];
        param_8[2] = fVar2 * fVar4 + param_1[local_118 * 4 + 2];
        param_8[3] = param_1[local_118 * 4 + 3] + fVar21 * fVar4;
        param_8[4] = local_c0;
        param_8[5] = fVar3;
        param_8[6] = fVar2;
        param_8[7] = fVar21;
        param_8[7] = *pfVar11 - fVar1;
        param_8 = param_8 + 8;
        local_118 = local_118 + 1;
      }
      else {
        fVar4 = -param_4 - *pfVar11;
        *param_8 = param_1[local_118 * 4] + fVar4 * local_c0;
        param_8[1] = fVar3 * fVar4 + param_1[local_118 * 4 + 1];
        param_8[2] = fVar2 * fVar4 + param_1[local_118 * 4 + 2];
        param_8[3] = param_1[local_118 * 4 + 3] + fVar21 * fVar4;
        param_8[4] = -local_c0;
        param_8[5] = -fVar3;
        param_8[6] = -fVar2;
        param_8[7] = -fVar21;
        param_8[7] = -*pfVar11 - fVar1;
        param_8 = param_8 + 8;
        local_118 = local_118 + 1;
      }
    }
  } while( true );
}

