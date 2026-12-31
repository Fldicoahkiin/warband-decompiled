// Server_network::receive_client_actions(Network_buffer&, Control_rec&, int const&)  macOS 0x100a481ee

void FUN_100a481ee(void)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  sbyte sVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  long lVar24;
  uint *puVar25;
  int *piVar26;
  long *plVar27;
  uint uVar28;
  ulong *puVar29;
  uint uVar30;
  double dVar31;
  undefined4 uVar32;
  undefined4 extraout_XMM0_Dd;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  double dVar36;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined *local_1c8;
  undefined1 local_1c0;
  double local_1b8;
  double local_1b0;
  int local_1a8;
  uint local_1a4;
  ulong local_1a0;
  uint *local_198;
  float local_188;
  float local_184;
  float fStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  undefined8 local_174;
  undefined8 local_16c;
  uint *local_160;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  uint local_12c;
  long local_128;
  long local_120;
  long local_118;
  int *local_110;
  uint *local_108;
  undefined8 local_100;
  float local_f8;
  undefined4 uStack_f4;
  long local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_dc;
  double local_d8;
  int local_cc;
  uint *local_c8;
  long *local_c0;
  float local_b8 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10145c1f8 != 0) {
    local_1c8 = &DAT_10145c148;
    local_1c0 = 1;
    FUN_100a64712(&DAT_10145c148,1);
    lVar24 = DAT_10145c1f8;
    local_b8[0] = (float)CONCAT31(local_b8[0]._1_3_,1);
    uVar21 = 0;
    do {
      iVar8 = FUN_100a6cc6b(lVar24,local_b8);
      if (999 < uVar21) break;
      uVar21 = uVar21 + 1;
    } while (0 < iVar8);
    dVar31 = (double)FUN_100906ccc(5);
    local_cc = 1;
    local_1b8 = dVar31 + -3.0;
    local_1b0 = dVar31 + -1.0;
    dVar31 = dVar31 + -20.0;
    local_d8 = dVar31;
    do {
      lVar11 = (long)local_cc;
      lVar24 = lVar11 * 0x103c8;
      if ((&DAT_101846f28)[lVar11 * 0x40f2] != 0) {
        if ((&DAT_101846f28)[lVar11 * 0x40f2] == 2) {
          dVar36 = (double)(&DAT_1018563f8)[lVar11 * 0x2079];
          fVar35 = SUB84(dVar36,0);
          uVar38 = (undefined4)((ulong)dVar36 >> 0x20);
          if (dVar31 <= dVar36) {
LAB_100a49406:
            if ((&DAT_101846f48)[lVar24] == '\0') {
LAB_100a49457:
              dVar36 = (double)CONCAT44(uVar38,fVar35);
              local_184 = 0.0;
              local_16c = 0;
              local_174 = 0;
              fStack_180 = 1.0;
              fStack_17c = 0.0;
              local_188 = 0.0;
              piVar26 = &DAT_1018560d0 + lVar11 * 0x40f2;
              if (0 < *piVar26) {
                puVar25 = &DAT_1018562ac + lVar11 * 0x40f2;
                lVar11 = 0;
                local_118 = lVar24;
                local_110 = piVar26;
                local_108 = puVar25;
                do {
                  local_148 = (long)&DAT_101846dd0 + lVar24;
                  local_f0 = lVar11 * 0x608;
                  iVar8 = *(int *)(local_f0 + 0x8058 + local_148);
                  local_c0 = (long *)CONCAT44(local_c0._4_4_,iVar8);
                  if (1 < iVar8) {
                    uVar21 = *puVar25;
                    if ((-1 < (int)uVar21) && ((int)uVar21 < *(int *)(DAT_1018450c8 + 0xc))) {
                      lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar21 >> 4) * 8)
                      ;
                      lVar9 = (ulong)(uVar21 & 0xf) * 0x94a0;
                      if (*(int *)(lVar10 + 8 + lVar9) != 0) {
                        local_16c = CONCAT44(*(undefined4 *)(lVar10 + 0x9474 + lVar9),
                                             (undefined4)local_16c);
                      }
                    }
                    lVar10 = (long)local_cc;
                    local_128 = lVar10 * 0x103c8;
                    local_12c = (&DAT_101856288)[lVar10 * 0x40f2];
                    local_1a0 = (ulong)local_12c;
                    puVar25 = (uint *)(local_f0 + lVar24 + 0x10184ee2c);
                    *puVar25 = 0xb;
                    if (iVar8 < 0xc) {
LAB_100a4838f:
                      uVar28 = 0x18;
                    }
                    else {
                      uVar21 = **(uint **)(local_f0 + 0x8050 + local_148);
                      uVar15 = DAT_101464cb0 << 0xb;
                      *puVar25 = 0xc;
                      uVar28 = 0x20;
                      if ((uVar21 & uVar15) == 0) goto LAB_100a4838f;
                    }
                    local_198 = (uint *)(local_f0 + 0x7a60 + local_148);
                    *puVar25 = uVar28;
                    uVar21 = uVar28 + 0x10;
                    local_dc = 0;
                    if (iVar8 < (int)uVar21) {
                      uVar15 = 0;
                      uVar21 = uVar28;
                    }
                    else {
                      lVar24 = *(long *)(local_f0 + 0x8050 + local_148);
                      uVar15 = 0x20 - (uVar28 & 0x18);
                      uVar18 = 0x10;
                      if (uVar15 < 0x10) {
                        uVar18 = (ulong)uVar15;
                      }
                      sVar12 = (sbyte)(uVar28 & 0x18);
                      uVar30 = ((&DAT_101464cac)[uVar18] << sVar12 &
                               *(uint *)(lVar24 + (ulong)(uVar28 >> 5) * 4)) >> sVar12;
                      if (uVar15 < 0x10) {
                        uVar30 = uVar30 & ~((&DAT_101464cac)[0x10 - (int)uVar18] <<
                                           ((byte)uVar18 & 0x1f)) |
                                 ((&DAT_101464cac)[0x10 - (int)uVar18] &
                                 *(uint *)(lVar24 + 4 + (ulong)(uVar28 >> 5) * 4)) <<
                                 ((byte)uVar18 & 0x1f);
                      }
                      *puVar25 = uVar21;
                      uVar15 = uVar30 & 0xffff;
                      if ((local_12c != 0) && ((short)uVar30 != 0)) {
                        uVar22 = (local_12c - 1) % 0xffdc;
                        uVar28 = uVar22 + 1;
                        uVar30 = uVar28 - uVar15;
                        if (uVar28 < uVar15) {
                          uVar30 = uVar15 - uVar28;
                        }
                        iVar16 = (local_12c - 1) - uVar22;
                        if (0x7fee < uVar30) {
                          if (uVar28 < 0x7fee) {
                            iVar16 = iVar16 + -0xffdc;
                          }
                          else {
                            iVar16 = iVar16 + 0xffdc;
                          }
                        }
                        uVar15 = iVar16 + uVar15;
                      }
                    }
                    local_1a4 = uVar15 + 0xffdc;
                    if (0x7fec < uVar15 - 1) {
                      local_1a4 = uVar15;
                    }
                    *local_198 = local_1a4;
                    uVar15 = DAT_10145c13c + uVar21;
                    if ((int)uVar15 <= iVar8) {
                      lVar24 = *(long *)(local_f0 + 0x8050 + local_148);
                      uVar28 = 0x20 - (uVar21 & 0x1f);
                      if ((int)DAT_10145c13c <= (int)uVar28) {
                        uVar28 = DAT_10145c13c;
                      }
                      sVar12 = (sbyte)(uVar21 & 0x1f);
                      local_dc = ((&DAT_101464cac)[uVar28] << sVar12 &
                                 *(uint *)(lVar24 + (ulong)(uVar21 >> 5) * 4)) >> sVar12;
                      if (uVar28 < DAT_10145c13c) {
                        local_dc = local_dc &
                                   ~((&DAT_101464cac)[DAT_10145c13c - uVar28] <<
                                    ((byte)uVar28 & 0x1f)) |
                                   ((&DAT_101464cac)[DAT_10145c13c - uVar28] &
                                   *(uint *)(lVar24 + 4 + (ulong)(uVar21 >> 5) * 4)) <<
                                   ((byte)uVar28 & 0x1f);
                      }
                      if (((int)DAT_10145c13c < 0) &&
                         (local_dc >> ((byte)DAT_10145c13c - 1 & 0x1f) != 0)) {
                        local_dc = local_dc |
                                   (&DAT_101464cac)[-(long)(int)DAT_10145c13c] <<
                                   ((byte)DAT_10145c13c & 0x1f);
                      }
                      *puVar25 = uVar15;
                      uVar21 = uVar15;
                    }
                    local_dc = local_dc & 0xffff;
                    if (0x1d < local_dc) {
                      local_dc = 0x1e;
                    }
                    if (local_dc != 0) {
                      local_160 = (uint *)(local_f0 + 0x8050 + local_148);
                      local_158 = (long *)(ulong)local_dc;
                      plVar27 = (long *)0x0;
                      fVar35 = 0.0;
                      do {
                        if (plVar27 == (long *)0x0) {
                          uVar15 = uVar21 + 0x10;
                          fVar37 = 0.0;
                          if (iVar8 < (int)uVar15) {
                            uVar15 = uVar21;
                          }
                          else {
                            uVar28 = 0x20 - (uVar21 & 0x1f);
                            uVar18 = 0x10;
                            if (uVar28 < 0x10) {
                              uVar18 = (ulong)uVar28;
                            }
                            sVar12 = (sbyte)(uVar21 & 0x1f);
                            uVar30 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                     *(uint *)(*(long *)local_160 + (long)((int)uVar21 >> 5) * 4))
                                     >> sVar12;
                            if (uVar28 < 0x10) {
                              uVar30 = uVar30 & ~((&DAT_101464cac)[0x10 - (int)uVar18] <<
                                                 ((byte)uVar18 & 0x1f)) |
                                       ((&DAT_101464cac)[0x10 - (int)uVar18] &
                                       *(uint *)(*(long *)local_160 + 4 +
                                                (long)((int)uVar21 >> 5) * 4)) <<
                                       ((byte)uVar18 & 0x1f);
                            }
                            *puVar25 = uVar15;
                            fVar37 = (float)(uVar30 & 0xffff);
                            if (((short)uVar30 != 0) && (DAT_102822390 != 0)) {
                              uVar28 = (DAT_102822390 - 1U) % 0xffdc;
                              fVar35 = (float)(uVar28 + 1);
                              uVar21 = (int)fVar35 - (int)fVar37;
                              if ((uint)fVar35 < (uint)fVar37) {
                                uVar21 = (int)fVar37 - (int)fVar35;
                              }
                              iVar16 = (DAT_102822390 - 1U) - uVar28;
                              if (0x7fee < uVar21) {
                                if ((uint)fVar35 < 0x7fee) {
                                  iVar16 = iVar16 + -0xffdc;
                                }
                                else {
                                  iVar16 = iVar16 + 0xffdc;
                                }
                              }
                              fVar37 = (float)(iVar16 + (int)fVar37);
                            }
                          }
                          fVar35 = (float)((int)fVar37 + 0xffdc);
                          if (0x7fec < (int)fVar37 - 1U) {
                            fVar35 = fVar37;
                          }
                        }
                        else {
                          lVar24 = *(long *)local_160;
                          bVar14 = 0;
                          uVar28 = 0;
                          do {
                            uVar15 = uVar21 + 5;
                            if (iVar8 < (int)uVar15) {
                              uVar15 = uVar21;
                              break;
                            }
                            uVar30 = 0x20 - (uVar21 & 0x1f);
                            uVar18 = 4;
                            if (uVar30 < 4) {
                              uVar18 = (ulong)uVar30;
                            }
                            sVar12 = (sbyte)(uVar21 & 0x1f);
                            uVar22 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                     *(uint *)(lVar24 + (long)((int)uVar21 >> 5) * 4)) >> sVar12;
                            if (uVar30 < 4) {
                              uVar22 = uVar22 & ~((&DAT_101464cac)[4 - (int)uVar18] <<
                                                 ((byte)uVar18 & 0x1f)) |
                                       ((&DAT_101464cac)[4 - (int)uVar18] &
                                       *(uint *)(lVar24 + 4 + (long)((int)uVar21 >> 5) * 4)) <<
                                       ((byte)uVar18 & 0x1f);
                            }
                            uVar21 = uVar21 + 4;
                            *puVar25 = uVar21;
                            uVar28 = uVar28 | uVar22 << (bVar14 & 0x1f);
                            bVar13 = (byte)uVar21 & 0x1f;
                            uVar22 = DAT_101464cb0 << bVar13;
                            uVar30 = *(uint *)(lVar24 + (long)((int)uVar21 >> 5) * 4);
                            *puVar25 = uVar15;
                            bVar14 = bVar14 + 4;
                            uVar21 = uVar15;
                          } while ((uVar22 & uVar30) >> bVar13 == 1);
                          fVar35 = (float)((int)fVar35 + uVar28);
                        }
                        local_b8[(long)plVar27] = fVar35;
                        plVar27 = (long *)((long)plVar27 + 1);
                        uVar21 = uVar15;
                      } while (plVar27 < local_158);
                      if (local_dc != 0) {
                        *(float *)(&DAT_10185628c + local_128) = local_b8[(long)(int)local_dc + -1];
                      }
                    }
                    plVar27 = (long *)(local_f0 + 0x8058 + local_148);
                    if (local_12c < local_1a4) {
                      (&DAT_101856288)[lVar10 * 0x40f2] = local_1a4;
                    }
                    local_100._0_4_ = -NAN;
                    local_120 = lVar11;
                    local_c8 = puVar25;
                    sVar7 = FUN_100a088da(local_198,&DAT_10384ba04,&local_100);
                    uVar15 = *puVar25;
                    uVar21 = uVar15 + 4;
                    iVar8 = (int)*plVar27;
                    local_1a8 = 0;
                    if (iVar8 < (int)uVar21) {
                      uVar21 = uVar15;
                    }
                    else {
                      lVar24 = *(long *)(local_f0 + 0x8050 + local_148);
                      uVar28 = 0x20 - (uVar15 & 0x1f);
                      uVar18 = 4;
                      if (uVar28 < 4) {
                        uVar18 = (ulong)uVar28;
                      }
                      sVar12 = (sbyte)(uVar15 & 0x1f);
                      uVar30 = ((&DAT_101464cac)[uVar18] << sVar12 &
                               *(uint *)(lVar24 + (long)((int)uVar15 >> 5) * 4)) >> sVar12;
                      if (uVar28 < 4) {
                        uVar30 = uVar30 & ~((&DAT_101464cac)[4 - (int)uVar18] <<
                                           ((byte)uVar18 & 0x1f)) |
                                 ((&DAT_101464cac)[4 - (int)uVar18] &
                                 *(uint *)(lVar24 + 4 + (long)((int)uVar15 >> 5) * 4)) <<
                                 ((byte)uVar18 & 0x1f);
                      }
                      *local_c8 = uVar21;
                      local_1a8 = uVar30 + 1;
                      puVar25 = local_c8;
                    }
                    if (0 < sVar7) {
                      iVar8 = (int)sVar7;
                      do {
                        FUN_100a497f2(&local_cc,local_198,&local_12c,&local_1a8,&local_188);
                        iVar8 = iVar8 + -1;
                      } while (iVar8 != 0);
                      uVar21 = *puVar25;
                      iVar8 = (int)*plVar27;
                    }
                    local_158 = (long *)(local_f0 + 0x8050 + local_148);
                    lVar24 = *local_158;
                    bVar14 = 0;
                    uVar18 = 0;
                    do {
                      uVar15 = uVar21 + 0x18;
                      if (iVar8 < (int)uVar15) break;
                      uVar28 = 0x20 - (uVar21 & 0x1f);
                      uVar19 = 0x17;
                      if (uVar28 < 0x17) {
                        uVar19 = (ulong)uVar28;
                      }
                      sVar12 = (sbyte)(uVar21 & 0x1f);
                      uVar30 = ((&DAT_101464cac)[uVar19] << sVar12 &
                               *(uint *)(lVar24 + (long)((int)uVar21 >> 5) * 4)) >> sVar12;
                      if (uVar28 < 0x17) {
                        uVar30 = uVar30 & ~((&DAT_101464cac)[0x17 - (int)uVar19] <<
                                           ((byte)uVar19 & 0x1f)) |
                                 ((&DAT_101464cac)[0x17 - (int)uVar19] &
                                 *(uint *)(lVar24 + 4 + (long)((int)uVar21 >> 5) * 4)) <<
                                 ((byte)uVar19 & 0x1f);
                      }
                      uVar21 = uVar21 + 0x17;
                      *local_c8 = uVar21;
                      uVar18 = uVar18 | (ulong)uVar30 << (bVar14 & 0x3f);
                      bVar13 = (byte)uVar21 & 0x1f;
                      uVar30 = DAT_101464cb0 << bVar13;
                      uVar28 = *(uint *)(lVar24 + (long)((int)uVar21 >> 5) * 4);
                      *local_c8 = uVar15;
                      bVar14 = bVar14 + 0x17;
                      uVar21 = uVar15;
                    } while ((uVar30 & uVar28) >> bVar13 == 1);
                    local_e8 = 0x20;
                    local_e4 = 0;
                    local_e0 = 0;
                    local_160 = &DAT_101856288 + lVar10 * 0x40f2;
                    local_c0 = plVar27;
                    local_100 = FUN_1008efab6(local_198,&local_e8,&local_e4,&local_e0);
                    lVar24 = local_128;
                    fVar35 = (float)((ulong)local_100 >> 0x20);
                    local_f8 = SUB84(dVar36,0);
                    uStack_f4 = (undefined4)((ulong)dVar36 >> 0x20);
                    if (((float)local_100 != 0.0) || (NAN((float)local_100))) {
LAB_100a48a75:
                      fVar37 = fVar35;
                      uVar38 = extraout_XMM0_Dd;
                      uVar39 = extraout_XMM0_Dd;
                      local_148 = local_100;
                      cVar6 = FUN_100a4eee8();
                      fVar33 = fVar35;
                      if (cVar6 == '\0') goto LAB_100a48af6;
                      local_100._0_4_ =
                           SQRT(local_f8 * local_f8 +
                                (float)local_148 * (float)local_148 +
                                local_100._4_4_ * local_100._4_4_);
                      if ((float)local_100 <= 1e-10) {
                        local_100._0_4_ = 0.0;
                        local_100._4_4_ = 1.0;
                        fVar33 = 0.0;
                        local_f8 = 0.0;
                      }
                      else {
                        local_100._0_4_ = 1.0 / (float)local_100;
                        local_100._4_4_ = local_100._4_4_ * (float)local_100;
                        fVar33 = local_f8 * (float)local_100;
                        local_100._0_4_ = (float)local_100 * (float)local_148;
                      }
                      uVar39 = 0;
                      uVar38 = 0;
                      fVar37 = local_f8;
                      local_f8 = fVar33;
                    }
                    else {
                      fVar37 = 0.0;
                      uVar38 = 0;
                      uVar39 = 0;
                      if ((fVar35 != 0.0) ||
                         (((NAN(fVar35) || (local_f8 != 0.0)) || (fVar33 = 0.0, NAN(local_f8)))))
                      goto LAB_100a48a75;
LAB_100a48af6:
                      local_100._0_4_ = 0.0;
                      local_100._4_4_ = 1.0;
                      local_f8 = 0.0;
                    }
                    uVar15 = *local_c8;
                    uVar21 = uVar15 + 0x20;
                    lVar11 = *local_c0;
                    uVar28 = 0;
                    if ((int)lVar11 < (int)uVar21) {
                      uVar21 = uVar15;
                    }
                    else {
                      uVar30 = 0x20 - (uVar15 & 0x1f);
                      uVar19 = 0x20;
                      if (uVar30 < 0x20) {
                        uVar19 = (ulong)uVar30;
                      }
                      sVar12 = (sbyte)(uVar15 & 0x1f);
                      uVar28 = ((&DAT_101464cac)[uVar19] << sVar12 &
                               *(uint *)(*local_158 + (long)((int)uVar15 >> 5) * 4)) >> sVar12;
                      if (uVar30 < 0x20) {
                        uVar28 = uVar28 & ~((&DAT_101464cac)[0x20 - (int)uVar19] <<
                                           ((byte)uVar19 & 0x1f)) |
                                 ((&DAT_101464cac)[0x20 - (int)uVar19] &
                                 *(uint *)(*local_158 + 4 + (long)((int)uVar15 >> 5) * 4)) <<
                                 ((byte)uVar19 & 0x1f);
                      }
                      *local_c8 = uVar21;
                    }
                    fVar35 = 0.0;
                    if (((int)uVar21 < (int)lVar11) &&
                       (bVar14 = (byte)uVar21 & 0x1f, uVar30 = DAT_101464cb0 << bVar14,
                       uVar15 = *(uint *)(*local_158 + (long)((int)uVar21 >> 5) * 4),
                       *local_c8 = uVar21 + 1, (uVar30 & uVar15) >> bVar14 != 0)) {
                      local_e8 = 0x20;
                      local_e4 = 0;
                      local_e0 = 0;
                      local_198 = (uint *)FUN_1008efab6(local_198,&local_e8,&local_e4,&local_e0);
                      uVar32 = (undefined4)((ulong)local_198 >> 0x20);
                      local_148 = CONCAT44(uVar32,uVar32);
                      local_158 = (long *)CONCAT44(fVar37,fVar33);
                      uStack_150 = uVar38;
                      uStack_14c = uVar39;
                      cVar6 = FUN_100a4eee8();
                      fVar35 = (float)local_158;
                      fVar37 = (float)local_148;
                      fVar33 = local_198._0_4_;
                      if (cVar6 == '\0') {
                        fVar35 = 0.0;
                        fVar37 = 0.0;
                        fVar33 = 0.0;
                      }
                      bVar5 = true;
                    }
                    else {
                      bVar5 = false;
                      fVar37 = 0.0;
                      fVar33 = 0.0;
                    }
                    if ((int)(*local_c8 + 10) <= (int)*local_c0) {
                      *local_c8 = *local_c8 + 10;
                    }
                    if (local_12c < *local_160) {
                      *(ulong *)(lVar24 + 0x101856408) = uVar18 << 6;
                      lVar11 = DAT_1018450c8;
                      uVar21 = *(uint *)((long)&DAT_1018562ac + lVar24);
                      if (((int)uVar21 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar21)) {
LAB_100a48d52:
                        if (bVar5) {
                          uVar38 = 0;
                          fVar34 = 1250.0;
                          if (fVar33 <= 1250.0) {
                            fVar34 = fVar33;
                          }
                          if (fVar33 < 0.0) {
                            fVar34 = 0.0;
                          }
                          fVar33 = 1250.0;
                          if (fVar37 <= 1250.0) {
                            fVar33 = fVar37;
                          }
                          if (fVar37 < 0.0) {
                            fVar33 = 0.0;
                          }
                          fVar37 = 1250.0;
                          if (fVar35 <= 1250.0) {
                            fVar37 = fVar35;
                          }
                          if (fVar35 < 0.0) {
                            fVar37 = 0.0;
                          }
                          *(float *)(&DAT_101856410 + lVar24) = fVar34;
                          *(float *)(&DAT_101856414 + lVar24) = fVar33;
                          *(float *)(&DAT_101856418 + lVar24) = fVar37;
                          *(undefined8 *)(lVar24 + 0x101856420) = 0;
                          goto LAB_100a48dbd;
                        }
                      }
                      else {
                        uVar18 = (ulong)(uVar21 >> 4);
                        lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + uVar18 * 8);
                        lVar9 = (ulong)(uVar21 & 0xf) * 0x94a0;
                        if ((*(int *)(lVar10 + 8 + lVar9) == 0) ||
                           (*(int *)(lVar10 + 0x34 + lVar9) != 1)) goto LAB_100a48d52;
                        uVar3 = *(undefined8 *)(lVar10 + 0x44 + lVar9);
                        *(undefined8 *)(&DAT_101856418 + lVar24) =
                             *(undefined8 *)(lVar10 + 0x4c + lVar9);
                        *(undefined8 *)(&DAT_101856410 + lVar24) = uVar3;
                        *(undefined8 *)(lVar24 + 0x101856420) =
                             *(undefined8 *)
                              (*(long *)(*(long *)(lVar11 + 0x28) + uVar18 * 8) + 0x2f4 + lVar9);
                        uVar38 = *(undefined4 *)
                                  (*(long *)(*(long *)(lVar11 + 0x28) + uVar18 * 8) + 0x24 + lVar9);
LAB_100a48dbd:
                        *(undefined4 *)(lVar24 + 0x101856428) = uVar38;
                      }
                      lVar11 = DAT_101843da0;
                      *(long *)(lVar24 + 0x101856430) = DAT_101843da0;
                      local_16c = CONCAT44(uVar28,(undefined4)local_16c);
                      fStack_17c = local_f8;
                      uStack_178 = uStack_f4;
                      local_184 = (float)local_100;
                      fStack_180 = local_100._4_4_;
                      fVar37 = (float)_atan2f(-(float)local_100,local_100._4_4_);
                      fVar33 = 0.5 - ((float)lVar11 / 100000.0 - local_174._4_4_);
                      fVar33 = fVar33 + fVar33;
                      fVar35 = 0.0;
                      if (0.0 <= fVar33) {
                        fVar35 = fVar33;
                      }
                      fVar33 = ABS(local_188 - fVar37) * DAT_1012c2688 + fVar35 * (float)local_174;
                      fVar35 = 1.0;
                      if (fVar33 <= 1.0) {
                        fVar35 = fVar33;
                      }
                      local_174 = CONCAT44((float)lVar11 / 100000.0,fVar35);
                      local_188 = fVar37;
                    }
                    dVar31 = (double)FUN_100906ccc();
                    lVar11 = local_128;
                    dVar36 = dVar31 - *(double *)(lVar24 + 0x101856458);
                    if ((5.0 < dVar36) && (0 < *(int *)((long)&DAT_101856444 + lVar24))) {
                      iVar8 = *(int *)((long)&DAT_101856440 + lVar24) /
                              *(int *)((long)&DAT_101856444 + lVar24);
                      if (1000 < iVar8) {
                        iVar8 = 1000;
                      }
                      iVar17 = iVar8 - (uint)*(ushort *)((long)&DAT_10185643e + lVar24);
                      iVar16 = -iVar17;
                      if (0 < iVar17) {
                        iVar16 = iVar17;
                      }
                      if ((15.0 < dVar36) || (0x1e < iVar16)) {
                        *(short *)((long)&DAT_10185643e + lVar24) = (short)iVar8;
                        *(double *)(lVar24 + 0x101856458) = dVar31;
                        *(undefined4 *)((long)&DAT_101856440 + lVar24) = 0;
                        *(undefined4 *)((long)&DAT_101856444 + lVar24) = 0;
                      }
                    }
                    uVar38 = SUB84(local_d8,0);
                    uVar39 = (undefined4)((ulong)local_d8 >> 0x20);
                    if (0 < (int)local_dc) {
                      puVar2 = &DAT_101856368 + local_128;
                      plVar27 = (long *)(local_128 + 0x101856380);
                      iVar8 = 0;
                      uVar18 = 0;
                      local_c0 = plVar27;
                      uVar21 = local_dc;
                      do {
                        lVar24 = *plVar27;
                        uVar15 = (uint)uVar18;
                        if ((uint)((ulong)(*(long *)(lVar11 + 0x101856388) - lVar24) >> 3) <= uVar15
                           ) break;
                        pfVar23 = *(float **)(lVar24 + uVar18 * 8);
                        fVar35 = *pfVar23;
                        if ((uint)local_b8[iVar8] < (uint)fVar35) {
                          iVar8 = iVar8 + 1;
                        }
                        else if ((uint)fVar35 < (uint)local_b8[iVar8]) {
                          uVar18 = (ulong)(uVar15 + 1);
                        }
                        else {
                          local_158 = (long *)CONCAT44(local_158._4_4_,iVar8);
                          local_c8 = (uint *)CONCAT44(local_c8._4_4_,uVar15);
                          if (((*(long *)((long)&DAT_101856260 + lVar11) !=
                                *(long *)((long)&DAT_101856258 + lVar11)) &&
                              (*(long *)((long)&DAT_101856248 + lVar11) !=
                               *(long *)((long)&DAT_101856240 + lVar11))) && (0 < (int)pfVar23[5]))
                          {
                            lVar10 = 1;
                            lVar9 = 0x408;
                            while( true ) {
                              iVar8 = *(int *)((long)pfVar23 + lVar9 + -4);
                              lVar4 = *(long *)((long)&DAT_101856258 +
                                               (long)*(int *)((long)pfVar23 + lVar9 + -8) * 0x18 +
                                               local_128);
                              fVar37 = *(float *)(lVar4 + 4 + (long)iVar8 * 200);
                              if ((uint)fVar35 < (uint)fVar37) {
                                fVar35 = fVar37;
                              }
                              *(float *)(lVar4 + 4 + (long)iVar8 * 200) = fVar35;
                              if (iVar8 % DAT_101465114 == 0) {
                                iVar8 = iVar8 / DAT_101465114;
                                lVar24 = *(long *)((long)&DAT_101856240 + lVar11);
                                uVar3 = *(undefined8 *)((long)pfVar23 + lVar9);
                                *(undefined8 *)(lVar24 + 8 + (long)iVar8 * 0x14) =
                                     *(undefined8 *)((long)pfVar23 + lVar9 + 8);
                                *(undefined8 *)(lVar24 + (long)iVar8 * 0x14) = uVar3;
                                lVar24 = *plVar27;
                              }
                              pfVar23 = *(float **)(lVar24 + uVar18 * 8);
                              if ((int)pfVar23[5] <= lVar10) break;
                              fVar35 = *pfVar23;
                              lVar9 = lVar9 + 0x18;
                              lVar10 = lVar10 + 1;
                            }
                            pfVar23 = *(float **)(lVar24 + uVar18 * 8);
                          }
                          if (0 < (int)pfVar23[4]) {
                            puVar20 = *(ulong **)((long)&DAT_101856338 + lVar11);
                            lVar10 = 0;
                            do {
                              puVar29 = *(ulong **)((long)&DAT_101856330 + lVar11);
                              if (puVar20 != puVar29) {
                                lVar9 = (long)puVar20 - (long)puVar29;
                                uVar19 = 0;
                                do {
                                  if (*puVar29 < (ulong)(uint)pfVar23[lVar10 + 6]) break;
                                  if (*puVar29 == (ulong)(uint)pfVar23[lVar10 + 6]) {
                                    puVar1 = puVar29 + 0x45;
                                    if ((long)puVar20 - (long)puVar1 != 0) {
                                      _memmove(puVar29,puVar1,(long)puVar20 - (long)puVar1);
                                      lVar24 = *local_c0;
                                    }
                                    puVar20 = puVar29 + ((long)puVar20 - (long)puVar1 >> 3);
                                    *(ulong **)((long)&DAT_101856338 + lVar11) = puVar20;
                                    break;
                                  }
                                  uVar19 = uVar19 + 1;
                                  puVar29 = puVar29 + 0x45;
                                } while (uVar19 < (ulong)((lVar9 >> 3) * -0xed7303b5cc0ed73));
                              }
                              lVar10 = lVar10 + 1;
                              pfVar23 = *(float **)(lVar24 + uVar18 * 8);
                            } while (lVar10 < (int)pfVar23[4]);
                          }
                          uVar18 = (ulong)local_c8 & 0xffffffff;
                          FUN_100a4ef3e(puVar2,uVar18);
                          iVar8 = (int)(float)local_158 + 1;
                          uVar38 = SUB84(local_d8,0);
                          uVar39 = (undefined4)((ulong)local_d8 >> 0x20);
                          plVar27 = local_c0;
                          uVar21 = local_dc;
                        }
                      } while (iVar8 < (int)uVar21);
                    }
                    uVar21 = *local_108;
                    lVar11 = local_120;
                    lVar24 = local_118;
                    puVar25 = local_108;
                    piVar26 = local_110;
                    dVar31 = (double)CONCAT44(uVar39,uVar38);
                    if ((-1 < (int)uVar21) &&
                       (dVar31 = (double)CONCAT44(uVar39,uVar38),
                       (int)uVar21 < *(int *)(DAT_1018450c8 + 0xc))) {
                      lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar21 >> 4) * 8)
                      ;
                      lVar9 = (ulong)(uVar21 & 0xf) * 0x94a0;
                      dVar31 = (double)CONCAT44(uVar39,uVar38);
                      if ((*(int *)(lVar10 + 8 + lVar9) != 0) &&
                         (dVar31 = (double)CONCAT44(uVar39,uVar38),
                         *(int *)(lVar10 + 0x2c + lVar9) == 0)) {
                        lVar24 = lVar10 + lVar9;
                        *(float *)(lVar10 + lVar9 + 0x9460) = fStack_17c;
                        FUN_1009ba11a();
                        local_b8[0] = local_188;
                        FUN_100a92c58(lVar24,local_b8);
                        if ((local_16c & 0x1e0000000000) == 0) {
                          uVar38 = SUB84(local_d8,0);
                          uVar39 = (undefined4)((ulong)local_d8 >> 0x20);
                          uVar21 = local_16c._4_4_;
                        }
                        else {
                          local_c0 = (long *)CONCAT44(local_c0._4_4_,local_16c._4_4_);
                          iVar8 = FUN_100a6fa64(lVar24,0);
                          if (((iVar8 < 0) ||
                              (uVar18 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar8 * 0xd28
                                                        ), 0x11 < uVar18)) ||
                             ((0x30700UL >> (uVar18 & 0x3f) & 1) == 0)) {
                            uVar15 = 0;
                            if (((((ulong)local_c0 & 0x1000) == 0) &&
                                (uVar15 = 3, ((ulong)local_c0 & 0x800) == 0)) &&
                               (uVar15 = 2, ((ulong)local_c0 & 0x200) == 0)) {
                              uVar15 = (uint)local_c0 >> 10 & 1;
                            }
                            uVar21 = (uint)local_c0 & 0xffffe1ff;
                            local_16c = CONCAT44((uint)local_c0,(undefined4)local_16c) &
                                        0xffffe1ffffffffff;
                            cVar6 = FUN_100a82838(lVar24,uVar15);
                            if (cVar6 != '\0') {
                              uVar21 = uVar21 | *(uint *)(&DAT_100b4d270 + (ulong)uVar15 * 4);
                              local_16c = CONCAT44(uVar21,(undefined4)local_16c);
                            }
                            uVar38 = SUB84(local_d8,0);
                            uVar39 = (undefined4)((ulong)local_d8 >> 0x20);
                          }
                          else {
                            uVar38 = SUB84(local_d8,0);
                            uVar39 = (undefined4)((ulong)local_d8 >> 0x20);
                            uVar21 = (uint)local_c0;
                          }
                        }
                        dVar31 = (double)CONCAT44(uVar39,uVar38);
                        *(uint *)(lVar10 + 0x9474 + lVar9) = uVar21;
                        *(undefined4 *)(lVar10 + 38000 + lVar9) = (undefined4)local_16c;
                        lVar11 = local_120;
                        lVar24 = local_118;
                        puVar25 = local_108;
                        piVar26 = local_110;
                      }
                    }
                  }
                  lVar11 = lVar11 + 1;
                } while (lVar11 < *piVar26);
              }
              *piVar26 = 0;
              goto LAB_100a494d1;
            }
            if (local_1b0 < (double)CONCAT44(uVar38,fVar35) ||
                local_1b0 == (double)CONCAT44(uVar38,fVar35)) {
              uVar38 = 0;
              fVar35 = (float)(long)((&DAT_101843d90)[(int)(&DAT_101846f50)[lVar11 * 0x40f2]] -
                                    (&DAT_101846f58)[lVar11 * 0x2079]) / 100000.0;
              if (fVar35 < 0.0) goto LAB_100a49457;
            }
          }
        }
        else {
          dVar36 = (double)(&DAT_1018563f8)[lVar11 * 0x2079];
          fVar35 = SUB84(dVar36,0);
          uVar38 = (undefined4)((ulong)dVar36 >> 0x20);
          if (local_1b8 <= dVar36) goto LAB_100a49406;
        }
        FUN_100a4954c(&local_cc);
        dVar31 = local_d8;
      }
LAB_100a494d1:
      iVar8 = local_cc + 1;
      bVar5 = local_cc < 0xf9;
      local_cc = iVar8;
    } while (bVar5);
    DAT_102822394 = 1;
    FUN_1008df9c8(&local_1c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

