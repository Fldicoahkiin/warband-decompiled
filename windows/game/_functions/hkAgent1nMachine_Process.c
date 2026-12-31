// _hkAgent1nMachine_Process  Windows 0x6fe0b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_006fe0b0(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4,uint *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint *puVar6;
  char cVar7;
  byte bVar8;
  int **ppiVar9;
  LPVOID pvVar10;
  byte *pbVar11;
  char *pcVar12;
  float *pfVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  byte **ppbVar22;
  bool bVar23;
  undefined4 uStack_1970;
  byte *pbStack_196c;
  char cStack_1968;
  char cStack_1966;
  char cStack_1965;
  int iStack_1964;
  byte *pbStack_1960;
  undefined4 *puStack_195c;
  undefined1 uStack_1955;
  int iStack_1954;
  int iStack_1950;
  uint uStack_194c;
  int iStack_1948;
  uint uStack_1944;
  undefined4 uStack_1940;
  int iStack_193c;
  uint uStack_1938;
  uint local_1934;
  undefined1 uStack_192d;
  int *piStack_192c;
  byte *pbStack_1928;
  int *piStack_1924;
  int *local_1920 [8];
  int iStack_1900;
  int iStack_18fc;
  int iStack_18f8;
  int iStack_18f4;
  int iStack_18f0;
  int iStack_18ec;
  int iStack_18e8;
  int iStack_18e4;
  int iStack_18e0;
  int iStack_18dc;
  int iStack_18d8;
  int iStack_18d4;
  int iStack_18d0;
  int iStack_18cc;
  int iStack_18c8;
  int iStack_18c4;
  float fStack_18c0;
  float fStack_18b0;
  float fStack_18ac;
  float fStack_18a8;
  float fStack_18a4;
  undefined4 *puStack_189c;
  undefined4 uStack_1898;
  int iStack_1894;
  undefined4 uStack_1890;
  float fStack_1840;
  float fStack_1830;
  float fStack_182c;
  float fStack_1828;
  float fStack_1824;
  int aiStack_1820 [14];
  undefined1 auStack_17e8 [8];
  undefined1 auStack_17e0 [8];
  undefined4 uStack_17d8;
  int iStack_1788;
  int iStack_1784;
  undefined4 uStack_1770;
  undefined4 uStack_176c;
  undefined1 auStack_16e8 [8];
  undefined1 auStack_16e0 [8];
  undefined4 uStack_16d8;
  undefined1 auStack_1688 [16];
  undefined4 uStack_1678;
  byte *apbStack_1608 [2];
  undefined4 uStack_1600;
  int iStack_1578;
  int iStack_1574;
  undefined1 auStack_14e0 [504];
  undefined1 auStack_12e8 [8];
  undefined1 auStack_12e0 [712];
  undefined1 *puStack_1018;
  undefined1 *puStack_1014;
  undefined1 auStack_1010 [1024];
  undefined1 auStack_c10 [3068];
  undefined4 uStack_14;
  
  uStack_14 = 0x6fe0c0;
  local_1934 = param_6[0xc20];
  if ((local_1934 == 0) && (cVar7 = (**(code **)(*param_4 + 0x18))(), cVar7 != '\0')) {
    puStack_1018 = auStack_c10;
    puStack_1014 = auStack_1010;
    param_6[0xc20] = (uint)&puStack_1018;
  }
  else {
    param_6[0xc20] = 0;
  }
  local_1920[2] = (int *)0x0;
  ppiVar9 = local_1920 + 2;
  iVar17 = 8;
  puVar15 = param_3 + 2;
  iVar18 = (int)param_3 - (int)ppiVar9;
  do {
    ppiVar9[-2] = *(int **)(iVar18 + (int)ppiVar9);
    ppiVar9[-1] = (int *)puVar15[-1];
    *ppiVar9 = (int *)*puVar15;
    ppiVar9[1] = (int *)puVar15[1];
    iVar17 = iVar17 + -1;
    puVar15 = puVar15 + 4;
    ppiVar9 = ppiVar9 + 4;
  } while (0 < iVar17);
  iStack_1964 = *local_1920[3];
  iStack_193c = param_3[1];
  uStack_1940 = *(undefined4 *)(iStack_193c + 8);
  local_1920[1] = &iStack_1948;
  piVar5 = *(int **)*param_1;
  uStack_194c = 0;
  piStack_192c = piVar5;
  pvVar10 = TlsGetValue(DAT_02dad240);
  puVar15 = *(undefined4 **)((int)pvVar10 + 0x90);
  if (puVar15 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)FUN_00645580(0xb,0x20);
  }
  else {
    *(int *)((int)pvVar10 + 0x94) = *(int *)((int)pvVar10 + 0x94) + -1;
    *(undefined4 *)((int)pvVar10 + 0x90) = *puVar15;
  }
  if (puVar15 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0x0;
  }
  else {
    *puVar15 = 0;
  }
  pbStack_1960 = (byte *)(piVar5 + 4);
  uStack_17d8 = 0;
  uStack_16d8 = 0;
  pbStack_1928 = (byte *)(*piVar5 + 0x10 + (int)piVar5);
  piStack_1924 = param_3 + 8;
  iStack_1950 = 0;
  cStack_1968 = '\0';
  cStack_1965 = '\0';
  iStack_1954 = 1;
  do {
    pbVar14 = (byte *)(puVar15 + 4);
    puStack_195c = puVar15;
    do {
      pbVar16 = pbStack_1960;
      iStack_1900 = *piStack_1924;
      local_1920[1] = &iStack_1948;
      iStack_18fc = piStack_1924[1];
      iStack_18f8 = piStack_1924[2];
      iStack_18f4 = piStack_1924[3];
      iStack_18f0 = piStack_1924[4];
      iStack_18ec = piStack_1924[5];
      iStack_18e8 = piStack_1924[6];
      iStack_18e4 = piStack_1924[7];
      iStack_18e0 = piStack_1924[8];
      iStack_18dc = piStack_1924[9];
      iStack_18d8 = piStack_1924[10];
      iStack_18d4 = piStack_1924[0xb];
      iStack_18d0 = piStack_1924[0xc];
      iStack_18cc = piStack_1924[0xd];
      iStack_18c8 = piStack_1924[0xe];
      iStack_18c4 = piStack_1924[0xf];
      if (param_5 == (uint *)0x0) {
        pbStack_196c = (byte *)(uint)pbStack_1960[3];
        iVar17 = (int)pbStack_196c >> 4;
        pbVar16 = pbStack_1960 + 0xc;
        pbVar11 = pbVar14 + 8;
        do {
          *(undefined4 *)(pbVar11 + -8) = *(undefined4 *)(pbVar16 + -0xc);
          *(undefined4 *)(pbVar11 + -4) = *(undefined4 *)(pbVar16 + -8);
          *(undefined4 *)pbVar11 = *(undefined4 *)(pbVar11 + ((int)pbStack_1960 - (int)pbVar14));
          *(undefined4 *)(pbVar11 + 4) = *(undefined4 *)pbVar16;
          iVar17 = iVar17 + -1;
          pbVar16 = pbVar16 + 0x10;
          pbVar11 = pbVar11 + 0x10;
        } while (0 < iVar17);
        uStack_1938 = *(uint *)(pbStack_1960 + 8);
        pbStack_1960 = pbStack_1960 + (int)pbStack_196c;
LAB_006fe567:
        uVar21 = uStack_1938;
        uStack_1970 = (float)(uint)*pbVar14;
        cStack_1966 = '\0';
        if ((uint)uStack_1970 < 0xf) {
LAB_006fe583:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch((&switchD_006fe58e::switchdataD_006fef44)[(int)uStack_1970]) {
          case 0:
          case 1:
            pbVar14 = pbVar14 + 0x10;
            break;
          case 2:
            pbStack_196c = pbVar14;
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            uStack_194c = uVar21;
            pbVar14 = (byte *)(**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16dc))
                                        (&pbStack_1928,pbVar14,pbVar14 + 0x10,0,param_6);
            pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
            break;
          case 3:
            uStack_1678 = 0;
            FUN_006fcec0();
            pbStack_196c = pbVar14;
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            uStack_194c = uVar21;
            pfVar19 = (float *)*param_6;
            pbVar14 = (byte *)(**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16dc))
                                        (auStack_1688,pbVar14,pbVar14 + 0x10,0,param_6);
            pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
            if (pfVar19 < (float *)*param_6) {
              pfVar13 = pfVar19 + 6;
              do {
                pbStack_196c = (byte *)pfVar13[1];
                pfVar20 = pfVar19 + 0xc;
                *pfVar19 = (float)pbStack_196c * pfVar13[-2] + *pfVar19;
                pfVar13[-5] = (float)pbStack_196c * pfVar13[-1] + pfVar13[-5];
                pfVar13[-4] = (float)pbStack_196c * *pfVar13 + pfVar13[-4];
                pfVar13[-3] = (float)pbStack_196c * pfVar13[1] + pfVar13[-3];
                pfVar13[-2] = -pfVar13[-2];
                pfVar13[-1] = -pfVar13[-1];
                *pfVar13 = -*pfVar13;
                pfVar13[1] = pfVar13[1];
                pfVar13 = pfVar13 + 0xc;
                pfVar19 = pfVar20;
              } while (pfVar20 < (float *)*param_6);
            }
            if ((float)param_6[0xc0c] != uStack_1970) {
              param_6[0xc08] = (uint)-(float)param_6[0xc08];
              param_6[0xc09] = (uint)-(float)param_6[0xc09];
              param_6[0xc0a] = (uint)-(float)param_6[0xc0a];
              FUN_00685a60();
            }
            break;
          case 4:
            pbStack_196c = pbVar14;
            if ((float)local_1920[3][0x14] == *(float *)(pbVar14 + 0xc)) {
LAB_006fec3b:
              *(int *)(pbVar14 + 0xc) = local_1920[3][0x15];
              uStack_1970 = *(float *)(pbVar14 + 0x1c) -
                            (*(float *)(pbVar14 + 0x18) * fStack_18a8 +
                             *(float *)(pbVar14 + 0x10) * fStack_18b0 +
                             *(float *)(pbVar14 + 0x14) * fStack_18ac + fStack_18a4);
              fVar3 = (float)local_1920[3][1];
              if ((!NAN(fVar3) && !NAN(uStack_1970)) &&
                  fVar3 < uStack_1970 != (fVar3 == uStack_1970)) {
                *(float *)(pbVar14 + 0x1c) = uStack_1970;
                if (pbVar14[2] == 0) {
                  pbVar14 = pbVar14 + pbVar14[3];
                  uStack_194c = uStack_194c + 1;
                }
                else {
                  pbVar14 = (byte *)(**(code **)((uint)pbVar14[1] * 0x50 + 0x16b8 + iStack_1964))
                                              (pbVar14,pbVar14 + 0x20,local_1920[4],param_6[1]);
                  uStack_194c = uStack_194c + 1;
                  pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
                }
                break;
              }
            }
            else {
              fVar3 = *(float *)(pbVar14 + 0xc);
              fVar4 = (float)local_1920[3][0x15];
              if ((!NAN(fVar4) && !NAN(fVar3)) && fVar4 < fVar3 != (fVar4 == fVar3))
              goto LAB_006fec3b;
              iVar17 = local_1920[3][0x18];
              if (*(int *)(iVar17 + 0x10) != 0) {
                if (cStack_1968 == '\0') {
                  cStack_1968 = cStack_1966 == '\0';
                  FUN_006fcf20(auStack_17e0);
                  uVar21 = uStack_1938;
                }
                iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
                iStack_1574 = piStack_1924[1];
                iStack_1578 = *piStack_1924;
                uStack_194c = uVar21;
                (**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16d8))
                          (auStack_17e8,pbVar14,pbVar14 + 0x20,pbVar14 + 0x10);
                goto LAB_006fec3b;
              }
              *(int *)(pbVar14 + 0xc) = local_1920[3][0x15];
              uStack_1970 = *(float *)(iVar17 + 0x18) * 0.1;
              pbVar14[0x1c] = 0;
              pbVar14[0x1d] = 0;
              pbVar14[0x1e] = 0;
              pbVar14[0x1f] = 0;
              pbVar14[0x18] = 0;
              pbVar14[0x19] = 0;
              pbVar14[0x1a] = 0;
              pbVar14[0x1b] = 0;
              pbVar14[0x14] = 0;
              pbVar14[0x15] = 0;
              pbVar14[0x16] = 0;
              pbVar14[0x17] = 0;
              pbVar14[0x10] = 0;
              pbVar14[0x11] = 0;
              pbVar14[0x12] = 0;
              pbVar14[0x13] = 0;
              *(float *)(pbVar14 + 0x1c) = uStack_1970;
            }
            fStack_18c0 = uStack_1970;
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            uStack_194c = uVar21;
            pbVar14 = (byte *)(**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16dc))
                                        (&pbStack_1928,pbVar14,pbVar14 + 0x20,pbVar14 + 0x10,param_6
                                        );
            pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
            break;
          case 5:
            uStack_1898 = 0;
            FUN_006fcec0();
            pbStack_196c = pbVar14;
            if (*(float *)(iStack_1894 + 0x50) == *(float *)(pbVar14 + 0xc)) {
LAB_006fea31:
              *(undefined4 *)(pbVar14 + 0xc) = *(undefined4 *)(iStack_1894 + 0x54);
              uStack_1970 = *(float *)(pbVar14 + 0x1c) -
                            (*(float *)(pbVar14 + 0x18) * fStack_1828 +
                             fStack_1830 * *(float *)(pbVar14 + 0x10) +
                             *(float *)(pbVar14 + 0x14) * fStack_182c + fStack_1824);
              fVar3 = *(float *)(iStack_1894 + 4);
              if ((!NAN(fVar3) && !NAN(uStack_1970)) &&
                  fVar3 < uStack_1970 != (fVar3 == uStack_1970)) {
                *(float *)(pbVar14 + 0x1c) = uStack_1970;
                if (pbVar14[2] == 0) {
                  pbVar14 = pbVar14 + pbVar14[3];
                  uStack_194c = uStack_194c + 1;
                }
                else {
                  pbVar14 = (byte *)(**(code **)((uint)pbVar14[1] * 0x50 + 0x16b8 + iStack_1964))
                                              (pbVar14,pbVar14 + 0x20,uStack_1890,param_6[1]);
                  uStack_194c = uStack_194c + 1;
                  pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
                }
                break;
              }
            }
            else {
              iVar17 = *(int *)(iStack_1894 + 0x60);
              if (*(int *)(iVar17 + 0x10) != 0) {
                if (cStack_1965 == '\0') {
                  cStack_1965 = cStack_1966 == '\0';
                  FUN_006fcf20(auStack_16e0);
                  uStack_176c = puStack_189c[1];
                  uStack_1770 = *puStack_189c;
                  uVar21 = uStack_1938;
                }
                iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
                iStack_1784 = piStack_1924[1];
                iStack_1788 = *piStack_1924;
                uStack_194c = uVar21;
                (**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16d8))
                          (auStack_16e8,pbVar14,pbVar14 + 0x20,pbVar14 + 0x10);
                goto LAB_006fea31;
              }
              *(undefined4 *)(pbVar14 + 0xc) = *(undefined4 *)(iStack_1894 + 0x54);
              uStack_1970 = *(float *)(iVar17 + 0x18) * 0.5;
              pbVar14[0x1c] = 0;
              pbVar14[0x1d] = 0;
              pbVar14[0x1e] = 0;
              pbVar14[0x1f] = 0;
              pbVar14[0x18] = 0;
              pbVar14[0x19] = 0;
              pbVar14[0x1a] = 0;
              pbVar14[0x1b] = 0;
              pbVar14[0x14] = 0;
              pbVar14[0x15] = 0;
              pbVar14[0x16] = 0;
              pbVar14[0x17] = 0;
              pbVar14[0x10] = 0;
              pbVar14[0x11] = 0;
              pbVar14[0x12] = 0;
              pbVar14[0x13] = 0;
              *(float *)(pbVar14 + 0x1c) = uStack_1970;
            }
            fStack_1840 = uStack_1970;
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            pfVar19 = (float *)*param_6;
            uStack_194c = uVar21;
            pbVar14 = (byte *)(**(code **)(pbStack_196c + (uint)pbVar14[1] * 0x50 + 0x16dc))
                                        (&fStack_18a8,pbVar14,pbVar14 + 0x20,pbVar14 + 0x10,param_6)
            ;
            pbStack_196c[3] = (char)pbVar14 - (char)pbStack_196c;
            if (pfVar19 < (float *)*param_6) {
              pfVar13 = pfVar19 + 6;
              do {
                pbStack_196c = (byte *)pfVar13[1];
                pfVar20 = pfVar19 + 0xc;
                *pfVar19 = (float)pbStack_196c * pfVar13[-2] + *pfVar19;
                pfVar13[-5] = (float)pbStack_196c * pfVar13[-1] + pfVar13[-5];
                pfVar13[-4] = (float)pbStack_196c * *pfVar13 + pfVar13[-4];
                pfVar13[-3] = (float)pbStack_196c * pfVar13[1] + pfVar13[-3];
                pfVar13[-2] = -pfVar13[-2];
                pfVar13[-1] = -pfVar13[-1];
                *pfVar13 = -*pfVar13;
                pfVar13[1] = pfVar13[1];
                pfVar13 = pfVar13 + 0xc;
                pfVar19 = pfVar20;
              } while (pfVar20 < (float *)*param_6);
            }
            if ((float)param_6[0xc0c] != uStack_1970) {
              param_6[0xc08] = (uint)-(float)param_6[0xc08];
              param_6[0xc09] = (uint)-(float)param_6[0xc09];
              param_6[0xc0a] = (uint)-(float)param_6[0xc0a];
              FUN_00685a60();
            }
            break;
          case 6:
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            uStack_194c = uVar21;
            (**(code **)(**(int **)(pbVar14 + 0x10) + 0x18))
                      (pbStack_1928,piStack_1924,local_1920[1],param_6);
            pbVar14 = pbVar14 + 0x20;
          case 7:
          case 8:
          case 9:
            break;
          default:
            goto switchD_006fe58e_caseD_a;
          }
        }
      }
      else {
        uVar21 = *param_5;
        uStack_1938 = uVar21;
        if (uVar21 == *(uint *)(pbStack_1960 + 8)) {
          bVar8 = pbStack_1960[3];
          iVar17 = (int)(uint)bVar8 >> 4;
          pbStack_196c = pbStack_1960 + -(int)pbVar14;
          pbVar16 = pbStack_1960 + 0xc;
          pbVar11 = pbVar14 + 8;
          do {
            *(undefined4 *)(pbVar11 + -8) = *(undefined4 *)(pbVar16 + -0xc);
            *(undefined4 *)(pbVar11 + -4) = *(undefined4 *)(pbVar16 + -8);
            *(undefined4 *)pbVar11 = *(undefined4 *)(pbVar11 + (int)pbStack_196c);
            *(undefined4 *)(pbVar11 + 4) = *(undefined4 *)pbVar16;
            iVar17 = iVar17 + -1;
            pbVar16 = pbVar16 + 0x10;
            pbVar11 = pbVar11 + 0x10;
          } while (0 < iVar17);
          pbStack_1960 = pbStack_1960 + bVar8;
LAB_006fe563:
          param_5 = param_5 + 1;
          goto LAB_006fe567;
        }
        if (uVar21 <= *(uint *)(pbStack_1960 + 8)) {
          pbStack_196c = (byte *)*param_3;
          pcVar12 = (char *)(**(code **)(*(int *)(local_1920[3][2] + 0xc) + 4))
                                      (&uStack_192d,local_1920[3],pbStack_196c,param_3[1],param_4,
                                       uVar21);
          if (*pcVar12 == '\0') {
            pbVar14[0] = 0;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            pbVar14[4] = 0xff;
            pbVar14[5] = 0xff;
            pbVar14[6] = 0xff;
            pbVar14[7] = 0xff;
            *(uint *)(pbVar14 + 8) = uVar21;
            pbVar14[3] = 0x10;
          }
          else {
            iStack_1950 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
            iVar17 = *(int *)pbStack_1928;
            uStack_1970._0_2_ = (ushort)(byte)uStack_1970;
            uStack_194c = uVar21;
            piStack_1924 = (int *)FUN_00719070(piStack_1924,(int *)&fStack_1828,(int)auStack_12e8,4,
                                               (undefined1 *)((int)&uStack_1970 + 1));
            iVar18 = *piStack_1924;
            FUN_006450c0(*(undefined4 *)(pbStack_1928 + 8),piStack_1924[2]);
            pbVar16 = pbStack_196c;
            *(uint *)(pbVar14 + 8) = uVar21;
            pbVar14[4] = 0xff;
            pbVar14[5] = 0xff;
            pbVar14[6] = 0xff;
            pbVar14[7] = 0xff;
            iVar17 = *(int *)(iVar17 + 0xc) * 0x20 + *(int *)(iVar18 + 0xc);
            if (local_1920[1][4] == 0) {
              bVar8 = pbStack_196c[iVar17 + 0xeb0];
            }
            else {
              bVar8 = pbStack_196c[iVar17 + 0x12b0];
            }
            pbVar14[1] = bVar8;
            pbVar14[2] = 0;
            uStack_1600 = 0;
            bVar23 = *(int *)(pbStack_196c + (uint)bVar8 * 0x50 + 0x16f0) == 2;
            ppbVar22 = &pbStack_1928;
            if (bVar23) {
              ppbVar22 = apbStack_1608;
              FUN_006fcec0();
            }
            if (*(int *)(pbVar16 + (uint)pbVar14[1] * 0x50 + 0x16d8) == 0) {
              *pbVar14 = bVar23 + 2U | uStack_1970._1_1_;
              cVar7 = (**(code **)(pbVar16 + (uint)pbVar14[1] * 0x50 + 0x16b0))
                                (ppbVar22,pbVar14,pbVar14 + 0x10);
              pbVar14[3] = cVar7 - (char)pbVar14;
            }
            else {
              pbVar14[0xc] = 0;
              pbVar14[0xd] = 0;
              pbVar14[0xe] = 0x80;
              pbVar14[0xf] = 0xbf;
              *pbVar14 = bVar23 + 4U | uStack_1970._1_1_;
              pbVar14[0x1c] = 0;
              pbVar14[0x1d] = 0;
              pbVar14[0x1e] = 0;
              pbVar14[0x1f] = 0;
              pbVar14[0x18] = 0;
              pbVar14[0x19] = 0;
              pbVar14[0x1a] = 0;
              pbVar14[0x1b] = 0;
              pbVar14[0x14] = 0;
              pbVar14[0x15] = 0;
              pbVar14[0x16] = 0;
              pbVar14[0x17] = 0;
              pbVar14[0x10] = 0;
              pbVar14[0x11] = 0;
              pbVar14[0x12] = 0;
              pbVar14[0x13] = 0;
              cVar7 = (**(code **)(pbVar16 + (uint)pbVar14[1] * 0x50 + 0x16b0))
                                (ppbVar22,pbVar14,pbVar14 + 0x20);
              pbVar14[3] = cVar7 - (char)pbVar14;
            }
          }
          goto LAB_006fe563;
        }
        pbVar11 = pbStack_1960 + 0x20;
        if ((*pbStack_1960 & 6) != 4) {
          pbVar11 = pbStack_1960 + 0x10;
        }
        pbVar1 = pbStack_1960 + 1;
        pbStack_1960 = pbStack_1960 + pbStack_1960[3];
        (**(code **)((uint)*pbVar1 * 0x50 + 0x16b4 + iStack_1964))
                  (pbVar16,pbVar11,local_1920[4],param_6[1],iStack_1964);
      }
switchD_006fe58e_caseD_7:
      if (pbStack_1960 == pbStack_1928) {
        pvVar10 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar10 + 0x94) < *(int *)((int)pvVar10 + 0x34)) {
          *(int *)((int)pvVar10 + 0x94) = *(int *)((int)pvVar10 + 0x94) + 1;
          *piStack_192c = *(int *)((int)pvVar10 + 0x90);
          *(int **)((int)pvVar10 + 0x90) = piStack_192c;
        }
        else {
          FUN_00645620(0xb,piStack_192c,0x20);
        }
        puVar15 = puStack_195c;
        if (param_1[1] <= iStack_1954) {
          *puStack_195c = pbVar14 + (-0x10 - (int)puStack_195c);
          iVar17 = iStack_1950 + 1;
          if ((int)(param_1[2] & 0x3fffffffU) < iVar17) {
            iVar18 = (param_1[2] & 0x3fffffffU) * 2;
            if (iVar18 <= iVar17) {
              iVar18 = iVar17;
            }
            FUN_00645390(param_1,iVar18,4);
          }
          param_1[1] = iVar17;
          *(undefined4 **)(*param_1 + iStack_1950 * 4) = puVar15;
          pvVar10 = TlsGetValue(DAT_02dad244);
          puVar15 = *(undefined4 **)((int)pvVar10 + 4);
          if (puVar15 < *(undefined4 **)((int)pvVar10 + 0xc)) {
            *puVar15 = "MinumTim";
            puVar15[1] = (float)(int)uStack_194c;
            *(undefined4 **)((int)pvVar10 + 4) = puVar15 + 2;
          }
          local_1920[1] = (int *)param_3[1];
          FUN_00648be0(piStack_1924);
          puVar6 = (uint *)param_6[0xc20];
          if (puVar6 == (uint *)0x0) {
            param_6[0xc20] = local_1934;
            return;
          }
          if (puVar6 + 0x102 < (uint *)*puVar6) {
            FUN_006fbb10(local_1920,param_4,param_6);
            param_6[0xc20] = local_1934;
            return;
          }
          param_6[0xc20] = local_1934;
          return;
        }
        piStack_192c = *(int **)(*param_1 + iStack_1954 * 4);
        pbStack_1960 = (byte *)(piStack_192c + 4);
        pbStack_1928 = (byte *)(*piStack_192c + 0x10 + (int)piStack_192c);
        iStack_1954 = iStack_1954 + 1;
      }
    } while ((int)(pbVar14 + (-0x10 - (int)puStack_195c) + pbStack_1960[3]) < 0x1a1);
    *puStack_195c = pbVar14 + (-0x10 - (int)puStack_195c);
    if (iStack_1954 <= iStack_1950) {
      iVar17 = param_1[1] + 1;
      pbStack_196c = (byte *)(param_1[1] - iStack_1954);
      if ((int)(param_1[2] & 0x3fffffffU) < iVar17) {
        iVar18 = (param_1[2] & 0x3fffffffU) * 2;
        if (iVar18 <= iVar17) {
          iVar18 = iVar17;
        }
        FUN_00645390(param_1,iVar18,4);
      }
      iVar2 = *param_1 + iStack_1954 * 4;
      pbVar14 = pbStack_196c + -1;
      iVar18 = iVar2 + 4;
      if (-1 < (int)pbVar14) {
        puVar15 = (undefined4 *)(iVar18 + (int)pbVar14 * 4);
        do {
          *puVar15 = *(undefined4 *)((iVar2 - iVar18) + (int)puVar15);
          pbVar14 = pbVar14 + -1;
          puVar15 = puVar15 + -1;
        } while (-1 < (int)pbVar14);
      }
      iStack_1954 = iStack_1954 + 1;
      param_1[1] = iVar17;
    }
    *(undefined4 **)(*param_1 + iStack_1950 * 4) = puStack_195c;
    iStack_1950 = iStack_1950 + 1;
    pvVar10 = TlsGetValue(DAT_02dad240);
    puVar15 = *(undefined4 **)((int)pvVar10 + 0x90);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)FUN_00645580(0xb,0x20);
    }
    else {
      *(int *)((int)pvVar10 + 0x94) = *(int *)((int)pvVar10 + 0x94) + -1;
      *(undefined4 *)((int)pvVar10 + 0x90) = *puVar15;
    }
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)0x0;
    }
    else {
      *puVar15 = 0;
    }
  } while( true );
switchD_006fe58e_caseD_a:
  iStack_1948 = (**(code **)(*param_4 + 0x14))(uVar21,auStack_14e0);
  uStack_1944 = uVar21;
  uStack_1955 = 0;
  local_1920[1] = (int *)FUN_00719070(local_1920[1],aiStack_1820,(int)auStack_12e0,4,&uStack_1955);
  FUN_006450c0(local_1920[0][2],local_1920[1][2]);
  uStack_1970 = (float)((uint)uStack_1970 & 0xf7);
  cStack_1966 = '\x01';
  cStack_1965 = '\0';
  cStack_1968 = '\0';
  if (0xe < (uint)uStack_1970) goto switchD_006fe58e_caseD_7;
  goto LAB_006fe583;
}

