// Mission::update_agent_groups()  Windows 0x508a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00508a40(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  undefined1 uVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
  float10 fVar22;
  float local_f8;
  int *local_f0;
  int local_ec;
  int *local_e8;
  int local_e4;
  int local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_b4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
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
    piVar19 = (int *)(param_1 + 0xa2b0);
    local_e4 = local_ec;
    do {
      cVar10 = FUN_004a2190();
      if (cVar10 != '\0') {
        iVar15 = piVar19[1] - *piVar19 >> 0x1f;
        iVar18 = 0;
        local_f0 = (int *)0x0;
        if ((piVar19[1] - *piVar19) / 0x10b8 + iVar15 != iVar15) {
          do {
            if ((((*(int *)(*piVar19 + 4 + iVar18) == 2) &&
                 (uVar20 = *(uint *)(*piVar19 + iVar18 + 0x5c), -1 < (int)uVar20)) &&
                ((int)uVar20 < *(int *)(param_1 + 8))) &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                        (uVar20 & 0xf) * 0x6200) != 0)) {
              iVar15 = *piVar19 + iVar18;
              iVar11 = (*(uint *)(iVar15 + 0x5c) & 0xf) * 0x6200 +
                       *(int *)(*(int *)(param_1 + 0x20) + (*(uint *)(iVar15 + 0x5c) >> 4) * 4);
              puVar12 = (undefined4 *)FUN_00491180(&local_a0,iVar11 + 0x40);
              *(undefined4 *)(iVar15 + 0x60) = *puVar12;
              *(undefined4 *)(iVar15 + 100) = puVar12[1];
              *(undefined4 *)(iVar15 + 0x68) = puVar12[2];
              *(undefined4 *)(iVar15 + 0x6c) = puVar12[3];
              iVar15 = *piVar19;
              uVar13 = FUN_004b27b0();
              *(undefined4 *)(iVar15 + iVar18 + 0x80) = uVar13;
              puVar12 = (undefined4 *)(*piVar19 + 0x70 + iVar18);
              *puVar12 = *(undefined4 *)(iVar11 + 0x5f78);
              puVar12[1] = *(undefined4 *)(iVar11 + 0x5f7c);
              puVar12[2] = *(undefined4 *)(iVar11 + 0x5f80);
              puVar12[3] = *(undefined4 *)(iVar11 + 0x5f84);
            }
            local_f0 = (int *)((int)local_f0 + 1);
            iVar18 = iVar18 + 0x10b8;
          } while (local_f0 < (uint)((piVar19[1] - *piVar19) / 0x10b8));
        }
      }
      piVar19 = piVar19 + 5;
      local_e4 = local_e4 + -1;
    } while (local_e4 != 0);
  }
  if (0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xb7e8) * 2] -
                                       *(int *)(param_1 + 0xb7f4)) -
                                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2]
                                             < *(uint *)(param_1 + 0xb7f0)),
                                       (&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2] -
                                       *(uint *)(param_1 + 0xb7f0)) / (float10)100000.0)) {
    uVar20 = (&DAT_008b84c8)[*(int *)(param_1 + 0xb7e8) * 2];
    iVar15 = (&DAT_008b84cc)[*(int *)(param_1 + 0xb7e8) * 2];
    *(uint *)(param_1 + 0xb7f0) = uVar20 + 110000;
    *(uint *)(param_1 + 0xb7f4) = iVar15 + (uint)(0xfffe524f < uVar20);
    if (local_ec != 0) {
      piVar19 = (int *)(param_1 + 0xa2b0);
      local_f0 = (int *)local_ec;
      do {
        cVar10 = FUN_004a2190();
        if ((cVar10 != '\0') &&
           (iVar15 = piVar19[1] - *piVar19 >> 0x1f, uVar20 = 0,
           (piVar19[1] - *piVar19) / 0x10b8 + iVar15 != iVar15)) {
          iVar15 = 0;
          do {
            *(undefined4 *)(iVar15 + 0x94 + *piVar19) = 0;
            iVar18 = *piVar19;
            *(undefined4 *)(iVar15 + 0xa0 + iVar18) = 0;
            iVar18 = iVar15 + 0xa0 + iVar18;
            *(undefined4 *)(iVar18 + 4) = 0;
            *(undefined4 *)(iVar18 + 8) = 0;
            *(undefined4 *)(iVar18 + 0xc) = local_c8;
            *(undefined4 *)(iVar15 + 0xb0 + *piVar19) = 0xffffffff;
            uVar20 = uVar20 + 1;
            iVar15 = iVar15 + 0x10b8;
          } while (uVar20 < (uint)((piVar19[1] - *piVar19) / 0x10b8));
        }
        piVar19 = piVar19 + 5;
        local_f0 = (int *)((int)local_f0 + -1);
      } while (local_f0 != (int *)0x0);
    }
    iVar15 = *(int *)(param_1 + 4);
    uVar20 = 0;
    if (0 < iVar15) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                    (uVar20 & 0xf) * 0x6200) != 0) break;
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar15);
    }
    if ((int)uVar20 < iVar15) {
      do {
        iVar15 = (uVar20 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4);
        if ((*(int *)(iVar15 + 0x30) == 1) && (*(int *)(iVar15 + 0x28) == 0)) {
          iVar18 = *(int *)(iVar15 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar18 < 0) || (7 < iVar18)) {
              iVar18 = 7;
            }
          }
          else if ((iVar18 < 0) || (0xfa < iVar18)) {
            iVar18 = 0xfa;
          }
          uVar14 = FUN_0049f120();
          if ((((-1 < iVar18) && (iVar18 < local_ec)) && (-1 < (int)uVar14)) &&
             (iVar18 = param_1 + iVar18 * 0x14,
             uVar14 < (uint)((*(int *)(iVar18 + 0xa2b4) - *(int *)(iVar18 + 0xa2b0)) / 0x10b8))) {
            iVar11 = uVar14 * 0x10b8;
            *(undefined4 *)(iVar15 + 2000) =
                 *(undefined4 *)(iVar11 + 0x94 + *(int *)(iVar18 + 0xa2b0));
            piVar19 = (int *)(iVar11 + 0x94 + *(int *)(iVar18 + 0xa2b0));
            *piVar19 = *piVar19 + 1;
            pfVar1 = (float *)(iVar11 + 0xa0 + *(int *)(iVar18 + 0xa2b0));
            *pfVar1 = *pfVar1 + *(float *)(iVar15 + 0x40);
            pfVar1[1] = *(float *)(iVar15 + 0x44) + pfVar1[1];
            pfVar1[2] = *(float *)(iVar15 + 0x48) + pfVar1[2];
          }
        }
        iVar15 = *(int *)(param_1 + 4);
        uVar20 = uVar20 + 1;
        if (iVar15 <= (int)uVar20) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                      (uVar20 & 0xf) * 0x6200) != 0) break;
          uVar20 = uVar20 + 1;
        } while ((int)uVar20 < iVar15);
      } while ((int)uVar20 < iVar15);
    }
    if (local_ec != 0) {
      piVar19 = (int *)(param_1 + 0xa2b0);
      local_f0 = (int *)local_ec;
      do {
        cVar10 = FUN_004a2190();
        if ((cVar10 != '\0') &&
           (iVar15 = piVar19[1] - *piVar19 >> 0x1f, local_f8 = 0.0,
           (piVar19[1] - *piVar19) / 0x10b8 + iVar15 != iVar15)) {
          iVar15 = 0;
          do {
            uVar14 = (int)local_f8 + 1;
            uVar20 = uVar14;
            iVar18 = iVar15;
            if (uVar14 < (uint)((piVar19[1] - *piVar19) / 0x10b8)) {
              do {
                iVar11 = *piVar19;
                fVar2 = *(float *)(iVar15 + 0x60 + iVar11) - *(float *)(iVar18 + 0x1118 + iVar11);
                fVar3 = *(float *)(iVar15 + 100 + iVar11) - *(float *)(iVar18 + 0x111c + iVar11);
                fVar4 = *(float *)(iVar15 + 0x68 + iVar11) - *(float *)(iVar18 + 0x1120 + iVar11);
                if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 < 1.0) {
                  iVar11 = *piVar19;
                  if (*(int *)(iVar15 + 0xb0 + iVar11) < 0) {
                    *(float *)(iVar18 + 0x1168 + iVar11) = local_f8;
                  }
                  else {
                    *(undefined4 *)(iVar18 + 0x1168 + iVar11) =
                         *(undefined4 *)(iVar15 + 0xb0 + iVar11);
                  }
                }
                uVar20 = uVar20 + 1;
                iVar18 = iVar18 + 0x10b8;
              } while (uVar20 < (uint)((piVar19[1] - *piVar19) / 0x10b8));
            }
            iVar15 = iVar15 + 0x10b8;
            local_f8 = (float)uVar14;
          } while (uVar14 < (uint)((piVar19[1] - *piVar19) / 0x10b8));
        }
        piVar19 = piVar19 + 5;
        local_f0 = (int *)((int)local_f0 + -1);
      } while (local_f0 != (int *)0x0);
    }
    if (local_ec != 0) {
      piVar19 = (int *)(param_1 + 0xa2b0);
      iVar15 = local_ec;
      do {
        cVar10 = FUN_004a2190();
        if ((cVar10 != '\0') &&
           (iVar18 = piVar19[1] - *piVar19 >> 0x1f, uVar20 = 0,
           (piVar19[1] - *piVar19) / 0x10b8 + iVar18 != iVar18)) {
          iVar18 = 0;
          do {
            iVar11 = *piVar19;
            if (0 < *(int *)(iVar18 + 0x94 + iVar11)) {
              iVar16 = iVar18 + iVar11;
              fVar2 = 1.0 / (float)*(int *)(iVar18 + 0x94 + iVar11);
              *(float *)(iVar16 + 0xa0) = fVar2 * *(float *)(iVar16 + 0xa0);
              *(float *)(iVar16 + 0xa4) = *(float *)(iVar16 + 0xa4) * fVar2;
              *(float *)(iVar16 + 0xa8) = fVar2 * *(float *)(iVar16 + 0xa8);
            }
            uVar20 = uVar20 + 1;
            iVar18 = iVar18 + 0x10b8;
          } while (uVar20 < (uint)((piVar19[1] - *piVar19) / 0x10b8));
        }
        piVar19 = piVar19 + 5;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    uVar20 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                    (uVar20 & 0xf) * 0x6200) != 0) break;
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < *(int *)(param_1 + 4));
    }
    if ((int)uVar20 < *(int *)(param_1 + 4)) {
      do {
        iVar15 = (uVar20 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4);
        if ((*(int *)(iVar15 + 0x30) == 1) && (*(int *)(iVar15 + 0x28) != 1)) {
          iVar18 = *(int *)(iVar15 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar18 < 0) || (7 < iVar18)) {
              iVar18 = 7;
            }
          }
          else if ((iVar18 < 0) || (0xfa < iVar18)) {
            iVar18 = 0xfa;
          }
          uVar14 = FUN_0049f120();
          if ((((-1 < iVar18) && (iVar18 < local_ec)) && (-1 < (int)uVar14)) &&
             (iVar11 = param_1 + iVar18 * 0x14,
             uVar14 < (uint)((*(int *)(param_1 + 0xa2b4 + iVar18 * 0x14) -
                             *(int *)(param_1 + 0xa2b0 + iVar18 * 0x14)) / 0x10b8))) {
            iVar16 = uVar14 * 0x10b8 + *(int *)(iVar11 + 0xa2b0);
            iVar18 = *(int *)(iVar16 + 0xb0);
            while (-1 < iVar18) {
              iVar16 = iVar18 * 0x10b8 + *(int *)(iVar11 + 0xa2b0);
              *(int *)(iVar15 + 2000) = *(int *)(iVar15 + 2000) + *(int *)(iVar16 + 0x94);
              iVar18 = *(int *)(iVar16 + 0xb0);
            }
            if (*(int *)(iVar15 + 2000) < 0x1000) {
              uVar14 = *(uint *)(iVar15 + 0x114);
              if ((((int)uVar14 < 0) || (*(int *)(param_1 + 8) <= (int)uVar14)) ||
                 (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar14 >> 4) * 4) + 4 +
                          (uVar14 & 0xf) * 0x6200) == 0)) {
                uVar9 = 0;
              }
              else {
                uVar9 = 1;
              }
              *(undefined1 *)(*(int *)(iVar15 + 2000) + 0xb8 + iVar16) = uVar9;
            }
          }
        }
        iVar15 = *(int *)(param_1 + 4);
        uVar20 = uVar20 + 1;
        if (iVar15 <= (int)uVar20) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                      (uVar20 & 0xf) * 0x6200) != 0) break;
          uVar20 = uVar20 + 1;
        } while ((int)uVar20 < iVar15);
      } while ((int)uVar20 < iVar15);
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
        iVar15 = ((uint)local_f8 & 0xf) * 0x6200 +
                 *(int *)(*(int *)(param_1 + 0x20) + ((uint)local_f8 >> 4) * 4);
        if ((*(int *)(iVar15 + 0x30) == 1) && (*(int *)(iVar15 + 0x28) != 1)) {
          iVar18 = *(int *)(iVar15 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar18 < 0) || (7 < iVar18)) {
              iVar18 = 7;
            }
          }
          else if ((iVar18 < 0) || (0xfa < iVar18)) {
            iVar18 = 0xfa;
          }
          uVar20 = FUN_0049f120();
          if ((((-1 < iVar18) && (iVar18 < local_ec)) && (-1 < (int)uVar20)) &&
             (iVar18 = param_1 + iVar18 * 0x14,
             uVar20 < (uint)((*(int *)(iVar18 + 0xa2b4) - *(int *)(iVar18 + 0xa2b0)) / 0x10b8))) {
            iVar18 = *(int *)(iVar18 + 0xa2b0);
            local_f0 = *(int **)(uVar20 * 0x10b8 + 0x94 + iVar18);
            iVar11 = uVar20 * 0x10b8 + iVar18;
            uVar20 = 0;
            if (-1 < *(int *)(iVar11 + 0xb0)) {
              do {
                iVar11 = *(int *)(iVar11 + 0xb0) * 0x10b8;
                local_f0 = (int *)((int)local_f0 + *(int *)(iVar11 + 0x94 + iVar18));
                iVar11 = iVar11 + iVar18;
              } while (-1 < *(int *)(iVar11 + 0xb0));
            }
            local_e4 = *(int *)(iVar15 + 2000);
            local_d8 = (float)local_f0;
            if (DAT_00a6f26c == 0) {
              iVar18 = *(int *)(iVar11 + 0x98);
              if (iVar18 == 1) {
                local_e8 = (int *)0x4;
              }
              else if (iVar18 == 2) {
                local_e8 = (int *)0x3;
              }
              else {
                if (iVar18 != 3) {
                  local_e8 = (int *)0x1;
                  goto LAB_00509493;
                }
                local_e8 = (int *)0x2;
              }
LAB_005093dc:
              uVar20 = local_e4 % (int)local_e8;
              uVar14 = uVar20 & 0x80000001;
              if ((int)uVar14 < 0) {
                uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
              }
              local_e4 = uVar14 + (local_e4 / (int)local_e8) * 2;
              dVar8 = (double)((float)(int)local_f0 / (float)(int)local_e8);
              if ((float)(int)local_f0 / (float)(int)local_e8 <= 0.0) {
                FUN_006256b0(dVar8);
              }
              else {
                FUN_006256b0(dVar8);
              }
              iVar18 = FUN_00624870();
              local_d8 = (float)(iVar18 * 2);
            }
            else {
              local_e8 = *(int **)(iVar11 + 0x9c);
              if (1 < (int)local_e8) goto LAB_005093dc;
            }
LAB_00509493:
            *(float *)(iVar15 + 0x5990) = (float)local_e4 - (float)(int)local_d8 * 0.5;
            if (uVar20 == 0) {
              fVar2 = 0.0;
            }
            else {
              uVar20 = uVar20 & 0x80000001;
              bVar21 = uVar20 == 0;
              local_d8 = 1.0;
              if ((int)uVar20 < 0) {
                bVar21 = (uVar20 - 1 | 0xfffffffe) == 0xffffffff;
              }
              iVar18 = *(int *)(iVar15 + 2000);
              if (bVar21) {
                iVar16 = (iVar18 - (int)local_e8) + -1;
              }
              else {
                iVar16 = (int)local_e8 + -1 + iVar18;
              }
              if (((int)local_e8 + iVar18 < 0x1000) &&
                 ((*(char *)(iVar11 + 0xb7 + iVar18) != '\0' ||
                  (*(char *)(iVar16 + 0xb8 + iVar11) != '\0')))) {
                local_d8 = 3.0;
              }
              fVar2 = *(float *)(iVar11 + 0xb4) - local_d8;
            }
            *(float *)(iVar15 + 0x5994) = fVar2;
            *(undefined4 *)(iVar11 + 0xb4) = *(undefined4 *)(iVar15 + 0x5994);
          }
        }
        iVar15 = *(int *)(param_1 + 4);
        local_f8 = (float)((int)local_f8 + 1);
        if (iVar15 <= (int)local_f8) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + ((uint)local_f8 >> 4) * 4) + 4 +
                      ((uint)local_f8 & 0xf) * 0x6200) != 0) break;
          local_f8 = (float)((int)local_f8 + 1);
        } while ((int)local_f8 < iVar15);
      } while ((int)local_f8 < iVar15);
    }
    local_e0 = 0;
    if (local_ec != 0) {
      local_e8 = (int *)(param_1 + 0xa2b0);
      local_f0 = &DAT_00de900c;
      do {
        cVar10 = FUN_004a2190();
        if (cVar10 != '\0') {
          if (DAT_00dd8048 == 0) {
            local_d8 = (float)local_e0;
          }
          else if ((0xf9 < local_e0) || (local_d8 = (float)*local_f0, 1 < (int)local_d8))
          goto LAB_00509bb6;
          if ((-1 < (int)local_d8) &&
             (iVar15 = local_e8[1] - *local_e8 >> 0x1f, local_c4 = 0,
             (local_e8[1] - *local_e8) / 0x10b8 + iVar15 != iVar15)) {
            local_e4 = 0;
            do {
              iVar18 = *local_e8;
              iVar15 = local_e4 + iVar18;
              if (*(int *)(local_e4 + 0xb0 + iVar18) < 0) {
                if (*(int *)(iVar15 + 0x94) < 1) {
                  iVar18 = local_e8[1] - *local_e8 >> 0x1f;
                  uVar20 = 0;
                  if ((local_e8[1] - *local_e8) / 0x10b8 + iVar18 != iVar18) {
                    puVar17 = (uint *)(*local_e8 + 0xb0);
                    do {
                      if (*puVar17 == local_c4) goto LAB_00509664;
                      uVar20 = uVar20 + 1;
                      puVar17 = puVar17 + 0x42e;
                    } while (uVar20 < (uint)((local_e8[1] - *local_e8) / 0x10b8));
                  }
                }
                else {
LAB_00509664:
                  iVar18 = *(int *)(param_1 + 4);
                  local_d4 = 0.0;
                  uVar20 = 0;
                  local_d0 = 0.0;
                  if (0 < iVar18) {
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                                  (uVar20 & 0xf) * 0x6200) != 0) break;
                      uVar20 = uVar20 + 1;
                    } while ((int)uVar20 < iVar18);
                  }
joined_r0x005096a7:
                  if ((int)uVar20 < iVar18) {
                    iVar11 = (uVar20 & 0xf) * 0x6200 +
                             *(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4);
                    if ((*(int *)(iVar11 + 0x30) == 1) && (*(int *)(iVar11 + 0x28) != 1)) {
                      iVar16 = *(int *)(iVar11 + 0x7b4);
                      if ((iVar16 < 0) || (7 < iVar16)) {
                        iVar16 = 7;
                      }
                      if (*(int *)(param_1 + 0xb648 + ((int)local_d8 * 0xd + iVar16) * 4) == -1) {
                        fVar2 = *(float *)(iVar11 + 0x40);
                        fVar3 = *(float *)(iVar15 + 0x60);
                        fVar4 = *(float *)(iVar11 + 0x44);
                        fVar5 = *(float *)(iVar15 + 100);
                        fVar6 = *(float *)(iVar11 + 0x48);
                        fVar7 = *(float *)(iVar15 + 0x68);
                        fVar22 = (float10)FUN_0040f340();
                        local_f8 = (float)fVar22;
                        if (2.0 <= local_f8) {
                          if (400.0 < local_f8) {
                            local_f8 = 400.0;
                          }
                        }
                        else {
                          local_f8 = 2.0;
                        }
                        local_f8 = 1.0 / local_f8;
                        local_50 = local_f8 * (fVar2 - fVar3);
                        local_4c = (fVar4 - fVar5) * local_f8;
                        local_48 = local_f8 * (fVar6 - fVar7);
                        local_d4 = local_50 + local_d4;
                        local_d0 = local_4c + local_d0;
                      }
                    }
                    uVar20 = uVar20 + 1;
                    if (iVar18 <= (int)uVar20) goto LAB_00509814;
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                                  (uVar20 & 0xf) * 0x6200) != 0) break;
                      uVar20 = uVar20 + 1;
                    } while ((int)uVar20 < iVar18);
                    goto joined_r0x005096a7;
                  }
LAB_00509814:
                  fVar22 = (float10)FUN_0040f340();
                  if (fVar22 <= (float10)1e-11) {
                    if ((10.0 < (float)((float10)_DAT_008b84d8 / (float10)100000.0)) &&
                       (*(float *)(iVar15 + 0x8c) * *(float *)(iVar15 + 0x8c) +
                        *(float *)(iVar15 + 0x84) * *(float *)(iVar15 + 0x84) +
                        *(float *)(iVar15 + 0x88) * *(float *)(iVar15 + 0x88) < 0.5)) {
                      FUN_0040f340();
                    }
                  }
                  else if (0.5 <= *(float *)(iVar15 + 0x8c) * *(float *)(iVar15 + 0x8c) +
                                  *(float *)(iVar15 + 0x84) * *(float *)(iVar15 + 0x84) +
                                  *(float *)(iVar15 + 0x88) * *(float *)(iVar15 + 0x88)) {
                    fVar2 = local_d0 * *(float *)(iVar15 + 0x88) +
                            local_d4 * *(float *)(iVar15 + 0x84) + *(float *)(iVar15 + 0x8c) * 0.0;
                    if (DAT_00a6f268 == 0) {
                      if (fVar2 <= 0.3) {
                        *(float *)(iVar15 + 0x84) = local_d4;
                        *(float *)(iVar15 + 0x88) = local_d0;
                        *(undefined4 *)(iVar15 + 0x8c) = 0;
                        *(undefined4 *)(iVar15 + 0x90) = local_c8;
                      }
                      else {
                        local_a0 = local_d4 * 0.2;
                        local_9c = local_d0 * 0.2;
                        local_98 = 0;
                        local_70 = *(float *)(iVar15 + 0x84) * 0.8;
                        local_6c = *(float *)(iVar15 + 0x88) * 0.8;
                        local_68 = *(float *)(iVar15 + 0x8c) * 0.8;
                        *(float *)(iVar15 + 0x84) = local_70 + local_a0;
                        *(float *)(iVar15 + 0x88) = local_6c + local_9c;
                        *(float *)(iVar15 + 0x8c) = local_68 + 0.0;
                        *(undefined4 *)(iVar15 + 0x90) = local_b4;
                      }
                    }
                    else if (fVar2 < 0.95) {
                      local_80 = local_d4 - *(float *)(iVar15 + 0x84);
                      local_7c = local_d0 - *(float *)(iVar15 + 0x88);
                      local_78 = 0.0 - *(float *)(iVar15 + 0x8c);
                      local_60 = local_80 * 0.5;
                      local_5c = local_7c * 0.5;
                      local_58 = local_78 * 0.5;
                      local_90 = local_60 + local_d4;
                      *(float *)(iVar15 + 0x84) = local_90;
                      local_8c = local_d0 + local_5c;
                      *(float *)(iVar15 + 0x88) = local_8c;
                      local_88 = local_58 + 0.0;
                      *(float *)(iVar15 + 0x8c) = local_88;
                      *(undefined4 *)(iVar15 + 0x90) = local_84;
                    }
                    FUN_0040f340();
                  }
                  else {
                    *(float *)(iVar15 + 0x84) = local_d4;
                    *(float *)(iVar15 + 0x88) = local_d0;
                    *(undefined4 *)(iVar15 + 0x8c) = 0;
                    *(undefined4 *)(iVar15 + 0x90) = local_c8;
                  }
                }
              }
              else {
                puVar12 = (undefined4 *)
                          (*(int *)(local_e4 + 0xb0 + iVar18) * 0x10b8 + 0x84 + iVar18);
                *(undefined4 *)(iVar15 + 0x84) = *puVar12;
                *(undefined4 *)(iVar15 + 0x88) = puVar12[1];
                *(undefined4 *)(iVar15 + 0x8c) = puVar12[2];
                *(undefined4 *)(iVar15 + 0x90) = puVar12[3];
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
    iVar15 = *(int *)(param_1 + 4);
    uVar20 = 0;
    if (0 < iVar15) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                    (uVar20 & 0xf) * 0x6200) != 0) break;
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar15);
    }
    if ((int)uVar20 < iVar15) {
      do {
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 0x5df0 + (uVar20 & 0xf) * 0x6200)
             = 0;
        iVar15 = *(int *)(param_1 + 4);
        uVar20 = uVar20 + 1;
        if (iVar15 <= (int)uVar20) break;
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                      (uVar20 & 0xf) * 0x6200) != 0) break;
          uVar20 = uVar20 + 1;
        } while ((int)uVar20 < iVar15);
      } while ((int)uVar20 < iVar15);
    }
    iVar15 = *(int *)(param_1 + 4);
    uVar20 = 0;
    if (0 < iVar15) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                    (uVar20 & 0xf) * 0x6200) != 0) break;
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar15);
    }
    if ((int)uVar20 < iVar15) {
      do {
        iVar15 = *(int *)(param_1 + 0x20);
        uVar14 = *(uint *)((uVar20 & 0xf) * 0x6200 + *(int *)(iVar15 + (uVar20 >> 4) * 4) + 0x96c);
        if (((-1 < (int)uVar14) && ((int)uVar14 < *(int *)(param_1 + 8))) &&
           (*(int *)(*(int *)(iVar15 + (uVar14 >> 4) * 4) + 4 + (uVar14 & 0xf) * 0x6200) != 0)) {
          piVar19 = (int *)(*(int *)(iVar15 + (uVar14 >> 4) * 4) + 0x5df0 + (uVar14 & 0xf) * 0x6200)
          ;
          *piVar19 = *piVar19 + 1;
        }
        iVar15 = *(int *)(param_1 + 4);
        uVar20 = uVar20 + 1;
        if (iVar15 <= (int)uVar20) {
          return;
        }
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar20 >> 4) * 4) + 4 +
                      (uVar20 & 0xf) * 0x6200) != 0) break;
          uVar20 = uVar20 + 1;
        } while ((int)uVar20 < iVar15);
      } while ((int)uVar20 < iVar15);
    }
  }
  return;
}

