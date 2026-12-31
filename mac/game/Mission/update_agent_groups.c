// Mission::update_agent_groups()  macOS 0x100942ba4

void FUN_100942ba4(long param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  long *plVar3;
  int *piVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  float *pfVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  bool bVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  uVar13 = 0xfb;
  if (DAT_101464ca8 == 0) {
    uVar13 = 8;
  }
  lVar25 = 0;
  do {
    lVar14 = lVar25 * 0x20;
    iVar10 = *(int *)(param_1 + 0xa6e8 + lVar14);
    if (DAT_101464ca8 == 0) {
      if (iVar10 < 8) goto LAB_100942c2a;
    }
    else if ((iVar10 == 0xfa) || ((&DAT_101846f28)[(long)iVar10 * 0x40f2] == 2)) {
LAB_100942c2a:
      lVar24 = *(long *)(param_1 + 0xa6f0 + lVar14);
      lVar15 = *(long *)(param_1 + 0xa6f8 + lVar14);
      if (lVar15 != lVar24) {
        plVar3 = (long *)(param_1 + 0xa6f0 + lVar14);
        lVar14 = 0;
        uVar21 = 0;
        do {
          if (((*(int *)(lVar24 + 4 + lVar14) == 2) &&
              (uVar6 = *(uint *)(lVar24 + 0x5c + lVar14), -1 < (int)uVar6)) &&
             ((int)uVar6 < *(int *)(param_1 + 0xc))) {
            lVar20 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8);
            lVar29 = (ulong)(uVar6 & 0xf) * 0x94a0;
            if (*(int *)(lVar20 + 8 + lVar29) != 0) {
              fVar36 = (float)*(undefined8 *)(param_1 + 0xd790) + 15.0;
              fVar40 = (float)((ulong)*(undefined8 *)(param_1 + 0xd790) >> 0x20) + 15.0;
              fVar39 = (float)*(undefined8 *)(param_1 + 0xd798) + -15.0;
              fVar37 = (float)((ulong)*(undefined8 *)(param_1 + 0xd798) >> 0x20) + -15.0;
              uVar8 = *(undefined8 *)(lVar20 + 0x44 + lVar29);
              fVar35 = (float)uVar8;
              fVar33 = (float)((ulong)uVar8 >> 0x20);
              uVar6 = -(uint)(fVar39 <= fVar35);
              uVar12 = -(uint)(fVar37 <= fVar33);
              uVar31 = -(uint)(fVar35 < fVar36);
              uVar32 = -(uint)(fVar33 < fVar40);
              uVar26 = CONCAT44(~uVar12 & (uint)fVar33,~uVar6 & (uint)fVar35) |
                       CONCAT44((uint)fVar37 & uVar12,(uint)fVar39 & uVar6);
              uVar6 = *(uint *)(lVar20 + 0x4c + lVar29);
              *(ulong *)(lVar24 + 0x60 + lVar14) =
                   CONCAT44(~uVar32 & (uint)(uVar26 >> 0x20),~uVar31 & (uint)uVar26) |
                   CONCAT44((uint)fVar40 & uVar32,(uint)fVar36 & uVar31);
              *(ulong *)(lVar24 + 0x68 + lVar14) = (ulong)uVar6;
              uVar8 = FUN_100a71c60();
              lVar15 = *plVar3;
              *(undefined8 *)(lVar15 + 0x80 + lVar14) = uVar8;
              uVar8 = *(undefined8 *)(lVar20 + 0x9200 + lVar29);
              *(undefined8 *)(lVar15 + 0x78 + lVar14) = *(undefined8 *)(lVar20 + 0x9208 + lVar29);
              *(undefined8 *)(lVar15 + 0x70 + lVar14) = uVar8;
              lVar15 = plVar3[1];
              lVar24 = *plVar3;
            }
          }
          uVar21 = uVar21 + 1;
          lVar14 = lVar14 + 0x10c0;
        } while (uVar21 < (ulong)((lVar15 - lVar24 >> 6) * -0xf4898d5f85bb395));
      }
    }
    lVar25 = lVar25 + 1;
  } while (lVar25 < (long)uVar13);
  if ((float)((&DAT_101843d90)[*(int *)(param_1 + 0xc848)] - *(long *)(param_1 + 0xc850)) / 100000.0
      < 0.0) {
    return;
  }
  *(long *)(param_1 + 0xc850) = (&DAT_101843d90)[*(int *)(param_1 + 0xc848)] + 110000;
  uVar21 = 0;
  do {
    lVar25 = uVar21 * 0x20;
    iVar10 = *(int *)(param_1 + 0xa6e8 + lVar25);
    if (DAT_101464ca8 == 0) {
      if (iVar10 < 8) goto LAB_100942dee;
    }
    else if ((iVar10 == 0xfa) || ((&DAT_101846f28)[(long)iVar10 * 0x40f2] == 2)) {
LAB_100942dee:
      lVar14 = *(long *)(param_1 + 0xa6f0 + lVar25);
      if (*(long *)(param_1 + 0xa6f8 + lVar25) != lVar14) {
        plVar3 = (long *)(param_1 + 0xa6f0 + lVar25);
        lVar25 = 0;
        uVar26 = 0;
        do {
          *(undefined4 *)(lVar14 + 0x98 + lVar25) = 0;
          *(undefined8 *)(lVar14 + 0xa4 + lVar25) = 0;
          *(undefined4 *)(lVar14 + 0xac + lVar25) = 0;
          lVar14 = *plVar3;
          *(undefined4 *)(lVar14 + 0xb4 + lVar25) = 0xffffffff;
          uVar26 = uVar26 + 1;
          lVar25 = lVar25 + 0x10c0;
        } while (uVar26 < (ulong)((plVar3[1] - lVar14 >> 6) * -0xf4898d5f85bb395));
      }
    }
    lVar25 = DAT_1018450c0;
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar13);
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar10);
  }
  iVar27 = (int)uVar13;
  if ((int)uVar6 < iVar10) {
    do {
      lVar14 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8);
      lVar15 = (ulong)(uVar6 & 0xf) * 0x94a0;
      if ((*(int *)(lVar14 + 0x34 + lVar15) == 1) && (*(int *)(lVar14 + 0x2c + lVar15) == 0)) {
        uVar31 = 0xfa;
        if (DAT_101464ca8 == 0) {
          uVar31 = 7;
        }
        uVar12 = *(uint *)(lVar14 + 0x984 + lVar15);
        iVar22 = *(int *)(lVar14 + 0x988 + lVar15);
        if (uVar12 < uVar31) {
          uVar31 = uVar12;
        }
        if (iVar22 < 0) {
          lVar24 = (long)*(int *)(lVar14 + 0x2d0 + lVar15);
          if (lVar24 < 0) {
            iVar22 = 0;
          }
          else {
            iVar22 = *(int *)(*(long *)(lVar25 + 0x141a8) + 0x2ec + lVar24 * 0x1070);
          }
        }
        if ((-1 < iVar22) && ((int)uVar31 < iVar27)) {
          lVar24 = *(long *)(param_1 + 0xa6f0 + (ulong)uVar31 * 0x20);
          if ((ulong)(long)iVar22 <
              (ulong)((*(long *)(param_1 + 0xa6f8 + (ulong)uVar31 * 0x20) - lVar24 >> 6) *
                     -0xf4898d5f85bb395)) {
            lVar20 = (long)iVar22 * 0x10c0;
            iVar10 = *(int *)(lVar24 + 0x98 + lVar20);
            *(int *)(lVar14 + 0x9a0 + lVar15) = iVar10;
            *(int *)(lVar24 + 0x98 + lVar20) = iVar10 + 1;
            *(float *)(lVar24 + 0xa4 + lVar20) =
                 *(float *)(lVar14 + 0x44 + lVar15) + *(float *)(lVar24 + 0xa4 + lVar20);
            *(float *)(lVar24 + 0xa8 + lVar20) =
                 *(float *)(lVar14 + 0x48 + lVar15) + *(float *)(lVar24 + 0xa8 + lVar20);
            *(float *)(lVar24 + 0xac + lVar20) =
                 *(float *)(lVar14 + 0x4c + lVar15) + *(float *)(lVar24 + 0xac + lVar20);
            iVar10 = *(int *)(param_1 + 8);
          }
        }
      }
      uVar6 = uVar6 + 1;
      if ((int)uVar6 < iVar10) {
        do {
          if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                      (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar10);
      }
    } while ((int)uVar6 < iVar10);
  }
  iVar10 = DAT_101464ca8;
  uVar21 = 0;
  do {
    lVar25 = uVar21 * 0x20;
    iVar22 = *(int *)(param_1 + 0xa6e8 + lVar25);
    if (iVar10 == 0) {
      if (iVar22 < 8) goto LAB_100943058;
    }
    else if ((iVar22 == 0xfa) || ((&DAT_101846f28)[(long)iVar22 * 0x40f2] == 2)) {
LAB_100943058:
      lVar14 = *(long *)(param_1 + 0xa6f0 + lVar25);
      lVar25 = *(long *)(param_1 + 0xa6f8 + lVar25) - lVar14;
      if (lVar25 != 0) {
        uVar23 = (lVar25 >> 6) * -0xf4898d5f85bb395;
        pfVar9 = (float *)(lVar14 + 0x1120);
        uVar17 = 0;
        uVar26 = uVar23;
        while( true ) {
          uVar26 = uVar26 - 1;
          if (uVar23 <= uVar17 + 1) break;
          pfVar2 = (float *)(lVar14 + 0xb4 + uVar17 * 0x10c0);
          fVar36 = pfVar2[-0x15];
          fVar40 = pfVar2[-0x14];
          fVar39 = pfVar2[-0x13];
          pfVar16 = pfVar9;
          uVar19 = uVar26;
          do {
            if ((fVar39 - pfVar16[2]) * (fVar39 - pfVar16[2]) +
                (fVar40 - pfVar16[1]) * (fVar40 - pfVar16[1]) +
                (fVar36 - *pfVar16) * (fVar36 - *pfVar16) < 1.0) {
              fVar37 = *pfVar2;
              if ((int)*pfVar2 < 0) {
                fVar37 = (float)uVar17;
              }
              pfVar16[0x15] = fVar37;
            }
            pfVar16 = pfVar16 + 0x430;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
          pfVar9 = pfVar9 + 0x430;
          uVar17 = uVar17 + 1;
        }
      }
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar13);
  lVar25 = 0;
  do {
    lVar14 = lVar25 * 0x20;
    iVar22 = *(int *)(param_1 + 0xa6e8 + lVar14);
    if (iVar10 == 0) {
      if (iVar22 < 8) goto LAB_100943187;
    }
    else if ((iVar22 == 0xfa) || ((&DAT_101846f28)[(long)iVar22 * 0x40f2] == 2)) {
LAB_100943187:
      lVar24 = *(long *)(param_1 + 0xa6f0 + lVar14);
      lVar15 = *(long *)(param_1 + 0xa6f8 + lVar14);
      if (lVar15 != lVar24) {
        plVar3 = (long *)(param_1 + 0xa6f0 + lVar14);
        lVar14 = 0xac;
        uVar21 = 0;
        do {
          iVar10 = *(int *)(lVar24 + -0x14 + lVar14);
          if (0 < iVar10) {
            fVar36 = 1.0 / (float)iVar10;
            *(float *)(lVar24 + -8 + lVar14) = *(float *)(lVar24 + -8 + lVar14) * fVar36;
            *(float *)(lVar24 + -4 + lVar14) = *(float *)(lVar24 + -4 + lVar14) * fVar36;
            *(float *)(lVar24 + lVar14) = fVar36 * *(float *)(lVar24 + lVar14);
            lVar15 = plVar3[1];
            lVar24 = *plVar3;
          }
          uVar21 = uVar21 + 1;
          lVar14 = lVar14 + 0x10c0;
        } while (uVar21 < (ulong)((lVar15 - lVar24 >> 6) * -0xf4898d5f85bb395));
      }
    }
    lVar14 = DAT_1018450c0;
    lVar25 = lVar25 + 1;
    if ((long)uVar13 <= lVar25) break;
    iVar10 = DAT_101464ca8;
  } while( true );
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar10);
  }
  if ((int)uVar6 < iVar10) {
    lVar25 = *(long *)(param_1 + 0x28);
    uVar31 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar31 = 7;
    }
    do {
      lVar15 = *(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8);
      lVar24 = (ulong)(uVar6 & 0xf) * 0x94a0;
      if ((*(int *)(lVar15 + 0x34 + lVar24) == 1) && (*(int *)(lVar15 + 0x2c + lVar24) != 1)) {
        uVar12 = *(uint *)(lVar15 + 0x984 + lVar24);
        iVar22 = *(int *)(lVar15 + 0x988 + lVar24);
        if (uVar31 <= uVar12) {
          uVar12 = uVar31;
        }
        if (iVar22 < 0) {
          lVar20 = (long)*(int *)(lVar15 + 0x2d0 + lVar24);
          if (lVar20 < 0) {
            iVar22 = 0;
          }
          else {
            iVar22 = *(int *)(*(long *)(lVar14 + 0x141a8) + 0x2ec + lVar20 * 0x1070);
          }
        }
        if ((-1 < iVar22) && ((int)uVar12 < iVar27)) {
          uVar21 = (ulong)iVar22;
          lVar20 = *(long *)(param_1 + 0xa6f0 + (ulong)uVar12 * 0x20);
          if (uVar21 < (ulong)((*(long *)(param_1 + 0xa6f8 + (ulong)uVar12 * 0x20) - lVar20 >> 6) *
                              -0xf4898d5f85bb395)) {
            iVar22 = *(int *)(lVar20 + 0xb4 + uVar21 * 0x10c0);
            iVar18 = *(int *)(lVar15 + 0x9a0 + lVar24);
            if (-1 < iVar22) {
              do {
                uVar21 = (ulong)iVar22;
                iVar18 = iVar18 + *(int *)(lVar20 + 0x98 + uVar21 * 0x10c0);
                iVar22 = *(int *)(lVar20 + 0xb4 + uVar21 * 0x10c0);
              } while (-1 < iVar22);
              *(int *)(lVar15 + 0x9a0 + lVar24) = iVar18;
            }
            if (iVar18 < 0x1000) {
              uVar12 = *(uint *)(lVar15 + 0x120 + lVar24);
              if (((int)uVar12 < 0) || (*(int *)(param_1 + 0xc) <= (int)uVar12)) {
                bVar30 = false;
              }
              else {
                bVar30 = *(int *)(*(long *)(lVar25 + (ulong)(uVar12 >> 4) * 8) + 8 +
                                 (ulong)(uVar12 & 0xf) * 0x94a0) != 0;
              }
              *(bool *)((long)iVar18 + 0xbc + lVar20 + uVar21 * 0x10c0) = bVar30;
            }
          }
        }
      }
      do {
        uVar6 = uVar6 + 1;
        if (iVar10 <= (int)uVar6) break;
      } while (*(int *)(*(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8) + 8 +
                       (ulong)(uVar6 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar6 < iVar10);
  }
  lVar25 = DAT_1018450c0;
  iVar22 = DAT_1014b36dc;
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar10);
  }
  if ((int)uVar6 < iVar10) {
    uVar31 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar31 = 7;
    }
    do {
      lVar14 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8);
      lVar15 = (ulong)(uVar6 & 0xf) * 0x94a0;
      if ((*(int *)(lVar14 + 0x34 + lVar15) == 1) && (*(int *)(lVar14 + 0x2c + lVar15) != 1)) {
        uVar12 = *(uint *)(lVar14 + 0x984 + lVar15);
        iVar18 = *(int *)(lVar14 + 0x988 + lVar15);
        if (uVar31 <= uVar12) {
          uVar12 = uVar31;
        }
        if (iVar18 < 0) {
          lVar24 = (long)*(int *)(lVar14 + 0x2d0 + lVar15);
          if (lVar24 < 0) {
            iVar18 = 0;
          }
          else {
            iVar18 = *(int *)(*(long *)(lVar25 + 0x141a8) + 0x2ec + lVar24 * 0x1070);
          }
        }
        if ((-1 < iVar18) && ((int)uVar12 < iVar27)) {
          uVar21 = (ulong)iVar18;
          lVar24 = *(long *)(param_1 + 0xa6f0 + (ulong)uVar12 * 0x20);
          if (uVar21 < (ulong)((*(long *)(param_1 + 0xa6f8 + (ulong)uVar12 * 0x20) - lVar24 >> 6) *
                              -0xf4898d5f85bb395)) {
            lVar20 = uVar21 * 0x10c0;
            iVar10 = *(int *)(lVar24 + 0x98 + lVar20);
            while (iVar18 = *(int *)(lVar24 + 0xb4 + lVar20), -1 < iVar18) {
              uVar21 = (ulong)iVar18;
              lVar20 = uVar21 * 0x10c0;
              iVar10 = iVar10 + *(int *)(lVar24 + 0x98 + lVar20);
            }
            iVar18 = *(int *)(lVar14 + 0x9a0 + lVar15);
            iVar7 = iVar18;
            if (iVar22 == 0) {
              iVar28 = *(int *)(lVar24 + 0x9c + uVar21 * 0x10c0);
              if (iVar28 - 1U < 3) {
                iVar28 = 5 - iVar28;
                goto LAB_1009435ac;
              }
              uVar12 = 0;
              iVar28 = 1;
            }
            else {
              iVar28 = *(int *)(lVar24 + 0xa0 + uVar21 * 0x10c0);
              uVar12 = 0;
              if (1 < iVar28) {
LAB_1009435ac:
                uVar12 = (uint)((long)iVar18 % (long)iVar28);
                fVar36 = (float)_ceilf();
                iVar10 = (int)(fVar36 + *(float *)(&DAT_100b4d4a8 +
                                                  (ulong)(0.0 < (float)iVar10 / (float)iVar28) * 4))
                         * 2;
                iVar7 = (uVar12 - (((uint)((ulong)((long)iVar18 % (long)iVar28) >> 0x1f) & 1) +
                                   uVar12 & 0xfffffffe)) + (iVar18 / iVar28) * 2;
              }
            }
            *(float *)(lVar14 + 0x8b74 + lVar15) = (float)iVar10 * -0.5 + (float)iVar7;
            if (uVar12 == 0) {
              pfVar9 = (float *)(lVar24 + 0xb8 + uVar21 * 0x10c0);
              fVar36 = 0.0;
            }
            else {
              iVar10 = iVar18 - iVar28;
              if ((uVar12 & 1) != 0) {
                iVar10 = iVar28 + iVar18;
              }
              fVar36 = 1.0;
              if ((iVar28 + iVar18 < 0x1000) &&
                 ((lVar20 = uVar21 * 0x10c0 + lVar24,
                  *(char *)((long)iVar18 + 0xbb + lVar20) != '\0' ||
                  (fVar36 = 1.0, *(char *)((long)(iVar10 + -1) + 0xbc + lVar20) != '\0')))) {
                fVar36 = 3.0;
              }
              pfVar9 = (float *)(lVar24 + 0xb8 + uVar21 * 0x10c0);
              fVar36 = *pfVar9 - fVar36;
            }
            *(float *)(lVar14 + 0x8b78 + lVar15) = fVar36;
            *pfVar9 = fVar36;
            iVar10 = *(int *)(param_1 + 8);
          }
        }
      }
      uVar6 = uVar6 + 1;
      if ((int)uVar6 < iVar10) {
        do {
          if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                      (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar10);
      }
    } while ((int)uVar6 < iVar10);
  }
  fVar36 = (float)DAT_101843da0;
  uVar21 = 0;
  do {
    lVar25 = uVar21 * 0x20;
    iVar10 = *(int *)(param_1 + 0xa6e8 + lVar25);
    if (DAT_101464ca8 == 0) {
      if (iVar10 < 8) {
        iVar10 = (int)uVar21;
        goto LAB_100943802;
      }
    }
    else if ((((iVar10 == 0xfa) || ((&DAT_101846f28)[(long)iVar10 * 0x40f2] == 2)) &&
             (uVar21 < 0xfa)) && (iVar10 = (&DAT_1018562b4)[uVar21 * 0x40f2], iVar10 < 2)) {
LAB_100943802:
      if (-1 < iVar10) {
        lVar14 = *(long *)(param_1 + 0xa6f0 + lVar25);
        lVar15 = *(long *)(param_1 + 0xa6f8 + lVar25);
        if (lVar15 != lVar14) {
          plVar3 = (long *)(param_1 + 0xa6f0 + lVar25);
          uVar26 = 0;
          do {
            lVar24 = uVar26 * 0x10c0;
            lVar25 = (long)*(int *)(lVar14 + 0xb4 + lVar24);
            if (lVar25 < 0) {
              if (*(int *)(lVar14 + 0x98 + lVar24) < 1) {
                if (lVar15 - lVar14 != 0) {
                  puVar11 = (uint *)(lVar14 + 0xb4);
                  uVar17 = 0;
                  do {
                    if (uVar26 == *puVar11) goto LAB_100943849;
                    uVar17 = uVar17 + 1;
                    puVar11 = puVar11 + 0x430;
                  } while (uVar17 < (ulong)((lVar15 - lVar14 >> 6) * -0xf4898d5f85bb395));
                }
              }
              else {
LAB_100943849:
                iVar27 = *(int *)(param_1 + 8);
                if (iVar27 < 1) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = 0;
                  do {
                    if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8
                                + (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 < iVar27);
                }
                fVar39 = 0.0;
                fVar40 = 0.0;
                if ((int)uVar6 < iVar27) {
                  puVar1 = (undefined8 *)(lVar14 + 0x60 + lVar24);
                  fVar39 = 0.0;
                  fVar40 = 0.0;
                  do {
                    lVar25 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8);
                    lVar15 = (ulong)(uVar6 & 0xf) * 0x94a0;
                    if ((*(int *)(lVar25 + 0x34 + lVar15) == 1) &&
                       (*(int *)(lVar25 + 0x2c + lVar15) != 1)) {
                      uVar31 = *(uint *)(lVar25 + 0x980 + lVar15);
                      uVar17 = (ulong)uVar31;
                      if (6 < uVar31) {
                        uVar17 = 7;
                      }
                      if (*(int *)((long)iVar10 * 0x40 + param_1 + 0xc64c + uVar17 * 4) == -1) {
                        uVar8 = *(undefined8 *)(lVar25 + 0x44 + lVar15);
                        uVar5 = *puVar1;
                        fVar33 = (float)uVar8 - (float)uVar5;
                        fVar34 = (float)((ulong)uVar8 >> 0x20) - (float)((ulong)uVar5 >> 0x20);
                        fVar37 = *(float *)(lVar25 + 0x4c + lVar15) - *(float *)(puVar1 + 1);
                        fVar38 = SQRT(fVar37 * fVar37 + fVar34 * fVar34 + fVar33 * fVar33);
                        fVar37 = 0.0;
                        fVar35 = 1.0;
                        if (1e-10 < fVar38) {
                          fVar37 = fVar33 * (1.0 / fVar38);
                          fVar35 = fVar34 * (1.0 / fVar38);
                        }
                        fVar33 = 2.0;
                        if ((2.0 <= fVar38) && (fVar33 = fVar38, 400.0 < fVar38)) {
                          fVar33 = 400.0;
                        }
                        fVar39 = fVar39 + fVar37 * (1.0 / fVar33);
                        fVar40 = fVar40 + fVar35 * (1.0 / fVar33);
                      }
                    }
                    do {
                      uVar6 = uVar6 + 1;
                      if (iVar27 <= (int)uVar6) break;
                    } while (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8)
                                      + 8 + (ulong)(uVar6 & 0xf) * 0x94a0) == 0);
                  } while ((int)uVar6 < iVar27);
                }
                fVar35 = 0.0;
                fVar37 = SQRT(fVar40 * fVar40 + fVar39 * fVar39 + 0.0);
                if (fVar37 <= 1e-10) {
                  fVar40 = 1.0;
                  fVar39 = 0.0;
                }
                else {
                  fVar33 = 1.0 / fVar37;
                  fVar40 = fVar40 * fVar33;
                  fVar35 = fVar33 * 0.0;
                  fVar39 = fVar39 * fVar33;
                }
                if (fVar37 <= 1e-11) {
                  if (10.0 < fVar36 / 100000.0) {
                    fVar40 = *(float *)(lVar14 + 0x88 + lVar24);
                    uVar8 = *(undefined8 *)(lVar14 + 0x8c + lVar24);
                    fVar39 = (float)uVar8;
                    fVar37 = (float)((ulong)uVar8 >> 0x20);
                    fVar35 = fVar37 * fVar37 + fVar40 * fVar40 + fVar39 * fVar39;
                    if (fVar35 < 0.5) {
                      pfVar9 = (float *)(lVar14 + 0x88 + lVar24);
                      fVar35 = SQRT(fVar35);
                      if (fVar35 <= 1e-10) goto LAB_100943c1a;
                      fVar35 = 1.0 / fVar35;
                      *pfVar9 = fVar40 * fVar35;
                      goto LAB_100943c07;
                    }
                  }
                }
                else {
                  pfVar9 = (float *)(lVar14 + 0x88 + lVar24);
                  fVar33 = (float)*(undefined8 *)pfVar9;
                  fVar34 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20);
                  fVar37 = pfVar9[2];
                  if (0.5 <= fVar37 * fVar37 + fVar34 * fVar34 + fVar33 * fVar33) {
                    fVar38 = fVar35 * fVar37 + fVar34 * fVar40 + fVar39 * fVar33;
                    if (DAT_1014b36d8 == 0) {
                      if (fVar38 <= 0.3) {
                        *pfVar9 = fVar39;
                        pfVar9[1] = fVar40;
                        pfVar9[2] = fVar35;
                      }
                      else {
                        *(ulong *)pfVar9 =
                             CONCAT44(fVar40 * 0.2 + fVar34 * 0.8,fVar39 * 0.2 + fVar33 * 0.8);
                        *(ulong *)(pfVar9 + 2) = (ulong)(uint)(fVar35 * 0.2 + fVar37 * 0.8);
                      }
                    }
                    else if (fVar38 < 0.95) {
                      *(ulong *)pfVar9 =
                           CONCAT44((fVar40 - fVar34) * 0.5 + fVar40,
                                    (fVar39 - fVar33) * 0.5 + fVar39);
                      *(ulong *)(pfVar9 + 2) = (ulong)(uint)((fVar35 - fVar37) * 0.5 + fVar35);
                    }
                    pfVar9 = (float *)(*plVar3 + 0x88 + lVar24);
                    fVar40 = *pfVar9;
                    fVar39 = (float)*(undefined8 *)(pfVar9 + 1);
                    fVar37 = (float)((ulong)*(undefined8 *)(pfVar9 + 1) >> 0x20);
                    fVar35 = SQRT(fVar37 * fVar37 + fVar40 * fVar40 + fVar39 * fVar39);
                    if (fVar35 <= 1e-10) {
LAB_100943c1a:
                      *pfVar9 = 0.0;
                      pfVar9[1] = 1.0;
                      fVar37 = 0.0;
                    }
                    else {
                      fVar35 = 1.0 / fVar35;
                      *pfVar9 = fVar40 * fVar35;
LAB_100943c07:
                      pfVar9[1] = fVar39 * fVar35;
                      fVar37 = fVar37 * fVar35;
                    }
                    pfVar9[2] = fVar37;
                  }
                  else {
                    *pfVar9 = fVar39;
                    pfVar9[1] = fVar40;
                    pfVar9[2] = fVar35;
                  }
                }
              }
            }
            else {
              lVar25 = lVar25 * 0x10c0;
              uVar8 = *(undefined8 *)(lVar14 + 0x88 + lVar25);
              *(undefined8 *)(lVar14 + 0x90 + lVar24) = *(undefined8 *)(lVar14 + 0x90 + lVar25);
              *(undefined8 *)(lVar14 + 0x88 + lVar24) = uVar8;
            }
            uVar26 = uVar26 + 1;
            lVar15 = plVar3[1];
            lVar14 = *plVar3;
          } while (uVar26 < (ulong)((lVar15 - lVar14 >> 6) * -0xf4898d5f85bb395));
        }
      }
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 < uVar13);
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar10);
  }
  if ((int)uVar6 < iVar10) {
    lVar25 = *(long *)(param_1 + 0x28);
    do {
      *(undefined4 *)
       (*(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8) + 0x9070 + (ulong)(uVar6 & 0xf) * 0x94a0) = 0;
      do {
        uVar6 = uVar6 + 1;
        if (iVar10 <= (int)uVar6) break;
      } while (*(int *)(*(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8) + 8 +
                       (ulong)(uVar6 & 0xf) * 0x94a0) == 0);
      iVar10 = *(int *)(param_1 + 8);
    } while ((int)uVar6 < iVar10);
  }
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar10);
  }
  if ((int)uVar6 < iVar10) {
    lVar25 = *(long *)(param_1 + 0x28);
    do {
      uVar31 = *(uint *)(*(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8) + 0xb4c +
                        (ulong)(uVar6 & 0xf) * 0x94a0);
      if ((-1 < (int)uVar31) && ((int)uVar31 < *(int *)(param_1 + 0xc))) {
        lVar14 = *(long *)(lVar25 + (ulong)(uVar31 >> 4) * 8);
        lVar15 = (ulong)(uVar31 & 0xf) * 0x94a0;
        if (*(int *)(lVar14 + 8 + lVar15) != 0) {
          piVar4 = (int *)(lVar14 + 0x9070 + lVar15);
          *piVar4 = *piVar4 + 1;
        }
      }
      do {
        uVar6 = uVar6 + 1;
        if (iVar10 <= (int)uVar6) break;
      } while (*(int *)(*(long *)(lVar25 + (ulong)(uVar6 >> 4) * 8) + 8 +
                       (ulong)(uVar6 & 0xf) * 0x94a0) == 0);
      iVar10 = *(int *)(param_1 + 8);
    } while ((int)uVar6 < iVar10);
  }
  return;
}

