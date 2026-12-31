// FUN_1007359c0  macOS 0x1007359c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1007359c0(long param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  float *pfVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  uint *puVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  undefined1 *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  auVar26 = _DAT_100b43bc0;
  auVar25 = _DAT_100b43bb0;
  lVar7 = (long)param_2;
  bVar3 = *(byte *)(param_1 + 0xd + lVar7 * 0x18);
  uVar8 = 1;
  uVar14 = (uint)*(byte *)(param_1 + 0xc + lVar7 * 0x18);
  if (uVar14 - 1 < 10) {
    iVar17 = *(int *)(param_1 + 0x304);
    puVar22 = *(uint **)(param_1 + lVar7 * 0x18);
    lVar7 = (long)*(int *)(param_1 + 8 + lVar7 * 0x18);
    uVar11 = (uint)bVar3;
    switch(uVar14) {
    case 1:
      uVar8 = 0;
      if ((0 < iVar17) && (bVar3 != 0)) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(bVar3 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        puVar9 = param_3;
        do {
          uVar13 = uVar20 & 0xfffffffffffffff8;
          uVar10 = 0;
          puVar15 = puVar9;
          if (uVar13 != 0) {
            if (param_3 + uVar21 + lVar19 * lVar12 < (uint *)((long)puVar22 + lVar7 * lVar12)) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              uVar10 = 0;
              if (param_3 + lVar19 * lVar12 <= (uint *)(lVar7 * lVar12 + uVar21 + (long)puVar22))
              goto LAB_100735b25;
            }
            do {
              auVar25 = *(undefined1 (*) [16])(puVar9 + uVar18 + 4);
              auVar24 = pshufb(*(undefined1 (*) [16])(puVar9 + uVar18),auVar26);
              *(int *)((long)puVar16 + uVar18) = auVar24._0_4_;
              auVar25 = pshufb(auVar25,auVar26);
              *(int *)((long)puVar16 + uVar18 + 4) = auVar25._0_4_;
              uVar18 = uVar18 + 8;
            } while (uVar13 != uVar18);
            uVar10 = uVar13;
            puVar15 = puVar9 + uVar13;
          }
LAB_100735b25:
          if (uVar20 != uVar10) {
            do {
              uVar14 = *puVar15;
              puVar15 = puVar15 + 1;
              *(char *)((long)puVar16 + uVar10) = (char)uVar14;
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < (int)uVar11);
          }
          puVar9 = puVar9 + lVar19;
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 2:
      uVar8 = 0;
      if ((0 < iVar17) && (bVar3 != 0)) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(bVar3 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        puVar9 = param_3;
        do {
          uVar13 = uVar20 & 0xfffffffffffffff8;
          uVar10 = 0;
          puVar15 = puVar9;
          if (uVar13 != 0) {
            if (param_3 + uVar21 + lVar19 * lVar12 < (uint *)((long)puVar22 + lVar7 * lVar12)) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              uVar10 = 0;
              if (param_3 + lVar19 * lVar12 <= (uint *)(lVar7 * lVar12 + uVar21 + (long)puVar22))
              goto LAB_100735c75;
            }
            do {
              auVar25 = *(undefined1 (*) [16])(puVar9 + uVar18 + 4);
              auVar24 = pshufb(*(undefined1 (*) [16])(puVar9 + uVar18),auVar26);
              *(int *)((long)puVar16 + uVar18) = auVar24._0_4_;
              auVar25 = pshufb(auVar25,auVar26);
              *(int *)((long)puVar16 + uVar18 + 4) = auVar25._0_4_;
              uVar18 = uVar18 + 8;
            } while (uVar13 != uVar18);
            uVar10 = uVar13;
            puVar15 = puVar9 + uVar13;
          }
LAB_100735c75:
          if (uVar20 != uVar10) {
            do {
              uVar14 = *puVar15;
              puVar15 = puVar15 + 1;
              *(char *)((long)puVar16 + uVar10) = (char)uVar14;
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < (int)uVar11);
          }
          puVar9 = puVar9 + lVar19;
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 3:
      uVar8 = 0;
      if (0 < iVar17) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(uVar11 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          lVar19 = 1;
          uVar21 = 0;
        }
        puVar16 = puVar22;
        do {
          if (bVar3 != 0) {
            uVar13 = uVar20 & 0xfffffffffffffff8;
            puVar9 = param_3;
            uVar10 = 0;
            if ((uVar13 != 0) &&
               ((param_3 + uVar21 < (uint *)((long)puVar22 + lVar7 * lVar12) ||
                (uVar10 = 0, (uint *)(lVar7 * lVar12 + uVar21 * 2 + (long)puVar22) < param_3)))) {
              puVar9 = param_3 + uVar13;
              uVar10 = 0;
              do {
                auVar26 = *(undefined1 (*) [16])(param_3 + uVar10 + 4);
                auVar24 = pshufb(*(undefined1 (*) [16])(param_3 + uVar10),auVar25);
                *(long *)((long)puVar16 + uVar10 * 2) = auVar24._0_8_;
                auVar26 = pshufb(auVar26,auVar25);
                *(long *)((long)puVar16 + uVar10 * 2 + 8) = auVar26._0_8_;
                uVar10 = uVar10 + 8;
              } while (uVar13 != uVar10);
              uVar10 = uVar13;
            }
            if (uVar20 != uVar10) {
              do {
                uVar14 = *puVar9;
                puVar9 = puVar9 + 1;
                *(short *)((long)puVar16 + uVar10 * 2) = (short)uVar14;
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar11);
            }
            param_3 = param_3 + lVar19;
          }
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 4:
      uVar8 = 0;
      if (0 < iVar17) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(uVar11 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        do {
          if (bVar3 != 0) {
            uVar13 = uVar20 & 0xfffffffffffffff8;
            puVar9 = param_3;
            uVar10 = 0;
            if ((uVar13 != 0) &&
               ((param_3 + uVar21 < (uint *)((long)puVar22 + lVar7 * lVar12) ||
                (uVar10 = 0, (uint *)(lVar7 * lVar12 + uVar21 * 2 + (long)puVar22) < param_3)))) {
              puVar9 = param_3 + uVar13;
              uVar10 = 0;
              do {
                auVar26 = *(undefined1 (*) [16])(param_3 + uVar10 + 4);
                auVar24 = pshufb(*(undefined1 (*) [16])(param_3 + uVar10),auVar25);
                *(long *)((long)puVar16 + uVar10 * 2) = auVar24._0_8_;
                auVar26 = pshufb(auVar26,auVar25);
                *(long *)((long)puVar16 + uVar10 * 2 + 8) = auVar26._0_8_;
                uVar10 = uVar10 + 8;
              } while (uVar13 != uVar10);
              uVar10 = uVar13;
            }
            if (uVar20 != uVar10) {
              do {
                uVar14 = *puVar9;
                puVar9 = puVar9 + 1;
                *(short *)((long)puVar16 + uVar10 * 2) = (short)uVar14;
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar11);
            }
            param_3 = param_3 + lVar19;
          }
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 5:
      uVar8 = 0;
      if (0 < iVar17) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(uVar11 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        do {
          if (bVar3 != 0) {
            uVar13 = uVar20 & 0xfffffffffffffff8;
            puVar9 = param_3;
            uVar10 = 0;
            if ((uVar13 != 0) &&
               ((param_3 + uVar21 < (uint *)((long)puVar22 + lVar7 * lVar12) ||
                (uVar10 = 0, (uint *)(lVar7 * lVar12 + uVar21 * 4 + (long)puVar22) < param_3)))) {
              puVar9 = param_3 + uVar13;
              uVar10 = 0;
              do {
                puVar15 = param_3 + uVar10;
                uVar14 = puVar15[1];
                uVar4 = puVar15[2];
                uVar5 = puVar15[3];
                uVar8 = *(undefined8 *)(param_3 + uVar10 + 4);
                uVar6 = *(undefined8 *)(param_3 + uVar10 + 4 + 2);
                puVar1 = puVar16 + uVar10;
                *puVar1 = *puVar15;
                puVar1[1] = uVar14;
                puVar1[2] = uVar4;
                puVar1[3] = uVar5;
                *(undefined8 *)(puVar16 + uVar10 + 4) = uVar8;
                *(undefined8 *)(puVar16 + uVar10 + 4 + 2) = uVar6;
                uVar10 = uVar10 + 8;
              } while (uVar13 != uVar10);
              uVar10 = uVar13;
            }
            if (uVar20 != uVar10) {
              do {
                uVar14 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar16[uVar10] = uVar14;
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar11);
            }
            param_3 = param_3 + lVar19;
          }
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 6:
      uVar8 = 0;
      if (0 < iVar17) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(uVar11 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        do {
          if (bVar3 != 0) {
            uVar13 = uVar20 & 0xfffffffffffffff8;
            puVar9 = param_3;
            uVar10 = 0;
            if ((uVar13 != 0) &&
               ((param_3 + uVar21 < (uint *)((long)puVar22 + lVar7 * lVar12) ||
                (uVar10 = 0, (uint *)(lVar7 * lVar12 + uVar21 * 4 + (long)puVar22) < param_3)))) {
              puVar9 = param_3 + uVar13;
              uVar10 = 0;
              do {
                puVar15 = param_3 + uVar10;
                uVar14 = puVar15[1];
                uVar4 = puVar15[2];
                uVar5 = puVar15[3];
                uVar8 = *(undefined8 *)(param_3 + uVar10 + 4);
                uVar6 = *(undefined8 *)(param_3 + uVar10 + 4 + 2);
                puVar1 = puVar16 + uVar10;
                *puVar1 = *puVar15;
                puVar1[1] = uVar14;
                puVar1[2] = uVar4;
                puVar1[3] = uVar5;
                *(undefined8 *)(puVar16 + uVar10 + 4) = uVar8;
                *(undefined8 *)(puVar16 + uVar10 + 4 + 2) = uVar6;
                uVar10 = uVar10 + 8;
              } while (uVar13 != uVar10);
              uVar10 = uVar13;
            }
            if (uVar20 != uVar10) {
              do {
                uVar14 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar16[uVar10] = uVar14;
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar11);
            }
            param_3 = param_3 + lVar19;
          }
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
      break;
    case 7:
      uVar8 = 0;
      if (0 < iVar17) {
        do {
          *puVar22 = (uint)(byte)param_3[3] |
                     ((uint)(byte)param_3[2] | ((uint)(byte)param_3[1] | *param_3 << 8) << 8) << 8;
          puVar22 = (uint *)((long)puVar22 + lVar7);
          param_3 = param_3 + 4;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      break;
    case 8:
      uVar8 = 0;
      if (0 < iVar17) {
        puVar23 = (undefined1 *)((long)puVar22 + 3);
        do {
          puVar23[-3] = (char)*param_3;
          puVar23[-2] = (char)param_3[1];
          puVar23[-1] = (char)param_3[2];
          *puVar23 = (char)param_3[3];
          puVar23 = puVar23 + lVar7;
          param_3 = param_3 + 4;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      break;
    case 10:
      uVar8 = 0;
      if (0 < iVar17) {
        lVar19 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          lVar19 = 1;
        }
        uVar20 = (ulong)(bVar3 - 1) + 1;
        if (uVar11 < 2) {
          uVar20 = 1;
        }
        uVar21 = (ulong)(uVar11 - 1);
        lVar12 = 0;
        if (uVar11 < 2) {
          uVar21 = 0;
        }
        puVar16 = puVar22;
        do {
          if (bVar3 != 0) {
            uVar13 = uVar20 & 0xfffffffffffffffc;
            uVar10 = 0;
            puVar9 = param_3;
            if (uVar13 != 0) {
              if (param_3 + uVar21 < (uint *)((long)puVar22 + lVar7 * lVar12)) {
                uVar18 = 0;
              }
              else {
                uVar18 = 0;
                uVar10 = 0;
                if (param_3 <= (uint *)(lVar7 * lVar12 + uVar21 * 4 + (long)puVar22))
                goto LAB_10073624c;
              }
              do {
                puVar9 = param_3 + uVar18;
                uVar14 = puVar9[1];
                uVar4 = puVar9[2];
                uVar5 = puVar9[3];
                pfVar2 = (float *)(puVar16 + uVar18);
                *pfVar2 = (float)(int)*puVar9;
                pfVar2[1] = (float)(int)uVar14;
                pfVar2[2] = (float)(int)uVar4;
                pfVar2[3] = (float)(int)uVar5;
                uVar18 = uVar18 + 4;
              } while (uVar13 != uVar18);
              uVar10 = uVar13;
              puVar9 = param_3 + uVar13;
            }
LAB_10073624c:
            if (uVar20 != uVar10) {
              do {
                uVar14 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar16[uVar10] = (uint)(float)(int)uVar14;
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar11);
            }
            param_3 = param_3 + lVar19;
          }
          lVar12 = lVar12 + 1;
          puVar16 = (uint *)((long)puVar16 + lVar7);
          uVar8 = 0;
        } while ((int)lVar12 != iVar17);
      }
    }
  }
  return uVar8;
}

