// Mission::update_agent_groups()  Windows 0x508a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00508a40(int param_1)

{
  float *pfVar1;
  double dVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float local_f8;
  int *local_f0;
  int local_ec;
  int *local_e8;
  int local_e4;
  int local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  uint local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  local_ec = 8;
  if (DAT_00dd8048 != 0) {
    local_ec = 0xfb;
  }
  if (local_ec != 0) {
    piVar13 = (int *)(param_1 + 0xa2b0);
    local_e4 = local_ec;
    do {
      cVar4 = FUN_004a2190();
      if (cVar4 != '\0') {
        iVar9 = piVar13[1] - *piVar13 >> 0x1f;
        iVar12 = 0;
        local_f0 = (int *)0x0;
        if ((piVar13[1] - *piVar13) / 0x10b8 + iVar9 != iVar9) {
          do {
            if ((((*(int *)(*piVar13 + 4 + iVar12) == 2) &&
                 (uVar14 = *(uint *)(*piVar13 + iVar12 + 0x5c), -1 < (int)uVar14)) &&
                ((int)uVar14 < *(int *)(param_1 + 8))) &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                        (uVar14 & 0xf) * 0x6200) != 0)) {
              iVar9 = *piVar13 + iVar12;
              iVar5 = (*(uint *)(iVar9 + 0x5c) & 0xf) * 0x6200 +
                      *(int *)(*(int *)(param_1 + 0x20) + (*(uint *)(iVar9 + 0x5c) >> 4) * 4);
              puVar6 = (undefined4 *)FUN_00491180(&local_a0,iVar5 + 0x40);
              *(undefined4 *)(iVar9 + 0x60) = *puVar6;
              *(undefined4 *)(iVar9 + 100) = puVar6[1];
              *(undefined4 *)(iVar9 + 0x68) = puVar6[2];
              *(undefined4 *)(iVar9 + 0x6c) = puVar6[3];
              iVar9 = *piVar13;
              uVar7 = FUN_004b27b0();
              *(undefined4 *)(iVar9 + iVar12 + 0x80) = uVar7;
              puVar6 = (undefined4 *)(*piVar13 + 0x70 + iVar12);
              *puVar6 = *(undefined4 *)(iVar5 + 0x5f78);
              puVar6[1] = *(undefined4 *)(iVar5 + 0x5f7c);
              puVar6[2] = *(undefined4 *)(iVar5 + 0x5f80);
              puVar6[3] = *(undefined4 *)(iVar5 + 0x5f84);
            }
            local_f0 = (int *)((int)local_f0 + 1);
            iVar12 = iVar12 + 0x10b8;
          } while (local_f0 < (uint)((piVar13[1] - *piVar13) / 0x10b8));
        }
      }
      piVar13 = piVar13 + 5;
      local_e4 = local_e4 + -1;
    } while (local_e4 != 0);
  }
  uVar7 = local_c8;
  if (0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xb7e8) * 2] -
                                       *(int *)(param_1 + 0xb7f4)) -
                                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2]
                                             < *(uint *)(param_1 + 0xb7f0)),
                                       (&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2] -
                                       *(uint *)(param_1 + 0xb7f0)) / (float10)100000.0)) {
    uVar14 = (&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2];
    iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0xb7e8) * 2];
    *(uint *)(param_1 + 0xb7f0) = uVar14 + 110000;
    *(uint *)(param_1 + 0xb7f4) = iVar9 + (uint)(0xfffe524f < uVar14);
    if (local_ec != 0) {
      piVar13 = (int *)(param_1 + 0xa2b0);
      local_f0 = (int *)local_ec;
      do {
        cVar4 = FUN_004a2190();
        if ((cVar4 != '\0') &&
           (iVar9 = piVar13[1] - *piVar13 >> 0x1f, uVar14 = 0,
           (piVar13[1] - *piVar13) / 0x10b8 + iVar9 != iVar9)) {
          iVar9 = 0;
          do {
            local_d4 = 0.0;
            *(undefined4 *)(iVar9 + 0x94 + *piVar13) = 0;
            local_d0 = 0.0;
            iVar12 = *piVar13;
            local_cc = 0.0;
            *(undefined4 *)(iVar9 + 0xa0 + iVar12) = 0;
            iVar12 = iVar9 + 0xa0 + iVar12;
            *(undefined4 *)(iVar12 + 4) = 0;
            *(undefined4 *)(iVar12 + 8) = 0;
            *(undefined4 *)(iVar12 + 0xc) = uVar7;
            *(undefined4 *)(iVar9 + 0xb0 + *piVar13) = 0xffffffff;
            uVar14 = uVar14 + 1;
            iVar9 = iVar9 + 0x10b8;
          } while (uVar14 < (uint)((piVar13[1] - *piVar13) / 0x10b8));
        }
        piVar13 = piVar13 + 5;
        local_f0 = (int *)((int)local_f0 + -1);
      } while (local_f0 != (int *)0x0);
    }
    iVar9 = *(int *)(param_1 + 4);
    uVar14 = 0;
    if (0 < iVar9) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                    (uVar14 & 0xf) * 0x6200) != 0) break;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar9);
    }
    if ((int)uVar14 < iVar9) {
      do {
        iVar9 = (uVar14 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4);
        if ((*(int *)(iVar9 + 0x30) == 1) && (*(int *)(iVar9 + 0x28) == 0)) {
          iVar12 = *(int *)(iVar9 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar12 < 0) || (7 < iVar12)) {
              iVar12 = 7;
            }
          }
          else if ((iVar12 < 0) || (0xfa < iVar12)) {
            iVar12 = 0xfa;
          }
          uVar8 = FUN_0049f120();
          if ((((-1 < iVar12) && (iVar12 < local_ec)) && (-1 < (int)uVar8)) &&
             (iVar12 = param_1 + iVar12 * 0x14,
             uVar8 < (uint)((*(int *)(iVar12 + 0xa2b4) - *(int *)(iVar12 + 0xa2b0)) / 0x10b8))) {
            iVar5 = uVar8 * 0x10b8;
            *(undefined4 *)(iVar9 + 2000) =
                 *(undefined4 *)(iVar5 + 0x94 + *(int *)(iVar12 + 0xa2b0));
            piVar13 = (int *)(iVar5 + 0x94 + *(int *)(iVar12 + 0xa2b0));
            *piVar13 = *piVar13 + 1;
            pfVar1 = (float *)(iVar5 + 0xa0 + *(int *)(iVar12 + 0xa2b0));
            *pfVar1 = *pfVar1 + *(float *)(iVar9 + 0x40);
            pfVar1[1] = *(float *)(iVar9 + 0x44) + pfVar1[1];
            pfVar1[2] = *(float *)(iVar9 + 0x48) + pfVar1[2];
          }
        }
        iVar9 = *(int *)(param_1 + 4);
        uVar14 = uVar14 + 1;
        if (iVar9 <= (int)uVar14) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                      (uVar14 & 0xf) * 0x6200) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar9);
      } while ((int)uVar14 < iVar9);
    }
    if (local_ec != 0) {
      piVar13 = (int *)(param_1 + 0xa2b0);
      local_f0 = (int *)local_ec;
      do {
        cVar4 = FUN_004a2190();
        if ((cVar4 != '\0') &&
           (iVar9 = piVar13[1] - *piVar13 >> 0x1f, local_f8 = 0.0,
           (piVar13[1] - *piVar13) / 0x10b8 + iVar9 != iVar9)) {
          iVar9 = 0;
          do {
            local_c4 = (int)local_f8 + 1;
            uVar14 = local_c4;
            iVar12 = iVar9;
            if (local_c4 < (uint)((piVar13[1] - *piVar13) / 0x10b8)) {
              do {
                iVar5 = *piVar13;
                local_c0 = *(float *)(iVar9 + 0x60 + iVar5) - *(float *)(iVar12 + 0x1118 + iVar5);
                local_bc = *(float *)(iVar9 + 100 + iVar5) - *(float *)(iVar12 + 0x111c + iVar5);
                local_b8 = *(float *)(iVar9 + 0x68 + iVar5) - *(float *)(iVar12 + 0x1120 + iVar5);
                if (local_b8 * local_b8 + local_bc * local_bc + local_c0 * local_c0 < 1.0) {
                  iVar5 = *piVar13;
                  if (*(int *)(iVar9 + 0xb0 + iVar5) < 0) {
                    *(float *)(iVar12 + 0x1168 + iVar5) = local_f8;
                  }
                  else {
                    *(undefined4 *)(iVar12 + 0x1168 + iVar5) = *(undefined4 *)(iVar9 + 0xb0 + iVar5)
                    ;
                  }
                }
                uVar14 = uVar14 + 1;
                iVar12 = iVar12 + 0x10b8;
              } while (uVar14 < (uint)((piVar13[1] - *piVar13) / 0x10b8));
            }
            iVar9 = iVar9 + 0x10b8;
            local_f8 = (float)local_c4;
          } while (local_c4 < (uint)((piVar13[1] - *piVar13) / 0x10b8));
        }
        piVar13 = piVar13 + 5;
        local_f0 = (int *)((int)local_f0 + -1);
      } while (local_f0 != (int *)0x0);
    }
    if (local_ec != 0) {
      piVar13 = (int *)(param_1 + 0xa2b0);
      iVar9 = local_ec;
      do {
        cVar4 = FUN_004a2190();
        if ((cVar4 != '\0') &&
           (iVar12 = piVar13[1] - *piVar13 >> 0x1f, uVar14 = 0,
           (piVar13[1] - *piVar13) / 0x10b8 + iVar12 != iVar12)) {
          iVar12 = 0;
          do {
            iVar5 = *piVar13;
            if (0 < *(int *)(iVar12 + 0x94 + iVar5)) {
              iVar10 = iVar12 + iVar5;
              fVar16 = 1.0 / (float)*(int *)(iVar12 + 0x94 + iVar5);
              *(float *)(iVar10 + 0xa0) = fVar16 * *(float *)(iVar10 + 0xa0);
              *(float *)(iVar10 + 0xa4) = *(float *)(iVar10 + 0xa4) * fVar16;
              *(float *)(iVar10 + 0xa8) = fVar16 * *(float *)(iVar10 + 0xa8);
            }
            uVar14 = uVar14 + 1;
            iVar12 = iVar12 + 0x10b8;
          } while (uVar14 < (uint)((piVar13[1] - *piVar13) / 0x10b8));
        }
        piVar13 = piVar13 + 5;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    uVar14 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                    (uVar14 & 0xf) * 0x6200) != 0) break;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < *(int *)(param_1 + 4));
    }
    if ((int)uVar14 < *(int *)(param_1 + 4)) {
      do {
        iVar9 = (uVar14 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4);
        if ((*(int *)(iVar9 + 0x30) == 1) && (*(int *)(iVar9 + 0x28) != 1)) {
          iVar12 = *(int *)(iVar9 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar12 < 0) || (7 < iVar12)) {
              iVar12 = 7;
            }
          }
          else if ((iVar12 < 0) || (0xfa < iVar12)) {
            iVar12 = 0xfa;
          }
          uVar8 = FUN_0049f120();
          if ((((-1 < iVar12) && (iVar12 < local_ec)) && (-1 < (int)uVar8)) &&
             (iVar5 = param_1 + iVar12 * 0x14,
             uVar8 < (uint)((*(int *)(param_1 + 0xa2b4 + iVar12 * 0x14) -
                            *(int *)(param_1 + 0xa2b0 + iVar12 * 0x14)) / 0x10b8))) {
            iVar10 = uVar8 * 0x10b8 + *(int *)(iVar5 + 0xa2b0);
            iVar12 = *(int *)(iVar10 + 0xb0);
            while (-1 < iVar12) {
              iVar10 = iVar12 * 0x10b8 + *(int *)(iVar5 + 0xa2b0);
              *(int *)(iVar9 + 2000) = *(int *)(iVar9 + 2000) + *(int *)(iVar10 + 0x94);
              iVar12 = *(int *)(iVar10 + 0xb0);
            }
            if (*(int *)(iVar9 + 2000) < 0x1000) {
              uVar8 = *(uint *)(iVar9 + 0x114);
              if ((((int)uVar8 < 0) || (*(int *)(param_1 + 8) <= (int)uVar8)) ||
                 (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar8 >> 4) * 4) + 4 +
                          (uVar8 & 0xf) * 0x6200) == 0)) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              *(undefined1 *)(*(int *)(iVar9 + 2000) + 0xb8 + iVar10) = uVar3;
            }
          }
        }
        iVar9 = *(int *)(param_1 + 4);
        uVar14 = uVar14 + 1;
        if (iVar9 <= (int)uVar14) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                      (uVar14 & 0xf) * 0x6200) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar9);
      } while ((int)uVar14 < iVar9);
    }
    local_f8 = 0.0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + ((uint)local_f8 >> 4) * 4) + 4 +
                    ((uint)local_f8 & 0xf) * 0x6200) != 0) break;
        local_f8 = (float)((int)local_f8 + 1);
      } while ((int)local_f8 < *(int *)(param_1 + 4));
    }
    if ((int)local_f8 < *(int *)(param_1 + 4)) {
      do {
        iVar9 = ((uint)local_f8 & 0xf) * 0x6200 +
                *(int *)(*(int *)(param_1 + 0x20) + ((uint)local_f8 >> 4) * 4);
        if ((*(int *)(iVar9 + 0x30) == 1) && (*(int *)(iVar9 + 0x28) != 1)) {
          iVar12 = *(int *)(iVar9 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar12 < 0) || (7 < iVar12)) {
              iVar12 = 7;
            }
          }
          else if ((iVar12 < 0) || (0xfa < iVar12)) {
            iVar12 = 0xfa;
          }
          uVar14 = FUN_0049f120();
          if ((((-1 < iVar12) && (iVar12 < local_ec)) && (-1 < (int)uVar14)) &&
             (iVar12 = param_1 + iVar12 * 0x14,
             uVar14 < (uint)((*(int *)(iVar12 + 0xa2b4) - *(int *)(iVar12 + 0xa2b0)) / 0x10b8))) {
            iVar12 = *(int *)(iVar12 + 0xa2b0);
            local_f0 = *(int **)(uVar14 * 0x10b8 + 0x94 + iVar12);
            iVar5 = uVar14 * 0x10b8 + iVar12;
            uVar14 = 0;
            if (-1 < *(int *)(iVar5 + 0xb0)) {
              do {
                iVar5 = *(int *)(iVar5 + 0xb0) * 0x10b8;
                local_f0 = (int *)((int)local_f0 + *(int *)(iVar5 + 0x94 + iVar12));
                iVar5 = iVar5 + iVar12;
              } while (-1 < *(int *)(iVar5 + 0xb0));
            }
            local_e4 = *(int *)(iVar9 + 2000);
            local_d8 = (float)local_f0;
            if (DAT_00a6f26c == 0) {
              iVar12 = *(int *)(iVar5 + 0x98);
              if (iVar12 == 1) {
                local_e8 = (int *)0x4;
              }
              else if (iVar12 == 2) {
                local_e8 = (int *)0x3;
              }
              else {
                if (iVar12 != 3) {
                  local_e8 = (int *)0x1;
                  goto LAB_00509493;
                }
                local_e8 = (int *)0x2;
              }
LAB_005093dc:
              uVar14 = local_e4 % (int)local_e8;
              uVar8 = uVar14 & 0x80000001;
              if ((int)uVar8 < 0) {
                uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
              }
              local_e4 = uVar8 + (local_e4 / (int)local_e8) * 2;
              dVar2 = (double)((float)(int)local_f0 / (float)(int)local_e8);
              if ((float)(int)local_f0 / (float)(int)local_e8 <= 0.0) {
                FUN_006256b0(dVar2);
              }
              else {
                FUN_006256b0(dVar2);
              }
              iVar12 = FUN_00624870();
              local_d8 = (float)(iVar12 * 2);
            }
            else {
              local_e8 = *(int **)(iVar5 + 0x9c);
              if (1 < (int)local_e8) goto LAB_005093dc;
            }
LAB_00509493:
            *(float *)(iVar9 + 0x5990) = (float)local_e4 - (float)(int)local_d8 * 0.5;
            if (uVar14 == 0) {
              fVar16 = 0.0;
            }
            else {
              uVar14 = uVar14 & 0x80000001;
              bVar15 = uVar14 == 0;
              local_d8 = 1.0;
              if ((int)uVar14 < 0) {
                bVar15 = (uVar14 - 1 | 0xfffffffe) == 0xffffffff;
              }
              iVar12 = *(int *)(iVar9 + 2000);
              if (bVar15) {
                iVar10 = (iVar12 - (int)local_e8) + -1;
              }
              else {
                iVar10 = (int)local_e8 + -1 + iVar12;
              }
              if (((int)local_e8 + iVar12 < 0x1000) &&
                 ((*(char *)(iVar5 + 0xb7 + iVar12) != '\0' ||
                  (*(char *)(iVar10 + 0xb8 + iVar5) != '\0')))) {
                local_d8 = 3.0;
              }
              fVar16 = *(float *)(iVar5 + 0xb4) - local_d8;
            }
            *(float *)(iVar9 + 0x5994) = fVar16;
            *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar9 + 0x5994);
          }
        }
        iVar9 = *(int *)(param_1 + 4);
        local_f8 = (float)((int)local_f8 + 1);
        if (iVar9 <= (int)local_f8) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + ((uint)local_f8 >> 4) * 4) + 4 +
                      ((uint)local_f8 & 0xf) * 0x6200) != 0) break;
          local_f8 = (float)((int)local_f8 + 1);
        } while ((int)local_f8 < iVar9);
      } while ((int)local_f8 < iVar9);
    }
    local_e0 = 0;
    if (local_ec != 0) {
      local_e8 = (int *)(param_1 + 0xa2b0);
      local_f0 = &DAT_00de900c;
      do {
        cVar4 = FUN_004a2190();
        if (cVar4 != '\0') {
          if (DAT_00dd8048 == 0) {
            local_d8 = (float)local_e0;
          }
          else if ((0xf9 < local_e0) || (local_d8 = (float)*local_f0, 1 < (int)local_d8))
          goto LAB_00509bb6;
          if ((-1 < (int)local_d8) &&
             (iVar9 = local_e8[1] - *local_e8 >> 0x1f, local_c4 = 0,
             (local_e8[1] - *local_e8) / 0x10b8 + iVar9 != iVar9)) {
            local_e4 = 0;
            do {
              iVar12 = *local_e8;
              iVar9 = local_e4 + iVar12;
              if (*(int *)(local_e4 + 0xb0 + iVar12) < 0) {
                if (*(int *)(iVar9 + 0x94) < 1) {
                  iVar12 = local_e8[1] - *local_e8 >> 0x1f;
                  uVar14 = 0;
                  if ((local_e8[1] - *local_e8) / 0x10b8 + iVar12 != iVar12) {
                    puVar11 = (uint *)(*local_e8 + 0xb0);
                    do {
                      if (*puVar11 == local_c4) goto LAB_00509664;
                      uVar14 = uVar14 + 1;
                      puVar11 = puVar11 + 0x42e;
                    } while (uVar14 < (uint)((local_e8[1] - *local_e8) / 0x10b8));
                  }
                }
                else {
LAB_00509664:
                  iVar12 = *(int *)(param_1 + 4);
                  local_d4 = 0.0;
                  uVar14 = 0;
                  local_d0 = 0.0;
                  local_cc = 0.0;
                  if (0 < iVar12) {
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                                  (uVar14 & 0xf) * 0x6200) != 0) break;
                      uVar14 = uVar14 + 1;
                    } while ((int)uVar14 < iVar12);
                  }
joined_r0x005096a7:
                  if ((int)uVar14 < iVar12) {
                    iVar5 = (uVar14 & 0xf) * 0x6200 +
                            *(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4);
                    if ((*(int *)(iVar5 + 0x30) == 1) && (*(int *)(iVar5 + 0x28) != 1)) {
                      iVar10 = *(int *)(iVar5 + 0x7b4);
                      if ((iVar10 < 0) || (7 < iVar10)) {
                        iVar10 = 7;
                      }
                      if (*(int *)(param_1 + 0xb648 + ((int)local_d8 * 0xd + iVar10) * 4) == -1) {
                        local_b0 = *(float *)(iVar5 + 0x40) - *(float *)(iVar9 + 0x60);
                        local_ac = *(float *)(iVar5 + 0x44) - *(float *)(iVar9 + 100);
                        local_a8 = *(float *)(iVar5 + 0x48) - *(float *)(iVar9 + 0x68);
                        local_f8 = FUN_0040f340(&local_b0);
                        if (2.0 <= local_f8) {
                          if (400.0 < local_f8) {
                            local_f8 = 400.0;
                          }
                        }
                        else {
                          local_f8 = 2.0;
                        }
                        local_f8 = 1.0 / local_f8;
                        local_50 = local_f8 * local_b0;
                        local_4c = local_ac * local_f8;
                        local_48 = local_f8 * local_a8;
                        local_d4 = local_50 + local_d4;
                        local_d0 = local_4c + local_d0;
                        local_cc = local_48 + local_cc;
                      }
                    }
                    uVar14 = uVar14 + 1;
                    if (iVar12 <= (int)uVar14) goto LAB_00509814;
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                                  (uVar14 & 0xf) * 0x6200) != 0) break;
                      uVar14 = uVar14 + 1;
                    } while ((int)uVar14 < iVar12);
                    goto joined_r0x005096a7;
                  }
LAB_00509814:
                  local_cc = 0.0;
                  fVar16 = FUN_0040f340(&local_d4);
                  if (fVar16 <= 1e-11) {
                    if ((10.0 < (float)((float10)_DAT_008b84d8 / (float10)100000.0)) &&
                       (fVar16 = *(float *)(iVar9 + 0x84),
                       *(float *)(iVar9 + 0x8c) * *(float *)(iVar9 + 0x8c) +
                       fVar16 * fVar16 + *(float *)(iVar9 + 0x88) * *(float *)(iVar9 + 0x88) < 0.5))
                    {
                      FUN_0040f340((float *)(iVar9 + 0x84));
                    }
                  }
                  else if (0.5 <= *(float *)(iVar9 + 0x8c) * *(float *)(iVar9 + 0x8c) +
                                  *(float *)(iVar9 + 0x84) * *(float *)(iVar9 + 0x84) +
                                  *(float *)(iVar9 + 0x88) * *(float *)(iVar9 + 0x88)) {
                    fVar16 = local_d0 * *(float *)(iVar9 + 0x88) +
                             local_d4 * *(float *)(iVar9 + 0x84) +
                             local_cc * *(float *)(iVar9 + 0x8c);
                    if (DAT_00a6f268 == 0) {
                      if (fVar16 <= 0.3) {
                        *(float *)(iVar9 + 0x84) = local_d4;
                        *(float *)(iVar9 + 0x88) = local_d0;
                        *(float *)(iVar9 + 0x8c) = local_cc;
                        *(undefined4 *)(iVar9 + 0x90) = local_c8;
                      }
                      else {
                        local_a0 = local_d4 * 0.2;
                        local_9c = local_d0 * 0.2;
                        local_98 = local_cc * 0.2;
                        local_70 = *(float *)(iVar9 + 0x84) * 0.8;
                        local_6c = *(float *)(iVar9 + 0x88) * 0.8;
                        local_68 = *(float *)(iVar9 + 0x8c) * 0.8;
                        local_c0 = local_70 + local_a0;
                        *(float *)(iVar9 + 0x84) = local_c0;
                        local_bc = local_6c + local_9c;
                        *(float *)(iVar9 + 0x88) = local_bc;
                        local_b8 = local_68 + local_98;
                        *(float *)(iVar9 + 0x8c) = local_b8;
                        *(undefined4 *)(iVar9 + 0x90) = local_b4;
                      }
                    }
                    else if (fVar16 < 0.95) {
                      local_80 = local_d4 - *(float *)(iVar9 + 0x84);
                      local_7c = local_d0 - *(float *)(iVar9 + 0x88);
                      local_78 = local_cc - *(float *)(iVar9 + 0x8c);
                      local_60 = local_80 * 0.5;
                      local_5c = local_7c * 0.5;
                      local_58 = local_78 * 0.5;
                      local_90 = local_60 + local_d4;
                      *(float *)(iVar9 + 0x84) = local_90;
                      local_8c = local_d0 + local_5c;
                      *(float *)(iVar9 + 0x88) = local_8c;
                      local_88 = local_cc + local_58;
                      *(float *)(iVar9 + 0x8c) = local_88;
                      *(undefined4 *)(iVar9 + 0x90) = local_84;
                    }
                    FUN_0040f340((float *)(local_e4 + 0x84 + *local_e8));
                  }
                  else {
                    *(float *)(iVar9 + 0x84) = local_d4;
                    *(float *)(iVar9 + 0x88) = local_d0;
                    *(float *)(iVar9 + 0x8c) = local_cc;
                    *(undefined4 *)(iVar9 + 0x90) = local_c8;
                  }
                }
              }
              else {
                puVar6 = (undefined4 *)(*(int *)(local_e4 + 0xb0 + iVar12) * 0x10b8 + 0x84 + iVar12)
                ;
                *(undefined4 *)(iVar9 + 0x84) = *puVar6;
                *(undefined4 *)(iVar9 + 0x88) = puVar6[1];
                *(undefined4 *)(iVar9 + 0x8c) = puVar6[2];
                *(undefined4 *)(iVar9 + 0x90) = puVar6[3];
              }
              local_c4 = local_c4 + 1;
              local_e4 = local_e4 + 0x10b8;
            } while (local_c4 < (uint)((local_e8[1] - *local_e8) / 0x10b8));
          }
        }
LAB_00509bb6:
        local_f0 = local_f0 + 0x4084;
        local_e0 = local_e0 + 1;
        local_e8 = local_e8 + 5;
      } while (local_e0 < local_ec);
    }
    iVar9 = *(int *)(param_1 + 4);
    uVar14 = 0;
    if (0 < iVar9) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                    (uVar14 & 0xf) * 0x6200) != 0) break;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar9);
    }
    if ((int)uVar14 < iVar9) {
      do {
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 0x5df0 + (uVar14 & 0xf) * 0x6200)
             = 0;
        iVar9 = *(int *)(param_1 + 4);
        uVar14 = uVar14 + 1;
        if (iVar9 <= (int)uVar14) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                      (uVar14 & 0xf) * 0x6200) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar9);
      } while ((int)uVar14 < iVar9);
    }
    iVar9 = *(int *)(param_1 + 4);
    uVar14 = 0;
    if (0 < iVar9) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                    (uVar14 & 0xf) * 0x6200) != 0) break;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar9);
    }
    if ((int)uVar14 < iVar9) {
      do {
        iVar9 = *(int *)(param_1 + 0x20);
        uVar8 = *(uint *)((uVar14 & 0xf) * 0x6200 + *(int *)(iVar9 + (uVar14 >> 4) * 4) + 0x96c);
        if (((-1 < (int)uVar8) && ((int)uVar8 < *(int *)(param_1 + 8))) &&
           (*(int *)(*(int *)(iVar9 + (uVar8 >> 4) * 4) + 4 + (uVar8 & 0xf) * 0x6200) != 0)) {
          piVar13 = (int *)(*(int *)(iVar9 + (uVar8 >> 4) * 4) + 0x5df0 + (uVar8 & 0xf) * 0x6200);
          *piVar13 = *piVar13 + 1;
        }
        iVar9 = *(int *)(param_1 + 4);
        uVar14 = uVar14 + 1;
        if (iVar9 <= (int)uVar14) {
          return;
        }
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                      (uVar14 & 0xf) * 0x6200) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar9);
      } while ((int)uVar14 < iVar9);
    }
  }
  return;
}

