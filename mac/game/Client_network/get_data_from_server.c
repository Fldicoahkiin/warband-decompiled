// Client_network::get_data_from_server(Network_buffer&, rglStable_vector<Agent>&, Network_player*)  macOS 0x100a12f06

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a12f06(char *param_1)

{
  int *piVar1;
  uint *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  sbyte sVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  undefined2 *puVar19;
  size_t sVar20;
  uint uVar21;
  uint uVar22;
  void *pvVar23;
  long *plVar24;
  uint uVar25;
  uint *puVar26;
  long lVar27;
  void *pvVar28;
  void *pvVar29;
  float fVar30;
  int iVar31;
  float *pfVar32;
  bool bVar33;
  float fVar34;
  double dVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  undefined *local_e8;
  undefined1 local_e0;
  long local_d8;
  double local_d0;
  char *local_c8;
  double local_c0;
  double local_b8;
  int local_b0;
  undefined4 local_ac;
  short local_a6;
  uint local_a4;
  long *local_a0;
  int local_94;
  undefined8 local_90;
  void *local_88;
  uint *local_80;
  void *local_78;
  float *local_70;
  float *local_68;
  long *local_60;
  float *local_58;
  ulong *local_50;
  long local_48;
  uint *local_40;
  int local_34;
  
  local_e8 = &DAT_10145c148;
  local_e0 = 1;
  local_c8 = param_1;
  FUN_100a64712();
  lVar9 = DAT_10145c1f8;
  if ((DAT_10145c1f8 != 0) && (DAT_101846e24 == '\0')) {
    local_90 = (void *)CONCAT71(local_90._1_7_,1);
    uVar21 = 0;
    do {
      iVar7 = FUN_100a6cc6b(lVar9);
      if (999 < uVar21) break;
      uVar21 = uVar21 + 1;
    } while (0 < iVar7);
  }
  dVar35 = (double)FUN_100906ccc();
  local_94 = 0;
  local_d0 = dVar35 + -3.0;
  local_c0 = dVar35 + -1.0;
  dVar35 = dVar35 + -20.0;
  local_b8 = dVar35;
  do {
    iVar7 = local_94;
    if (((local_94 != 0) && (DAT_101846e24 != '\0')) || ((local_94 == 0 && (DAT_101846e24 == '\0')))
       ) {
      lVar9 = (long)local_94;
      lVar17 = lVar9 * 0x103c8;
      if ((&DAT_101846f28)[lVar9 * 0x40f2] != 0) {
        if ((&DAT_101846f28)[lVar9 * 0x40f2] == 2) {
          dVar39 = (double)(&DAT_1018563f8)[lVar9 * 0x2079];
          if (dVar35 <= dVar39) goto LAB_100a13065;
        }
        else {
          dVar39 = (double)(&DAT_1018563f8)[lVar9 * 0x2079];
          if (local_d0 <= dVar39) {
LAB_100a13065:
            if (((&DAT_101846f48)[lVar17] == '\0') ||
               ((local_c0 <= dVar39 &&
                (fVar37 = (float)(long)((&DAT_101843d90)[(int)(&DAT_101846f50)[lVar9 * 0x40f2]] -
                                       (&DAT_101846f58)[lVar9 * 0x2079]) / 100000.0,
                dVar39 = (double)(ulong)(uint)fVar37, fVar37 < 0.0)))) {
              if (0 < (int)(&DAT_1018560d0)[lVar9 * 0x40f2]) {
                lVar27 = 0;
LAB_100a130c4:
                local_68 = (float *)(&DAT_101846dd0 + lVar9 * 0x40f2);
                local_60 = (long *)(lVar27 * 0x608);
                local_58 = local_68 + lVar27 * 0x182 + 0x2017;
                *local_58 = 1.54143e-44;
                fVar37 = local_58[-1];
                if ((int)fVar37 < 0xc) {
LAB_100a13111:
                  fVar30 = 3.36312e-44;
                }
                else {
                  uVar21 = **(uint **)((long)(local_60 + 0x100a) + (long)local_68);
                  uVar15 = DAT_101464cb0 << 0xb;
                  *local_58 = 1.68156e-44;
                  fVar30 = 4.48416e-44;
                  if ((uVar21 & uVar15) == 0) goto LAB_100a13111;
                }
                local_50 = (ulong *)((long)(local_60 + 0xf4c) + (long)local_68);
                *local_58 = fVar30;
                lVar17 = (long)local_94;
                lVar9 = lVar17 * 0x103c8;
                local_a4 = (&DAT_101856288)[lVar17 * 0x40f2];
                fVar34 = (float)((int)fVar30 + 0x10);
                uVar18 = (ulong)(uint)fVar34;
                uVar21 = 0;
                if ((int)fVar37 < (int)fVar34) {
                  uVar18 = (ulong)(uint)fVar30;
                  uVar15 = 0;
                }
                else {
                  uVar15 = 0x20 - ((uint)fVar30 & 0x18);
                  uVar10 = 0x10;
                  if (uVar15 < 0x10) {
                    uVar10 = (ulong)uVar15;
                  }
                  sVar12 = (sbyte)((uint)fVar30 & 0x18);
                  uVar25 = ((&DAT_101464cac)[uVar10] << sVar12 &
                           *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) +
                                    (ulong)((uint)fVar30 >> 5) * 4)) >> sVar12;
                  if (uVar15 < 0x10) {
                    uVar25 = uVar25 & ~((&DAT_101464cac)[0x10 - (int)uVar10] <<
                                       ((byte)uVar10 & 0x1f)) |
                             ((&DAT_101464cac)[0x10 - (int)uVar10] &
                             *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) + 4 +
                                      (ulong)((uint)fVar30 >> 5) * 4)) << ((byte)uVar10 & 0x1f);
                  }
                  *local_58 = fVar34;
                  uVar15 = uVar25 & 0xffff;
                  if ((local_a4 != 0) && ((short)uVar25 != 0)) {
                    uVar16 = (local_a4 - 1) % 0xffdc;
                    uVar25 = uVar16 + 1;
                    uVar22 = uVar25 - uVar15;
                    if (uVar25 < uVar15) {
                      uVar22 = uVar15 - uVar25;
                    }
                    iVar7 = (local_a4 - 1) - uVar16;
                    if (0x7fee < uVar22) {
                      if (uVar25 < 0x7fee) {
                        iVar7 = iVar7 + -0xffdc;
                      }
                      else {
                        iVar7 = iVar7 + 0xffdc;
                      }
                    }
                    uVar15 = iVar7 + uVar15;
                  }
                }
                uVar25 = uVar15 + 0xffdc;
                if (0x7fec < uVar15 - 1) {
                  uVar25 = uVar15;
                }
                *(uint *)local_50 = uVar25;
                fVar30 = (float)((uint)uVar18 + 0x10);
                if ((int)fVar30 <= (int)fVar37) {
                  uVar21 = (uint)uVar18 & 0x1f;
                  uVar15 = 0x20 - uVar21;
                  uVar10 = 0x10;
                  if (uVar15 < 0x10) {
                    uVar10 = (ulong)uVar15;
                  }
                  sVar12 = (sbyte)uVar21;
                  uVar22 = ((&DAT_101464cac)[uVar10] << sVar12 &
                           *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) +
                                    (uVar18 >> 5) * 4)) >> sVar12;
                  if (uVar15 < 0x10) {
                    uVar22 = uVar22 & ~((&DAT_101464cac)[0x10 - (int)uVar10] <<
                                       ((byte)uVar10 & 0x1f)) |
                             ((&DAT_101464cac)[0x10 - (int)uVar10] &
                             *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) + 4 +
                                      (uVar18 >> 5) * 4)) << ((byte)uVar10 & 0x1f);
                  }
                  *local_58 = fVar30;
                  uVar21 = uVar22 & 0xffff;
                  if (((short)uVar22 != 0) && (DAT_102822390 != 0)) {
                    uVar16 = (DAT_102822390 - 1U) % 0xffdc;
                    uVar15 = uVar16 + 1;
                    uVar22 = uVar15 - uVar21;
                    if (uVar15 < uVar21) {
                      uVar22 = uVar21 - uVar15;
                    }
                    iVar7 = (DAT_102822390 - 1U) - uVar16;
                    if (0x7fee < uVar22) {
                      if (uVar15 < 0x7fee) {
                        iVar7 = iVar7 + -0xffdc;
                      }
                      else {
                        iVar7 = iVar7 + 0xffdc;
                      }
                    }
                    uVar21 = iVar7 + uVar21;
                  }
                }
                uVar15 = uVar21 + 0xffdc;
                if (0x7fec < uVar21 - 1) {
                  uVar15 = uVar21;
                }
                DAT_10145c298 = *(undefined8 *)((long)(local_60 + 0x100c) + (long)local_68);
                local_d8 = lVar27;
                local_48 = lVar9;
                if (local_a4 < uVar25) {
                  puVar2 = &DAT_101856288 + lVar17 * 0x40f2;
                  *puVar2 = uVar25;
                  uVar21 = *(uint *)(&DAT_10185628c + lVar9);
                  if (*(uint *)(&DAT_10185628c + lVar9) <= uVar15) {
                    uVar21 = uVar15;
                  }
                  pvVar28 = (void *)(&DAT_101856338)[lVar17 * 0x2079];
                  pvVar29 = (void *)(&DAT_101856330)[lVar17 * 0x2079];
                  uVar18 = ((long)pvVar28 - (long)pvVar29 >> 3) * -0xed7303b5cc0ed73;
                  *(uint *)(&DAT_10185628c + lVar9) = uVar21;
                  if (pvVar28 != pvVar29) {
                    uVar10 = 0;
                    do {
                      if (uVar15 <= *(int *)((long)pvVar29 + uVar10 * 0x228 + 0x210) - 1U) {
                        uVar18 = uVar10;
                        break;
                      }
                      uVar10 = (ulong)((int)uVar10 + 1);
                    } while (uVar10 < uVar18);
                  }
                  if ((int)uVar18 != 0) {
                    pvVar23 = (void *)((uVar18 & 0xffffffff) * 0x228 + (long)pvVar29);
                    if ((long)pvVar28 - (long)pvVar23 != 0) {
                      _memmove(pvVar29,pvVar23,(long)pvVar28 - (long)pvVar23);
                    }
                    (&DAT_101856338)[lVar17 * 0x2079] =
                         (void *)((long)pvVar29 + ((long)pvVar28 - (long)pvVar23 >> 3) * 8);
                  }
                  pvVar28 = *(void **)(&DAT_1018563b0 + lVar9);
                  if (*(long *)(&DAT_1018563b8 + lVar9) - (long)pvVar28 != 0) {
                    puVar26 = (uint *)(&DAT_10185628c + lVar9);
                    uVar18 = 0;
                    do {
                      if (*puVar26 < *(uint *)((long)pvVar28 + uVar18 * 4)) break;
                      uVar18 = uVar18 + 1;
                    } while (uVar18 < (ulong)(*(long *)(&DAT_1018563b8 + lVar9) - (long)pvVar28 >> 2
                                             ));
                    iVar7 = (int)uVar18 + -1;
                    if (-1 < iVar7) {
                      pvVar23 = *(void **)(&DAT_101856398 + lVar9);
                      pvVar29 = (void *)((long)pvVar23 + (long)iVar7 * 4 + 4);
                      if (pvVar23 != pvVar29) {
                        sVar20 = *(long *)(&DAT_1018563a0 + lVar9) - (long)pvVar29;
                        lVar17 = (long)sVar20 >> 2;
                        if (lVar17 != 0) {
                          local_40 = puVar26;
                          _memmove(pvVar23,pvVar29,sVar20);
                          pvVar28 = *(void **)(local_40 + 0x49);
                          puVar26 = local_40;
                        }
                        *(void **)(&DAT_1018563a0 + lVar9) = (void *)((long)pvVar23 + lVar17 * 4);
                      }
                      lVar9 = local_48;
                      pvVar29 = (void *)((long)pvVar28 + (long)iVar7 * 4 + 4);
                      if (pvVar28 != pvVar29) {
                        lVar17 = *(long *)(puVar26 + 0x4b) - (long)pvVar29 >> 2;
                        if (lVar17 != 0) {
                          local_40 = puVar26;
                          _memmove(pvVar28,pvVar29,*(long *)(puVar26 + 0x4b) - (long)pvVar29);
                          puVar26 = local_40;
                        }
                        *(void **)(puVar26 + 0x4b) = (void *)((long)pvVar28 + lVar17 * 4);
                      }
                    }
                  }
                  puVar26 = *(uint **)(&DAT_1018563a0 + lVar9);
                  if (puVar26 == *(uint **)(&DAT_1018563a8 + lVar9)) {
                    FUN_100a08392(&DAT_101856398 + lVar9,puVar2);
                  }
                  else {
                    *puVar26 = *puVar2;
                    *(uint **)(&DAT_1018563a0 + lVar9) = puVar26 + 1;
                  }
                  local_90 = (void *)CONCAT44(local_90._4_4_,0xffffffff);
                  sVar6 = FUN_100a088da(local_50,&DAT_10383a140,&local_90);
                  if (sVar6 == -1) {
                    puVar3 = (ulong *)(&DAT_1018563d0 + local_48);
                    uVar18 = *puVar3;
                    if (uVar18 == *(ulong *)(&DAT_1018563d8 + local_48)) {
                      puVar4 = (ulong *)(&DAT_1018563c8 + local_48);
                      lVar9 = (long)(uVar18 - *puVar4) >> 3;
                      uVar18 = lVar9 * 0x70bf015390948f41 + 1;
                      if (0x2a721291e81fd5 < uVar18) {
                    /* WARNING: Subroutine does not return */
                        std::__vector_base_common<true>::__throw_length_error();
                      }
                      local_70 = (float *)(&DAT_1018563d8 + local_48);
                      lVar17 = (long)(*(ulong *)(&DAT_1018563d8 + local_48) - *puVar4) >> 3;
                      local_58 = local_70;
                      if ((ulong)(lVar17 * 0x70bf015390948f41) < 0x15390948f40fea) {
                        uVar10 = lVar17 * -0x1e81fd58ded6e17e;
                        if (uVar10 < uVar18) {
                          uVar10 = uVar18;
                        }
                        if (uVar10 != 0) goto LAB_100a13a2d;
                        uVar10 = 0;
                        local_90 = (void *)0x0;
                      }
                      else {
                        uVar10 = 0x2a721291e81fd5;
LAB_100a13a2d:
                        local_78 = (void *)0x0;
                        local_90 = operator_new(uVar10 * 0x608);
                      }
                      pvVar28 = (void *)(lVar9 * 8 + (long)local_90);
                      pvVar29 = (void *)(uVar10 * 0x608 + (long)local_90);
                      local_88 = pvVar28;
                      local_80 = pvVar28;
                      local_78 = pvVar29;
                      FUN_100a089fa(pvVar28,local_50);
                      local_80 = (uint *)((long)pvVar28 + 0x608);
                      uVar18 = *puVar4;
                      uVar10 = *puVar3;
                      local_50 = puVar4;
                      if (uVar10 != uVar18) {
                        local_40 = local_80;
                        do {
                          pvVar28 = (void *)((long)pvVar28 + -0x608);
                          uVar10 = uVar10 - 0x608;
                          FUN_100a089fa(pvVar28,uVar10);
                          local_88 = pvVar28;
                        } while (uVar18 != uVar10);
                        uVar18 = *local_50;
                        uVar10 = *puVar3;
                        local_80 = local_40;
                      }
                      *local_50 = (ulong)pvVar28;
                      *puVar3 = (ulong)local_80;
                      local_78 = *(void **)local_58;
                      *(void **)local_58 = pvVar29;
                      local_90 = (void *)uVar18;
                      local_88 = (void *)uVar18;
                      local_80 = (uint *)uVar10;
                      FUN_100a12ea0(&local_90);
                    }
                    else {
                      FUN_100a089fa(uVar18,local_50);
                      *puVar3 = *puVar3 + 0x608;
                    }
                    puVar2 = *(uint **)(&DAT_1018563e8 + local_48);
                    if (puVar2 == *(uint **)(&DAT_1018563f0 + local_48)) {
                      FUN_100a08392(&DAT_1018563e0 + local_48,&local_a4);
                    }
                    else {
                      *puVar2 = local_a4;
                      *(uint **)(&DAT_1018563e8 + local_48) = puVar2 + 1;
                    }
                  }
                  else if (*local_c8 != '\0') {
                    local_40 = (uint *)(&DAT_1018563c8 + local_48);
                    lVar9 = *(long *)local_40;
                    lVar17 = *(long *)(&DAT_1018563d0 + local_48);
                    local_a6 = sVar6;
                    if (lVar17 == lVar9) {
                      lVar27 = lVar17;
                    }
                    else {
                      local_a0 = (long *)(&DAT_1018563e0 + local_48);
                      uVar18 = 0;
                      do {
                        puVar2 = local_40;
                        lVar17 = uVar18 * 0x608;
                        local_90._0_4_ = 0xffffffff;
                        sVar6 = FUN_100a088da(lVar9 + lVar17,&DAT_10383a140,&local_90);
                        lVar9 = *(long *)puVar2;
                        uVar21 = *(uint *)(lVar9 + 0x5fc + lVar17);
                        iVar7 = 0;
                        if ((int)(uVar21 + 4) <= *(int *)(lVar9 + 0x5f8 + lVar17)) {
                          piVar1 = (int *)(lVar9 + 0x5fc + lVar17);
                          lVar27 = *(long *)(piVar1 + -3);
                          uVar15 = 0x20 - (uVar21 & 0x1f);
                          uVar10 = 4;
                          if (uVar15 < 4) {
                            uVar10 = (ulong)uVar15;
                          }
                          sVar12 = (sbyte)(uVar21 & 0x1f);
                          uVar25 = ((&DAT_101464cac)[uVar10] << sVar12 &
                                   *(uint *)(lVar27 + (long)((int)uVar21 >> 5) * 4)) >> sVar12;
                          if (uVar15 < 4) {
                            uVar25 = uVar25 & ~((&DAT_101464cac)[4 - (int)uVar10] <<
                                               ((byte)uVar10 & 0x1f)) |
                                     ((&DAT_101464cac)[4 - (int)uVar10] &
                                     *(uint *)(lVar27 + 4 + (long)((int)uVar21 >> 5) * 4)) <<
                                     ((byte)uVar10 & 0x1f);
                          }
                          *piVar1 = uVar21 + 4;
                          iVar7 = uVar25 + 1;
                        }
                        local_90 = (void *)CONCAT44(local_90._4_4_,iVar7);
                        if (0 < sVar6) {
                          FUN_100a08abe(&local_94,lVar9 + lVar17,*local_a0 + uVar18 * 4,&local_90);
                          if (sVar6 != 1) {
                            iVar7 = sVar6 + -1;
                            do {
                              FUN_100a08abe(&local_94,*(long *)local_40 + lVar17,
                                            uVar18 * 4 + *local_a0,&local_90);
                              iVar7 = iVar7 + -1;
                            } while (iVar7 != 0);
                          }
                          lVar9 = *(long *)local_40;
                        }
                        uVar18 = uVar18 + 1;
                        lVar17 = *(long *)(local_40 + 2);
                        lVar27 = lVar9;
                      } while (uVar18 < (ulong)((lVar17 - lVar9 >> 3) * 0x70bf015390948f41));
                    }
                    local_a0 = (long *)((long)(local_60 + 0x100b) + (long)local_68);
                    fVar37 = *local_58;
                    local_b0 = 0;
                    if ((int)((int)fVar37 + 4U) <= *(int *)local_a0) {
                      uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                      uVar18 = 4;
                      if (uVar21 < 4) {
                        uVar18 = (ulong)uVar21;
                      }
                      sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                      uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                               *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) +
                                        (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                      if (uVar21 < 4) {
                        uVar15 = uVar15 & ~((&DAT_101464cac)[4 - (int)uVar18] <<
                                           ((byte)uVar18 & 0x1f)) |
                                 ((&DAT_101464cac)[4 - (int)uVar18] &
                                 *(uint *)(*(long *)((long)(local_60 + 0x100a) + (long)local_68) + 4
                                          + (long)((int)fVar37 >> 5) * 4)) << ((byte)uVar18 & 0x1f);
                      }
                      *local_58 = (float)((int)fVar37 + 4U);
                      local_b0 = uVar15 + 1;
                    }
                    if (0 < local_a6) {
                      iVar7 = (int)local_a6;
                      do {
                        FUN_100a08abe(&local_94,local_50,&local_a4,&local_b0);
                        iVar7 = iVar7 + -1;
                      } while (iVar7 != 0);
                      lVar17 = *(long *)(local_40 + 2);
                      lVar27 = *(long *)local_40;
                      lVar9 = lVar27;
                    }
                    pfVar32 = local_58;
                    plVar24 = local_60;
                    if (lVar17 != lVar27) {
                      while (lVar27 = lVar17, lVar9 != lVar27) {
                        lVar17 = lVar27 + -0x608;
                        if (*(void **)(lVar27 + -0x20) != (void *)0x0) {
                          operator_delete(*(void **)(lVar27 + -0x20));
                          *(undefined8 *)(lVar27 + -0x20) = 0;
                          plVar24 = local_60;
                        }
                      }
                      *(long *)(local_40 + 2) = lVar9;
                      *(undefined8 *)(&DAT_1018563e8 + local_48) =
                           *(undefined8 *)(&DAT_1018563e0 + local_48);
                    }
                    if (local_94 == 0) {
                      iVar7 = (int)*local_a0;
                      fVar37 = *pfVar32;
                      if ((int)fVar37 < iVar7) {
                        local_60 = (long *)((long)(plVar24 + 0x100a) + (long)local_68);
                        lVar9 = *local_60;
                        bVar14 = 0;
                        uVar18 = 0;
                        do {
                          fVar30 = (float)((int)fVar37 + 0x18);
                          if (iVar7 < (int)fVar30) break;
                          uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                          uVar10 = 0x17;
                          if (uVar21 < 0x17) {
                            uVar10 = (ulong)uVar21;
                          }
                          sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                          uVar15 = ((&DAT_101464cac)[uVar10] << sVar12 &
                                   *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                          if (uVar21 < 0x17) {
                            uVar15 = uVar15 & ~((&DAT_101464cac)[0x17 - (int)uVar10] <<
                                               ((byte)uVar10 & 0x1f)) |
                                     ((&DAT_101464cac)[0x17 - (int)uVar10] &
                                     *(uint *)(lVar9 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                     ((byte)uVar10 & 0x1f);
                          }
                          fVar37 = (float)((int)fVar37 + 0x17);
                          *local_58 = fVar37;
                          uVar18 = uVar18 | (ulong)uVar15 << (bVar14 & 0x3f);
                          bVar13 = SUB41(fVar37,0) & 0x1f;
                          uVar15 = DAT_101464cb0 << bVar13;
                          uVar21 = *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4);
                          *local_58 = fVar30;
                          bVar14 = bVar14 + 0x17;
                          pfVar32 = local_58;
                          fVar37 = fVar30;
                        } while ((uVar15 & uVar21) >> bVar13 == 1);
                        iVar31 = DAT_101464cb0;
                        _DAT_102822398 = uVar18 << 6;
                        if ((int)fVar37 < iVar7) {
                          bVar14 = SUB41(fVar37,0) & 0x1f;
                          local_40 = (uint *)CONCAT44(local_40._4_4_,DAT_101464cb0);
                          DAT_1028223a8 =
                               (DAT_101464cb0 << bVar14 &
                               *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4)) >> bVar14;
                          *pfVar32 = (float)((int)fVar37 + 1);
                          if (DAT_1028223a8 != 0) {
                            lVar9 = *local_60;
                            bVar14 = 0;
                            uVar18 = 0;
                            do {
                              fVar30 = (float)((int)fVar37 + 0x18);
                              if (iVar7 < (int)((int)fVar37 + 0x19U)) break;
                              uVar21 = (int)fVar37 + 1U & 0x1f;
                              uVar15 = 0x20 - uVar21;
                              uVar10 = 0x17;
                              if (uVar15 < 0x17) {
                                uVar10 = (ulong)uVar15;
                              }
                              lVar17 = (long)((int)((int)fVar37 + 1U) >> 5);
                              sVar12 = (sbyte)uVar21;
                              uVar21 = ((&DAT_101464cac)[uVar10] << sVar12 &
                                       *(uint *)(lVar9 + lVar17 * 4)) >> sVar12;
                              if (uVar15 < 0x17) {
                                uVar21 = uVar21 & ~((&DAT_101464cac)[0x17 - (int)uVar10] <<
                                                   ((byte)uVar10 & 0x1f)) |
                                         ((&DAT_101464cac)[0x17 - (int)uVar10] &
                                         *(uint *)(lVar9 + 4 + lVar17 * 4)) << ((byte)uVar10 & 0x1f)
                                ;
                              }
                              *local_58 = fVar30;
                              uVar18 = uVar18 | (ulong)uVar21 << (bVar14 & 0x3f);
                              bVar13 = SUB41(fVar30,0) & 0x1f;
                              uVar21 = *(uint *)(lVar9 + (long)((int)fVar30 >> 5) * 4);
                              *local_58 = (float)((int)fVar37 + 0x19U);
                              bVar14 = bVar14 + 0x17;
                              fVar37 = fVar30;
                            } while ((iVar31 << bVar13 & uVar21) >> bVar13 == 1);
                            DAT_1028223d0 = uVar18 << 6;
                            local_90 = (void *)CONCAT44(local_90._4_4_,0x11);
                            local_34 = -0x3db80000;
                            local_ac = 0x3c23d70a;
                            DAT_1028223ac = FUN_1008efab6(local_50,&local_90,&local_34,&local_ac);
                            fVar37 = *local_58;
                            lVar9 = *local_a0;
                            DAT_1028223bc._4_4_ = 0.0;
                            DAT_1028223bc._0_4_ = 0.0;
                            DAT_1028223b4 = dVar39;
                            if ((int)((int)fVar37 + 8U) <= (int)lVar9) {
                              uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                              uVar18 = 8;
                              if (uVar21 < 8) {
                                uVar18 = (ulong)uVar21;
                              }
                              sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                              uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                       *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >>
                                       sVar12;
                              if (uVar21 < 8) {
                                uVar15 = uVar15 & ~((&DAT_101464cac)[8 - (int)uVar18] <<
                                                   ((byte)uVar18 & 0x1f)) |
                                         ((&DAT_101464cac)[8 - (int)uVar18] &
                                         *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                         ((byte)uVar18 & 0x1f);
                              }
                              *local_58 = (float)((int)fVar37 + 8U);
                              DAT_1028223bc._0_4_ = (float)uVar15 * 0.05 + -5.0;
                            }
                            fVar37 = *local_58;
                            fVar30 = (float)((int)fVar37 + 10);
                            if ((int)lVar9 < (int)fVar30) {
                              fVar30 = fVar37;
                            }
                            else {
                              uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                              uVar18 = 10;
                              if (uVar21 < 10) {
                                uVar18 = (ulong)uVar21;
                              }
                              sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                              uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                       *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >>
                                       sVar12;
                              if (uVar21 < 10) {
                                uVar15 = uVar15 & ~((&DAT_101464cac)[10 - (int)uVar18] <<
                                                   ((byte)uVar18 & 0x1f)) |
                                         ((&DAT_101464cac)[10 - (int)uVar18] &
                                         *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                         ((byte)uVar18 & 0x1f);
                              }
                              *local_58 = fVar30;
                              DAT_1028223bc._4_4_ = (float)uVar15 * 0.05 + -5.0;
                            }
                            _DAT_1028223c4 = 0.0;
                            if ((int)((int)fVar30 + 10U) <= (int)*local_a0) {
                              uVar21 = 0x20 - ((uint)fVar30 & 0x1f);
                              uVar18 = 10;
                              if (uVar21 < 10) {
                                uVar18 = (ulong)uVar21;
                              }
                              sVar12 = (sbyte)((uint)fVar30 & 0x1f);
                              uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                       *(uint *)(*local_60 + (long)((int)fVar30 >> 5) * 4)) >>
                                       sVar12;
                              if (uVar21 < 10) {
                                uVar15 = uVar15 & ~((&DAT_101464cac)[10 - (int)uVar18] <<
                                                   ((byte)uVar18 & 0x1f)) |
                                         ((&DAT_101464cac)[10 - (int)uVar18] &
                                         *(uint *)(*local_60 + 4 + (long)((int)fVar30 >> 5) * 4)) <<
                                         ((byte)uVar18 & 0x1f);
                              }
                              *local_58 = (float)((int)fVar30 + 10U);
                              _DAT_1028223c4 = (float)uVar15 * 0.01 + -4.0;
                            }
                          }
                        }
                        else {
                          DAT_1028223a8 = 0;
                        }
                        local_90 = (void *)((ulong)local_90 & 0xffffffff00000000);
                        lVar9 = 0;
                        do {
                          local_34 = (&DAT_101465114)[lVar9] * 200;
                          FUN_1008ef422(&local_90,&local_34);
                          lVar17 = lVar9 + 1;
                          local_90 = (void *)CONCAT44(local_90._4_4_,(int)lVar17);
                          lVar9 = 1;
                        } while (lVar17 == 1);
                        local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
                        local_48 = DAT_1018450c8;
                        local_34 = DAT_101465114 * *(int *)(DAT_1018450c8 + 8);
                        local_40._0_4_ = (float)DAT_101843da0;
                        FUN_1008ef422(&local_90);
                        dVar39 = (double)(ulong)(uint)(local_40._0_4_ / 100000.0);
                        local_40 = (uint *)CONCAT44(local_40._4_4_,local_40._0_4_ / 100000.0);
                        iVar7 = -1;
switchD_100a13fca_default:
                        lVar17 = *local_a0;
                        lVar9 = *local_60;
                        bVar14 = 0;
                        uVar21 = 0;
                        fVar37 = *local_58;
                        do {
                          fVar30 = (float)((int)fVar37 + 5);
                          if ((int)lVar17 < (int)fVar30) break;
                          uVar15 = 0x20 - ((uint)fVar37 & 0x1f);
                          uVar18 = 4;
                          if (uVar15 < 4) {
                            uVar18 = (ulong)uVar15;
                          }
                          sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                          uVar25 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                   *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                          if (uVar15 < 4) {
                            uVar25 = uVar25 & ~((&DAT_101464cac)[4 - (int)uVar18] <<
                                               ((byte)uVar18 & 0x1f)) |
                                     ((&DAT_101464cac)[4 - (int)uVar18] &
                                     *(uint *)(lVar9 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                     ((byte)uVar18 & 0x1f);
                          }
                          fVar37 = (float)((int)fVar37 + 4);
                          *local_58 = fVar37;
                          uVar21 = uVar21 | uVar25 << (bVar14 & 0x1f);
                          bVar13 = SUB41(fVar37,0) & 0x1f;
                          uVar25 = DAT_101464cb0 << bVar13;
                          uVar15 = *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4);
                          *local_58 = fVar30;
                          bVar14 = bVar14 + 4;
                          fVar37 = fVar30;
                        } while ((uVar25 & uVar15) >> bVar13 == 1);
                        if (uVar21 == 0) break;
                        iVar31 = uVar21 + iVar7;
                        lVar9 = (long)DAT_101465114;
                        local_90 = (void *)((ulong)local_90 & 0xffffffff00000000);
                        local_34 = uVar21 + 1 + iVar7;
                        FUN_1008ef422(&local_90);
                        lVar17 = DAT_102822100;
                        lVar27 = (long)iVar31 * 0x34;
                        dVar39 = (double)((ulong)local_40 & 0xffffffff);
                        if (*(uint *)(DAT_102822100 + 0x2c + lVar27) < DAT_101856288) {
                          puVar2 = (uint *)(DAT_102822100 + 0x2c + lVar27);
                          *puVar2 = DAT_101856288;
                          puVar2[1] = (uint)local_40._0_4_;
                        }
                        iVar7 = iVar31;
                        switch((long)iVar31 % lVar9 & 0xffffffff) {
                        case 0:
                          local_90 = (void *)CONCAT44(local_90._4_4_,0xb);
                          local_34 = -0x41b33333;
                          local_ac = 0x3c23d70a;
                          uVar36 = FUN_1008efab6(local_50);
                          lVar9 = DAT_102822100;
                          *(undefined8 *)(DAT_102822100 + 0xc + lVar27) = uVar36;
                          *(double *)(lVar9 + 0x14 + lVar27) = dVar39;
                          dVar39 = (double)((ulong)local_40 & 0xffffffff);
                          goto switchD_100a13fca_default;
                        case 1:
                        case 6:
                          fVar37 = *local_58;
                          fVar30 = 0.0;
                          if ((int)((int)fVar37 + 10U) <= (int)*local_a0) {
                            uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                            uVar18 = 10;
                            if (uVar21 < 10) {
                              uVar18 = (ulong)uVar21;
                            }
                            sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                            uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                     *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                            if (uVar21 < 10) {
                              uVar15 = uVar15 & ~((&DAT_101464cac)[10 - (int)uVar18] <<
                                                 ((byte)uVar18 & 0x1f)) |
                                       ((&DAT_101464cac)[10 - (int)uVar18] &
                                       *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                       ((byte)uVar18 & 0x1f);
                            }
                            *local_58 = (float)((int)fVar37 + 10U);
                            fVar30 = (float)uVar15 * 0.01 + -4.0;
                          }
                          goto LAB_100a142c1;
                        case 2:
                          fVar37 = *local_58;
                          fVar30 = 0.0;
                          if ((int)((int)fVar37 + 10U) <= (int)*local_a0) {
                            uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                            uVar18 = 10;
                            if (uVar21 < 10) {
                              uVar18 = (ulong)uVar21;
                            }
                            sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                            uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                     *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                            if (uVar21 < 10) {
                              uVar15 = uVar15 & ~((&DAT_101464cac)[10 - (int)uVar18] <<
                                                 ((byte)uVar18 & 0x1f)) |
                                       ((&DAT_101464cac)[10 - (int)uVar18] &
                                       *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                       ((byte)uVar18 & 0x1f);
                            }
                            *local_58 = (float)((int)fVar37 + 10U);
                            fVar30 = (float)uVar15 * 0.05 + -5.0;
                          }
                          goto LAB_100a142c1;
                        case 3:
                          local_90 = (void *)CONCAT44(local_90._4_4_,8);
                          goto LAB_100a1411c;
                        case 4:
                        case 5:
                          local_90 = (void *)CONCAT44(local_90._4_4_,10);
                          local_34 = -200;
                          break;
                        case 7:
                          fVar37 = *local_58;
                          fVar30 = 0.0;
                          if ((int)((int)fVar37 + 9U) <= (int)*local_a0) {
                            uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
                            uVar18 = 9;
                            if (uVar21 < 9) {
                              uVar18 = (ulong)uVar21;
                            }
                            sVar12 = (sbyte)((uint)fVar37 & 0x1f);
                            uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                                     *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
                            if (uVar21 < 9) {
                              uVar15 = uVar15 & ~((&DAT_101464cac)[9 - (int)uVar18] <<
                                                 ((byte)uVar18 & 0x1f)) |
                                       ((&DAT_101464cac)[9 - (int)uVar18] &
                                       *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) <<
                                       ((byte)uVar18 & 0x1f);
                            }
                            *local_58 = (float)((int)fVar37 + 9U);
                            fVar30 = (float)uVar15 * 0.005 + -1.01;
                          }
LAB_100a142c1:
                          *(float *)(lVar17 + 4 + lVar27) = fVar30;
                          goto switchD_100a13fca_default;
                        case 8:
                        case 9:
                          local_90 = (void *)CONCAT44(local_90._4_4_,3);
                          goto LAB_100a1411c;
                        case 10:
                        case 0xb:
                          local_90 = (void *)CONCAT44(local_90._4_4_,2);
                          goto LAB_100a142e9;
                        case 0xc:
                          local_90 = (void *)CONCAT44(local_90._4_4_,3);
                          local_34 = -2;
                          break;
                        case 0xd:
                          local_90 = (void *)CONCAT44(local_90._4_4_,0xb);
                          goto LAB_100a142e9;
                        case 0xe:
                        case 0xf:
                        case 0x10:
                        case 0x11:
                          local_90 = (void *)CONCAT44(local_90._4_4_,0x20);
LAB_100a1411c:
                          local_34 = -0x80000000;
                          break;
                        case 0x12:
                        case 0x13:
                        case 0x14:
                        case 0x15:
                          local_90 = (void *)CONCAT44(local_90._4_4_,0xe);
                          goto LAB_100a142e9;
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1a:
                        case 0x1c:
                          local_90 = (void *)CONCAT44(local_90._4_4_,1);
                          local_34 = 0;
                          break;
                        case 0x1b:
                          local_90 = (void *)CONCAT44(local_90._4_4_,8);
LAB_100a142e9:
                          local_34 = -1;
                          break;
                        default:
                          goto switchD_100a13fca_default;
                        }
                        uVar8 = FUN_100a10e24(local_50);
                        dVar39 = (double)((ulong)local_40 & 0xffffffff);
                        *(undefined4 *)(DAT_102822100 + lVar27) = uVar8;
                        goto switchD_100a13fca_default;
                      }
                    }
                  }
                }
                goto LAB_100a154cb;
              }
LAB_100a12fec:
              *(undefined4 *)((long)&DAT_1018560d0 + lVar17) = 0;
              goto LAB_100a1552c;
            }
          }
        }
        FUN_100a15708();
        dVar35 = local_b8;
        iVar7 = local_94;
      }
    }
LAB_100a1552c:
    local_94 = iVar7 + 1;
    if (0xf8 < iVar7) {
      DAT_102822394 = 1;
      FUN_1008df9c8(&local_e8);
      return;
    }
  } while( true );
  if (DAT_102822108 != DAT_102822100) {
    plVar24 = (long *)(local_48 + 0x28);
    uVar18 = 0;
    lVar9 = local_48;
    do {
      lVar17 = DAT_102822100;
      lVar27 = uVar18 * 0x34;
      uVar10 = (ulong)(uint)((int)uVar18 >> 0x1f) << 0x20 | uVar18 & 0xffffffff;
      uVar5 = (long)uVar10 / (long)DAT_101465114;
      uVar10 = (long)uVar10 % (long)DAT_101465114;
      bVar33 = false;
      uVar21 = (uint)uVar5;
      if ((-1 < (int)uVar21) && ((int)uVar21 < *(int *)(lVar9 + 0xc))) {
        bVar33 = *(int *)(*(long *)(*plVar24 + (uVar5 >> 4 & 0xfffffff) * 8) + 8 +
                         (ulong)(uVar21 & 0xf) * 0x94a0) != 0;
      }
      piVar1 = (int *)(DAT_102822100 + lVar27);
      if (*(uint *)(DAT_102822100 + 0x2c + lVar27) == DAT_101856288) {
        if (bVar33) {
          switch(uVar10 & 0xffffffff) {
          case 0:
            FUN_100aa9836((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 1:
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            lVar17 = (ulong)(uVar21 & 0xf) * 0x94a0;
            local_50 = (ulong *)CONCAT44(local_50._4_4_,*(undefined4 *)(lVar9 + 0x24 + lVar17));
            FUN_100a3bfc8(lVar9 + lVar17);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            for (fVar37 = local_50._0_4_ - *(float *)(lVar9 + 0x24 + lVar17); 3.1415927 < fVar37;
                fVar37 = fVar37 + -6.2831855) {
            }
            for (; fVar37 < -3.1415927; fVar37 = fVar37 + 6.2831855) {
            }
            *(float *)(lVar9 + 0x74 + lVar17) = fVar37 + *(float *)(lVar9 + 0x74 + lVar17);
            lVar9 = local_48;
            break;
          case 2:
            *(undefined4 *)
             (*(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x2f8 +
             (ulong)(uVar21 & 0xf) * 0x94a0) = *(undefined4 *)(DAT_102822100 + 4 + lVar27);
            break;
          case 3:
            *(int *)(*(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x308 +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 4:
            local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
            FUN_100aa9a04((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 5:
            local_90 = (void *)CONCAT44(local_90._4_4_,1);
            FUN_100aa9a04((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 6:
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            lVar17 = (ulong)(uVar21 & 0xf) * 0x94a0;
            local_68 = (float *)(lVar9 + 0x9454 + lVar17);
            fVar37 = *local_68;
            fVar30 = *(float *)(DAT_102822100 + 4 + lVar27);
            fVar34 = -314.15927;
            if ((-314.15927 <= fVar30) && (fVar34 = fVar30, 314.15927 < fVar30)) {
              fVar34 = 314.15927;
            }
            fVar38 = (float)DAT_101843da0;
            fVar40 = 0.5 - (fVar38 / 100000.0 - *(float *)(lVar9 + 0x946c + lVar17));
            fVar40 = fVar40 + fVar40;
            fVar30 = 0.0;
            if (0.0 <= fVar40) {
              fVar30 = fVar40;
            }
            fVar40 = ABS(fVar37 - fVar34) * DAT_1012c2688 +
                     fVar30 * *(float *)(lVar9 + 0x9468 + lVar17);
            fVar30 = 1.0;
            if (fVar40 <= 1.0) {
              fVar30 = fVar40;
            }
            *(float *)(lVar9 + 0x9468 + lVar17) = fVar30;
            *(float *)(lVar9 + 0x946c + lVar17) = fVar38 / 100000.0;
            *local_68 = fVar34;
            if (fVar34 < -3.1415927) {
              do {
                fVar34 = fVar34 + 6.2831855;
              } while (fVar34 < -3.1415927);
              *local_68 = fVar34;
            }
            local_50 = (ulong *)CONCAT44(local_50._4_4_,fVar37);
            if (3.1415927 < fVar34) {
              do {
                fVar34 = fVar34 + -6.2831855;
              } while (3.1415927 < fVar34);
              *local_68 = fVar34;
            }
            pfVar32 = (float *)(lVar9 + 0x9458 + lVar17);
            uVar36 = ___sincosf_stret();
            fVar37 = (float)((ulong)uVar36 >> 0x20);
            pfVar32[1] = (float)uVar36 * 0.0 + fVar37;
            *pfVar32 = fVar37 * 0.0 - (float)uVar36;
            FUN_1009ba11a(pfVar32);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            for (fVar37 = local_50._0_4_ - *local_68; 3.1415927 < fVar37;
                fVar37 = fVar37 + -6.2831855) {
            }
            for (; fVar37 < -3.1415927; fVar37 = fVar37 + 6.2831855) {
            }
            *(float *)(lVar9 + 0x78 + lVar17) = fVar37 + *(float *)(lVar9 + 0x78 + lVar17);
            lVar9 = local_48;
            break;
          case 7:
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x9458 +
                    (ulong)(uVar21 & 0xf) * 0x94a0;
            *(float *)(lVar9 + -0x93dc) =
                 (*(float *)(lVar9 + 8) - *(float *)(DAT_102822100 + 4 + lVar27)) +
                 *(float *)(lVar9 + -0x93dc);
            *(undefined4 *)(lVar9 + 8) = *(undefined4 *)(lVar17 + 4 + lVar27);
            FUN_1009ba11a();
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 8:
            FUN_100a6018c((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 9:
            FUN_100a601e0((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 10:
            *(int *)(*(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x9240 +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 0xb:
            *(int *)(*(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x9244 +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 0xc:
            *(int *)(*(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8) + 0x923c +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 0xd:
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            lVar17 = (ulong)(uVar21 & 0xf) * 0x94a0;
            *(float *)(lVar9 + 0x9288 + lVar17) = (float)*piVar1;
            fVar37 = (float)_ceilf();
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            *(int *)(lVar9 + 0x928c + lVar17) = (int)fVar37;
            lVar9 = local_48;
            break;
          case 0xe:
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0xf:
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x10:
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x11:
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x12:
            local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x13:
            local_90 = (void *)CONCAT44(local_90._4_4_,1);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x14:
            local_90 = (void *)CONCAT44(local_90._4_4_,2);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x15:
            local_90 = (void *)CONCAT44(local_90._4_4_,3);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8));
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x16:
            local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
            FUN_100aa9e48((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8),&local_90,*piVar1);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x17:
            local_90 = (void *)CONCAT44(local_90._4_4_,1);
            FUN_100aa9e48((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8),&local_90,*piVar1);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x18:
            local_90 = (void *)CONCAT44(local_90._4_4_,2);
            FUN_100aa9e48((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8),&local_90,*piVar1);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x19:
            local_90 = (void *)CONCAT44(local_90._4_4_,3);
            FUN_100aa9e48((ulong)(uVar21 & 0xf) * 0x94a0 +
                          *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8),&local_90,*piVar1);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
            break;
          case 0x1a:
            *(int *)(*(long *)(*plVar24 + (uVar5 >> 4 & 0xfffffff) * 8) + 0x368 +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 0x1b:
            *(int *)(*(long *)(*plVar24 + (uVar5 >> 4 & 0xfffffff) * 8) + 0x984 +
                    (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1;
            break;
          case 0x1c:
            *(bool *)(*(long *)(*plVar24 + (uVar5 >> 4 & 0xfffffff) * 8) + 0x138 +
                     (ulong)(uVar21 & 0xf) * 0x94a0) = *piVar1 != 0;
          }
        }
      }
      else if (bVar33) {
        fVar37 = SUB84(dVar39,0);
        switch(uVar10 & 0xffffffff) {
        case 0:
          lVar17 = *(long *)(*plVar24 + (uVar5 >> 4 & 0xfffffff) * 8);
          lVar11 = (ulong)(uVar21 & 0xf) * 0x94a0;
          if (((*(int *)(lVar17 + 0x120 + lVar11) < 1) || (*(int *)(lVar17 + 0x2c + lVar11) == 1))
             && ((3.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27) &&
                 (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)))) {
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100aa9836(lVar17 + lVar11);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 2:
          lVar17 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
          lVar11 = (ulong)(uVar21 & 0xf) * 0x94a0;
          if (((*(int *)(lVar17 + 0x2c + lVar11) == 1) &&
              (2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27))) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            pfVar32 = (float *)(DAT_102822100 + 0x30 + lVar27);
            *pfVar32 = fVar37;
            *(float *)(lVar17 + 0x2f8 + lVar11) = pfVar32[-0xb];
          }
          break;
        case 8:
          if ((3.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100a6018c((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 9:
          if ((3.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100a601e0((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0xe:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0xf:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x10:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x11:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            FUN_100aa96dc((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x12:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x13:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            local_90 = (void *)CONCAT44(local_90._4_4_,1);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x14:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            local_90 = (void *)CONCAT44(local_90._4_4_,2);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x15:
          if ((2.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar9 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            *(float *)(DAT_102822100 + 0x30 + lVar27) = fVar37;
            local_90 = (void *)CONCAT44(local_90._4_4_,3);
            FUN_100aa95d2((ulong)(uVar21 & 0xf) * 0x94a0 + lVar9);
            dVar39 = (double)((ulong)local_40 & 0xffffffff);
            lVar9 = local_48;
          }
          break;
        case 0x1a:
          if ((1.0 < fVar37 - *(float *)(DAT_102822100 + 0x30 + lVar27)) &&
             (*(int *)(DAT_102822100 + 0x2c + lVar27) != 0)) {
            lVar17 = *(long *)(*plVar24 + (ulong)(uVar21 >> 4) * 8);
            pfVar32 = (float *)(DAT_102822100 + 0x30 + lVar27);
            *pfVar32 = fVar37;
            *(float *)(lVar17 + 0x368 + (ulong)(uVar21 & 0xf) * 0x94a0) = pfVar32[-0xc];
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < (ulong)((DAT_102822108 - DAT_102822100 >> 2) * 0x4ec4ec4ec4ec4ec5));
  }
  local_90 = (void *)CONCAT44(local_90._4_4_,1);
  local_34 = 500;
  FUN_1008ef422(&local_90,&local_34);
  iVar7 = -1;
LAB_100a15304:
  lVar17 = *local_a0;
  lVar9 = *local_60;
  bVar14 = 0;
  uVar21 = 0;
  fVar37 = *local_58;
  do {
    fVar30 = (float)((int)fVar37 + 5);
    if ((int)lVar17 < (int)fVar30) break;
    uVar15 = 0x20 - ((uint)fVar37 & 0x1f);
    uVar18 = 4;
    if (uVar15 < 4) {
      uVar18 = (ulong)uVar15;
    }
    sVar12 = (sbyte)((uint)fVar37 & 0x1f);
    uVar25 = ((&DAT_101464cac)[uVar18] << sVar12 & *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4))
             >> sVar12;
    if (uVar15 < 4) {
      uVar25 = uVar25 & ~((&DAT_101464cac)[4 - (int)uVar18] << ((byte)uVar18 & 0x1f)) |
               ((&DAT_101464cac)[4 - (int)uVar18] &
               *(uint *)(lVar9 + 4 + (long)((int)fVar37 >> 5) * 4)) << ((byte)uVar18 & 0x1f);
    }
    fVar37 = (float)((int)fVar37 + 4);
    *local_58 = fVar37;
    uVar21 = uVar21 | uVar25 << (bVar14 & 0x1f);
    bVar13 = SUB41(fVar37,0) & 0x1f;
    uVar25 = DAT_101464cb0 << bVar13;
    uVar15 = *(uint *)(lVar9 + (long)((int)fVar37 >> 5) * 4);
    *local_58 = fVar30;
    bVar14 = bVar14 + 4;
    fVar37 = fVar30;
  } while ((uVar25 & uVar15) >> bVar13 == 1);
  uVar15 = DAT_101856288;
  if (uVar21 != 0) {
    local_90 = (void *)CONCAT44(local_90._4_4_,1);
    local_34 = uVar21 + 1 + iVar7;
    FUN_1008ef422(&local_90,&local_34);
    puVar19 = DAT_102822118;
    iVar7 = uVar21 + iVar7;
    lVar9 = (long)iVar7;
    if (*(uint *)(DAT_102822118 + lVar9 * 0x1a + 0x16) < DAT_101856288) {
      puVar2 = (uint *)(DAT_102822118 + lVar9 * 0x1a + 0x16);
      *puVar2 = DAT_101856288;
      puVar2[1] = (uint)local_40._0_4_;
    }
    if (iVar7 % 2 == 1) {
      fVar37 = *local_58;
      uVar21 = 0;
      if ((int)((int)fVar37 + 10U) <= (int)*local_a0) {
        uVar15 = 0x20 - ((uint)fVar37 & 0x1f);
        uVar18 = 10;
        if (uVar15 < 10) {
          uVar18 = (ulong)uVar15;
        }
        sVar12 = (sbyte)((uint)fVar37 & 0x1f);
        uVar21 = ((&DAT_101464cac)[uVar18] << sVar12 &
                 *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
        if (uVar15 < 10) {
          uVar21 = uVar21 & ~((&DAT_101464cac)[10 - (int)uVar18] << ((byte)uVar18 & 0x1f)) |
                   ((&DAT_101464cac)[10 - (int)uVar18] &
                   *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) << ((byte)uVar18 & 0x1f)
          ;
        }
        *local_58 = (float)((int)fVar37 + 10U);
      }
      *(uint *)(puVar19 + lVar9 * 0x1a + 4) = uVar21 & 0xffff;
    }
    else if (iVar7 % 2 == 0) {
      fVar37 = *local_58;
      sVar6 = 0;
      if ((int)((int)fVar37 + 0xdU) <= (int)*local_a0) {
        uVar21 = 0x20 - ((uint)fVar37 & 0x1f);
        uVar18 = 0xd;
        if (uVar21 < 0xd) {
          uVar18 = (ulong)uVar21;
        }
        sVar12 = (sbyte)((uint)fVar37 & 0x1f);
        uVar15 = ((&DAT_101464cac)[uVar18] << sVar12 &
                 *(uint *)(*local_60 + (long)((int)fVar37 >> 5) * 4)) >> sVar12;
        if (uVar21 < 0xd) {
          uVar15 = uVar15 & ~((&DAT_101464cac)[0xd - (int)uVar18] << ((byte)uVar18 & 0x1f)) |
                   ((&DAT_101464cac)[0xd - (int)uVar18] &
                   *(uint *)(*local_60 + 4 + (long)((int)fVar37 >> 5) * 4)) << ((byte)uVar18 & 0x1f)
          ;
        }
        if (0xfff < uVar15) {
          uVar15 = uVar15 | DAT_101464cb8 << 0xd;
        }
        sVar6 = (short)uVar15;
        *local_58 = (float)((int)fVar37 + 0xdU);
      }
      *(int *)(puVar19 + lVar9 * 0x1a) = (int)sVar6;
    }
    goto LAB_100a15304;
  }
  lVar9 = DAT_102822120 - (long)DAT_102822118;
  if (lVar9 != 0) {
    uVar18 = 0;
    puVar19 = DAT_102822118;
    do {
      if (*(uint *)(puVar19 + 0x16) == uVar15) {
        uVar25 = (uint)uVar18;
        uVar10 = uVar18 >> 1 & 0x7fffffff;
        uVar21 = ((uint)(uVar18 >> 0x1f) & 1) + uVar25 & 0xfffffffe;
        if (uVar25 - uVar21 == 1) {
          (&DAT_10185643e)[uVar10 * 0x81e4] = puVar19[4];
        }
        else if (uVar25 == uVar21) {
          (&DAT_101856438)[uVar10 * 0x81e4] = *puVar19;
        }
      }
      uVar18 = uVar18 + 1;
      puVar19 = puVar19 + 0x1a;
    } while (uVar18 < (ulong)((lVar9 >> 2) * 0x4ec4ec4ec4ec4ec5));
  }
  if ((*(char *)(DAT_1018450c8 + 0x59cf8) != '\0') && (DAT_1028223a8 != 0)) {
    uVar21 = *(uint *)(DAT_1018450c8 + 0xd0);
    if (-1 < (int)uVar21) {
      iVar7 = *(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar21 >> 4) * 8) + 0x120
                      + (ulong)(uVar21 & 0xf) * 0x94a0);
      if (iVar7 < 0) {
        FUN_100a3b6a6();
      }
      else {
        FUN_100a3b6a6(DAT_1018450c8,iVar7);
      }
    }
    DAT_1028223a8 = 0;
  }
LAB_100a154cb:
  lVar27 = local_d8 + 1;
  lVar9 = (long)local_94;
  lVar17 = lVar9 * 0x103c8;
  dVar35 = local_b8;
  iVar7 = local_94;
  if ((int)(&DAT_1018560d0)[lVar9 * 0x40f2] <= lVar27) goto LAB_100a12fec;
  goto LAB_100a130c4;
}

