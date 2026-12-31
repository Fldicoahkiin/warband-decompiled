// spray_color_mesh(rglMesh*, rglMatrix_frame const&, rglVec3 const&, float const&, float const&, rglVec3 const&)  macOS 0x100aa8b1e

void FUN_100aa8b1e(float param_1,long param_2,float *param_3)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float fVar12;
  bool bVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  float *pfVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  float *pfVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  float *pfVar31;
  int iVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  long lVar35;
  ulong uVar36;
  float *pfVar37;
  long lVar38;
  long lVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  two_doubles tVar49;
  long alStack_138 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_2 + 0xa38) != 0) {
    piVar11 = *(int **)(*(long *)(param_2 + 0xa38) + 0x338);
    lVar26 = *(long *)(piVar11 + 0x16);
    iVar32 = 0;
    lVar21 = *(long *)(piVar11 + 0x18) - lVar26;
    if (lVar21 != 0) {
      iVar32 = 0;
      uVar28 = 0;
      do {
        if (iVar32 < 0x20) {
          alStack_138[iVar32] = *(long *)(lVar26 + uVar28 * 8);
          iVar32 = iVar32 + 1;
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 < (ulong)(lVar21 >> 3));
    }
    iVar9 = *piVar11;
    if (0 < (long)iVar9) {
      lVar26 = *(long *)(piVar11 + 2);
      lVar21 = 0;
      do {
        lVar29 = lVar21 * 0x248;
        if (*(long *)(lVar26 + 0x210 + lVar29) != *(long *)(lVar26 + 0x208 + lVar29)) {
          uVar28 = 0;
          do {
            if (iVar32 < 0x20) {
              alStack_138[iVar32] = *(long *)(*(long *)(lVar26 + 0x208 + lVar29) + uVar28 * 8);
              iVar32 = iVar32 + 1;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 < (ulong)(*(long *)(lVar26 + 0x210 + lVar29) -
                                    *(long *)(lVar26 + 0x208 + lVar29) >> 3));
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != iVar9);
    }
    if (0 < iVar32) {
      fVar47 = param_1 * 0.07;
      fVar12 = 1.0;
      if (fVar47 <= 1.0) {
        fVar12 = fVar47;
      }
      fVar40 = param_1 * param_1 * 0.036;
      fVar48 = 0.48999998;
      if (fVar40 <= 0.48999998) {
        fVar48 = fVar40;
      }
      lVar26 = 0;
      do {
        lVar21 = alStack_138[lVar26];
        if ((lVar21 != 0) && (*(int *)(lVar21 + 0x108) != 0)) {
          uVar10 = *(uint *)(lVar21 + 0xc4);
          if (((int)uVar10 < *(int *)(lVar21 + 0xc0)) && (0 < *(int *)(lVar21 + 0xc0))) {
            uVar28 = 0;
            do {
              if (*(long *)(lVar21 + 0x50 + uVar28 * 0x18) !=
                  *(long *)(lVar21 + 0x48 + uVar28 * 0x18)) {
                uVar24 = 0;
                do {
                  lVar29 = *(long *)(*(long *)(lVar21 + 0x48 + uVar28 * 0x18) + uVar24 * 8);
                  if (lVar29 != 0) {
                    plVar1 = (long *)(lVar21 + 0x48 + (long)(int)uVar10 * 0x18);
                    if (uVar28 == uVar10) {
                      lVar25 = *(long *)(*plVar1 + uVar24 * 8);
LAB_100aa8d94:
                      puVar30 = (undefined8 *)(lVar25 + 0x2fc);
                      pfVar37 = (float *)(lVar25 + 0x304);
                      puVar34 = (undefined8 *)(lVar25 + 0x30c);
                      pfVar22 = (float *)(lVar25 + 0x314);
                      puVar15 = (undefined8 *)(lVar25 + 0x31c);
                      pfVar27 = (float *)(lVar25 + 0x324);
                      puVar33 = (undefined8 *)(lVar25 + 0x32c);
                      pfVar31 = (float *)(lVar25 + 0x334);
                    }
                    else {
                      plVar1 = (long *)*plVar1;
                      if (*(long **)(lVar21 + 0x50 + (long)(int)uVar10 * 0x18) != plVar1) {
                        lVar25 = *plVar1;
                        goto LAB_100aa8d94;
                      }
                      lVar25 = *(long *)(param_2 + 0xa38);
                      pfVar31 = (float *)(lVar25 + 0xa0);
                      puVar33 = (undefined8 *)(lVar25 + 0x98);
                      puVar30 = (undefined8 *)(lVar25 + 0x68);
                      pfVar27 = (float *)(lVar25 + 0x90);
                      puVar15 = (undefined8 *)(lVar25 + 0x88);
                      puVar34 = (undefined8 *)(lVar25 + 0x78);
                      pfVar37 = (float *)(lVar25 + 0x70);
                      pfVar22 = (float *)(lVar25 + 0x80);
                    }
                    uVar5 = *puVar30;
                    fVar40 = *pfVar37;
                    uVar6 = *puVar34;
                    fVar2 = *pfVar22;
                    uVar7 = *puVar15;
                    fVar3 = *pfVar27;
                    uVar8 = *puVar33;
                    fVar4 = *pfVar31;
                    lVar16 = lVar29;
                    lVar25 = lVar29;
                    lVar38 = lVar29;
                    if (*(char *)(lVar29 + 0x231) == '\0') {
                      do {
                        lVar25 = *(long *)(lVar25 + 0xb0);
                      } while (*(char *)(lVar25 + 0x231) == '\0');
                      do {
                        lVar38 = *(long *)(lVar38 + 0xb0);
                      } while (*(char *)(lVar38 + 0x231) == '\0');
                      do {
                        lVar16 = *(long *)(lVar16 + 0xb0);
                      } while (*(char *)(lVar16 + 0x231) == '\0');
                    }
                    uVar19 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                    DAT_1012c4b10 = uVar19 * 0x343fd + 0x269ec3;
                    lVar17 = *(long *)(lVar25 + 0x1b8);
                    if (*(long *)(lVar25 + 0x1c0) != lVar17) {
                      fVar41 = (float)(int)((uVar19 >> 0x10 & 0x7fff) -
                                           (DAT_1012c4b10 >> 0x10 & 0x7fff));
                      lVar39 = 0;
                      lVar35 = 0x10;
                      uVar36 = 0;
                      bVar13 = false;
                      do {
                        uVar18 = (ulong)*(ushort *)(lVar17 + 0x38 + lVar39);
                        lVar17 = *(long *)(lVar38 + 0x1e8);
                        if ((*(int *)(*(long *)(*(long *)(lVar29 + 0x150) + 0x168) + 0xac) < 0) &&
                           (*(long *)(lVar29 + 0x388) != 0)) {
                          tVar49 = FUN_1008dcf8a((undefined8 *)
                                                 (*(long *)(lVar29 + 0x388) +
                                                 (long)*(char *)(*(long *)(lVar16 + 0x1d0) + lVar35)
                                                 * 0x40),(float *)(lVar17 + uVar18 * 0x18));
                          fVar42 = tVar49.low._0_4_ + 0.0;
                          fVar45 = tVar49.low._4_4_ + 0.0;
                          fVar43 = tVar49.high._0_4_ + 0.0;
                        }
                        else {
                          fVar42 = *(float *)(lVar17 + 0xc + uVar18 * 0x18);
                          fVar45 = *(float *)(lVar17 + 0x10 + uVar18 * 0x18);
                          fVar43 = *(float *)(lVar17 + 0x14 + uVar18 * 0x18);
                        }
                        fVar44 = (fVar43 + 1.234567) * (fVar45 + 1.234567) * (fVar42 + 1.234567);
                        uVar18 = (ulong)((fVar44 * fVar41 + fVar44) * fVar41);
                        DAT_1012c4b10 =
                             (int)uVar18 + (int)((uVar18 & 0xffffffff) / 0x25a2a) * -0x25a2a;
                        fVar46 = (fVar43 * (float)((ulong)uVar7 >> 0x20) +
                                  fVar45 * (float)((ulong)uVar6 >> 0x20) +
                                  fVar42 * (float)((ulong)uVar5 >> 0x20) +
                                 (float)((ulong)uVar8 >> 0x20)) - param_3[1];
                        fVar44 = (fVar43 * (float)uVar7 +
                                  fVar45 * (float)uVar6 + fVar42 * (float)uVar5 + (float)uVar8) -
                                 *param_3;
                        fVar42 = (fVar43 * fVar3 + fVar45 * fVar2 + fVar42 * fVar40 + fVar4) -
                                 param_3[2];
                        fVar42 = fVar42 * fVar42 + fVar46 * fVar46 + fVar44 * fVar44;
                        if (fVar42 < fVar48) {
                          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                          if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.6) {
                            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                            fVar42 = (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                                      * 0.6 + 0.4) * (1.0 - SQRT(fVar42 / fVar48)) * 1.5 *
                                     (float)(~-(uint)(fVar47 < 0.0) & (uint)fVar12);
                            if ((0.0 <= fVar42) &&
                               ((fVar45 = 1.0, 1.0 <= fVar42 || (fVar45 = fVar42, 0.02 < fVar42))))
                            {
                              FUN_1008d8058(lVar29);
                              uVar19 = *(uint *)(*(long *)(lVar25 + 0x1b8) + 0x3c + lVar39);
                              fVar42 = 1.0 - fVar45;
                              uVar14 = (uint)(long)(((float)(uVar19 >> 0x18) / 255.0) * 256.0);
                              if (0xfe < uVar14) {
                                uVar14 = 0xff;
                              }
                              uVar20 = (uint)(long)((fVar45 * 0.4 +
                                                    ((float)(uVar19 >> 0x10 & 0xff) / 255.0) *
                                                    fVar42) * 256.0);
                              if (0xfe < uVar20) {
                                uVar20 = 0xff;
                              }
                              uVar23 = (uint)(long)((((float)(uVar19 >> 8 & 0xff) / 255.0) * fVar42
                                                    + fVar45 * 0.01) * 256.0);
                              if (0xfe < uVar23) {
                                uVar23 = 0xff;
                              }
                              uVar19 = (uint)(long)((fVar45 * 0.01 +
                                                    fVar42 * ((float)(uVar19 & 0xff) / 255.0)) *
                                                   256.0);
                              if (0xfe < uVar19) {
                                uVar19 = 0xff;
                              }
                              *(uint *)(*(long *)(lVar29 + 0x1b8) + 0x3c + lVar39) =
                                   uVar19 | uVar14 << 0x18 | uVar23 << 8 | uVar20 << 0x10;
                              bVar13 = true;
                            }
                          }
                        }
                        uVar36 = uVar36 + 1;
                        lVar17 = *(long *)(lVar25 + 0x1b8);
                        lVar39 = lVar39 + 0x48;
                        lVar35 = lVar35 + 0x14;
                      } while (uVar36 < (ulong)((*(long *)(lVar25 + 0x1c0) - lVar17 >> 3) *
                                               -0x71c71c71c71c71c7));
                      if (bVar13) {
                        *(undefined1 *)(lVar29 + 0x2cc) = 1;
                      }
                    }
                  }
                  uVar24 = (ulong)((int)uVar24 + 1);
                } while (uVar24 < (ulong)(*(long *)(lVar21 + 0x50 + uVar28 * 0x18) -
                                          *(long *)(lVar21 + 0x48 + uVar28 * 0x18) >> 3));
              }
              uVar28 = uVar28 + 1;
            } while ((long)uVar28 < (long)*(int *)(lVar21 + 0xc0));
          }
        }
        lVar26 = lVar26 + 1;
      } while (lVar26 < iVar32);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

