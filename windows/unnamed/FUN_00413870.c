// FUN_00413870  Windows 0x413870

void FUN_00413870(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float10 fVar21;
  float10 fVar22;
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
  
  pfVar16 = (float *)(param_1 + 0x44);
  pfVar20 = (float *)(param_2 + 0x44);
  pfVar1 = (float *)(param_1 + 0xc4);
  this = (float *)(param_2 + 0x54);
  fVar5 = *(float *)(param_1 + 0xcc) * (*(float *)(param_2 + 0x4c) - *(float *)(param_1 + 0x4c)) +
          *pfVar1 * (*(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44)) +
          *(float *)(param_1 + 200) * (*(float *)(param_2 + 0x48) - *(float *)(param_1 + 0x48));
  fVar7 = *(float *)(param_1 + 0xcc) * (*(float *)(param_2 + 0x5c) - *(float *)(param_1 + 0x4c)) +
          *pfVar1 * (*this - *pfVar16) +
          *(float *)(param_1 + 200) * (*(float *)(param_2 + 0x58) - *(float *)(param_1 + 0x48));
  if (((fVar5 < -*(float *)(param_2 + 0x84)) && (fVar7 < -*(float *)(param_2 + 0x84))) ||
     ((*(float *)(param_2 + 0x84) < fVar5 && (*(float *)(param_2 + 0x84) < fVar7)))) {
    return;
  }
  fVar2 = *pfVar1;
  fVar3 = *(float *)(param_1 + 200);
  fVar4 = *(float *)(param_1 + 0xcc);
  if (fVar7 <= fVar5) {
    local_104 = fVar7;
  }
  else {
    local_104 = fVar5;
  }
  local_b0 = 0;
  local_dc = (float *)(param_1 + 0xdc);
  bVar13 = false;
  bVar14 = true;
  local_ac = (double)CONCAT44(local_ac._4_4_,*(float *)(param_2 + 0x84) - local_104);
  bVar15 = false;
  pfVar19 = pfVar16;
  do {
    local_84 = *pfVar19;
    local_80 = pfVar19[1];
    local_7c = pfVar19[2];
    local_78 = pfVar19[3];
    local_b0 = local_b0 + 1;
    pfVar18 = pfVar16 + (local_b0 % *(int *)(param_1 + 0x114)) * 4;
    local_94 = *pfVar18;
    local_90 = pfVar18[1];
    local_8c = pfVar18[2];
    fVar8 = local_94 - local_84;
    local_88 = pfVar18[3];
    fVar9 = local_90 - local_80;
    fVar10 = local_8c - local_7c;
    local_64 = *pfVar20 - local_84;
    local_60 = *(float *)(param_2 + 0x48) - local_80;
    local_5c = *(float *)(param_2 + 0x4c) - local_7c;
    local_54 = *this - local_84;
    local_50 = *(float *)(param_2 + 0x58) - local_80;
    local_4c = *(float *)(param_2 + 0x5c) - local_7c;
    if (local_dc[1] == 0.0) {
      bVar14 = false;
      bVar13 = true;
    }
    fVar11 = local_5c * *local_dc + local_60 * local_dc[-1] + local_64 * local_dc[-2];
    fVar12 = local_4c * *local_dc + local_50 * local_dc[-1] + local_54 * local_dc[-2];
    if ((fVar11 <= 0.0) || (fVar12 <= 0.0)) {
      if ((-*(float *)(param_2 + 0x84) <= fVar11) || (-*(float *)(param_2 + 0x84) <= fVar12)) {
        FUN_00411ab0(pfVar20,this,&local_84,&local_94,&local_10,&local_c0);
        local_74 = local_10 - local_c0;
        local_70 = local_c - local_bc;
        local_6c = local_8 - local_b8;
        local_44 = fVar8;
        local_40 = fVar9;
        local_3c = fVar10;
        FUN_00410bb0(&local_a4,&local_44);
        if (*(float *)(param_1 + 0xcc) * (local_70 * local_a4 - local_74 * local_a0) +
            (local_6c * local_a0 - local_70 * local_9c) * *pfVar1 +
            *(float *)(param_1 + 200) * (local_74 * local_9c - local_a4 * local_6c) < 0.0) {
          bVar13 = true;
          if (0.0 <= *(float *)(param_2 + 0x84) * *(float *)(param_2 + 0x84) -
                     (local_70 * local_70 + local_74 * local_74 + local_6c * local_6c)) {
            local_ac = (double)*(float *)(param_2 + 0x84);
            local_f0 = local_c0;
            local_ec = local_bc;
            local_e8 = local_b8;
            local_e4 = local_b4;
            fVar21 = (float10)FUN_00623ff0();
            bVar14 = true;
            bVar15 = true;
            local_ac = (double)CONCAT44(local_ac._4_4_,(float)local_ac - (float)fVar21);
          }
          else {
            bVar14 = false;
          }
        }
      }
      else {
        bVar14 = false;
        bVar13 = true;
      }
    }
    local_dc = local_dc + 4;
    pfVar19 = pfVar19 + 4;
  } while ((!bVar13) && (local_b0 < *(int *)(param_1 + 0x114)));
  if (!bVar14) {
    return;
  }
  *param_5 = *param_5 + 1;
  iVar6 = *param_5;
  if (param_3 < iVar6) {
    return;
  }
  if (bVar15) goto LAB_0041409d;
  if ((NAN(fVar5) || 0.0 < fVar5 == (fVar5 == 0.0)) || (fVar7 <= 0.0)) {
    if ((0.0 <= fVar5) || (0.0 <= fVar7)) {
      local_c0 = *this - *pfVar20;
      local_bc = *(float *)(param_2 + 0x58) - *(float *)(param_2 + 0x48);
      local_b8 = *(float *)(param_2 + 0x5c) - *(float *)(param_2 + 0x4c);
      FUN_0040f340(&local_c0);
      local_a4 = *pfVar16 - *pfVar20;
      local_a0 = *(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48);
      local_9c = *(float *)(param_1 + 0x4c) - *(float *)(param_2 + 0x4c);
      fVar21 = (float10)FUN_00410c60(&local_c0,pfVar1);
      if ((float)fVar21 != 0.0) {
        fVar22 = (float10)FUN_00410c60(&local_a4,pfVar1);
        fVar5 = (float)(fVar22 / (float10)(float)fVar21);
        local_11c = fVar5 * local_c0 + *pfVar20;
        local_118 = *(float *)(param_2 + 0x48) + local_bc * fVar5;
        local_e8 = *(float *)(param_2 + 0x4c) + fVar5 * local_b8;
        goto LAB_00413f06;
      }
      pfVar16 = (float *)FUN_00410ab0(this,&local_a4,pfVar20);
      local_11c = *pfVar16 * 0.5;
      local_118 = pfVar16[1] * 0.5;
      local_e8 = pfVar16[2] * 0.5;
    }
    else {
      if (fVar7 < fVar5) {
        local_11c = *pfVar20 - *pfVar1 * fVar5;
        local_118 = *(float *)(param_2 + 0x48) - *(float *)(param_1 + 200) * fVar5;
        local_e8 = *(float *)(param_2 + 0x4c) - fVar5 * *(float *)(param_1 + 0xcc);
LAB_00413f06:
        local_f0 = local_11c;
        local_ec = local_118;
        local_e4 = local_110;
        goto LAB_0041409d;
      }
      local_11c = *this - *pfVar1 * fVar7;
      local_118 = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 200) * fVar7;
      local_e8 = *(float *)(param_2 + 0x5c) - fVar7 * *(float *)(param_1 + 0xcc);
    }
  }
  else {
    if (fVar7 <= fVar5) {
      local_f0 = *this - *pfVar1 * fVar7;
      local_ec = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 200) * fVar7;
      local_e4 = local_110;
      local_e8 = *(float *)(param_2 + 0x5c) - fVar7 * *(float *)(param_1 + 0xcc);
      goto LAB_0041409d;
    }
    local_11c = *pfVar20 - *pfVar1 * fVar5;
    local_118 = *(float *)(param_2 + 0x48) - *(float *)(param_1 + 200) * fVar5;
    local_e8 = *(float *)(param_2 + 0x4c) - fVar5 * *(float *)(param_1 + 0xcc);
  }
  local_f0 = local_11c;
  local_ec = local_118;
  local_e4 = local_110;
LAB_0041409d:
  local_14 = local_ac._0_4_;
  local_34[0] = -fVar2;
  local_34[2] = -fVar4;
  local_34[1] = -fVar3;
  local_20 = local_ec;
  local_1c = local_e8;
  local_24 = local_f0;
  local_18 = local_e4;
  pfVar16 = local_34;
  pfVar20 = (float *)(param_4 + -0x24 + iVar6 * 0x24);
  for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar20 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    pfVar20 = pfVar20 + 1;
  }
  return;
}

