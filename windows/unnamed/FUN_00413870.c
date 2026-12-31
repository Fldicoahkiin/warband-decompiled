// FUN_00413870  Windows 0x413870

void FUN_00413870(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float10 fVar22;
  float10 fVar23;
  float local_11c;
  float local_118;
  undefined4 local_110;
  float local_104;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float *local_dc;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int local_b0;
  double local_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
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
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_34 [4];
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar17 = (float *)(param_1 + 0x44);
  pfVar21 = (float *)(param_2 + 0x44);
  pfVar2 = (float *)(param_1 + 0xc4);
  pfVar1 = (float *)(param_2 + 0x54);
  fVar6 = *(float *)(param_1 + 0xcc) * (*(float *)(param_2 + 0x4c) - *(float *)(param_1 + 0x4c)) +
          *pfVar2 * (*(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44)) +
          *(float *)(param_1 + 200) * (*(float *)(param_2 + 0x48) - *(float *)(param_1 + 0x48));
  fVar8 = *(float *)(param_1 + 0xcc) * (*(float *)(param_2 + 0x5c) - *(float *)(param_1 + 0x4c)) +
          *pfVar2 * (*pfVar1 - *pfVar17) +
          *(float *)(param_1 + 200) * (*(float *)(param_2 + 0x58) - *(float *)(param_1 + 0x48));
  if (((fVar6 < -*(float *)(param_2 + 0x84)) && (fVar8 < -*(float *)(param_2 + 0x84))) ||
     ((*(float *)(param_2 + 0x84) < fVar6 && (*(float *)(param_2 + 0x84) < fVar8)))) {
    return;
  }
  fVar3 = *pfVar2;
  fVar4 = *(float *)(param_1 + 200);
  fVar5 = *(float *)(param_1 + 0xcc);
  if (fVar8 <= fVar6) {
    local_104 = fVar8;
  }
  else {
    local_104 = fVar6;
  }
  local_b0 = 0;
  local_dc = (float *)(param_1 + 0xdc);
  bVar14 = false;
  bVar15 = true;
  local_ac = (double)CONCAT44(local_ac._4_4_,*(float *)(param_2 + 0x84) - local_104);
  bVar16 = false;
  pfVar20 = pfVar17;
  do {
    local_84 = *pfVar20;
    local_80 = pfVar20[1];
    local_7c = pfVar20[2];
    local_78 = pfVar20[3];
    local_b0 = local_b0 + 1;
    pfVar19 = pfVar17 + (local_b0 % *(int *)(param_1 + 0x114)) * 4;
    local_94 = *pfVar19;
    local_90 = pfVar19[1];
    local_8c = pfVar19[2];
    fVar9 = local_94 - local_84;
    local_88 = pfVar19[3];
    fVar10 = local_90 - local_80;
    fVar11 = local_8c - local_7c;
    local_64 = *pfVar21 - local_84;
    local_60 = *(float *)(param_2 + 0x48) - local_80;
    local_5c = *(float *)(param_2 + 0x4c) - local_7c;
    local_54 = *pfVar1 - local_84;
    local_50 = *(float *)(param_2 + 0x58) - local_80;
    local_4c = *(float *)(param_2 + 0x5c) - local_7c;
    if (local_dc[1] == 0.0) {
      bVar15 = false;
      bVar14 = true;
    }
    fVar12 = local_5c * *local_dc + local_60 * local_dc[-1] + local_64 * local_dc[-2];
    fVar13 = local_4c * *local_dc + local_50 * local_dc[-1] + local_54 * local_dc[-2];
    if ((fVar12 <= 0.0) || (fVar13 <= 0.0)) {
      if ((-*(float *)(param_2 + 0x84) <= fVar12) || (-*(float *)(param_2 + 0x84) <= fVar13)) {
        FUN_00411ab0(pfVar21,pfVar1,&local_84,&local_94,&local_10,&local_c0);
        local_74 = local_10 - local_c0;
        local_70 = local_c - local_bc;
        local_6c = local_8 - local_b8;
        local_44 = fVar9;
        local_40 = fVar10;
        local_3c = fVar11;
        FUN_00410bb0(&local_a4,&local_44);
        if (*(float *)(param_1 + 0xcc) * (local_70 * local_a4 - local_74 * local_a0) +
            (local_6c * local_a0 - local_70 * local_9c) * *pfVar2 +
            *(float *)(param_1 + 200) * (local_74 * local_9c - local_a4 * local_6c) < 0.0) {
          bVar14 = true;
          if (0.0 <= *(float *)(param_2 + 0x84) * *(float *)(param_2 + 0x84) -
                     (local_70 * local_70 + local_74 * local_74 + local_6c * local_6c)) {
            local_ac = (double)*(float *)(param_2 + 0x84);
            local_f0 = local_c0;
            local_ec = local_bc;
            local_e8 = local_b8;
            local_e4 = local_b4;
            fVar22 = (float10)FUN_00623ff0();
            bVar15 = true;
            bVar16 = true;
            local_ac = (double)CONCAT44(local_ac._4_4_,(float)local_ac - (float)fVar22);
          }
          else {
            bVar15 = false;
          }
        }
      }
      else {
        bVar15 = false;
        bVar14 = true;
      }
    }
    local_dc = local_dc + 4;
    pfVar20 = pfVar20 + 4;
  } while ((!bVar14) && (local_b0 < *(int *)(param_1 + 0x114)));
  if (!bVar15) {
    return;
  }
  *param_5 = *param_5 + 1;
  iVar7 = *param_5;
  if (param_3 < iVar7) {
    return;
  }
  if (bVar16) goto LAB_0041409d;
  if ((NAN(fVar6) || 0.0 < fVar6 == (fVar6 == 0.0)) || (fVar8 <= 0.0)) {
    if ((0.0 <= fVar6) || (0.0 <= fVar8)) {
      local_c0 = *pfVar1 - *pfVar21;
      local_bc = *(float *)(param_2 + 0x58) - *(float *)(param_2 + 0x48);
      local_b8 = *(float *)(param_2 + 0x5c) - *(float *)(param_2 + 0x4c);
      FUN_0040f340();
      local_a4 = *pfVar17 - *pfVar21;
      local_a0 = *(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48);
      local_9c = *(float *)(param_1 + 0x4c) - *(float *)(param_2 + 0x4c);
      fVar22 = (float10)FUN_00410c60(&local_c0,pfVar2);
      if ((float)fVar22 != 0.0) {
        fVar23 = (float10)FUN_00410c60(&local_a4,pfVar2);
        fVar6 = (float)(fVar23 / (float10)(float)fVar22);
        local_11c = fVar6 * local_c0 + *pfVar21;
        local_118 = *(float *)(param_2 + 0x48) + local_bc * fVar6;
        local_e8 = *(float *)(param_2 + 0x4c) + fVar6 * local_b8;
        goto LAB_00413f06;
      }
      pfVar17 = (float *)FUN_00410ab0(&local_a4,pfVar21);
      local_11c = *pfVar17 * 0.5;
      local_118 = pfVar17[1] * 0.5;
      local_e8 = pfVar17[2] * 0.5;
    }
    else {
      if (fVar8 < fVar6) {
        local_11c = *pfVar21 - *pfVar2 * fVar6;
        local_118 = *(float *)(param_2 + 0x48) - *(float *)(param_1 + 200) * fVar6;
        local_e8 = *(float *)(param_2 + 0x4c) - fVar6 * *(float *)(param_1 + 0xcc);
LAB_00413f06:
        local_f0 = local_11c;
        local_ec = local_118;
        local_e4 = local_110;
        goto LAB_0041409d;
      }
      local_11c = *pfVar1 - *pfVar2 * fVar8;
      local_118 = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 200) * fVar8;
      local_e8 = *(float *)(param_2 + 0x5c) - fVar8 * *(float *)(param_1 + 0xcc);
    }
  }
  else {
    if (fVar8 <= fVar6) {
      local_f0 = *pfVar1 - *pfVar2 * fVar8;
      local_ec = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 200) * fVar8;
      local_e4 = local_110;
      local_e8 = *(float *)(param_2 + 0x5c) - fVar8 * *(float *)(param_1 + 0xcc);
      goto LAB_0041409d;
    }
    local_11c = *pfVar21 - *pfVar2 * fVar6;
    local_118 = *(float *)(param_2 + 0x48) - *(float *)(param_1 + 200) * fVar6;
    local_e8 = *(float *)(param_2 + 0x4c) - fVar6 * *(float *)(param_1 + 0xcc);
  }
  local_f0 = local_11c;
  local_ec = local_118;
  local_e4 = local_110;
LAB_0041409d:
  local_14 = local_ac._0_4_;
  local_34[0] = -fVar3;
  local_34[2] = -fVar5;
  local_34[1] = -fVar4;
  local_20 = local_ec;
  local_1c = local_e8;
  local_24 = local_f0;
  local_18 = local_e4;
  pfVar17 = local_34;
  pfVar21 = (float *)(param_4 + -0x24 + iVar7 * 0x24);
  for (iVar18 = 9; iVar18 != 0; iVar18 = iVar18 + -1) {
    *pfVar21 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar21 = pfVar21 + 1;
  }
  return;
}

