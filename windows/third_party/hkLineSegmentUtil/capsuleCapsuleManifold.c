// hkLineSegmentUtil::capsuleCapsuleManifold(hkVector4f const*, float, hkVector4f const*, float, hkContactPoint*)  Windows 0x70c5d0

void FUN_0070c5d0(float *param_1,float param_2,float *param_3,float param_4,float *param_5)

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
  float fVar10;
  float fVar11;
  uint uVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float *local_d0;
  float local_cc;
  uint local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [4];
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
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  double local_50;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  double local_20;
  float local_14;
  
  local_a0[0] = param_1[4] - *param_1;
  local_a0[1] = param_1[5] - param_1[1];
  local_a0[2] = param_1[6] - param_1[2];
  local_a0[3] = param_1[7] - param_1[3];
  local_90 = param_3[4] - *param_3;
  local_8c = param_3[5] - param_3[1];
  local_88 = param_3[6] - param_3[2];
  local_84 = param_3[7] - param_3[3];
  local_44 = local_a0[1] * local_8c + local_a0[0] * local_90 + local_a0[2] * local_88;
  if (0.0 <= local_44) {
    local_40 = *param_1;
    local_3c = param_1[1];
    local_38 = param_1[2];
    local_34 = param_1[3];
    local_30 = param_1[4];
    local_2c = param_1[5];
    local_28 = param_1[6];
    local_24 = param_1[7];
  }
  else {
    local_44 = -local_44;
    local_a0[0] = -local_a0[0];
    local_a0[1] = -local_a0[1];
    local_a0[2] = -local_a0[2];
    local_a0[3] = -local_a0[3];
    local_40 = param_1[4];
    local_3c = param_1[5];
    local_38 = param_1[6];
    local_34 = param_1[7];
    local_30 = *param_1;
    local_2c = param_1[1];
    local_28 = param_1[2];
    local_24 = param_1[3];
  }
  local_7c = (param_3[2] - local_38) * local_a0[2] +
             (*param_3 - local_40) * local_a0[0] + (param_3[1] - local_3c) * local_a0[1];
  local_78 = (param_3[2] - local_38) * local_88 +
             (*param_3 - local_40) * local_90 + (param_3[1] - local_3c) * local_8c;
  local_54 = local_a0[2] * local_a0[2] + local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1];
  local_74 = local_88 * local_88 + local_90 * local_90 + local_8c * local_8c;
  fVar2 = local_74 * local_54;
  local_20 = (double)fVar2;
  fVar3 = local_44 * local_44;
  local_50 = (double)fVar3;
  local_58 = ABS(fVar2 - fVar3);
  fVar1 = local_74 * local_7c - local_78 * local_44;
  if (local_58 * local_58 <= fVar1 * local_58) {
LAB_0070c8c2:
    local_c8 = 1;
    fVar1 = 1.0;
  }
  else if (0.0 < fVar1) {
    if (local_58 <= (ABS(fVar2) + fVar3) * 9.536743e-07) goto LAB_0070c8c2;
    fVar1 = fVar1 / local_58;
    local_c8 = 0;
  }
  else {
    fVar1 = 0.0;
    local_c8 = 2;
  }
  fVar2 = fVar1 * local_44 - local_78;
  if ((NAN(local_74) || NAN(fVar2)) || local_74 < fVar2 == (local_74 == fVar2)) {
    if (0.0 < fVar2) {
      local_d0 = (float *)(fVar2 / local_74);
      goto LAB_0070c99f;
    }
    local_c8 = 8;
    local_d0 = (float *)0x0;
  }
  else {
    local_c8 = 4;
    local_d0 = (float *)0x3f800000;
  }
  fVar1 = local_7c + (float)local_d0 * local_44;
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    if ((NAN(local_54) || NAN(fVar1)) || local_54 < fVar1 == (local_54 == fVar1)) {
      fVar1 = fVar1 / local_54;
    }
    else {
      local_c8 = local_c8 | 1;
      fVar1 = 1.0;
    }
  }
  else {
    local_c8 = local_c8 | 2;
    fVar1 = 0.0;
  }
LAB_0070c99f:
  fVar5 = local_40 + fVar1 * local_a0[0];
  fVar4 = local_3c + fVar1 * local_a0[1];
  fVar2 = local_38 + fVar1 * local_a0[2];
  fVar3 = local_34 + local_a0[3] * fVar1;
  local_70 = local_90 * (float)local_d0 + *param_3;
  local_6c = local_8c * (float)local_d0 + param_3[1];
  local_68 = local_88 * (float)local_d0 + param_3[2];
  local_64 = (float)local_d0 * local_84 + param_3[3];
  fVar6 = fVar5 - local_70;
  fVar7 = fVar4 - local_6c;
  fVar8 = fVar2 - local_68;
  fVar9 = fVar3 - local_64;
  fVar1 = param_5[7];
  if (fVar1 < 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  local_14 = param_2 + param_4;
  fVar15 = (float10)FUN_00623ff0();
  local_80 = (float)fVar15;
  fVar11 = 1.0 / local_80;
  fVar10 = local_80 - (param_2 + param_4);
  param_5[4] = fVar6;
  param_5[5] = fVar7;
  param_5[6] = fVar8;
  param_5[7] = fVar9;
  if (fVar1 <= fVar10) {
    param_5[4] = fVar11 * param_5[4];
    param_5[5] = param_5[5] * fVar11;
    param_5[6] = param_5[6] * fVar11;
    param_5[7] = fVar11 * param_5[7];
    param_5[7] = fVar10;
    return;
  }
  if (1.1920929e-07 <= local_80) {
    param_5[4] = fVar11 * param_5[4];
    param_5[5] = fVar11 * param_5[5];
    param_5[6] = param_5[6] * fVar11;
    param_5[7] = fVar11 * param_5[7];
  }
  else {
    local_80 = 0.0;
    fVar1 = ABS(local_a0[0]);
    fVar6 = ABS(local_a0[1]);
    bVar14 = fVar1 <= fVar6;
    if (bVar14) {
      local_d0 = (float *)fVar1;
    }
    else {
      local_d0 = (float *)fVar6;
    }
    uVar12 = 2;
    if (ABS(local_a0[2]) < (float)local_d0) {
      uVar12 = (uint)(fVar6 < fVar1);
    }
    param_5[7] = 0.0;
    param_5[6] = 0.0;
    param_5[5] = 0.0;
    param_5[4] = 0.0;
    param_5[bVar14 + 4] = local_a0[uVar12];
    param_5[uVar12 + 4] = -local_a0[bVar14];
    if (param_5[6] * param_5[6] + param_5[4] * param_5[4] + param_5[5] * param_5[5] == 0.0) {
      local_cc = 0.0;
    }
    else {
      fVar15 = (float10)FUN_00623ff0();
      local_cc = 1.0 / (float)fVar15;
    }
    param_5[4] = local_cc * param_5[4];
    param_5[5] = local_cc * param_5[5];
    param_5[6] = local_cc * param_5[6];
    param_5[7] = local_cc * param_5[7];
  }
  local_80 = param_4 - local_80;
  *param_5 = local_80 * param_5[4] + fVar5;
  param_5[1] = param_5[5] * local_80 + fVar4;
  param_5[2] = param_5[6] * local_80 + fVar2;
  param_5[3] = local_80 * param_5[7] + fVar3;
  param_5[7] = fVar10;
  if (local_74 * local_54 * 0.2 < local_58) {
    return;
  }
  local_c0 = local_40;
  local_bc = local_3c;
  local_b0 = *param_3;
  local_b4 = local_34;
  local_a8 = param_3[2];
  local_b8 = local_38;
  local_ac = param_3[1];
  local_a4 = param_3[3];
  local_cc = 0.0;
  uVar12 = 10;
  pfVar13 = param_5 + 0xe;
  local_58 = (1.0 / (float)local_20) * local_74;
  local_80 = (1.0 / (float)local_20) * local_54;
  local_78 = -local_78;
  fVar1 = local_74;
  fVar2 = local_54;
  local_d0 = param_5;
  do {
    fVar3 = local_14;
    local_d0 = local_d0 + 8;
    if ((local_c8 & uVar12) == 0) {
      if (local_78 <= 0.0) {
        if (0.0 < local_7c) {
          if (fVar2 < local_7c) goto LAB_0070d0e5;
LAB_0070cea9:
          fVar1 = local_58 * local_7c;
          local_c0 = fVar1 * local_a0[0] + local_c0;
          local_bc = local_a0[1] * fVar1 + local_bc;
          local_b8 = local_a0[2] * fVar1 + local_b8;
          local_b4 = fVar1 * local_a0[3] + local_b4;
        }
      }
      else {
        if (fVar1 < local_78) goto LAB_0070d0e5;
        if (local_7c <= 0.0) {
          fVar1 = local_78 * local_80;
          local_b0 = fVar1 * local_90 + local_b0;
          local_ac = local_8c * fVar1 + local_ac;
          local_a8 = local_88 * fVar1 + local_a8;
          local_a4 = fVar1 * local_84 + local_a4;
        }
        else {
          if (fVar2 < local_7c) goto LAB_0070d0e5;
          if (local_58 * local_7c * local_7c < local_80 * local_78 * local_78) goto LAB_0070cea9;
          fVar1 = local_78 * local_80;
          local_b0 = fVar1 * local_90 + local_b0;
          local_ac = local_8c * fVar1 + local_ac;
          local_a8 = local_88 * fVar1 + local_a8;
          local_a4 = fVar1 * local_84 + local_a4;
        }
      }
      local_70 = local_c0 - local_b0;
      local_6c = local_bc - local_ac;
      local_68 = local_b8 - local_a8;
      local_64 = local_b4 - local_a4;
      fVar1 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
      fVar2 = (pfVar13[1] + local_14) * (pfVar13[1] + local_14);
      local_50 = (double)CONCAT44(local_50._4_4_,fVar2);
      if (fVar1 < fVar2) {
        fVar15 = (float10)FUN_00623ff0();
        fVar2 = (float)fVar15;
        local_50 = (double)CONCAT44(local_50._4_4_,fVar2);
        pfVar13[-2] = local_70;
        pfVar13[-1] = local_6c;
        *pfVar13 = local_68;
        pfVar13[1] = local_64;
        local_20._0_4_ = fVar2;
        if (fVar1 <= 1.1920929e-07) {
          pfVar13[-2] = param_5[4];
          pfVar13[-1] = param_5[5];
          *pfVar13 = param_5[6];
          pfVar13[1] = param_5[7];
        }
        else {
          fVar1 = *pfVar13 * *pfVar13 + pfVar13[-2] * pfVar13[-2] + pfVar13[-1] * pfVar13[-1];
          local_50 = (double)CONCAT44(local_50._4_4_,fVar1);
          if (fVar1 == 0.0) {
            local_c4 = 0.0;
          }
          else {
            fVar15 = (float10)FUN_00623ff0();
            local_50 = (double)CONCAT44(local_50._4_4_,(float)fVar15);
            local_c4 = 1.0 / (float)fVar15;
          }
          pfVar13[-2] = local_c4 * pfVar13[-2];
          pfVar13[-1] = local_c4 * pfVar13[-1];
          *pfVar13 = local_c4 * *pfVar13;
          pfVar13[1] = local_c4 * pfVar13[1];
        }
        fVar1 = local_20._0_4_;
        local_20._0_4_ = param_4 - local_20._0_4_;
        *local_d0 = local_20._0_4_ * pfVar13[-2] + local_c0;
        pfVar13[-5] = local_20._0_4_ * pfVar13[-1] + local_bc;
        pfVar13[-4] = local_20._0_4_ * *pfVar13 + local_b8;
        pfVar13[-3] = local_20._0_4_ * pfVar13[1] + local_b4;
        pfVar13[1] = fVar1 - fVar3;
      }
      fVar1 = local_74;
      fVar2 = local_54;
    }
LAB_0070d0e5:
    if (local_cc == 1.4013e-45) {
      return;
    }
    local_c0 = local_30;
    pfVar13 = pfVar13 + 8;
    local_cc = (float)((int)local_cc + 1);
    local_bc = local_2c;
    uVar12 = 5;
    local_b8 = local_28;
    local_b4 = local_24;
    local_b0 = param_3[4];
    local_ac = param_3[5];
    local_a8 = param_3[6];
    local_a4 = param_3[7];
    local_78 = (fVar1 - local_78) - local_44;
    local_7c = (fVar2 - local_7c) - local_44;
    local_a0[0] = -local_a0[0];
    local_a0[1] = -local_a0[1];
    local_a0[2] = -local_a0[2];
    local_a0[3] = -local_a0[3];
    local_90 = -local_90;
    local_8c = -local_8c;
    local_88 = -local_88;
    local_84 = -local_84;
  } while( true );
}

