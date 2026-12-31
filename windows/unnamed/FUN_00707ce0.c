// FUN_00707ce0  Windows 0x707ce0

void __thiscall
FUN_00707ce0(int *param_1,undefined1 *param_2,int *param_3,int *param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  char cVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  float fStack_234;
  int iStack_230;
  float fStack_22c;
  float local_228;
  float local_224;
  float fStack_220;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int iStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  double dStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  local_190 = param_6[4] - *param_6;
  local_18c = param_6[5] - param_6[1];
  local_188 = param_6[6] - param_6[2];
  local_184 = param_6[7] - param_6[3];
  if (param_4 == (int *)0x0) {
    local_1a4 = (float)param_3[4];
  }
  else {
    local_1a4 = (float)param_3[4] + (float)param_4[4];
  }
  local_1f0 = *param_6;
  local_1ec = param_6[1];
  local_1e8 = param_6[2];
  local_1e4 = param_6[3];
  local_204 = 0.0;
  local_1b4 = 0;
  local_1b8 = 0;
  local_1bc = 0;
  local_1c0 = 0.0;
  local_224 = 0.0;
  (**(code **)(*param_3 + 0x3c))(&local_224,1,&local_1a0);
  param_1[0x48] = (int)(fStack_1fc - fStack_1ac);
  param_1[0x49] = (int)(fStack_1f8 - fStack_1a8);
  param_1[0x4a] = (int)(fStack_1f4 - local_1a4);
  param_1[0x4b] = (int)(local_1f0 - local_1a0);
  fStack_22c = (float)param_1[0x48];
  local_228 = (float)param_1[0x49];
  local_224 = (float)param_1[0x4a];
  fStack_220 = (float)param_1[0x4b];
  if (local_224 * local_224 + local_228 * local_228 + fStack_22c * fStack_22c == 0.0) {
    fStack_214 = 0.0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    fStack_214 = 1.0 / (float)fVar10;
  }
  *param_1 = 0;
  param_1[1] = 1;
  fStack_22c = fStack_214 * fStack_22c;
  iStack_230 = 0;
  local_228 = local_228 * fStack_214;
  local_224 = local_224 * fStack_214;
  fStack_220 = fStack_214 * fStack_220;
  iStack_200 = 0;
  local_204 = 0.0;
  fStack_208 = 0.0;
  fStack_20c = 0.0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  fStack_214 = 1e+07;
  dStack_34 = (double)fStack_234;
  if (1e+14 <= fStack_234) {
switchD_00708286_caseD_d:
    if (fStack_210 < param_7[4]) {
      param_7[4] = fStack_210;
      *param_2 = 1;
      *param_7 = fStack_1cc;
      param_7[1] = fStack_1c8;
      param_7[2] = fStack_1c4;
      param_7[3] = local_1c0;
      return;
    }
LAB_0070918b:
    *param_2 = 0;
    return;
  }
LAB_00707f0c:
  (**(code **)(*param_3 + 0x38))(param_1 + 0x48,&fStack_20c);
  if (param_4 != (int *)0x0) {
    fStack_12c = -(float)param_1[0x48];
    fStack_128 = -(float)param_1[0x49];
    fStack_124 = -(float)param_1[0x4a];
    fStack_120 = -(float)param_1[0x4b];
    FUN_00686110(param_5,&fStack_12c);
    (**(code **)(*param_4 + 0x38))(&fStack_12c,&uStack_4c);
    FUN_00646270(param_5,&uStack_4c);
    fStack_20c = fStack_20c - fStack_2c;
    fStack_208 = fStack_208 - fStack_28;
    local_204 = local_204 - fStack_24;
  }
  iVar5 = 0;
  if (0 < *param_1) {
    pfVar7 = (float *)(param_1 + 9);
    do {
      if (((fStack_20c == pfVar7[-1]) && (fStack_208 == *pfVar7)) && (local_204 == pfVar7[1]))
      goto LAB_0070804a;
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar5 < *param_1);
  }
  iVar5 = *param_1 + 2;
  param_1[iVar5 * 4] = (int)fStack_20c;
  param_1[iVar5 * 4 + 1] = (int)fStack_208;
  param_1[iVar5 * 4 + 2] = (int)local_204;
  param_1[iVar5 * 4 + 3] = iStack_200;
  *param_1 = *param_1 + 1;
LAB_0070804a:
  fStack_5c = fStack_1b0 * fStack_22c + fStack_20c;
  fStack_58 = local_228 * fStack_1b0 + fStack_208;
  fStack_54 = local_224 * fStack_1b0 + local_204;
  fStack_dc = fStack_1fc - fStack_5c;
  fStack_d8 = fStack_1f8 - fStack_58;
  fStack_d4 = fStack_1f4 - fStack_54;
  fVar2 = (float)param_1[0x4a] * fStack_d4 +
          (float)param_1[0x48] * fStack_dc + (float)param_1[0x49] * fStack_d8;
  if (0.0 < fVar2) {
    fVar3 = (float)param_1[0x48] * fStack_19c + (float)param_1[0x49] * fStack_198 +
            fStack_194 * (float)param_1[0x4a];
    if ((0.0 <= fVar3) || (fStack_210 = fStack_210 - fVar2 / fVar3, 1.0 <= fStack_210))
    goto LAB_0070918b;
    fStack_1fc = fStack_19c * fStack_210 + *param_6;
    fStack_1f8 = fStack_198 * fStack_210 + param_6[1];
    fStack_1f4 = param_6[2] + fStack_210 * fStack_194;
    local_1f0 = fStack_210 * local_190 + param_6[3];
    fStack_1cc = fStack_22c;
    fStack_1c8 = local_228;
    fStack_1c4 = local_224;
    local_1c0 = fStack_220;
  }
  fStack_11c = (float)param_1[0x48];
  fStack_118 = (float)param_1[0x49];
  fStack_114 = (float)param_1[0x4a];
  iStack_110 = param_1[0x4b];
  param_1[0x38] = (int)fStack_1fc;
  pfVar7 = (float *)(param_1 + 0x28);
  param_1[0x39] = (int)fStack_1f8;
  param_1[0x3a] = (int)fStack_1f4;
  param_1[0x3b] = (int)local_1f0;
  *pfVar7 = (float)param_1[0x38];
  param_1[0x29] = param_1[0x39];
  param_1[0x2a] = param_1[0x3a];
  param_1[0x2b] = param_1[0x3b];
  uVar4 = (*param_1 * 8 | param_1[1]) - 9;
  param_1[0x5d] = 0;
  if (uVar4 < 0x19) {
    do {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00708286::switchdataD_0070923c)[uVar4]) {
      case 9:
        goto switchD_00708286_caseD_9;
      case 10:
        goto switchD_00708286_caseD_a;
      case 0xb:
        break;
      case 0xc:
        iVar5 = FUN_00705ff0(0x3f800000);
        if (iVar5 < 0) goto switchD_00708286_caseD_d;
        param_1[1] = param_1[1] + -1;
        iVar9 = iVar5 + 10;
        param_1[iVar9 * 4] = param_1[0x34];
        param_1[iVar9 * 4 + 1] = param_1[0x35];
        piVar14 = param_1 + (iVar5 + 0xe) * 4;
        param_1[iVar9 * 4 + 2] = param_1[0x36];
        param_1[iVar9 * 4 + 3] = param_1[0x37];
        *piVar14 = param_1[0x44];
        piVar14[1] = param_1[0x45];
        piVar14[2] = param_1[0x46];
        piVar14[3] = param_1[0x47];
        break;
      default:
        goto switchD_00708286_caseD_d;
      case 0x11:
        goto switchD_00708286_caseD_11;
      case 0x12:
        goto LAB_007083a8;
      case 0x13:
        iVar5 = param_1[0x5c];
        uVar15 = 8;
        piVar14 = param_1 + 1;
        pfVar11 = (float *)(param_1 + 8);
        pfVar12 = pfVar7;
        piVar13 = param_1;
        goto LAB_007082a5;
      case 0x19:
        goto LAB_007087f8;
      case 0x1a:
        iVar5 = param_1[0x5c];
        uVar15 = 0xfffffff8;
        pfVar11 = pfVar7;
        pfVar12 = (float *)(param_1 + 8);
        piVar13 = param_1 + 1;
        piVar14 = param_1;
LAB_007082a5:
        iVar5 = FUN_00707180(pfVar11,pfVar12,piVar13,piVar14,iVar5 == 2,uVar15);
        if (iVar5 != 1) {
          if (iVar5 == 2) {
LAB_007083a8:
            pfVar11 = (float *)(param_1 + 8);
            fStack_13c = (float)param_1[0xc] - *pfVar11;
            fStack_138 = (float)param_1[0xd] - (float)param_1[9];
            fStack_134 = (float)param_1[0xe] - (float)param_1[10];
            fStack_130 = (float)param_1[0xf] - (float)param_1[0xb];
            fStack_14c = (float)param_1[0x2c] - *pfVar7;
            fStack_148 = (float)param_1[0x2d] - (float)param_1[0x29];
            fStack_144 = (float)param_1[0x2e] - (float)param_1[0x2a];
            fStack_140 = (float)param_1[0x2f] - (float)param_1[0x2b];
            uVar4 = FUN_0075b930(pfVar11,&fStack_13c,pfVar7,&fStack_14c,param_1 + 0x4c);
            if (uVar4 != 0) {
              if ((uVar4 & 1) == 0) {
                if ((uVar4 & 2) != 0) goto LAB_00708467;
              }
              else {
                *pfVar11 = (float)param_1[0xc];
                param_1[9] = param_1[0xd];
                param_1[10] = param_1[0xe];
                param_1[0xb] = param_1[0xf];
LAB_00708467:
                *param_1 = 1;
              }
              if ((uVar4 & 4) == 0) {
                if ((uVar4 & 8) != 0) goto LAB_007084c4;
              }
              else {
                *pfVar7 = (float)param_1[0x2c];
                param_1[0x29] = param_1[0x2d];
                param_1[0x2a] = param_1[0x2e];
                param_1[0x2b] = param_1[0x2f];
                param_1[0x38] = param_1[0x3c];
                param_1[0x39] = param_1[0x3d];
                param_1[0x3a] = param_1[0x3e];
                param_1[0x3b] = param_1[0x3f];
LAB_007084c4:
                param_1[1] = 1;
              }
              goto LAB_007084cd;
            }
            param_1[0x48] = (int)(fStack_138 * fStack_144 - fStack_134 * fStack_148);
            param_1[0x49] = (int)(fStack_14c * fStack_134 - fStack_13c * fStack_144);
            param_1[0x4a] = (int)(fStack_148 * fStack_13c - fStack_138 * fStack_14c);
            param_1[0x4b] = 0;
            fStack_cc = (float)param_1[8] - *pfVar7;
            fStack_c8 = (float)param_1[9] - (float)param_1[0x29];
            fStack_c4 = (float)param_1[10] - (float)param_1[0x2a];
            if ((float)param_1[0x4a] * fStack_c4 +
                (float)param_1[0x48] * fStack_cc + (float)param_1[0x49] * fStack_c8 < 0.0) {
              param_1[0x48] = (int)-(float)param_1[0x48];
              param_1[0x49] = (int)-(float)param_1[0x49];
              param_1[0x4a] = (int)-(float)param_1[0x4a];
              param_1[0x4b] = (int)-(float)param_1[0x4b];
            }
          }
          goto LAB_007082c7;
        }
        goto switchD_00708286_caseD_d;
      case 0x21:
        iVar5 = FUN_00705ff0(0xbf800000);
        if (iVar5 < 0) goto switchD_00708286_caseD_d;
        *param_1 = *param_1 + -1;
        iVar5 = iVar5 + 2;
        param_1[iVar5 * 4] = param_1[0x14];
        param_1[iVar5 * 4 + 1] = param_1[0x15];
        param_1[iVar5 * 4 + 2] = param_1[0x16];
        param_1[iVar5 * 4 + 3] = param_1[0x17];
LAB_007087f8:
        iVar5 = FUN_00705bb0(pfVar7,param_1 + 8,0xfffffff8);
        if (iVar5 == 0xe) goto LAB_007082c7;
        iVar5 = (int)(char)(&DAT_00845404)[iVar5];
        if (-1 < iVar5) {
          cVar1 = (&DAT_00845414)[iVar5];
          iVar9 = (int)(char)(&DAT_00845416)[iVar5];
          pfVar11 = (float *)(param_1 + (iVar5 + 2) * 4);
          fStack_fc = *pfVar7 - *pfVar11;
          pfVar12 = (float *)(param_1 + (cVar1 + 2) * 4);
          pfVar8 = (float *)(param_1 + (iVar9 + 2) * 4);
          fStack_f8 = (float)param_1[0x29] - pfVar11[1];
          fStack_f4 = (float)param_1[0x2a] - pfVar11[2];
          fStack_9c = *pfVar12 - *pfVar11;
          fStack_98 = pfVar12[1] - pfVar11[1];
          fStack_94 = pfVar12[2] - pfVar11[2];
          fStack_ec = *pfVar8 - *pfVar11;
          fStack_e8 = pfVar8[1] - pfVar11[1];
          fStack_e4 = pfVar8[2] - pfVar11[2];
          *param_1 = 2;
          if (fStack_fc * fStack_9c + fStack_f8 * fStack_98 + fStack_f4 * fStack_94 < 0.0) {
            *pfVar12 = (float)param_1[0x10];
            pfVar12[1] = (float)param_1[0x11];
            pfVar12[2] = (float)param_1[0x12];
            pfVar12[3] = (float)param_1[0x13];
            if (0.0 <= fStack_f4 * fStack_e4 + fStack_ec * fStack_fc + fStack_e8 * fStack_f8)
            goto LAB_007084cd;
            iVar5 = *param_1;
            if (iVar9 == iVar5) {
              iVar9 = (int)cVar1;
            }
            *param_1 = iVar5 + -1;
            iVar5 = iVar5 + 1;
            iVar9 = iVar9 + 2;
            goto LAB_00708974;
          }
          *pfVar8 = (float)param_1[0x10];
          pfVar8[1] = (float)param_1[0x11];
          pfVar8[2] = (float)param_1[0x12];
          pfVar8[3] = (float)param_1[0x13];
          goto LAB_007084cd;
        }
        iVar5 = iVar5 + 8;
        if (3 < iVar5) {
          iVar5 = 1;
        }
        *param_1 = *param_1 + -1;
        iVar5 = iVar5 + 2;
        param_1[iVar5 * 4] = param_1[0x10];
        param_1[iVar5 * 4 + 1] = param_1[0x11];
        param_1[iVar5 * 4 + 2] = param_1[0x12];
        param_1[iVar5 * 4 + 3] = param_1[0x13];
switchD_00708286_caseD_11:
        local_1ec = (float)param_1[0xc] - (float)param_1[8];
        local_1e8 = (float)param_1[0xd] - (float)param_1[9];
        local_1e4 = (float)param_1[0xe] - (float)param_1[10];
        fStack_17c = (float)param_1[0xc] - *pfVar7;
        fStack_178 = (float)param_1[0xd] - (float)param_1[0x29];
        fStack_174 = (float)param_1[0xe] - (float)param_1[0x2a];
        local_18c = (float)param_1[8] - *pfVar7;
        local_188 = (float)param_1[9] - (float)param_1[0x29];
        local_184 = (float)param_1[10] - (float)param_1[0x2a];
        if (0.0 <= fStack_174 * local_1e4 + fStack_17c * local_1ec + fStack_178 * local_1e8) {
          iVar5 = 0;
        }
        else {
          iVar5 = 8;
        }
        if (0.0 <= local_1e8 * local_188 + local_1ec * local_18c + local_1e4 * local_184) {
          iVar9 = 0;
        }
        else {
          iVar9 = 8;
        }
        if (iVar5 != iVar9) {
          fVar10 = (float10)FUN_00623ff0();
          fVar2 = 1.0 / (float)fVar10;
          local_1ec = fVar2 * local_1ec;
          local_1e8 = fVar2 * local_1e8;
          local_1e4 = fVar2 * local_1e4;
          fStack_8c = fStack_178 * local_184 - fStack_174 * local_188;
          fStack_88 = local_18c * fStack_174 - fStack_17c * local_184;
          fStack_84 = local_188 * fStack_17c - fStack_178 * local_18c;
          param_1[0x48] = (int)(local_1e4 * fStack_88 - local_1e8 * fStack_84);
          param_1[0x49] = (int)(local_1ec * fStack_84 - fStack_8c * local_1e4);
          param_1[0x4a] = (int)(fStack_8c * local_1e8 - local_1ec * fStack_88);
          param_1[0x4b] = 0;
          goto LAB_007082c7;
        }
        if (iVar5 != 0) {
          param_1[8] = param_1[0xc];
          param_1[9] = param_1[0xd];
          param_1[10] = param_1[0xe];
          param_1[0xb] = param_1[0xf];
          param_1[0x18] = param_1[0x1c];
          param_1[0x19] = param_1[0x1d];
          param_1[0x1a] = param_1[0x1e];
          param_1[0x1b] = param_1[0x1f];
        }
        *param_1 = *param_1 + -1;
        goto switchD_00708286_caseD_9;
      }
      iVar5 = FUN_00705bb0(param_1 + 8,pfVar7,8);
      if (iVar5 == 0xe) goto LAB_007082c7;
      iVar5 = (int)(char)(&DAT_00845404)[iVar5];
      if (iVar5 < 0) {
        iVar5 = iVar5 + 8;
        if (3 < iVar5) {
          iVar5 = 1;
        }
        param_1[1] = param_1[1] + -1;
        iVar9 = iVar5 + 10;
        param_1[iVar9 * 4] = param_1[0x30];
        param_1[iVar9 * 4 + 1] = param_1[0x31];
        piVar14 = param_1 + (iVar5 + 0xe) * 4;
        param_1[iVar9 * 4 + 2] = param_1[0x32];
        param_1[iVar9 * 4 + 3] = param_1[0x33];
        *piVar14 = param_1[0x40];
        piVar14[1] = param_1[0x41];
        piVar14[2] = param_1[0x42];
        piVar14[3] = param_1[0x43];
switchD_00708286_caseD_a:
        fStack_1dc = (float)param_1[0x2c] - *pfVar7;
        fStack_1d8 = (float)param_1[0x2d] - (float)param_1[0x29];
        fStack_1d4 = (float)param_1[0x2e] - (float)param_1[0x2a];
        fStack_16c = (float)param_1[0x2c] - (float)param_1[8];
        fStack_168 = (float)param_1[0x2d] - (float)param_1[9];
        fStack_164 = (float)param_1[0x2e] - (float)param_1[10];
        fStack_15c = *pfVar7 - (float)param_1[8];
        fStack_158 = (float)param_1[0x29] - (float)param_1[9];
        fStack_154 = (float)param_1[0x2a] - (float)param_1[10];
        if (0.0 <= fStack_164 * fStack_1d4 + fStack_168 * fStack_1d8 + fStack_16c * fStack_1dc) {
          iVar5 = 0;
        }
        else {
          iVar5 = 8;
        }
        if (0.0 <= fStack_1dc * fStack_15c + fStack_1d8 * fStack_158 + fStack_1d4 * fStack_154) {
          iVar9 = 0;
        }
        else {
          iVar9 = 8;
        }
        if (iVar5 != iVar9) {
          fVar10 = (float10)FUN_00623ff0();
          fVar2 = 1.0 / (float)fVar10;
          fStack_1dc = fVar2 * fStack_1dc;
          fStack_1d8 = fVar2 * fStack_1d8;
          fStack_1d4 = fVar2 * fStack_1d4;
          fStack_ac = fStack_168 * fStack_154 - fStack_164 * fStack_158;
          fStack_a8 = fStack_15c * fStack_164 - fStack_16c * fStack_154;
          fStack_a4 = fStack_158 * fStack_16c - fStack_168 * fStack_15c;
          param_1[0x48] = (int)(fStack_1d8 * fStack_a4 - fStack_1d4 * fStack_a8);
          param_1[0x49] = (int)(fStack_ac * fStack_1d4 - fStack_1dc * fStack_a4);
          param_1[0x4a] = (int)(fStack_a8 * fStack_1dc - fStack_1d8 * fStack_ac);
          param_1[0x4b] = 0;
          goto LAB_007082c7;
        }
        if (iVar5 != 0) {
          *pfVar7 = (float)param_1[0x2c];
          param_1[0x29] = param_1[0x2d];
          param_1[0x2a] = param_1[0x2e];
          param_1[0x2b] = param_1[0x2f];
          param_1[0x38] = param_1[0x3c];
          param_1[0x39] = param_1[0x3d];
          param_1[0x3a] = param_1[0x3e];
          param_1[0x3b] = param_1[0x3f];
        }
        param_1[1] = param_1[1] + -1;
        goto switchD_00708286_caseD_9;
      }
      iVar6 = (int)(char)(&DAT_00845414)[iVar5];
      iVar9 = (int)(char)(&DAT_00845416)[iVar5];
      pfVar11 = (float *)(param_1 + (iVar5 + 10) * 4);
      fStack_bc = (float)param_1[8] - *pfVar11;
      pfVar12 = (float *)(param_1 + (iVar6 + 10) * 4);
      pfVar8 = (float *)(param_1 + (iVar9 + 10) * 4);
      fStack_b8 = (float)param_1[9] - pfVar11[1];
      fStack_b4 = (float)param_1[10] - pfVar11[2];
      fStack_7c = *pfVar12 - *pfVar11;
      fStack_78 = pfVar12[1] - pfVar11[1];
      fStack_74 = pfVar12[2] - pfVar11[2];
      fStack_10c = *pfVar8 - *pfVar11;
      fStack_108 = pfVar8[1] - pfVar11[1];
      fStack_104 = pfVar8[2] - pfVar11[2];
      param_1[1] = 2;
      if (fStack_b8 * fStack_78 + fStack_bc * fStack_7c + fStack_b4 * fStack_74 < 0.0) {
        *pfVar12 = (float)param_1[0x30];
        pfVar12[1] = (float)param_1[0x31];
        piVar14 = param_1 + (iVar6 + 0xe) * 4;
        pfVar12[2] = (float)param_1[0x32];
        pfVar12[3] = (float)param_1[0x33];
        *piVar14 = param_1[0x40];
        piVar14[1] = param_1[0x41];
        piVar14[2] = param_1[0x42];
        piVar14[3] = param_1[0x43];
        if (fStack_b4 * fStack_104 + fStack_108 * fStack_b8 + fStack_10c * fStack_bc < 0.0) {
          iVar5 = param_1[1];
          if (iVar9 == iVar5) {
            iVar9 = iVar6;
          }
          param_1[1] = iVar5 + -1;
          iVar5 = iVar5 + 9;
          iVar6 = iVar9 + 10;
          param_1[iVar6 * 4] = param_1[iVar5 * 4];
          param_1[iVar6 * 4 + 1] = param_1[iVar5 * 4 + 1];
          param_1[iVar6 * 4 + 2] = param_1[iVar5 * 4 + 2];
          param_1[iVar6 * 4 + 3] = param_1[iVar5 * 4 + 3];
          iVar5 = param_1[1] + 0xe;
          iVar9 = iVar9 + 0xe;
LAB_00708974:
          param_1[iVar9 * 4] = param_1[iVar5 * 4];
          piVar14 = param_1 + iVar9 * 4;
          piVar14[1] = param_1[iVar5 * 4 + 1];
          piVar14[2] = param_1[iVar5 * 4 + 2];
          piVar14[3] = param_1[iVar5 * 4 + 3];
        }
      }
      else {
        piVar14 = param_1 + (iVar9 + 0xe) * 4;
        *pfVar8 = (float)param_1[0x30];
        pfVar8[1] = (float)param_1[0x31];
        pfVar8[2] = (float)param_1[0x32];
        pfVar8[3] = (float)param_1[0x33];
        *piVar14 = param_1[0x40];
        piVar14[1] = param_1[0x41];
        piVar14[2] = param_1[0x42];
        piVar14[3] = param_1[0x43];
      }
LAB_007084cd:
      uVar4 = (*param_1 * 8 | param_1[1]) - 9;
      if (0x18 < uVar4) break;
    } while( true );
  }
  goto switchD_00708286_caseD_d;
switchD_00708286_caseD_9:
  param_1[0x48] = (int)((float)param_1[8] - *pfVar7);
  param_1[0x49] = (int)((float)param_1[9] - (float)param_1[0x29]);
  param_1[0x4a] = (int)((float)param_1[10] - (float)param_1[0x2a]);
  param_1[0x4b] = (int)((float)param_1[0xb] - (float)param_1[0x2b]);
LAB_007082c7:
  param_1[0x5c] = param_1[1];
  param_1[0x48] = (int)((float)param_1[0x48] * -1.0);
  param_1[0x49] = (int)((float)param_1[0x49] * -1.0);
  param_1[0x4a] = (int)((float)param_1[0x4a] * -1.0);
  param_1[0x4b] = (int)((float)param_1[0x4b] * -1.0);
  fStack_22c = (float)param_1[0x48];
  local_228 = (float)param_1[0x49];
  local_224 = (float)param_1[0x4a];
  fStack_220 = (float)param_1[0x4b];
  if (local_224 * local_224 + local_228 * local_228 + fStack_22c * fStack_22c == 0.0) {
    fStack_234 = 0.0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    fStack_234 = 1.0 / (float)fVar10;
  }
  fStack_22c = fStack_234 * fStack_22c;
  local_228 = local_228 * fStack_234;
  local_224 = local_224 * fStack_234;
  fStack_220 = fStack_234 * fStack_220;
  if (0 < *param_1) {
    iVar5 = *param_1;
    fStack_6c = *pfVar7 - (float)param_1[8];
    fStack_68 = (float)param_1[0x29] - (float)param_1[9];
    fStack_64 = (float)param_1[0x2a] - (float)param_1[10];
    fVar2 = ABS(fStack_64 * local_224 + fStack_68 * local_228 + fStack_6c * fStack_22c);
    do {
      if (fVar2 < fStack_214) {
        fStack_214 = fVar2;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  fStack_1ac = (float)param_1[0x48] - fStack_11c;
  fStack_1a8 = (float)param_1[0x49] - fStack_118;
  local_1a4 = (float)param_1[0x4a] - fStack_114;
  if (((local_1a4 * local_1a4 + fStack_1ac * fStack_1ac + fStack_1a8 * fStack_1a8 < 1e-10) &&
      (iStack_230 = iStack_230 + 1, 2 < iStack_230)) ||
     (fStack_214 * fStack_214 <= (float)dStack_34)) goto switchD_00708286_caseD_d;
  goto LAB_00707f0c;
}

