// FUN_100735090  macOS 0x100735090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100735090(long param_1,int param_2,uint *param_3)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  long lVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  uint *puVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  uint *puVar30;
  byte *pbVar31;
  ulong uVar32;
  undefined2 uVar35;
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar47 [16];
  
  auVar47 = _DAT_100b43ba0;
  auVar39 = _DAT_100b43b90;
  auVar41 = _DAT_100b43b80;
  auVar42 = _DAT_100b43b70;
  lVar16 = (long)param_2;
  bVar4 = *(byte *)(param_1 + 0xd + lVar16 * 0x18);
  uVar17 = 1;
  uVar23 = (uint)*(byte *)(param_1 + 0xc + lVar16 * 0x18);
  if (uVar23 - 1 < 10) {
    iVar26 = *(int *)(param_1 + 0x304);
    puVar30 = *(uint **)(param_1 + lVar16 * 0x18);
    lVar16 = (long)*(int *)(param_1 + 8 + lVar16 * 0x18);
    uVar19 = (uint)bVar4;
    switch(uVar23) {
    case 1:
      uVar17 = 0;
      if ((0 < iVar26) && (bVar4 != 0)) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          lVar28 = 1;
        }
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          uVar29 = 0;
        }
        puVar24 = puVar30;
        puVar18 = param_3;
        do {
          uVar22 = uVar32 & 0xfffffffffffffff8;
          uVar25 = 0;
          puVar20 = puVar18;
          if (uVar22 != 0) {
            if ((uint *)(uVar29 + lVar16 * lVar21 + (long)puVar30) < param_3 + lVar28 * lVar21) {
              uVar27 = 0;
            }
            else {
              uVar27 = 0;
              uVar25 = 0;
              if ((uint *)(lVar16 * lVar21 + (long)puVar30) <= param_3 + lVar28 * lVar21 + uVar29)
              goto LAB_1007351ff;
            }
            do {
              auVar42 = pshufb(ZEXT416(*(uint *)((long)puVar24 + uVar27)),auVar47);
              auVar41 = pshufb(ZEXT416(*(uint *)((long)puVar24 + uVar27 + 4)),auVar47);
              puVar20 = puVar18 + uVar27;
              *puVar20 = auVar42._0_4_ >> 0x18;
              puVar20[1] = auVar42._4_4_ >> 0x18;
              puVar20[2] = auVar42._8_4_ >> 0x18;
              puVar20[3] = auVar42._12_4_ >> 0x18;
              puVar20 = puVar18 + uVar27 + 4;
              *puVar20 = auVar41._0_4_ >> 0x18;
              puVar20[1] = auVar41._4_4_ >> 0x18;
              puVar20[2] = auVar41._8_4_ >> 0x18;
              puVar20[3] = auVar41._12_4_ >> 0x18;
              uVar27 = uVar27 + 8;
            } while (uVar22 != uVar27);
            uVar25 = uVar22;
            puVar20 = puVar18 + uVar22;
          }
LAB_1007351ff:
          if (uVar32 != uVar25) {
            do {
              *puVar20 = (int)*(char *)((long)puVar24 + uVar25);
              puVar20 = puVar20 + 1;
              uVar25 = uVar25 + 1;
            } while ((int)uVar25 < (int)uVar19);
          }
          puVar18 = puVar18 + lVar28;
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 2:
      uVar17 = 0;
      if ((0 < iVar26) && (bVar4 != 0)) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          lVar28 = 1;
          uVar29 = 0;
        }
        puVar24 = puVar30;
        puVar18 = param_3;
        do {
          uVar22 = uVar32 & 0xfffffffffffffff8;
          uVar25 = 0;
          puVar20 = puVar18;
          if (uVar22 != 0) {
            if ((uint *)(uVar29 + lVar16 * lVar21 + (long)puVar30) < param_3 + lVar28 * lVar21) {
              uVar27 = 0;
            }
            else {
              uVar27 = 0;
              uVar25 = 0;
              if ((uint *)(lVar16 * lVar21 + (long)puVar30) <= param_3 + lVar28 * lVar21 + uVar29)
              goto LAB_10073535d;
            }
            do {
              auVar42 = pshufb(ZEXT416(*(uint *)((long)puVar24 + uVar27)),auVar41);
              auVar47 = pshufb(ZEXT416(*(uint *)((long)puVar24 + uVar27 + 4)),auVar41);
              *(undefined1 (*) [16])(puVar18 + uVar27) = auVar42 & auVar39;
              *(undefined1 (*) [16])(puVar18 + uVar27 + 4) = auVar47 & auVar39;
              uVar27 = uVar27 + 8;
            } while (uVar22 != uVar27);
            uVar25 = uVar22;
            puVar20 = puVar18 + uVar22;
          }
LAB_10073535d:
          if (uVar32 != uVar25) {
            do {
              *puVar20 = (uint)*(byte *)((long)puVar24 + uVar25);
              puVar20 = puVar20 + 1;
              uVar25 = uVar25 + 1;
            } while ((int)uVar25 < (int)uVar19);
          }
          puVar18 = puVar18 + lVar28;
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 3:
      uVar17 = 0;
      if ((0 < iVar26) && (bVar4 != 0)) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          lVar28 = 1;
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          uVar29 = 0;
        }
        puVar24 = puVar30;
        puVar18 = param_3;
        do {
          uVar22 = uVar32 & 0xfffffffffffffff8;
          uVar25 = 0;
          puVar20 = puVar18;
          if (uVar22 != 0) {
            if ((uint *)(uVar29 * 2 + lVar16 * lVar21 + (long)puVar30) < param_3 + lVar28 * lVar21)
            {
              uVar27 = 0;
            }
            else {
              uVar27 = 0;
              uVar25 = 0;
              if ((uint *)(lVar16 * lVar21 + (long)puVar30) <= param_3 + lVar28 * lVar21 + uVar29)
              goto LAB_1007354bb;
            }
            do {
              uVar25 = *(ulong *)((long)puVar24 + uVar27 * 2);
              uVar35 = (undefined2)(uVar25 >> 0x30);
              auVar34._8_4_ = 0;
              auVar34._0_8_ = uVar25;
              auVar34._12_2_ = uVar35;
              auVar34._14_2_ = uVar35;
              uVar35 = (undefined2)(uVar25 >> 0x20);
              auVar33._12_4_ = auVar34._12_4_;
              auVar33._8_2_ = 0;
              auVar33._0_8_ = uVar25;
              auVar33._10_2_ = uVar35;
              auVar42._10_6_ = auVar33._10_6_;
              auVar42._8_2_ = uVar35;
              auVar42._0_8_ = uVar25;
              uVar35 = (undefined2)(uVar25 >> 0x10);
              auVar14._4_8_ = auVar42._8_8_;
              auVar14._2_2_ = uVar35;
              auVar14._0_2_ = uVar35;
              uVar3 = *(ulong *)((long)puVar24 + uVar27 * 2 + 8);
              uVar35 = (undefined2)(uVar3 >> 0x30);
              auVar38._8_4_ = 0;
              auVar38._0_8_ = uVar3;
              auVar38._12_2_ = uVar35;
              auVar38._14_2_ = uVar35;
              uVar35 = (undefined2)(uVar3 >> 0x20);
              auVar37._12_4_ = auVar38._12_4_;
              auVar37._8_2_ = 0;
              auVar37._0_8_ = uVar3;
              auVar37._10_2_ = uVar35;
              auVar36._10_6_ = auVar37._10_6_;
              auVar36._8_2_ = uVar35;
              auVar36._0_8_ = uVar3;
              uVar35 = (undefined2)(uVar3 >> 0x10);
              auVar15._4_8_ = auVar36._8_8_;
              auVar15._2_2_ = uVar35;
              auVar15._0_2_ = uVar35;
              puVar20 = puVar18 + uVar27;
              *puVar20 = (int)(short)uVar25;
              puVar20[1] = auVar14._0_4_ >> 0x10;
              puVar20[2] = auVar42._8_4_ >> 0x10;
              puVar20[3] = auVar33._12_4_ >> 0x10;
              puVar20 = puVar18 + uVar27 + 4;
              *puVar20 = (int)(short)uVar3;
              puVar20[1] = auVar15._0_4_ >> 0x10;
              puVar20[2] = auVar36._8_4_ >> 0x10;
              puVar20[3] = auVar37._12_4_ >> 0x10;
              uVar27 = uVar27 + 8;
            } while (uVar22 != uVar27);
            uVar25 = uVar22;
            puVar20 = puVar18 + uVar22;
          }
LAB_1007354bb:
          if (uVar32 != uVar25) {
            do {
              *puVar20 = (int)*(short *)((long)puVar24 + uVar25 * 2);
              puVar20 = puVar20 + 1;
              uVar25 = uVar25 + 1;
            } while ((int)uVar25 < (int)uVar19);
          }
          puVar18 = puVar18 + lVar28;
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 4:
      uVar17 = 0;
      if (0 < iVar26) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          lVar28 = 1;
          uVar29 = 0;
        }
        puVar24 = puVar30;
        do {
          if (bVar4 != 0) {
            uVar22 = uVar32 & 0xfffffffffffffff8;
            puVar18 = param_3;
            uVar25 = 0;
            if ((uVar22 != 0) &&
               (((uint *)(uVar29 * 2 + lVar16 * lVar21 + (long)puVar30) < param_3 ||
                (uVar25 = 0, param_3 + uVar29 < (uint *)(lVar16 * lVar21 + (long)puVar30))))) {
              puVar18 = param_3 + uVar22;
              uVar25 = 0;
              do {
                uVar27 = *(ulong *)((long)puVar24 + uVar25 * 2);
                auVar40._8_4_ = 0;
                auVar40._0_8_ = uVar27;
                auVar40._12_2_ = (short)(uVar27 >> 0x30);
                auVar40._14_2_ = auVar42._6_2_;
                auVar47._12_4_ = auVar40._12_4_;
                auVar47._8_2_ = 0;
                auVar47._0_8_ = uVar27;
                auVar47._10_2_ = auVar42._4_2_;
                auVar39._10_6_ = auVar47._10_6_;
                auVar39._8_2_ = (short)(uVar27 >> 0x20);
                auVar39._0_8_ = uVar27;
                auVar41._8_8_ = auVar39._8_8_;
                auVar41._6_2_ = auVar42._2_2_;
                auVar41._4_2_ = (short)(uVar27 >> 0x10);
                auVar41._0_2_ = (undefined2)uVar27;
                auVar41._2_2_ = auVar42._0_2_;
                uVar27 = *(ulong *)((long)puVar24 + uVar25 * 2 + 8);
                auVar46._8_4_ = 0;
                auVar46._0_8_ = uVar27;
                auVar46._12_2_ = (short)(uVar27 >> 0x30);
                auVar46._14_2_ = auVar42._6_2_;
                auVar45._12_4_ = auVar46._12_4_;
                auVar45._8_2_ = 0;
                auVar45._0_8_ = uVar27;
                auVar45._10_2_ = auVar42._4_2_;
                auVar44._10_6_ = auVar45._10_6_;
                auVar44._8_2_ = (short)(uVar27 >> 0x20);
                auVar44._0_8_ = uVar27;
                auVar43._8_8_ = auVar44._8_8_;
                auVar43._6_2_ = auVar42._2_2_;
                auVar43._4_2_ = (short)(uVar27 >> 0x10);
                auVar43._0_2_ = (undefined2)uVar27;
                auVar43._2_2_ = auVar42._0_2_;
                *(undefined1 (*) [16])(param_3 + uVar25) = auVar41 & auVar42;
                *(undefined1 (*) [16])(param_3 + uVar25 + 4) = auVar43 & auVar42;
                uVar25 = uVar25 + 8;
              } while (uVar22 != uVar25);
              uVar25 = uVar22;
            }
            if (uVar32 != uVar25) {
              do {
                *puVar18 = (uint)*(ushort *)((long)puVar24 + uVar25 * 2);
                puVar18 = puVar18 + 1;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)uVar19);
            }
            param_3 = param_3 + lVar28;
          }
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 5:
      uVar17 = 0;
      if (0 < iVar26) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          lVar28 = 1;
        }
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(uVar19 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          uVar29 = 0;
        }
        puVar24 = puVar30;
        do {
          if (bVar4 != 0) {
            uVar22 = uVar32 & 0xfffffffffffffff8;
            puVar18 = param_3;
            uVar25 = 0;
            if ((uVar22 != 0) &&
               (((uint *)(uVar29 * 4 + lVar16 * lVar21 + (long)puVar30) < param_3 ||
                (uVar25 = 0, param_3 + uVar29 < (uint *)(lVar16 * lVar21 + (long)puVar30))))) {
              puVar18 = param_3 + uVar22;
              uVar25 = 0;
              do {
                uVar17 = *(undefined8 *)(puVar24 + uVar25 + 2);
                uVar12 = *(undefined8 *)(puVar24 + uVar25 + 4);
                uVar13 = *(undefined8 *)(puVar24 + uVar25 + 4 + 2);
                *(undefined8 *)(param_3 + uVar25) = *(undefined8 *)(puVar24 + uVar25);
                *(undefined8 *)(param_3 + uVar25 + 2) = uVar17;
                *(undefined8 *)(param_3 + uVar25 + 4) = uVar12;
                *(undefined8 *)(param_3 + uVar25 + 4 + 2) = uVar13;
                uVar25 = uVar25 + 8;
              } while (uVar22 != uVar25);
              uVar25 = uVar22;
            }
            if (uVar32 != uVar25) {
              do {
                *puVar18 = puVar24[uVar25];
                puVar18 = puVar18 + 1;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)uVar19);
            }
            param_3 = param_3 + lVar28;
          }
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 6:
      uVar17 = 0;
      if (0 < iVar26) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          lVar28 = 1;
        }
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          uVar29 = 0;
        }
        puVar24 = puVar30;
        do {
          if (bVar4 != 0) {
            uVar22 = uVar32 & 0xfffffffffffffff8;
            puVar18 = param_3;
            uVar25 = 0;
            if ((uVar22 != 0) &&
               (((uint *)(uVar29 * 4 + lVar16 * lVar21 + (long)puVar30) < param_3 ||
                (uVar25 = 0, param_3 + uVar29 < (uint *)(lVar16 * lVar21 + (long)puVar30))))) {
              puVar18 = param_3 + uVar22;
              uVar25 = 0;
              do {
                uVar17 = *(undefined8 *)(puVar24 + uVar25 + 2);
                uVar12 = *(undefined8 *)(puVar24 + uVar25 + 4);
                uVar13 = *(undefined8 *)(puVar24 + uVar25 + 4 + 2);
                *(undefined8 *)(param_3 + uVar25) = *(undefined8 *)(puVar24 + uVar25);
                *(undefined8 *)(param_3 + uVar25 + 2) = uVar17;
                *(undefined8 *)(param_3 + uVar25 + 4) = uVar12;
                *(undefined8 *)(param_3 + uVar25 + 4 + 2) = uVar13;
                uVar25 = uVar25 + 8;
              } while (uVar22 != uVar25);
              uVar25 = uVar22;
            }
            if (uVar32 != uVar25) {
              do {
                *puVar18 = puVar24[uVar25];
                puVar18 = puVar18 + 1;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)uVar19);
            }
            param_3 = param_3 + lVar28;
          }
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
      break;
    case 7:
      uVar17 = 0;
      if (0 < iVar26) {
        do {
          uVar23 = *puVar30;
          *param_3 = uVar23 & 0xff;
          param_3[1] = uVar23 >> 8 & 0xff;
          param_3[2] = uVar23 >> 0x10 & 0xff;
          param_3[3] = uVar23 >> 0x18;
          puVar30 = (uint *)((long)puVar30 + lVar16);
          param_3 = param_3 + 4;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
      break;
    case 8:
      uVar17 = 0;
      if (0 < iVar26) {
        pbVar31 = (byte *)((long)puVar30 + 3);
        do {
          *param_3 = (uint)pbVar31[-3];
          param_3[1] = (uint)pbVar31[-2];
          param_3[2] = (uint)pbVar31[-1];
          param_3[3] = (uint)*pbVar31;
          pbVar31 = pbVar31 + lVar16;
          param_3 = param_3 + 4;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
      break;
    case 10:
      uVar17 = 0;
      if (0 < iVar26) {
        lVar28 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          lVar28 = 1;
        }
        uVar32 = (ulong)(bVar4 - 1) + 1;
        if (uVar19 < 2) {
          uVar32 = 1;
        }
        uVar29 = (ulong)(bVar4 - 1);
        lVar21 = 0;
        if (uVar19 < 2) {
          uVar29 = 0;
        }
        puVar24 = puVar30;
        do {
          if (bVar4 != 0) {
            uVar22 = uVar32 & 0xfffffffffffffff8;
            puVar18 = param_3;
            uVar25 = 0;
            if ((uVar22 != 0) &&
               (((uint *)(uVar29 * 4 + lVar16 * lVar21 + (long)puVar30) < param_3 ||
                (uVar25 = 0, param_3 + uVar29 < (uint *)(lVar16 * lVar21 + (long)puVar30))))) {
              puVar18 = param_3 + uVar22;
              uVar25 = 0;
              do {
                pfVar1 = (float *)(puVar24 + uVar25);
                fVar5 = pfVar1[1];
                fVar6 = pfVar1[2];
                fVar7 = pfVar1[3];
                pfVar2 = (float *)(puVar24 + uVar25 + 4);
                fVar8 = *pfVar2;
                fVar9 = pfVar2[1];
                fVar10 = pfVar2[2];
                fVar11 = pfVar2[3];
                puVar20 = param_3 + uVar25;
                *puVar20 = (int)*pfVar1;
                puVar20[1] = (int)fVar5;
                puVar20[2] = (int)fVar6;
                puVar20[3] = (int)fVar7;
                puVar20 = param_3 + uVar25 + 4;
                *puVar20 = (int)fVar8;
                puVar20[1] = (int)fVar9;
                puVar20[2] = (int)fVar10;
                puVar20[3] = (int)fVar11;
                uVar25 = uVar25 + 8;
              } while (uVar22 != uVar25);
              uVar25 = uVar22;
            }
            if (uVar32 != uVar25) {
              do {
                *puVar18 = (int)(float)puVar24[uVar25];
                puVar18 = puVar18 + 1;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)uVar19);
            }
            param_3 = param_3 + lVar28;
          }
          lVar21 = lVar21 + 1;
          puVar24 = (uint *)((long)puVar24 + lVar16);
          uVar17 = 0;
        } while ((int)lVar21 != iVar26);
      }
    }
  }
  return uVar17;
}

