// rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)  Windows 0x4448f0

undefined4 __thiscall FUN_004448f0(int *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  float local_118;
  float local_114;
  float local_110;
  int *local_e8;
  float local_e4 [6];
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_74;
  float local_70;
  float local_6c;
  int local_64;
  int local_60;
  float local_5c;
  float local_58 [4];
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  int aiStack_18 [6];
  
  local_64 = 1;
  local_118 = param_3[8] * param_2[10] + param_2[8] * *param_3 + param_3[4] * param_2[9] +
              param_3[0xc];
  local_114 = param_3[9] * param_2[10] + param_3[5] * param_2[9] + param_3[1] * param_2[8] +
              param_3[0xd];
  local_110 = param_3[10] * param_2[10] + param_3[6] * param_2[9] + param_3[2] * param_2[8] +
              param_3[0xe];
  if (1.0 <= *param_4) {
    local_5c = *param_4;
  }
  else {
    local_5c = 1.0;
  }
  local_60 = *param_1;
  iVar28 = 0;
  local_5c = param_2[0xc] * local_5c;
  local_e8 = param_1;
  if (0 < local_60) {
    do {
      iVar25 = FUN_00444870(&local_118,local_5c);
      aiStack_18[iVar28] = 0;
      if (iVar25 < 0) {
        return 0;
      }
      if (iVar25 == 0) {
        local_64 = 0;
        aiStack_18[iVar28] = 1;
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 < local_60);
    if (local_64 == 0) {
      fVar1 = *param_2;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[4];
      fVar5 = param_2[1];
      fVar6 = param_2[2];
      fVar7 = *param_2;
      fVar8 = param_2[5];
      fVar9 = param_2[2];
      fVar10 = param_2[4];
      fVar11 = param_2[5];
      fVar12 = param_2[2];
      fVar13 = *param_2;
      fVar14 = param_2[1];
      fVar15 = param_2[6];
      fVar16 = param_2[4];
      fVar17 = param_2[1];
      fVar18 = param_2[6];
      fVar19 = *param_2;
      fVar20 = param_2[5];
      fVar21 = param_2[6];
      fVar22 = param_2[4];
      fVar23 = param_2[5];
      fVar24 = param_2[6];
      pfVar27 = local_58;
      for (iVar28 = 0x10; iVar28 != 0; iVar28 = iVar28 + -1) {
        *pfVar27 = *param_3;
        param_3 = param_3 + 1;
        pfVar27 = pfVar27 + 1;
      }
      local_58[0] = local_58[0] / *param_4;
      local_58[1] = local_58[1] / *param_4;
      local_58[2] = local_58[2] / *param_4;
      local_48 = local_48 / param_4[1];
      local_44 = local_44 / param_4[1];
      local_40 = local_40 / param_4[1];
      local_38 = local_38 / param_4[2];
      local_34 = local_34 / param_4[2];
      local_30 = local_30 / param_4[2];
      local_e4[1] = local_24 + local_34 * fVar3 + local_44 * fVar2 + local_58[1] * fVar1;
      local_e4[0] = local_28 + local_38 * fVar3 + fVar2 * local_48 + fVar1 * local_58[0];
      local_e4[2] = local_30 * fVar3 + local_58[2] * fVar1 + local_40 * fVar2 + local_20;
      local_e4[4] = local_38 * fVar6 + local_58[0] * fVar4 + local_48 * fVar5 + local_28;
      local_e4[5] = local_34 * fVar6 + local_58[1] * fVar4 + local_44 * fVar5 + local_24;
      local_cc = local_30 * fVar6 + local_58[2] * fVar4 + local_40 * fVar5 + local_20;
      local_c0 = local_34 * fVar9 + local_58[1] * fVar7 + local_44 * fVar8 + local_24;
      local_c4 = local_38 * fVar9 + local_58[0] * fVar7 + local_48 * fVar8 + local_28;
      local_bc = local_30 * fVar9 + local_58[2] * fVar7 + local_40 * fVar8 + local_20;
      local_b0 = local_34 * fVar12 + local_58[1] * fVar10 + local_44 * fVar11 + local_24;
      local_b4 = local_38 * fVar12 + local_58[0] * fVar10 + local_48 * fVar11 + local_28;
      local_ac = local_30 * fVar12 + local_58[2] * fVar10 + local_40 * fVar11 + local_20;
      local_a0 = local_34 * fVar15 + local_58[1] * fVar13 + local_44 * fVar14 + local_24;
      local_a4 = local_38 * fVar15 + local_58[0] * fVar13 + local_48 * fVar14 + local_28;
      local_9c = local_30 * fVar15 + local_58[2] * fVar13 + local_40 * fVar14 + local_20;
      local_90 = local_34 * fVar18 + local_58[1] * fVar16 + local_44 * fVar17 + local_24;
      local_94 = local_38 * fVar18 + local_58[0] * fVar16 + local_48 * fVar17 + local_28;
      local_8c = local_30 * fVar18 + local_58[2] * fVar16 + local_40 * fVar17 + local_20;
      iVar28 = 0;
      local_80 = local_34 * fVar21 + local_58[1] * fVar19 + local_44 * fVar20 + local_24;
      local_84 = local_38 * fVar21 + local_58[0] * fVar19 + local_48 * fVar20 + local_28;
      local_7c = local_20 + local_30 * fVar21 + local_58[2] * fVar19 + local_40 * fVar20;
      local_74 = fVar23 * local_48 + fVar22 * local_58[0] + fVar24 * local_38 + local_28;
      local_70 = local_34 * fVar24 + fVar23 * local_44 + fVar22 * local_58[1] + local_24;
      local_6c = local_20 + local_40 * fVar23 + local_58[2] * fVar22 + local_30 * fVar24;
      if (0 < local_60) {
        pfVar27 = (float *)(local_e8 + 7);
        do {
          if (aiStack_18[iVar28] != 0) {
            iVar25 = 0;
            pfVar26 = local_e4 + 2;
            while (*pfVar27 * (*pfVar26 - pfVar27[-4]) +
                   (pfVar26[-1] - pfVar27[-5]) * pfVar27[-1] +
                   (pfVar26[-2] - pfVar27[-6]) * pfVar27[-2] < 0.0) {
              iVar25 = iVar25 + 1;
              pfVar26 = pfVar26 + 4;
              if (7 < iVar25) {
                return 0;
              }
            }
          }
          iVar28 = iVar28 + 1;
          pfVar27 = pfVar27 + 8;
        } while (iVar28 < local_60);
      }
    }
  }
  return 1;
}

