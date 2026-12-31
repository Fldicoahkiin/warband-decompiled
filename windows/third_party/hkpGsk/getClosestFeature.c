// hkpGsk::getClosestFeature(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&, hkVector4f&)  Windows 0x709bd0

undefined4 __thiscall
FUN_00709bd0(int *param_1,int *param_2,int *param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float10 fVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  float local_1f4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_1b0 = *param_4;
  local_1ac = param_4[1];
  local_1a8 = param_4[2];
  local_1a4 = param_4[3];
  local_1a0 = param_4[4];
  local_19c = param_4[5];
  local_198 = param_4[6];
  local_194 = param_4[7];
  local_1d0 = param_4[8];
  local_1cc = param_4[9];
  local_1c8 = param_4[10];
  local_1c4 = param_4[0xb];
  local_1e0 = param_4[0xc];
  local_1dc = param_4[0xd];
  local_1d8 = param_4[0xe];
  local_1d4 = param_4[0xf];
  iVar13 = param_1[1] + -1;
  pfVar10 = (float *)(param_1 + iVar13 * 4 + 0x3a);
  do {
    fVar3 = pfVar10[-2];
    iVar13 = iVar13 + -1;
    fVar4 = pfVar10[-1];
    fVar5 = *pfVar10;
    pfVar10[-0x12] = local_1e0 + fVar5 * local_1d0 + fVar3 * local_1b0 + fVar4 * local_1a0;
    pfVar10[-0x11] = local_1cc * fVar5 + local_1ac * fVar3 + local_19c * fVar4 + local_1dc;
    pfVar10[-0x10] = fVar5 * local_1c8 + fVar3 * local_1a8 + local_198 * fVar4 + local_1d8;
    pfVar10[-0xf] = 0.0;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar13);
  bVar2 = false;
  pfVar1 = (float *)(param_1 + 0x28);
  pfVar10 = (float *)(param_1 + 8);
  local_1f4 = 1e-10;
  do {
    iVar13 = *param_1;
    uVar8 = param_1[1];
    local_1f4 = local_1f4 + local_1f4;
    bVar2 = (bool)(bVar2 ^ 1);
    uVar11 = (iVar13 * 8 | uVar8) - 9;
    param_1[0x5d] = 0;
    if (uVar11 < 0x19) {
LAB_00709d60:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00709d67::switchdataD_0070b3cc)[uVar11]) {
      case 9:
        goto switchD_00709d67_caseD_9;
      case 10:
        goto switchD_00709d67_caseD_a;
      case 0xb:
        goto switchD_00709d67_caseD_b;
      case 0xc:
        goto switchD_00709d67_caseD_c;
      default:
        break;
      case 0x11:
        goto switchD_00709d67_caseD_11;
      case 0x12:
        goto switchD_00709d67_caseD_12;
      case 0x13:
        iVar12 = param_1[0x5c];
        uVar22 = 8;
        piVar21 = param_1 + 1;
        pfVar18 = pfVar10;
        pfVar19 = pfVar1;
        piVar20 = param_1;
        goto LAB_00709da4;
      case 0x19:
        goto switchD_00709d67_caseD_19;
      case 0x1a:
        iVar12 = param_1[0x5c];
        uVar22 = 0xfffffff8;
        pfVar18 = pfVar1;
        pfVar19 = pfVar10;
        piVar20 = param_1 + 1;
        piVar21 = param_1;
LAB_00709da4:
        iVar12 = FUN_00707180(pfVar18,pfVar19,piVar20,piVar21,iVar12 == 2,uVar22);
        if (iVar12 != 1) {
          if (iVar12 == 2) {
switchD_00709d67_caseD_12:
            local_1e0 = (float)param_1[0xc] - *pfVar10;
            local_1dc = (float)param_1[0xd] - (float)param_1[9];
            local_1d8 = (float)param_1[0xe] - (float)param_1[10];
            local_1d4 = (float)param_1[0xf] - (float)param_1[0xb];
            local_140 = (float)param_1[0x2c] - *pfVar1;
            local_13c = (float)param_1[0x2d] - (float)param_1[0x29];
            local_138 = (float)param_1[0x2e] - (float)param_1[0x2a];
            local_134 = (float)param_1[0x2f] - (float)param_1[0x2b];
            uVar11 = FUN_0075b930(pfVar10,&local_1e0,pfVar1,&local_140,param_1 + 0x4c);
            if (uVar11 != 0) {
              if ((uVar11 & 1) == 0) {
                if ((uVar11 & 2) != 0) goto LAB_00709e6a;
              }
              else {
                *pfVar10 = (float)param_1[0xc];
                param_1[9] = param_1[0xd];
                param_1[10] = param_1[0xe];
                param_1[0xb] = param_1[0xf];
LAB_00709e6a:
                *param_1 = 1;
              }
              if ((uVar11 & 4) == 0) {
                if ((uVar11 & 8) != 0) {
                  param_1[1] = 1;
                }
              }
              else {
                *pfVar1 = (float)param_1[0x2c];
                param_1[0x29] = param_1[0x2d];
                param_1[0x2a] = param_1[0x2e];
                param_1[0x2b] = param_1[0x2f];
                param_1[0x38] = param_1[0x3c];
                param_1[0x39] = param_1[0x3d];
                param_1[0x3a] = param_1[0x3e];
                param_1[0x3b] = param_1[0x3f];
                param_1[1] = 1;
              }
              goto LAB_0070a3a8;
            }
            param_1[0x48] = (int)(local_1dc * local_138 - local_1d8 * local_13c);
            param_1[0x49] = (int)(local_140 * local_1d8 - local_1e0 * local_138);
            param_1[0x4a] = (int)(local_13c * local_1e0 - local_1dc * local_140);
            param_1[0x4b] = 0;
            local_d0 = *pfVar10 - *pfVar1;
            local_cc = (float)param_1[9] - (float)param_1[0x29];
            local_c8 = (float)param_1[10] - (float)param_1[0x2a];
            if (0.0 <= (float)param_1[0x4a] * local_c8 +
                       (float)param_1[0x48] * local_d0 + (float)param_1[0x49] * local_cc)
            goto LAB_0070ace4;
            param_1[0x48] = (int)-(float)param_1[0x48];
            param_1[0x49] = (int)-(float)param_1[0x49];
            param_1[0x4a] = (int)-(float)param_1[0x4a];
            fVar3 = -(float)param_1[0x4b];
            goto LAB_0070acde;
          }
          goto LAB_0070ace4;
        }
        break;
      case 0x21:
        iVar12 = FUN_00705ff0(0xbf800000);
        if (-1 < iVar12) {
          *param_1 = *param_1 + -1;
          iVar12 = iVar12 + 2;
          param_1[iVar12 * 4] = param_1[0x14];
          param_1[iVar12 * 4 + 1] = param_1[0x15];
          param_1[iVar12 * 4 + 2] = param_1[0x16];
          param_1[iVar12 * 4 + 3] = param_1[0x17];
switchD_00709d67_caseD_19:
          iVar12 = FUN_00705bb0(pfVar1,pfVar10,0xfffffff8);
          if (iVar12 != 0xe) {
            iVar12 = (int)(char)(&DAT_00845404)[iVar12];
            if (-1 < iVar12) {
              cVar7 = (&DAT_00845414)[iVar12];
              iVar16 = (int)(char)(&DAT_00845416)[iVar12];
              pfVar18 = (float *)(param_1 + (iVar12 + 2) * 4);
              local_f0 = *pfVar1 - *pfVar18;
              pfVar19 = (float *)(param_1 + (cVar7 + 2) * 4);
              local_ec = (float)param_1[0x29] - pfVar18[1];
              pfVar15 = (float *)(param_1 + (iVar16 + 2) * 4);
              local_e8 = (float)param_1[0x2a] - pfVar18[2];
              local_90 = *pfVar19 - *pfVar18;
              local_8c = pfVar19[1] - pfVar18[1];
              local_88 = pfVar19[2] - pfVar18[2];
              local_50 = *pfVar15 - *pfVar18;
              local_4c = pfVar15[1] - pfVar18[1];
              local_48 = pfVar15[2] - pfVar18[2];
              *param_1 = 2;
              if (local_f0 * local_90 + local_ec * local_8c + local_e8 * local_88 < 0.0) {
                *pfVar19 = (float)param_1[0x10];
                pfVar19[1] = (float)param_1[0x11];
                pfVar19[2] = (float)param_1[0x12];
                pfVar19[3] = (float)param_1[0x13];
                if (0.0 <= local_e8 * local_48 + local_50 * local_f0 + local_4c * local_ec)
                goto LAB_0070a3a8;
                iVar12 = *param_1;
                if (iVar16 == iVar12) {
                  iVar16 = (int)cVar7;
                }
                *param_1 = iVar12 + -1;
                iVar12 = iVar12 + 1;
                iVar16 = iVar16 + 2;
                goto LAB_0070a36b;
              }
              *pfVar15 = (float)param_1[0x10];
              pfVar15[1] = (float)param_1[0x11];
              pfVar15[2] = (float)param_1[0x12];
              pfVar15[3] = (float)param_1[0x13];
              goto LAB_0070a3a8;
            }
            iVar12 = iVar12 + 8;
            if (3 < iVar12) {
              iVar12 = 1;
            }
            *param_1 = *param_1 + -1;
            iVar12 = iVar12 + 2;
            param_1[iVar12 * 4] = param_1[0x10];
            param_1[iVar12 * 4 + 1] = param_1[0x11];
            param_1[iVar12 * 4 + 2] = param_1[0x12];
            param_1[iVar12 * 4 + 3] = param_1[0x13];
switchD_00709d67_caseD_11:
            fVar3 = (float)param_1[0xc] - *pfVar10;
            fVar4 = (float)param_1[0xd] - (float)param_1[9];
            fVar5 = (float)param_1[0xe] - (float)param_1[10];
            local_170 = (float)param_1[0xc] - *pfVar1;
            local_16c = (float)param_1[0xd] - (float)param_1[0x29];
            local_168 = (float)param_1[0xe] - (float)param_1[0x2a];
            local_150 = *pfVar10 - *pfVar1;
            local_14c = (float)param_1[9] - (float)param_1[0x29];
            local_148 = (float)param_1[10] - (float)param_1[0x2a];
            if (0.0 <= local_168 * fVar5 + local_16c * fVar4 + local_170 * fVar3) {
              iVar12 = 0;
            }
            else {
              iVar12 = 8;
            }
            if (0.0 <= fVar3 * local_150 + fVar4 * local_14c + fVar5 * local_148) {
              iVar16 = 0;
            }
            else {
              iVar16 = 8;
            }
            if (iVar12 == iVar16) {
              if (iVar12 != 0) {
                *pfVar10 = (float)param_1[0xc];
                param_1[9] = param_1[0xd];
                param_1[10] = param_1[0xe];
                param_1[0xb] = param_1[0xf];
                param_1[0x18] = param_1[0x1c];
                param_1[0x19] = param_1[0x1d];
                param_1[0x1a] = param_1[0x1e];
                param_1[0x1b] = param_1[0x1f];
              }
              *param_1 = *param_1 + -1;
              goto switchD_00709d67_caseD_9;
            }
            fVar17 = (float10)FUN_00623ff0();
            fVar6 = 1.0 / (float)fVar17;
            local_b0 = local_16c * local_148 - local_168 * local_14c;
            local_ac = local_150 * local_168 - local_170 * local_148;
            local_a8 = local_14c * local_170 - local_16c * local_150;
            param_1[0x48] = (int)(fVar6 * fVar5 * local_ac - fVar6 * fVar4 * local_a8);
            param_1[0x49] = (int)(fVar6 * fVar3 * local_a8 - local_b0 * fVar6 * fVar5);
            param_1[0x4a] = (int)(local_b0 * fVar6 * fVar4 - fVar6 * fVar3 * local_ac);
            fVar3 = 0.0;
            goto LAB_0070acde;
          }
          goto LAB_0070ace4;
        }
      }
    }
switchD_00709d67_caseD_d:
    bVar9 = true;
LAB_0070a3c7:
    iVar12 = *param_1;
    piVar21 = param_1 + 1;
    param_1[5] = param_1[5] | (iVar12 - (uVar8 + iVar13)) + *piVar21;
    fVar3 = (float)param_1[0x4a] * (float)param_1[0x4a] +
            (float)param_1[0x48] * (float)param_1[0x48] +
            (float)param_1[0x49] * (float)param_1[0x49];
    local_30 = *pfVar10 - *pfVar1;
    local_2c = (float)param_1[9] - (float)param_1[0x29];
    local_28 = (float)param_1[10] - (float)param_1[0x2a];
    fVar4 = (float)param_1[0x4a] * local_28 +
            (float)param_1[0x48] * local_30 + (float)param_1[0x49] * local_2c;
    if (bVar9) {
LAB_0070b213:
      if (param_1[4] != 0) {
        if (4 < *param_1 + *piVar21) {
          if (*piVar21 < *param_1) {
            *param_1 = 3;
            *piVar21 = 1;
            return 4;
          }
          *param_1 = 1;
          *piVar21 = 3;
        }
        return 4;
      }
      FUN_00709260(param_2,param_3,param_4);
LAB_0070b23a:
      local_190 = *pfVar10 - *pfVar1;
      local_18c = (float)param_1[9] - (float)param_1[0x29];
      local_188 = (float)param_1[10] - (float)param_1[0x2a];
      fVar3 = 0.0;
      if ((float)param_1[0x4a] * (float)param_1[0x4a] +
          (float)param_1[0x48] * (float)param_1[0x48] + (float)param_1[0x49] * (float)param_1[0x49]
          != 0.0) {
        fVar17 = (float10)FUN_00623ff0();
        fVar3 = 1.0 / (float)fVar17;
      }
      param_1[0x48] = (int)(fVar3 * (float)param_1[0x48]);
      param_1[0x49] = (int)(fVar3 * (float)param_1[0x49]);
      param_1[0x4a] = (int)(fVar3 * (float)param_1[0x4a]);
      param_1[0x4b] = (int)(fVar3 * (float)param_1[0x4b]);
      *param_5 = param_1[0x48];
      param_5[1] = param_1[0x49];
      param_5[2] = param_1[0x4a];
      param_5[3] = param_1[0x4b];
      fVar3 = (float)param_1[0x4a] * local_188 +
              local_190 * (float)param_1[0x48] + (float)param_1[0x49] * local_18c;
      param_5[3] = (int)fVar3;
      param_1[0x4b] = (int)fVar3;
      return 0;
    }
    fVar5 = local_1f4 * fVar3;
    fVar4 = fVar4 * ABS(fVar4);
    if (((!NAN(fVar4) && !NAN(fVar5)) && fVar4 < fVar5 != (fVar4 == fVar5)) || (fVar3 < local_1f4))
    goto LAB_0070b213;
    if (((!bVar2) || (iVar12 == param_1[2])) || (param_1[0x5d] == 8)) {
LAB_0070ad19:
      if ((param_1[1] == param_1[3]) || (param_1[0x5d] == -8)) {
LAB_0070b011:
        if (((bVar2) || (*param_1 == param_1[2])) || (param_1[0x5d] == 8)) goto LAB_0070b23a;
        local_1b0 = -(float)param_1[0x48];
        local_1ac = -(float)param_1[0x49];
        local_1a8 = -(float)param_1[0x4a];
        local_1a4 = -(float)param_1[0x4b];
        (**(code **)(*param_2 + 0x38))(&local_1b0,param_1 + (*param_1 + 2) * 4);
        iVar13 = *param_1;
        pfVar18 = (float *)(param_1 + (iVar13 + 2) * 4);
        fStack_60 = (float)param_1[(iVar13 + 2) * 4] - *pfVar10;
        fStack_5c = pfVar18[1] - (float)param_1[9];
        fStack_58 = pfVar18[2] - (float)param_1[10];
        fVar3 = local_1b0 * fStack_60 + local_1ac * fStack_5c + local_1a8 * fStack_58;
        if (fVar3 * ABS(fVar3) <= fVar5) goto LAB_0070b23a;
        if (iVar13 != 2) {
          if (iVar13 != 3) goto LAB_0070acfa;
          fStack_40 = *pfVar18 - (float)param_1[0x10];
          fStack_3c = pfVar18[1] - (float)param_1[0x11];
          fStack_38 = pfVar18[2] - (float)param_1[0x12];
          fVar3 = fStack_38 * local_1a8 + fStack_3c * local_1ac + fStack_40 * local_1b0;
          if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070b23a;
        }
        local_190 = *pfVar18 - (float)param_1[0xc];
        local_18c = pfVar18[1] - (float)param_1[0xd];
        local_188 = pfVar18[2] - (float)param_1[0xe];
        fVar3 = local_1a8 * local_188 + local_190 * local_1b0 + local_18c * local_1ac;
        if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070b23a;
        *param_1 = iVar13 + 1;
        param_1[5] = 1;
      }
      else {
        fVar3 = (float)param_1[0x48];
        fVar4 = (float)param_1[0x49];
        fVar6 = (float)param_1[0x4a];
        local_1a0 = fVar6 * param_4[2] + fVar3 * *param_4 + fVar4 * param_4[1];
        local_19c = fVar6 * param_4[6] + fVar3 * param_4[4] + param_4[5] * fVar4;
        local_198 = fVar6 * param_4[10] + fVar3 * param_4[8] + param_4[9] * fVar4;
        local_194 = 0.0;
        (**(code **)(*param_3 + 0x38))(&local_1a0,param_1 + (param_1[1] + 0xe) * 4);
        iVar13 = param_1[1];
        pfVar18 = (float *)(param_1 + (iVar13 + 0xe) * 4);
        fStack_c0 = (float)param_1[(iVar13 + 0xe) * 4] - (float)param_1[0x38];
        fStack_bc = pfVar18[1] - (float)param_1[0x39];
        fStack_b8 = pfVar18[2] - (float)param_1[0x3a];
        fVar3 = local_198 * fStack_b8 + local_19c * fStack_bc + local_1a0 * fStack_c0;
        if (fVar3 * ABS(fVar3) <= fVar5) goto LAB_0070b011;
        if (iVar13 == 2) {
LAB_0070aefb:
          fStack_80 = *pfVar18 - (float)param_1[0x3c];
          fStack_7c = pfVar18[1] - (float)param_1[0x3d];
          fStack_78 = pfVar18[2] - (float)param_1[0x3e];
          fVar3 = fStack_80 * local_1a0 + fStack_7c * local_19c + fStack_78 * local_198;
          if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070b011;
        }
        else if (iVar13 == 3) {
          fStack_a0 = *pfVar18 - (float)param_1[0x40];
          fStack_9c = pfVar18[1] - (float)param_1[0x41];
          fStack_98 = pfVar18[2] - (float)param_1[0x42];
          fVar3 = fStack_98 * local_198 + fStack_9c * local_19c + fStack_a0 * local_1a0;
          if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070b011;
          goto LAB_0070aefb;
        }
        fVar3 = *pfVar18;
        fVar4 = pfVar18[1];
        fVar5 = pfVar18[2];
        pfVar18 = (float *)(param_1 + (iVar13 + 10) * 4);
        *pfVar18 = fVar4 * param_4[4] + fVar3 * *param_4 + fVar5 * param_4[8] + param_4[0xc];
        pfVar18[1] = fVar5 * param_4[9] + param_4[5] * fVar4 + fVar3 * param_4[1] + param_4[0xd];
        pfVar18[2] = fVar5 * param_4[10] + fVar4 * param_4[6] + param_4[2] * fVar3 + param_4[0xe];
        pfVar18[3] = 0.0;
        param_1[1] = param_1[1] + 1;
        param_1[5] = 1;
      }
    }
    else {
      local_1d0 = -(float)param_1[0x48];
      local_1cc = -(float)param_1[0x49];
      local_1c8 = -(float)param_1[0x4a];
      local_1c4 = -(float)param_1[0x4b];
      (**(code **)(*param_2 + 0x38))(&local_1d0,param_1 + (iVar12 + 2) * 4);
      iVar13 = *param_1;
      pfVar18 = (float *)(param_1 + (iVar13 + 2) * 4);
      fStack_120 = (float)param_1[(iVar13 + 2) * 4] - *pfVar10;
      fStack_11c = pfVar18[1] - (float)param_1[9];
      fStack_118 = pfVar18[2] - (float)param_1[10];
      fVar3 = local_1d0 * fStack_120 + local_1cc * fStack_11c + local_1c8 * fStack_118;
      if (fVar3 * ABS(fVar3) <= fVar5) goto LAB_0070ad19;
      if (iVar13 == 2) {
LAB_0070a61b:
        fStack_e0 = *pfVar18 - (float)param_1[0xc];
        fStack_dc = pfVar18[1] - (float)param_1[0xd];
        fStack_d8 = pfVar18[2] - (float)param_1[0xe];
        fVar3 = local_1c8 * fStack_d8 + fStack_e0 * local_1d0 + fStack_dc * local_1cc;
        if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070ad19;
        *param_1 = iVar13 + 1;
        param_1[5] = 1;
      }
      else {
        if (iVar13 == 3) {
          fStack_100 = *pfVar18 - (float)param_1[0x10];
          fStack_fc = pfVar18[1] - (float)param_1[0x11];
          fStack_f8 = pfVar18[2] - (float)param_1[0x12];
          fVar3 = fStack_f8 * local_1c8 + fStack_fc * local_1cc + fStack_100 * local_1d0;
          if (fVar3 * ABS(fVar3) < fVar5) goto LAB_0070ad19;
          goto LAB_0070a61b;
        }
LAB_0070acfa:
        *param_1 = iVar13 + 1;
        param_1[5] = 1;
      }
    }
  } while( true );
switchD_00709d67_caseD_c:
  iVar12 = FUN_00705ff0(0x3f800000);
  if (iVar12 < 0) goto switchD_00709d67_caseD_d;
  param_1[1] = param_1[1] + -1;
  iVar16 = iVar12 + 10;
  param_1[iVar16 * 4] = param_1[0x34];
  param_1[iVar16 * 4 + 1] = param_1[0x35];
  piVar21 = param_1 + (iVar12 + 0xe) * 4;
  param_1[iVar16 * 4 + 2] = param_1[0x36];
  param_1[iVar16 * 4 + 3] = param_1[0x37];
  *piVar21 = param_1[0x44];
  piVar21[1] = param_1[0x45];
  piVar21[2] = param_1[0x46];
  piVar21[3] = param_1[0x47];
switchD_00709d67_caseD_b:
  iVar12 = FUN_00705bb0(pfVar10,pfVar1,8);
  if (iVar12 == 0xe) {
LAB_0070ace4:
    param_1[0x5c] = param_1[1];
    bVar9 = false;
    goto LAB_0070a3c7;
  }
  iVar12 = (int)(char)(&DAT_00845404)[iVar12];
  if (iVar12 < 0) {
    iVar12 = iVar12 + 8;
    if (3 < iVar12) {
      iVar12 = 1;
    }
    param_1[1] = param_1[1] + -1;
    iVar16 = iVar12 + 10;
    param_1[iVar16 * 4] = param_1[0x30];
    param_1[iVar16 * 4 + 1] = param_1[0x31];
    piVar21 = param_1 + (iVar12 + 0xe) * 4;
    param_1[iVar16 * 4 + 2] = param_1[0x32];
    param_1[iVar16 * 4 + 3] = param_1[0x33];
    *piVar21 = param_1[0x40];
    piVar21[1] = param_1[0x41];
    piVar21[2] = param_1[0x42];
    piVar21[3] = param_1[0x43];
switchD_00709d67_caseD_a:
    local_1c0 = (float)param_1[0x2c] - *pfVar1;
    local_1bc = (float)param_1[0x2d] - (float)param_1[0x29];
    local_1b8 = (float)param_1[0x2e] - (float)param_1[0x2a];
    local_160 = (float)param_1[0x2c] - *pfVar10;
    local_15c = (float)param_1[0x2d] - (float)param_1[9];
    local_158 = (float)param_1[0x2e] - (float)param_1[10];
    local_180 = *pfVar1 - *pfVar10;
    local_17c = (float)param_1[0x29] - (float)param_1[9];
    local_178 = (float)param_1[0x2a] - (float)param_1[10];
    if (0.0 <= local_158 * local_1b8 + local_160 * local_1c0 + local_15c * local_1bc) {
      iVar12 = 0;
    }
    else {
      iVar12 = 8;
    }
    if (0.0 <= local_1bc * local_17c + local_1c0 * local_180 + local_1b8 * local_178) {
      iVar16 = 0;
    }
    else {
      iVar16 = 8;
    }
    if (iVar12 == iVar16) {
      if (iVar12 != 0) {
        *pfVar1 = (float)param_1[0x2c];
        param_1[0x29] = param_1[0x2d];
        param_1[0x2a] = param_1[0x2e];
        param_1[0x2b] = param_1[0x2f];
        param_1[0x38] = param_1[0x3c];
        param_1[0x39] = param_1[0x3d];
        param_1[0x3a] = param_1[0x3e];
        param_1[0x3b] = param_1[0x3f];
      }
      param_1[1] = param_1[1] + -1;
switchD_00709d67_caseD_9:
      param_1[0x48] = (int)(*pfVar10 - *pfVar1);
      param_1[0x49] = (int)((float)param_1[9] - (float)param_1[0x29]);
      param_1[0x4a] = (int)((float)param_1[10] - (float)param_1[0x2a]);
      fVar3 = (float)param_1[0xb] - (float)param_1[0x2b];
    }
    else {
      fVar17 = (float10)FUN_00623ff0();
      fVar3 = 1.0 / (float)fVar17;
      local_1c0 = fVar3 * local_1c0;
      local_1bc = local_1bc * fVar3;
      local_1b8 = fVar3 * local_1b8;
      local_70 = local_15c * local_178 - local_158 * local_17c;
      local_6c = local_180 * local_158 - local_160 * local_178;
      local_68 = local_17c * local_160 - local_15c * local_180;
      param_1[0x48] = (int)(local_1bc * local_68 - local_1b8 * local_6c);
      param_1[0x49] = (int)(local_70 * local_1b8 - local_1c0 * local_68);
      param_1[0x4a] = (int)(local_6c * local_1c0 - local_1bc * local_70);
      fVar3 = 0.0;
    }
LAB_0070acde:
    param_1[0x4b] = (int)fVar3;
    goto LAB_0070ace4;
  }
  iVar14 = (int)(char)(&DAT_00845414)[iVar12];
  iVar16 = (int)(char)(&DAT_00845416)[iVar12];
  pfVar18 = (float *)(param_1 + (iVar12 + 10) * 4);
  local_20 = *pfVar10 - *pfVar18;
  pfVar19 = (float *)(param_1 + (iVar14 + 10) * 4);
  local_1c = (float)param_1[9] - pfVar18[1];
  pfVar15 = (float *)(param_1 + (iVar16 + 10) * 4);
  local_18 = (float)param_1[10] - pfVar18[2];
  local_130 = *pfVar19 - *pfVar18;
  local_12c = pfVar19[1] - pfVar18[1];
  local_128 = pfVar19[2] - pfVar18[2];
  local_110 = *pfVar15 - *pfVar18;
  local_10c = pfVar15[1] - pfVar18[1];
  local_108 = pfVar15[2] - pfVar18[2];
  param_1[1] = 2;
  if (0.0 <= local_20 * local_130 + local_1c * local_12c + local_18 * local_128) {
    piVar21 = param_1 + (iVar16 + 0xe) * 4;
    *pfVar15 = (float)param_1[0x30];
    pfVar15[1] = (float)param_1[0x31];
    pfVar15[2] = (float)param_1[0x32];
    pfVar15[3] = (float)param_1[0x33];
    *piVar21 = param_1[0x40];
    piVar21[1] = param_1[0x41];
    piVar21[2] = param_1[0x42];
    piVar21[3] = param_1[0x43];
  }
  else {
    *pfVar19 = (float)param_1[0x30];
    pfVar19[1] = (float)param_1[0x31];
    pfVar19[2] = (float)param_1[0x32];
    pfVar19[3] = (float)param_1[0x33];
    iVar12 = iVar14 + 0xe;
    param_1[iVar12 * 4] = param_1[0x40];
    param_1[iVar12 * 4 + 1] = param_1[0x41];
    param_1[iVar12 * 4 + 2] = param_1[0x42];
    param_1[iVar12 * 4 + 3] = param_1[0x43];
    if (local_18 * local_108 + local_110 * local_20 + local_10c * local_1c < 0.0) {
      iVar12 = param_1[1];
      if (iVar16 == iVar12) {
        iVar16 = iVar14;
      }
      param_1[1] = iVar12 + -1;
      iVar12 = iVar12 + 9;
      iVar14 = iVar16 + 10;
      param_1[iVar14 * 4] = param_1[iVar12 * 4];
      param_1[iVar14 * 4 + 1] = param_1[iVar12 * 4 + 1];
      param_1[iVar14 * 4 + 2] = param_1[iVar12 * 4 + 2];
      param_1[iVar14 * 4 + 3] = param_1[iVar12 * 4 + 3];
      iVar12 = param_1[1] + 0xe;
      iVar16 = iVar16 + 0xe;
LAB_0070a36b:
      piVar21 = param_1 + iVar12 * 4;
      param_1[iVar16 * 4] = *piVar21;
      piVar20 = param_1 + iVar16 * 4;
      piVar20[1] = piVar21[1];
      piVar20[2] = piVar21[2];
      piVar20[3] = piVar21[3];
    }
  }
LAB_0070a3a8:
  uVar11 = (*param_1 * 8 | param_1[1]) - 9;
  if (0x18 < uVar11) goto switchD_00709d67_caseD_d;
  goto LAB_00709d60;
}

