// _hkSolveIntegrateVelocitiesByTheSteps  Windows 0x792690

undefined4 FUN_00792690(float *param_1,int param_2,char *param_3,char *param_4,undefined1 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  float *pfVar21;
  char *pcVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  char *local_a4;
  
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar9 = param_1[0x48] * param_1[0x10];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  *param_5 = 0;
  bVar8 = (int)param_1[0x45] + -1 <= param_2;
  if (bVar8) {
    *param_5 = 1;
  }
  local_a4 = param_4;
  if (param_4 == (char *)0x0) {
    local_a4 = (char *)0xffffffff;
  }
  if (param_3 < local_a4) {
    do {
      pcVar22 = param_3;
      switch(*param_3) {
      case '\0':
        pfVar21 = (float *)(param_3 + 0x48);
        while( true ) {
          pfVar1 = param_1 + (int)pfVar21[-0x11] * 7 + 0x19;
          fVar2 = *pfVar1;
          fVar3 = pfVar1[1];
          fVar11 = fVar3 * ABS(pfVar21[-10]) + ABS(pfVar21[-0xe]) * fVar2;
          fVar10 = fVar3 * ABS(pfVar21[-9]) + ABS(pfVar21[-0xd]) * fVar2;
          fVar3 = fVar3 * ABS(pfVar21[-8]) + ABS(pfVar21[-0xc]) * fVar2;
          fVar2 = *param_1;
          if (1e+06 <= ABS(pfVar21[-0xe])) {
            bVar27 = 0;
          }
          else {
            bVar27 = 8;
          }
          if (1e+06 <= ABS(pfVar21[-0xd])) {
            bVar26 = 0;
          }
          else {
            bVar26 = 4;
          }
          if (1e+06 <= ABS(pfVar21[-0xc])) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if (1e+06 <= ABS(pfVar21[-10])) {
            bVar28 = 0;
          }
          else {
            bVar28 = 8;
          }
          if (1e+06 <= ABS(pfVar21[-9])) {
            bVar23 = 0;
          }
          else {
            bVar23 = 4;
          }
          if (1e+06 <= ABS(pfVar21[-8])) {
            bVar17 = 0;
          }
          else {
            bVar17 = 2;
          }
          if (pfVar21[-0xe] == pfVar21[-0xe]) {
            bVar29 = 8;
          }
          else {
            bVar29 = 0;
          }
          if (pfVar21[-0xd] == pfVar21[-0xd]) {
            bVar24 = 4;
          }
          else {
            bVar24 = 0;
          }
          if (pfVar21[-0xc] == pfVar21[-0xc]) {
            bVar18 = 2;
          }
          else {
            bVar18 = 0;
          }
          bVar30 = 8;
          if (pfVar21[-10] != pfVar21[-10]) {
            bVar30 = 0;
          }
          if (pfVar21[-9] == pfVar21[-9]) {
            bVar25 = 4;
          }
          else {
            bVar25 = 0;
          }
          if (pfVar21[-8] == pfVar21[-8]) {
            bVar19 = 2;
          }
          else {
            bVar19 = 0;
          }
          if ((byte)((bVar19 | bVar25 | bVar30) & (bVar18 | bVar24 | bVar29) &
                    (bVar17 | bVar23 | bVar28) & (bVar20 | bVar26 | bVar27)) != 0xe) {
            pfVar21[-0xe] = DAT_02dad200;
            pfVar21[-0xd] = DAT_02dad204;
            pfVar21[-0xc] = DAT_02dad208;
            pfVar21[-0xb] = DAT_02dad20c;
            pfVar21[-10] = DAT_02dad200;
            pfVar21[-9] = DAT_02dad204;
            pfVar21[-8] = DAT_02dad208;
            pfVar21[-7] = DAT_02dad20c;
          }
          bVar27 = 8;
          if (fVar2 < fVar11) {
            bVar27 = 0;
          }
          if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
            bVar26 = 0;
          }
          else {
            bVar26 = 4;
          }
          if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if ((byte)(bVar20 | bVar26 | bVar27) == 0xe) {
            fVar2 = pfVar1[3];
            bVar27 = 8;
            if (fVar2 < fVar11) {
              bVar27 = 0;
            }
            if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
              bVar26 = 0;
            }
            else {
              bVar26 = 4;
            }
            if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
              bVar20 = 0;
            }
            else {
              bVar20 = 2;
            }
            if ((byte)(bVar20 | bVar26 | bVar27) == 0xe) {
              pfVar21[-7] = 0.0;
              pfVar21[-8] = 0.0;
              pfVar21[-9] = 0.0;
              pfVar21[-10] = 0.0;
              pfVar21[-0xb] = 0.0;
              pfVar21[-0xc] = 0.0;
              pfVar21[-0xd] = 0.0;
              pfVar21[-0xe] = 0.0;
            }
            else {
              fVar2 = pfVar1[2];
              pfVar21[-10] = fVar2 * pfVar21[-10];
              pfVar21[-9] = fVar2 * pfVar21[-9];
              pfVar21[-8] = fVar2 * pfVar21[-8];
              pfVar21[-7] = fVar2 * pfVar21[-7];
              fVar2 = pfVar1[2];
              pfVar21[-0xe] = fVar2 * pfVar21[-0xe];
              pfVar21[-0xd] = fVar2 * pfVar21[-0xd];
              pfVar21[-0xc] = fVar2 * pfVar21[-0xc];
              pfVar21[-0xb] = fVar2 * pfVar21[-0xb];
            }
          }
          fVar2 = pfVar21[-0x10];
          fVar10 = pfVar21[-0xe] - pfVar21[-2];
          fVar11 = pfVar21[-0xd] - pfVar21[-1];
          fVar12 = pfVar21[-0xc] - *pfVar21;
          fVar13 = pfVar21[-0xb] - pfVar21[1];
          local_d0 = pfVar21[-10] - pfVar21[2];
          local_cc = pfVar21[-9] - pfVar21[3];
          fVar14 = pfVar21[-8] - pfVar21[4];
          fVar15 = pfVar21[-7] - pfVar21[5];
          fVar3 = param_1[0xc];
          pfVar21[-2] = pfVar21[-2] + fVar10 * fVar3;
          pfVar21[-1] = pfVar21[-1] + fVar11 * fVar3;
          *pfVar21 = *pfVar21 + fVar12 * fVar3;
          pfVar21[1] = pfVar21[1] + fVar13 * fVar3;
          fVar3 = param_1[0xc];
          pfVar21[2] = fVar3 * local_d0 + pfVar21[2];
          pfVar21[3] = fVar3 * local_cc + pfVar21[3];
          pfVar21[4] = pfVar21[4] + fVar14 * fVar3;
          pfVar21[5] = pfVar21[5] + fVar15 * fVar3;
          if (bVar8) {
            pfVar21[-2] = pfVar21[-2] * fVar9;
            pfVar21[-1] = pfVar21[-1] * fVar9;
            *pfVar21 = *pfVar21 * fVar9;
            pfVar21[1] = pfVar21[1] * fVar9;
            pfVar21[2] = pfVar21[2] * fVar9;
            pfVar21[3] = pfVar21[3] * fVar9;
            pfVar21[4] = pfVar21[4] * fVar9;
            pfVar21[5] = pfVar21[5] * fVar9;
          }
          else {
            local_d0 = local_d0 + pfVar21[2];
            local_cc = pfVar21[3] + local_cc;
            fVar14 = fVar14 + pfVar21[4];
            fVar15 = fVar15 + pfVar21[5];
            fVar10 = pfVar21[-2] + fVar10 + fVar2 * fVar4;
            fVar11 = pfVar21[-1] + fVar11 + fVar2 * fVar5;
            fVar12 = fVar12 + *pfVar21 + fVar2 * fVar6;
            fVar13 = pfVar21[1] + fVar13 + fVar2 * fVar7;
          }
          pcVar22 = pcVar22 + 0x80;
          pfVar21[-0xe] = fVar10;
          pfVar21[-0xd] = fVar11;
          pfVar21[-0xc] = fVar12;
          pfVar21[-0xb] = fVar13;
          pfVar21[-10] = local_d0;
          pfVar21[-9] = local_cc;
          pfVar21[-8] = fVar14;
          pfVar21[-7] = fVar15;
          if (*pcVar22 != '\0') break;
          pfVar21 = pfVar21 + 0x20;
          if (local_a4 <= pcVar22) {
            return 1;
          }
        }
        break;
      case '\x02':
        pfVar21 = param_1 + *(int *)(param_3 + 4) * 7 + 0x19;
        fVar2 = *pfVar21;
        fVar3 = pfVar21[1];
        fVar11 = fVar3 * ABS(*(float *)(param_3 + 0x20)) + ABS(*(float *)(param_3 + 0x10)) * fVar2;
        fVar10 = ABS(*(float *)(param_3 + 0x24)) * fVar3 + ABS(*(float *)(param_3 + 0x14)) * fVar2;
        fVar3 = fVar3 * ABS(*(float *)(param_3 + 0x28)) + ABS(*(float *)(param_3 + 0x18)) * fVar2;
        fVar2 = *param_1;
        if (1e+06 <= ABS(*(float *)(param_3 + 0x10))) {
          bVar27 = 0;
        }
        else {
          bVar27 = 8;
        }
        if (1e+06 <= ABS(*(float *)(param_3 + 0x14))) {
          bVar26 = 0;
        }
        else {
          bVar26 = 4;
        }
        if (1e+06 <= ABS(*(float *)(param_3 + 0x18))) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if (1e+06 <= ABS(*(float *)(param_3 + 0x20))) {
          bVar28 = 0;
        }
        else {
          bVar28 = 8;
        }
        if (1e+06 <= ABS(*(float *)(param_3 + 0x24))) {
          bVar23 = 0;
        }
        else {
          bVar23 = 4;
        }
        if (1e+06 <= ABS(*(float *)(param_3 + 0x28))) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        if (*(float *)(param_3 + 0x10) == *(float *)(param_3 + 0x10)) {
          bVar29 = 8;
        }
        else {
          bVar29 = 0;
        }
        if (*(float *)(param_3 + 0x14) == *(float *)(param_3 + 0x14)) {
          bVar24 = 4;
        }
        else {
          bVar24 = 0;
        }
        if (*(float *)(param_3 + 0x18) == *(float *)(param_3 + 0x18)) {
          bVar18 = 2;
        }
        else {
          bVar18 = 0;
        }
        if (*(float *)(param_3 + 0x20) == *(float *)(param_3 + 0x20)) {
          bVar30 = 8;
        }
        else {
          bVar30 = 0;
        }
        if (*(float *)(param_3 + 0x24) == *(float *)(param_3 + 0x24)) {
          bVar25 = 4;
        }
        else {
          bVar25 = 0;
        }
        if (*(float *)(param_3 + 0x28) == *(float *)(param_3 + 0x28)) {
          bVar19 = 2;
        }
        else {
          bVar19 = 0;
        }
        if ((byte)((bVar19 | bVar25 | bVar30) & (bVar18 | bVar24 | bVar29) &
                  (bVar17 | bVar23 | bVar28) & (bVar20 | bVar26 | bVar27)) != 0xe) {
          *(float *)(param_3 + 0x10) = DAT_02dad200;
          *(float *)(param_3 + 0x14) = DAT_02dad204;
          *(float *)(param_3 + 0x18) = DAT_02dad208;
          *(float *)(param_3 + 0x1c) = DAT_02dad20c;
          *(float *)(param_3 + 0x20) = DAT_02dad200;
          *(float *)(param_3 + 0x24) = DAT_02dad204;
          *(float *)(param_3 + 0x28) = DAT_02dad208;
          *(float *)(param_3 + 0x2c) = DAT_02dad20c;
        }
        if (fVar2 < fVar11) {
          bVar27 = 0;
        }
        else {
          bVar27 = 8;
        }
        if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
          bVar26 = 0;
        }
        else {
          bVar26 = 4;
        }
        if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if ((byte)(bVar20 | bVar26 | bVar27) == 0xe) {
          fVar2 = pfVar21[3];
          if (fVar2 < fVar11) {
            bVar27 = 0;
          }
          else {
            bVar27 = 8;
          }
          if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
            bVar26 = 0;
          }
          else {
            bVar26 = 4;
          }
          if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if ((byte)(bVar20 | bVar26 | bVar27) == 0xe) {
            param_3[0x2c] = '\0';
            param_3[0x2d] = '\0';
            param_3[0x2e] = '\0';
            param_3[0x2f] = '\0';
            param_3[0x28] = '\0';
            param_3[0x29] = '\0';
            param_3[0x2a] = '\0';
            param_3[0x2b] = '\0';
            param_3[0x24] = '\0';
            param_3[0x25] = '\0';
            param_3[0x26] = '\0';
            param_3[0x27] = '\0';
            param_3[0x20] = '\0';
            param_3[0x21] = '\0';
            param_3[0x22] = '\0';
            param_3[0x23] = '\0';
            param_3[0x1c] = '\0';
            param_3[0x1d] = '\0';
            param_3[0x1e] = '\0';
            param_3[0x1f] = '\0';
            param_3[0x18] = '\0';
            param_3[0x19] = '\0';
            param_3[0x1a] = '\0';
            param_3[0x1b] = '\0';
            param_3[0x14] = '\0';
            param_3[0x15] = '\0';
            param_3[0x16] = '\0';
            param_3[0x17] = '\0';
            param_3[0x10] = '\0';
            param_3[0x11] = '\0';
            param_3[0x12] = '\0';
            param_3[0x13] = '\0';
          }
          else {
            fVar2 = pfVar21[2];
            *(float *)(param_3 + 0x20) = fVar2 * *(float *)(param_3 + 0x20);
            *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) * fVar2;
            *(float *)(param_3 + 0x28) = fVar2 * *(float *)(param_3 + 0x28);
            *(float *)(param_3 + 0x2c) = fVar2 * *(float *)(param_3 + 0x2c);
            fVar2 = pfVar21[2];
            *(float *)(param_3 + 0x10) = fVar2 * *(float *)(param_3 + 0x10);
            *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) * fVar2;
            *(float *)(param_3 + 0x18) = fVar2 * *(float *)(param_3 + 0x18);
            *(float *)(param_3 + 0x1c) = fVar2 * *(float *)(param_3 + 0x1c);
          }
        }
      case '\x01':
        fVar2 = *(float *)(param_3 + 8);
        fVar14 = fVar2 * DAT_02dad250;
        fVar15 = fVar2 * DAT_02dad254;
        fVar16 = fVar2 * DAT_02dad258;
        fVar2 = fVar2 * DAT_02dad25c;
        fVar10 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40);
        fVar11 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44);
        fVar12 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48);
        fVar13 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x4c);
        local_e0 = *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50);
        local_dc = *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54);
        local_d8 = *(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58);
        local_d4 = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x5c);
        fVar3 = param_1[0xc];
        *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) + fVar10 * fVar3;
        *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) + fVar11 * fVar3;
        *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x48) + fVar12 * fVar3;
        *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) + fVar13 * fVar3;
        fVar3 = param_1[0xc];
        *(float *)(param_3 + 0x50) = fVar3 * local_e0 + *(float *)(param_3 + 0x50);
        *(float *)(param_3 + 0x54) = fVar3 * local_dc + *(float *)(param_3 + 0x54);
        *(float *)(param_3 + 0x58) = fVar3 * local_d8 + *(float *)(param_3 + 0x58);
        *(float *)(param_3 + 0x5c) = *(float *)(param_3 + 0x5c) + local_d4 * fVar3;
        if (bVar8) {
          *(float *)(param_3 + 0x40) = fVar9 * *(float *)(param_3 + 0x40);
          *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) * fVar9;
          *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x48) * fVar9;
          *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) * fVar9;
          *(float *)(param_3 + 0x50) = *(float *)(param_3 + 0x50) * fVar9;
          *(float *)(param_3 + 0x54) = *(float *)(param_3 + 0x54) * fVar9;
          *(float *)(param_3 + 0x58) = *(float *)(param_3 + 0x58) * fVar9;
          *(float *)(param_3 + 0x5c) = fVar9 * *(float *)(param_3 + 0x5c);
        }
        else {
          local_e0 = local_e0 + *(float *)(param_3 + 0x50);
          local_dc = *(float *)(param_3 + 0x54) + local_dc;
          local_d8 = *(float *)(param_3 + 0x58) + local_d8;
          local_d4 = local_d4 + *(float *)(param_3 + 0x5c);
          fVar10 = *(float *)(param_3 + 0x40) + fVar10 + fVar14;
          fVar11 = *(float *)(param_3 + 0x44) + fVar11 + fVar15;
          fVar12 = fVar12 + *(float *)(param_3 + 0x48) + fVar16;
          fVar13 = *(float *)(param_3 + 0x4c) + fVar13 + fVar2;
        }
        *(float *)(param_3 + 0x10) = fVar10;
        pcVar22 = param_3 + 0x80;
        *(float *)(param_3 + 0x14) = fVar11;
        *(float *)(param_3 + 0x18) = fVar12;
        *(float *)(param_3 + 0x1c) = fVar13;
        *(float *)(param_3 + 0x20) = local_e0;
        *(float *)(param_3 + 0x24) = local_dc;
        *(float *)(param_3 + 0x28) = local_d8;
        *(float *)(param_3 + 0x2c) = local_d4;
        break;
      case '\x03':
        goto switchD_0079272b_caseD_3;
      }
      param_3 = pcVar22;
    } while (pcVar22 < local_a4);
switchD_0079272b_caseD_3:
  }
  return 1;
}

