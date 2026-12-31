// Terrain_generator::build_final_meshes(rglMesh*&, bool)  macOS 0x100974216

void FUN_100974216(long param_1,undefined8 *param_2,char *param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  long lVar9;
  undefined1 auVar10 [12];
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  long *plVar18;
  undefined4 *puVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  byte bVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  byte bVar32;
  undefined1 uVar33;
  uint uVar34;
  long lVar35;
  size_t sVar36;
  float *pfVar37;
  long lVar38;
  int iVar39;
  ulong uVar40;
  ulong uVar41;
  int *piVar42;
  long *plVar43;
  undefined4 *puVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  int iVar48;
  int *piVar49;
  uint uVar50;
  ulong uVar51;
  long lVar52;
  bool bVar53;
  bool bVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined8 local_208;
  long local_200;
  float *local_1f8;
  long local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  undefined4 *local_1d0;
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  long local_1a0;
  float *local_198;
  long local_190;
  undefined4 local_188;
  int local_184;
  long local_180;
  float *local_178;
  ulong local_170;
  long local_168;
  int *local_160;
  ulong local_158;
  ulong local_150;
  int local_148;
  uint local_144;
  long local_140;
  ulong local_138;
  undefined8 local_130;
  ulong local_128;
  ulong local_120;
  byte local_114 [4];
  int *local_110;
  undefined4 local_104;
  long *local_100;
  undefined8 local_f8;
  uint local_f0 [4];
  undefined1 local_e0 [136];
  uint local_58;
  int local_54;
  uint local_50 [6];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = param_1 + 0xf92e00;
  local_188 = param_4;
  FUN_10097706c();
  lVar2 = param_1 + 0xf925d0;
  FUN_10097706c(param_1,lVar2,param_3);
  lVar3 = param_1 + 0xf921b8;
  FUN_10097706c(param_1,lVar3,param_3);
  *param_2 = 0;
  uVar17 = FUN_100a45afc(*(undefined8 *)(param_1 + 0xf921a8),9);
  lVar24 = *(long *)(param_1 + 0xf921a8);
  uVar57 = *(undefined8 *)(lVar24 + 0xa0);
  fVar70 = (float)((ulong)uVar57 >> 0x20);
  fVar55 = *(float *)(lVar24 + 0xa8);
  iVar39 = *(int *)(param_1 + 0xb64);
  if (-1 < (long)iVar39) {
    fVar56 = *(float *)(param_1 + 0xf9323c);
    fVar61 = *(float *)(param_1 + 0xf93240);
    fVar64 = *(float *)(param_1 + 0xf93244);
    iVar12 = *(int *)(param_1 + 0xb60);
    piVar49 = (int *)(param_1 + 0xb84);
    lVar45 = 0;
    do {
      if (-1 < iVar12) {
        lVar27 = (long)iVar12 + 1;
        piVar42 = piVar49;
        do {
          if (-1 < (long)*piVar42) {
            fVar65 = (-((float)((ulong)*(undefined8 *)(piVar42 + 3) >> 0x20) *
                       (float)((ulong)*(undefined8 *)(param_1 + 0xf9322c) >> 0x20)) -
                     (float)*(undefined8 *)(piVar42 + 3) *
                     (float)*(undefined8 *)(param_1 + 0xf9322c)) -
                     *(float *)(param_1 + 0xf93234) * (float)piVar42[5];
            fVar69 = 0.0;
            if (0.0 <= fVar65) {
              fVar69 = fVar65;
            }
            *(float *)(**(long **)(lVar24 + 0x130) + 0x20 + (long)*piVar42 * 0x24) =
                 fVar69 * (float)piVar42[0xb] * (fVar56 + fVar61 + fVar64) * 0.33;
          }
          piVar42 = piVar42 + 0x2447;
          lVar27 = lVar27 + -1;
        } while (lVar27 != 0);
      }
      piVar49 = piVar49 + 0x25;
      bVar53 = lVar45 != iVar39;
      lVar45 = lVar45 + 1;
    } while (bVar53);
  }
  local_1b8 = CONCAT44(fVar70,(fVar70 + (float)uVar57 + fVar55) * 0.3);
  uStack_1b0 = 0;
  bVar11 = DAT_101465170 == 0 | DAT_102822d78;
  local_1d0 = (undefined4 *)(param_1 + 0xb80);
  lVar24 = param_1 + 0xbbc;
  uVar51 = 0xffffffffffffffff;
  piVar49 = (int *)0x0;
  local_1a0 = param_1;
  do {
    local_110 = piVar49;
    if (piVar49 < (int *)0xf) {
      if (-1 < *(int *)(param_1 + 0xb0 + (long)piVar49 * 0xc0)) goto LAB_100974462;
    }
    else {
      if (piVar49 == (int *)0xf) {
        FUN_100902b60(&DAT_101843a48);
      }
LAB_100974462:
      iVar39 = *(int *)(param_1 + 0xfb72b8);
      piVar49 = local_110;
      if (0 < iVar39) {
        iVar12 = *(int *)(param_1 + 0xfb72b4);
        iVar48 = (int)local_110;
        local_140 = (long)iVar48;
        lVar35 = local_140 * 0xc0;
        local_160 = (int *)(param_1 + 0xb0 + lVar35);
        lVar45 = param_1 + 200;
        lVar27 = param_1 + 0xc0;
        local_1f8 = (float *)CONCAT44(local_1f8._4_4_,iVar48 + -1);
        local_138 = 0;
        do {
          iVar26 = (int)local_138;
          if (iVar12 < 1) {
            uVar34 = iVar26 + 1;
          }
          else {
            local_190 = (long)iVar26;
            local_144 = iVar26 + 1;
            local_128 = 0;
            do {
              local_120 = CONCAT44(local_120._4_4_,0xffffffff);
              iVar39 = (int)piVar49;
              if ((DAT_102822d78 == 1) && (*(long *)(param_1 + 0x188) != 0)) {
                if (iVar39 == 1) {
                  local_120 = CONCAT44(local_120._4_4_,2);
                  goto LAB_10097453d;
                }
                if (iVar39 != 2) goto LAB_10097453d;
              }
              else {
LAB_10097453d:
                if (-1 < *local_160) {
                  lVar28 = local_140 * 200 + param_1;
                  lVar9 = local_128 * 0x28;
                  plVar23 = (long *)(lVar28 + lVar9 + 0xfb7458 + local_190 * 8);
                  plVar7 = (long *)(param_1 + lVar9 + 0xfb7390 + local_190 * 8);
                  plVar18 = plVar7;
                  if (iVar39 < 0xf) {
                    plVar18 = plVar23;
                  }
                  plVar43 = (long *)*plVar18;
                  if ((long *)*plVar18 == (long *)0x0) {
                    local_100 = operator_new(0x3d0);
                    FUN_1008d6e5c(local_100);
                    piVar49 = local_110;
                    plVar43 = local_100;
                  }
                  local_100 = plVar43;
                  FUN_1008d7392();
                  if ((int)piVar49 < 0xf) {
                    lVar20 = lVar27;
                    if (-1 < (int)local_120) {
                      lVar20 = lVar45;
                    }
                    lVar20 = *(long *)(lVar20 + lVar35);
                  }
                  else {
                    lVar20 = 0;
                  }
                  local_100[0x2a] = lVar20;
                  iVar39 = *(int *)(param_1 + 0xb64);
                  if (-1 < iVar39) {
                    uVar40 = (ulong)*(uint *)(param_1 + 0xb60);
                    puVar19 = local_1d0;
                    lVar20 = 0;
                    do {
                      if (-1 < (int)uVar40) {
                        lVar29 = -1;
                        puVar44 = puVar19;
                        do {
                          *puVar44 = 0xffffffff;
                          uVar40 = (ulong)*(int *)(param_1 + 0xb60);
                          lVar29 = lVar29 + 1;
                          puVar44 = puVar44 + 0x2447;
                        } while (lVar29 < (long)uVar40);
                        iVar39 = *(int *)(param_1 + 0xb64);
                      }
                      puVar19 = puVar19 + 0x25;
                      bVar53 = lVar20 < iVar39;
                      lVar20 = lVar20 + 1;
                    } while (bVar53);
                  }
                  iVar12 = *(int *)(param_1 + 0xf932a0);
                  local_184 = iVar12 * local_144;
                  if (*(int *)(param_1 + 0xfb72b8) + -1 == (int)local_138) {
                    local_184 = iVar39;
                  }
                  pfVar37 = (float *)(local_128 + 1);
                  if (local_128 == *(int *)(param_1 + 0xfb72b4) - 1) {
                    local_148 = *(int *)(param_1 + 0xb60);
                  }
                  else {
                    local_148 = iVar12 * (int)pfVar37;
                  }
                  if (iVar12 * (int)local_138 < local_184) {
                    local_200 = CONCAT71(local_200._1_7_,-1 < (int)local_120);
                    local_180 = (long)(int)local_120;
                    local_1d8 = (ulong)(iVar12 * (int)local_138);
                    local_178 = pfVar37;
                    do {
                      iVar39 = (int)local_128 * iVar12;
                      uVar40 = local_1d8 + 1;
                      if (iVar39 < local_148) {
                        local_150 = (ulong)iVar39;
                        iVar39 = (int)local_1d8;
                        local_158 = local_1d8;
                        do {
                          local_1d8 = uVar40;
                          if ((long)((int)local_128 * iVar12) <= (long)local_150) {
                            if ((((long)(iVar12 * (int)local_138) <= (long)local_158) &&
                                ((long)local_150 < (long)(iVar12 * (int)pfVar37) ||
                                 local_128 == *(int *)(param_1 + 0xfb72b4) - 1)) &&
                               (((long)local_158 < (long)(int)(iVar12 * local_144) ||
                                (*(int *)(param_1 + 0xfb72b8) + -1 == (int)local_138)))) {
                              lVar20 = local_150 * 28000 + param_1;
                              lVar29 = local_158 * 0x70;
                              uVar40 = local_150 + 1;
                              iVar12 = (int)local_150;
                              iVar26 = 0;
LAB_100974841:
                              local_1f0 = CONCAT44(local_1f0._4_4_,iVar26);
                              local_f0[0] = (uint)uVar40;
                              uVar16 = (undefined4)local_158;
                              local_f0[1] = (uint)local_1d8;
                              uVar34 = (uint)local_150;
                              local_1e0 = uVar40;
                              if (*(int *)(lVar29 + 0x8e51e4 + lVar20) == 0) {
                                local_f8 = CONCAT44(uVar16,local_f0[0]);
                                uVar41 = uVar40;
                                if (iVar26 == 0) {
                                  local_f0[0] = uVar34;
                                  local_1e8 = local_1d8;
                                  local_1e0 = local_150;
                                  uVar30 = local_158 & 0xffffffff;
                                }
                                else {
                                  local_1e8 = local_1d8;
                                  uVar30 = local_1d8 & 0xffffffff;
                                }
                              }
                              else {
                                local_f8 = CONCAT44(uVar16,uVar34);
                                local_1e8 = local_1d8;
                                if (iVar26 == 0) {
                                  uVar34 = iVar12 + 1;
                                  local_1e8 = local_158;
                                  local_f0[1] = uVar16;
                                }
                                uVar30 = local_1d8;
                                uVar41 = local_150 & 0xffffffff;
                              }
                              local_f0[2] = uVar34;
                              local_f0[3] = (int)uVar30;
                              uVar21 = local_158 & 0xffffffff;
                              local_198 = (float *)CONCAT44(local_198._4_4_,(int)uVar41);
                              uVar41 = uVar41 & 0xffffffff;
                              lVar52 = 0;
                              do {
                                iVar26 = (int)piVar49;
                                if (iVar26 < 0xf) {
                                  lVar46 = (long)(int)uVar41;
                                  lVar47 = (long)(int)uVar21;
                                  lVar22 = lVar46 * 0x911c + param_1;
                                  lVar38 = lVar22 + lVar47 * 0x94;
                                  pfVar37 = (float *)(lVar38 + 3000 + local_140 * 4);
                                  if (0.01 < *pfVar37 || *pfVar37 == 0.01) {
                                    if (0xd < iVar26) goto LAB_100974a72;
                                    bVar25 = 1;
                                    fVar55 = 1.0;
                                    uVar41 = uVar51;
                                    do {
                                      fVar55 = (1.0 - *(float *)(lVar24 + (lVar47 * 0x25 +
                                                                          lVar46 * 0x2447) * 4 + 4 +
                                                                uVar41 * 4)) * fVar55;
                                      if (fVar55 < 0.01) {
                                        bVar25 = 0;
                                      }
                                      uVar41 = uVar41 + 1;
                                    } while (uVar41 < 0xd);
                                  }
                                  else {
                                    bVar25 = 0;
                                  }
                                  bVar32 = bVar25 | (byte)local_200;
                                  if (((-1 < (int)local_120) && (bVar25 == 0)) &&
                                     (pfVar37 = (float *)(lVar38 + 3000 + local_180 * 4),
                                     bVar53 = *pfVar37 == 0.01, bVar54 = 0.01 < *pfVar37,
                                     bVar32 = bVar54 || bVar53, bVar54 || bVar53)) {
                                    bVar32 = 1;
                                    fVar55 = 1.0;
                                    lVar38 = local_180;
                                    do {
                                      lVar4 = lVar38 * 4;
                                      lVar38 = lVar38 + 1;
                                      fVar55 = (1.0 - *(float *)(lVar24 + (lVar47 * 0x25 +
                                                                          lVar46 * 0x2447) * 4 +
                                                                lVar4)) * fVar55;
                                      if (fVar55 < 0.01) {
                                        bVar32 = 0;
                                      }
                                    } while (lVar38 != 0xe);
                                  }
                                  local_114[lVar52] = bVar32;
                                  if (iVar26 == 0) {
                                    FUN_100903436(&DAT_101843a48,lVar47 * 0x94 + 0xb70 + lVar22);
                                    piVar49 = local_110;
                                  }
                                }
                                else {
LAB_100974a72:
                                  local_114[lVar52] = 1;
                                }
                                if (lVar52 + 1 == 3) goto code_r0x000100974a88;
                                uVar41 = (ulong)local_f0[lVar52 * 2];
                                uVar21 = (ulong)local_f0[lVar52 * 2 + 1];
                                lVar52 = lVar52 + 1;
                              } while( true );
                            }
                          }
LAB_100974784:
                          local_150 = local_150 + 1;
                          uVar40 = local_1d8;
                          if (local_148 == (int)local_150) break;
                          iVar12 = *(int *)(param_1 + 0xf932a0);
                        } while( true );
                      }
                      local_1d8 = uVar40;
                      if (local_184 == (int)local_1d8) break;
                      iVar12 = *(int *)(param_1 + 0xf932a0);
                    } while( true );
                  }
                  plVar18 = local_100;
                  uVar40 = local_128;
                  if (local_100[0x44] == local_100[0x43]) {
                    bVar53 = false;
                  }
                  else {
                    if ((int)piVar49 == 0xf) {
                      *plVar7 = (long)local_100;
                      *(undefined4 *)((long)local_100 + 0x164) = 0xff000811;
                      uVar16 = 0xffff;
                    }
                    else {
                      if (DAT_102822d78 == 1) {
                        FUN_100902c1e(local_100);
                        FUN_1009018f4(*(undefined8 *)(param_1 + 0xf921a8),plVar18,
                                      *(long *)(param_1 + uVar40 * 0x28 + 0xfb72c0 + local_190 * 8)
                                      + 0x68,1);
                        piVar49 = local_110;
                      }
                      *plVar23 = (long)local_100;
                      uVar16 = 0x17fff;
                    }
                    *(undefined4 *)(local_100 + 0x57) = uVar16;
                    lVar20 = local_100[0x2a];
                    if (DAT_102822d78 == 0) {
                      if (lVar20 != 0) {
                        lVar20 = *(long *)(lVar20 + 0x168);
                        if ((*(uint *)(lVar20 + 0x324) & 0x1f) == 0x18) {
                          uVar34 = (uint)(long)(*(float *)(param_1 + 0xf93258) * 256.0);
                          if (0xfe < uVar34) {
                            uVar34 = 0xff;
                          }
                          uVar15 = (uint)(long)(*(float *)(param_1 + 0xf9324c) * 256.0);
                          if (0xfe < uVar15) {
                            uVar15 = 0xff;
                          }
                          uVar50 = (uint)(long)(*(float *)(param_1 + 0xf93250) * 256.0);
                          if (0xfe < uVar50) {
                            uVar50 = 0xff;
                          }
                          uVar14 = (uint)(long)(*(float *)(param_1 + 0xf93254) * 256.0);
                          if (0xfe < uVar14) {
                            uVar14 = 0xff;
                          }
                          *(uint *)((long)local_100 + 0x164) =
                               uVar14 | uVar34 << 0x18 | uVar50 << 8 | uVar15 << 0x10;
                        }
                        *(undefined1 *)((long)local_100 + 0x2ec) = 1;
                        *(undefined1 *)((long)local_100 + 0x2cc) = 1;
                        goto LAB_10097556f;
                      }
                      *(undefined1 *)((long)local_100 + 0x2ec) = 1;
                      *(undefined1 *)((long)local_100 + 0x2cc) = 1;
                    }
                    else {
                      *(undefined1 *)((long)local_100 + 0x2ec) = 1;
                      *(undefined1 *)((long)local_100 + 0x2cc) = 1;
                      if (lVar20 != 0) {
                        lVar20 = *(long *)(lVar20 + 0x168);
LAB_10097556f:
                        if ((lVar20 != 0) && (bVar53 = true, (*(byte *)(lVar20 + 0xad) & 1) != 0))
                        goto LAB_1009755b4;
                      }
                    }
                    *(int *)((long)local_100 + 0x37c) = iVar48 + 0xb;
                    *(undefined1 *)((long)local_100 + 0x3c9) = 0;
                    bVar53 = true;
                  }
LAB_1009755b4:
                  plVar23 = local_100;
                  lVar20 = *(long *)(param_1 + uVar40 * 0x28 + 0xfb72c0 + local_190 * 8);
                  lVar29 = *(long *)(lVar20 + 0x120);
                  lVar52 = *(long *)(lVar20 + 0x128);
                  if (lVar52 - lVar29 == 0) {
LAB_10097567a:
                    if (bVar53) {
                      FUN_1008dcff0(local_100);
                      FUN_1009018aa(lVar20,plVar23);
LAB_100975699:
                      piVar49 = local_110;
                    }
                    else {
                      if (local_100 != (long *)0x0) {
                        (**(code **)(*local_100 + 8))();
                        piVar49 = local_110;
                      }
                      plVar23 = (long *)0x0;
                    }
                  }
                  else {
                    uVar41 = 0xffffffff;
                    uVar40 = 0;
                    do {
                      if (*(long **)(lVar29 + uVar40 * 8) == local_100) {
                        uVar41 = uVar40 & 0xffffffff;
                      }
                      uVar40 = uVar40 + 1;
                    } while (uVar40 < (ulong)(lVar52 - lVar29 >> 3));
                    if ((int)uVar41 < 0) goto LAB_10097567a;
                    if (!bVar53) {
                      lVar38 = (long)(int)uVar41;
                      plVar23 = *(long **)(lVar29 + lVar38 * 8);
                      if (plVar23 != (long *)0x0) {
                        (**(code **)(*plVar23 + 8))();
                        lVar29 = *(long *)(lVar20 + 0x120);
                        lVar52 = *(long *)(lVar20 + 0x128);
                      }
                      pvVar5 = (void *)(lVar29 + lVar38 * 8);
                      pvVar6 = (void *)(lVar29 + 8 + lVar38 * 8);
                      sVar36 = lVar52 - (long)pvVar6;
                      lVar29 = (long)sVar36 >> 3;
                      if (lVar29 != 0) {
                        _memmove(pvVar5,pvVar6,sVar36);
                      }
                      *(void **)(lVar20 + 0x128) = (void *)((long)pvVar5 + lVar29 * 8);
                      plVar23 = (long *)0x0;
                      goto LAB_100975699;
                    }
                  }
                  lVar28 = lVar28 + 0xfb7458;
                  if (0xe < (int)piVar49) {
                    lVar28 = param_1 + 0xfb7390;
                  }
                  *(long **)(lVar28 + lVar9 + local_190 * 8) = plVar23;
                  iVar12 = *(int *)(param_1 + 0xfb72b4);
                }
              }
              local_128 = local_128 + 1;
            } while ((long)local_128 < (long)iVar12);
            iVar39 = *(int *)(param_1 + 0xfb72b8);
            uVar34 = local_144;
          }
          local_138 = (ulong)uVar34;
        } while ((int)uVar34 < iVar39);
      }
    }
    piVar49 = (int *)((long)piVar49 + 1);
    uVar51 = uVar51 + 1;
    if ((long)(0x10 - (ulong)(bVar11 & 1)) <= (long)piVar49) {
      FUN_100902b60(&DAT_101843a48);
      *param_2 = 0;
      uVar34 = (uint)(long)((*(float *)(param_1 + 0xf9326c) * 0.5 +
                            *(float *)(param_1 + 0xf9324c) * 1.3) * 256.0);
      if (0xfe < uVar34) {
        uVar34 = 0xff;
      }
      uVar15 = (uint)(long)((*(float *)(param_1 + 0xf93270) * 0.5 +
                            *(float *)(param_1 + 0xf93250) * 1.3) * 256.0);
      if (0xfe < uVar15) {
        uVar15 = 0xff;
      }
      uVar14 = (uint)(long)((*(float *)(param_1 + 0xf93274) * 0.5 +
                            *(float *)(param_1 + 0xf93254) * 1.3) * 256.0);
      uVar50 = 0xff;
      if (uVar14 < 0xff) {
        uVar50 = uVar14;
      }
      local_104 = uVar15 << 8 | uVar34 << 0x10 | uVar50 | 0xf3000000;
      plVar23 = operator_new(0x3d0);
      FUN_1008d6e5c(plVar23);
      iVar39 = *(int *)(param_1 + 0xb64);
      if (-1 < iVar39) {
        uVar51 = (ulong)*(uint *)(param_1 + 0xb60);
        lVar24 = 0;
        do {
          if (-1 < (int)uVar51) {
            lVar45 = -1;
            puVar19 = local_1d0;
            do {
              *puVar19 = 0xffffffff;
              uVar51 = (ulong)*(int *)(param_1 + 0xb60);
              lVar45 = lVar45 + 1;
              puVar19 = puVar19 + 0x2447;
            } while (lVar45 < (long)uVar51);
            iVar39 = *(int *)(param_1 + 0xb64);
          }
          local_1d0 = local_1d0 + 0x25;
          bVar53 = lVar24 < iVar39;
          lVar24 = lVar24 + 1;
        } while (bVar53);
        if (0 < iVar39) {
          local_1b8 = 0;
          do {
            uVar40 = local_1b8 + 1;
            if (0 < (int)uVar51) {
              local_1f0 = (long)(int)local_1b8;
              local_160 = (int *)0x0;
              local_120 = local_1b8;
              do {
                local_1b8 = uVar40;
                bVar53 = local_120 != 0;
                piVar49 = (int *)(local_120 * 0x70 + 0x8e51e4 + (long)local_160 * 28000 + param_1);
                bVar54 = local_160 != (int *)0x0;
                iVar39 = 0;
                local_1c8._0_8_ = piVar49;
                piVar42 = (int *)((long)local_160 + 1);
                local_110 = local_160;
                do {
                  local_160 = piVar42;
                  local_100 = (long *)CONCAT44(local_100._4_4_,iVar39);
                  local_54 = (int)local_120;
                  local_50[2] = (uint)local_110;
                  local_50[1] = (uint)local_1b8;
                  local_50[0] = (uint)local_160;
                  uVar51 = local_1b8;
                  piVar42 = local_110;
                  if (*piVar49 == 0) {
                    local_58 = local_50[0];
                    if (iVar39 != 0) {
                      piVar49 = local_160;
                      goto LAB_10097599d;
                    }
                    local_50[0] = local_50[2];
                    piVar49 = (int *)((ulong)local_160 & 0xffffffff);
                    local_50[3] = local_54;
                  }
                  else {
                    piVar49 = local_110;
                    local_58 = local_50[2];
                    if (iVar39 == 0) {
                      uVar51 = local_120;
                      piVar42 = local_160;
                    }
LAB_10097599d:
                    local_50[2] = (uint)piVar42;
                    local_50[3] = local_50[1];
                    local_50[1] = (int)uVar51;
                  }
                  lVar24 = param_1 + 0xb70 + (long)(int)piVar49 * 0x911c;
                  local_140 = local_1f0 * 0x94;
                  local_170 = (long)(int)local_50[1] * 0x94;
                  local_168 = param_1 + 0xb70 + (long)(int)local_50[0] * 0x911c;
                  pfVar37 = (float *)(local_170 + 8 + local_168);
                  if (((*(float *)(local_140 + 8 + lVar24) <= -0.3) || (*pfVar37 <= -0.3)) ||
                     (*(float *)((long)(int)local_50[3] * 0x94 + 0xb78 +
                                (long)(int)local_50[2] * 0x911c + param_1) <= -0.3)) {
                    local_178 = (float *)(local_140 + 8 + lVar24);
                    local_200 = (long)(int)local_50[2] * 0x911c;
                    local_180 = (long)(int)local_50[3] * 0x94;
                    local_1f8 = (float *)(local_180 + 0xb78 + param_1 + local_200);
                    lVar45 = 0;
                    uVar51 = local_120;
                    local_198 = pfVar37;
                    local_130 = lVar24;
                    while( true ) {
                      lVar24 = (long)(int)piVar49 * 0x911c + param_1;
                      lVar27 = (long)(int)uVar51 * 0x94;
                      if (*(int *)(lVar27 + 0xb80 + lVar24) == -1) {
                        uVar33 = 1;
                        if (((bVar54 && bVar53) && (local_120 != *(int *)(local_1a0 + 0xb64) - 1))
                           && (local_110 != (int *)(ulong)(*(int *)(local_1a0 + 0xb60) - 1))) {
                          uVar33 = 0xf3;
                          if ((0.65 < *(float *)(local_1c8._0_8_ + 0x14)) &&
                             (0.65 < *(float *)(local_1c8._0_8_ + 0x24))) {
                            iVar39 = (int)(((-0.3 - *local_1f8) +
                                           (-0.3 - *local_198) + (-0.3 - *local_178)) * 0.33 * 510.0
                                          );
                            uVar33 = 0x80;
                            if (0x7f < iVar39) {
                              if (0xf3 < iVar39) {
                                iVar39 = 0xf3;
                              }
                              uVar33 = (undefined1)iVar39;
                            }
                          }
                        }
                        local_104 = CONCAT13(uVar33,(undefined3)local_104);
                        local_208 = CONCAT44(*(float *)(lVar27 + 0xba4 + lVar24) * 0.125,
                                             *(float *)(lVar27 + 0xba0 + lVar24) * 0.125);
                        local_f8 = CONCAT44(*(undefined4 *)(lVar27 + 0xb74 + lVar24),
                                            *(undefined4 *)(lVar27 + 0xb70 + lVar24));
                        local_f0[0] = 0xbe99999a;
                        uVar16 = FUN_1008d9404(plVar23,&local_f8);
                        local_f8 = 0;
                        local_f0[0] = 0x3f800000;
                        local_114[0] = 0;
                        local_114[1] = 0;
                        local_114[2] = 0;
                        local_114[3] = 0;
                        uVar16 = FUN_1008d94a4(plVar23,uVar16,&local_208,&local_104,&local_f8,
                                               local_114);
                        *(undefined4 *)(lVar27 + 0xb80 + lVar24) = uVar16;
                        param_1 = local_1a0;
                      }
                      if (lVar45 == 2) break;
                      piVar49 = (int *)(ulong)local_50[lVar45 * 2];
                      uVar51 = (ulong)local_50[lVar45 * 2 + 1];
                      lVar45 = lVar45 + 1;
                    }
                    FUN_1008d9584(plVar23,*(undefined4 *)(local_140 + 0x10 + local_130),
                                  *(undefined4 *)(local_170 + 0x10 + local_168),
                                  *(undefined4 *)(local_180 + param_1 + 0xb80 + local_200));
                  }
                  iVar39 = (int)local_100 + 1;
                  piVar49 = (int *)local_1c8._0_8_;
                  piVar42 = local_160;
                } while (iVar39 != 2);
                uVar51 = (ulong)*(int *)(param_1 + 0xb60);
                uVar40 = local_1b8;
              } while ((long)local_160 < (long)uVar51);
              iVar39 = *(int *)(param_1 + 0xb64);
            }
            local_1b8 = uVar40;
          } while ((long)local_1b8 < (long)iVar39);
        }
      }
      if (plVar23[0x44] == plVar23[0x43]) {
        (**(code **)(*plVar23 + 8))(plVar23);
      }
      else {
        FUN_100ab16ee(&local_f8,"river");
        lVar24 = FUN_100a5d506(&DAT_10384ba20,&local_f8);
        plVar23[0x2a] = lVar24;
        if ((undefined1 *)CONCAT44(local_f0[1],local_f0[0]) != local_e0) {
          _free((undefined1 *)CONCAT44(local_f0[1],local_f0[0]));
        }
        *(undefined4 *)(plVar23 + 0x2e) = 2;
        *(undefined8 *)((long)plVar23 + 0x33c) = 0x3f800000;
        *(undefined8 *)((long)plVar23 + 0x344) = 0;
        *(undefined8 *)((long)plVar23 + 0x34c) = 0x3f80000000000000;
        *(undefined8 *)((long)plVar23 + 0x354) = 0;
        *(undefined8 *)((long)plVar23 + 0x35c) = 0;
        *(undefined4 *)((long)plVar23 + 0x364) = 0x3f800000;
        plVar23[0x6e] = 0;
        plVar23[0x6d] = 0;
        *(undefined4 *)(plVar23 + 0x6f) = 0x3f800000;
        FUN_100902c1e(plVar23);
        FUN_1008dcff0(plVar23);
        FUN_1009018aa(uVar17,plVar23);
        *param_2 = plVar23;
      }
      FUN_10097719a(param_1,lVar3);
      FUN_10097719a(param_1,lVar2);
      FUN_10097719a(param_1,lVar1);
      FUN_100978048(param_1);
      if ((DAT_1014651cc == 0) || ((~DAT_102822d78 & 1) != 0)) {
        uVar33 = (undefined1)local_188;
        FUN_100948e3c(param_1,lVar3,(undefined1)local_188);
        FUN_100948e3c(param_1,lVar2,uVar33);
        FUN_100948e3c(param_1,lVar1,uVar33);
      }
      uVar34 = (uint)(long)*(float *)(param_1 + 0xb58);
      if (0x3fe < uVar34) {
        uVar34 = 0x3ff;
      }
      uVar50 = (uint)(long)*(float *)(param_1 + 0xb5c);
      uVar15 = 0x3ff;
      if (uVar50 < 0x3ff) {
        uVar15 = uVar50;
      }
      *(uint *)(param_1 + 0xc) = uVar15 << 10 | *(uint *)(param_1 + 0xc) & 0xfff00000 | uVar34;
      if (*param_3 == '\0') {
        if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
          return;
        }
      }
      else if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
        FUN_100978458(param_1);
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
  } while( true );
code_r0x000100974a88:
  pfVar37 = local_178;
  if ((local_114[0] != 0 || local_114[1] != '\0') || local_114[2] != '\0') {
    uVar31 = (ulong)local_198 & 0xffffffff;
    lVar52 = 0;
    uVar41 = local_158;
    uVar21 = uVar31;
    plVar18 = local_100;
    do {
      lVar22 = (long)(int)uVar31 * 0x911c + param_1;
      lVar38 = (long)(int)uVar41 * 0x94;
      if (*(int *)(lVar38 + 0xb80 + lVar22) == -1) {
        pfVar37 = (float *)(lVar38 + 0xb70 + lVar22);
        uVar16 = FUN_1008d9404(plVar18,pfVar37);
        local_170 = CONCAT44(local_170._4_4_,uVar16);
        if ((int)local_110 < 0xf) {
          if ((int)local_120 < 0) {
            fVar55 = *(float *)(lVar22 + lVar38 + 3000 + local_140 * 4);
            local_130 = CONCAT44(local_130._4_4_,0xff);
          }
          else {
            local_130._0_4_ = *(float *)(lVar22 + lVar38 + 3000 + local_180 * 4);
            local_168 = CONCAT44(local_168._4_4_,
                                 (1.0 - (float)local_130) *
                                 *(float *)(lVar22 + lVar38 + 3000 + local_140 * 4) +
                                 (float)local_130);
            local_130._0_4_ = (float)local_130 * 255.0;
            fVar55 = (float)_floorf();
            iVar26 = (uint)(0.5 < (float)local_130 - fVar55) + (int)fVar55;
            if (iVar26 < 0) {
              local_130 = (ulong)local_130._4_4_ << 0x20;
            }
            else {
              if (0xff < iVar26) {
                iVar26 = 0xff;
              }
              local_130 = CONCAT44(local_130._4_4_,iVar26);
            }
            fVar55 = (float)local_168;
          }
          local_168 = CONCAT44(local_168._4_4_,fVar55 * 255.0 * *(float *)(lVar38 + 0xc00 + lVar22))
          ;
          fVar55 = (float)_floorf();
          iVar13 = (int)fVar55 + (uint)(0.5 < (float)local_168 - fVar55);
          iVar26 = 0xff;
          if (iVar13 < 0x100) {
            iVar26 = iVar13;
          }
          if (iVar13 < 1) {
            iVar26 = 0;
          }
          fVar55 = (float)local_160[8];
          uVar16 = 0;
          auVar59._0_4_ = *pfVar37 * 0.025 * fVar55;
          auVar59._4_4_ = *(float *)(lVar38 + 0xb74 + lVar22) * 0.025 * fVar55;
          auVar59._8_8_ = 0;
        }
        else {
          uVar57 = FUN_1008fe6c8(DAT_101843d88 + 800,pfVar37);
          auVar58._0_4_ = (float)uVar57 - (float)*(undefined8 *)(DAT_101843d88 + 0x2d0);
          auVar58._4_4_ =
               (float)((ulong)uVar57 >> 0x20) -
               (float)((ulong)*(undefined8 *)(DAT_101843d88 + 0x2d0) >> 0x20);
          auVar58._8_4_ = (float)extraout_XMM0_Qb - 0.0;
          auVar58._12_4_ = (float)((ulong)extraout_XMM0_Qb >> 0x20) - 0.0;
          uVar41 = *(ulong *)(DAT_101843d88 + 0x2f0);
          fVar55 = (float)uVar41;
          uVar16 = (undefined4)(uVar41 >> 0x20);
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar41;
          auVar59 = divps(auVar58,auVar8);
          local_130 = CONCAT44(local_130._4_4_,0xff);
          iVar26 = 0xff;
        }
        uVar63 = 0;
        uVar62 = 0;
        local_208 = auVar59._0_8_;
        if ((uint)local_1f8 < 0xe) {
          uVar57 = FUN_1009034e2(local_1a0,pfVar37,(undefined1)local_188);
          uVar15 = *(uint *)(lVar38 + 0xbfc + lVar22);
          fVar70 = ((float)(uVar15 >> 0x10 & 0xff) / 255.0) * (float)uVar57;
          fVar56 = (float)((ulong)uVar57 >> 0x20) * ((float)(uVar15 >> 8 & 0xff) / 255.0);
          local_1c8._4_4_ = uVar16;
          local_1c8._0_4_ = fVar55 * ((float)(uVar15 & 0xff) / 255.0);
          local_1c8._8_4_ = uVar62;
          local_1c8._12_4_ = uVar63;
        }
        else {
          auVar10._4_8_ = auVar59._8_8_;
          auVar10._0_4_ = local_1c8._4_4_;
          auVar60._0_8_ = auVar10._0_8_ << 0x20;
          auVar60._8_4_ = local_1c8._8_4_;
          auVar60._12_4_ = local_1c8._12_4_;
          local_1c8._4_12_ = auVar60._4_12_;
          local_1c8._0_4_ = 0x3f800000;
          fVar70 = 1.0;
          fVar56 = 1.0;
        }
        param_1 = local_1a0;
        if (DAT_102822d78 == 0) {
          if ((local_100[0x2a] != 0) &&
             ((*(uint *)(*(long *)(local_100[0x2a] + 0x168) + 0x324) & 0x1f) == 0x18)) {
            fVar55 = *(float *)(lVar38 + 0xb90 + lVar22);
            uVar57 = *(undefined8 *)(lVar38 + 0xb94 + lVar22);
            fVar70 = (float)uVar57;
            fVar56 = (float)((ulong)uVar57 >> 0x20);
            fVar64 = SQRT(fVar56 * fVar56 + fVar55 * fVar55 + fVar70 * fVar70);
            fVar61 = 0.0;
            if (fVar64 <= 1e-10) {
              fVar55 = 0.0;
              fVar70 = 1.0;
              fVar56 = 0.0;
            }
            else {
              fVar64 = 1.0 / fVar64;
              fVar55 = fVar55 * fVar64;
              fVar70 = fVar70 * fVar64;
              fVar56 = fVar56 * fVar64;
            }
            fVar66 = fVar56 - fVar70 * 0.0;
            fVar68 = fVar55 * 0.0 - fVar56 * 0.0;
            fVar71 = fVar70 * 0.0 - fVar55;
            fVar65 = SQRT(fVar71 * fVar71 + fVar68 * fVar68 + fVar66 * fVar66);
            fVar64 = 0.0;
            fVar69 = 1.0;
            if (1e-10 < fVar65) {
              fVar65 = 1.0 / fVar65;
              fVar64 = fVar66 * fVar65;
              fVar69 = fVar68 * fVar65;
              fVar61 = fVar71 * fVar65;
            }
            fVar72 = fVar61 * fVar70 - fVar56 * fVar69;
            fVar73 = fVar64 * fVar56 - fVar55 * fVar61;
            fVar67 = fVar69 * fVar55 - fVar64 * fVar70;
            fVar68 = SQRT(fVar67 * fVar67 + fVar73 * fVar73 + fVar72 * fVar72);
            fVar71 = 0.0;
            fVar65 = 0.0;
            fVar66 = 1.0;
            if (1e-10 < fVar68) {
              fVar68 = 1.0 / fVar68;
              fVar65 = fVar72 * fVar68;
              fVar66 = fVar73 * fVar68;
              fVar71 = fVar67 * fVar68;
            }
            fVar67 = -(float)*(undefined8 *)(local_1a0 + 0xf93230);
            fVar72 = -(float)((ulong)*(undefined8 *)(local_1a0 + 0xf93230) >> 0x20);
            fVar68 = *(float *)(local_1a0 + 0xf9322c);
            fVar73 = ((*(float *)(local_1a0 + 0xf9326c) + *(float *)(local_1a0 + 0xf93270) +
                      *(float *)(local_1a0 + 0xf93274)) / 3.0) *
                     (*(float *)(lVar38 + 0xbb0 + lVar22) + 0.02);
            uVar15 = (uint)(long)(((fVar69 * fVar67 - fVar64 * fVar68) + fVar61 * fVar72) * fVar73 *
                                  128.0 + 128.0);
            if (0xfe < uVar15) {
              uVar15 = 0xff;
            }
            uVar50 = (uint)(long)(((fVar66 * fVar67 - fVar65 * fVar68) + fVar71 * fVar72) * fVar73 *
                                  -128.0 + 128.0);
            if (0xfe < uVar50) {
              uVar50 = 0xff;
            }
            uVar14 = (uint)(long)(fVar73 * ((fVar70 * fVar67 - fVar55 * fVar68) + fVar56 * fVar72) *
                                  128.0 + 128.0);
            if (0xfe < uVar14) {
              uVar14 = 0xff;
            }
            local_104 = uVar14 | uVar50 << 8 | uVar15 << 0x10;
            goto LAB_1009751c1;
          }
          if (0xe < (int)local_110) goto LAB_1009751c1;
          uVar57 = *(undefined8 *)(lVar38 + 0xb94 + lVar22);
          fVar61 = -((float)((ulong)*(undefined8 *)(local_1a0 + 0xf93230) >> 0x20) *
                     (float)((ulong)uVar57 >> 0x20) +
                    *(float *)(lVar38 + 0xb90 + lVar22) * *(float *)(local_1a0 + 0xf9322c) +
                    (float)*(undefined8 *)(local_1a0 + 0xf93230) * (float)uVar57);
          fVar55 = 0.0;
          if (0.0 <= fVar61) {
            fVar55 = fVar61;
          }
          fVar55 = fVar55 * *(float *)(lVar38 + 0xbb0 + lVar22);
          fVar61 = fVar55 * *(float *)(local_1a0 + 0xf93274) + *(float *)(local_1a0 + 0xf93254);
          fVar64 = (float)local_1c8._0_4_ * fVar61;
          local_1c8._0_4_ = (float)local_1c8._0_4_ * fVar61;
          uVar15 = (uint)(long)((*(float *)(local_1a0 + 0xf9326c) * fVar55 +
                                *(float *)(local_1a0 + 0xf9324c)) * fVar70 * 256.0);
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          uVar50 = (uint)(long)(fVar56 * (*(float *)(local_1a0 + 0xf93270) * fVar55 +
                                         *(float *)(local_1a0 + 0xf93250)) * 256.0);
          if (0xfe < uVar50) {
            uVar50 = 0xff;
          }
          uVar14 = (uint)(long)(fVar64 * 256.0);
          if (0xfe < uVar14) {
            uVar14 = 0xff;
          }
          uVar15 = uVar14 & 0xffffff | uVar50 << 8 | uVar15 << 0x10;
        }
        else {
          uVar15 = (uint)(long)(fVar70 * 256.0);
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          uVar50 = (uint)(long)(fVar56 * 256.0);
          if (0xfe < uVar50) {
            uVar50 = 0xff;
          }
          uVar14 = (uint)(long)((float)local_1c8._0_4_ * 256.0);
          if (0xfe < uVar14) {
            uVar14 = 0xff;
          }
          local_104 = uVar14 | uVar15 << 0x10 | uVar50 << 8;
LAB_1009751c1:
          uVar15 = local_104 & 0xffffff;
          if ((int)local_110 == 0xf) {
            fVar55 = *(float *)(**(long **)(*(long *)(local_1a0 + 0xf921a8) + 0x130) + 0x20 +
                               (long)*(int *)(lVar38 + 0xb84 + lVar22) * 0x24);
            fVar55 = fVar55 / (fVar55 + (float)local_1b8);
            fVar70 = 0.0;
            if ((0.0 <= fVar55) && (fVar70 = fVar55, 0.75 < fVar55)) {
              fVar70 = 0.75;
            }
            iVar26 = (int)(fVar70 * 255.0);
            uVar15 = 0x810;
            if (iVar26 < 0) {
              iVar26 = 0;
            }
            else if (0xff < iVar26) {
              iVar26 = 0xff;
            }
          }
        }
        local_104 = iVar26 << 0x18 | uVar15;
        uVar50 = local_104;
        if (-1 < (int)local_120) {
          uVar50 = (int)(float)local_130 << 0x18 | uVar15 & 0xffffff;
        }
        iVar26 = FUN_1008d94a4(local_100,local_170 & 0xffffffff,&local_208,&local_104,
                               lVar38 + 0xb90 + lVar22,&local_104);
        *(int *)(lVar38 + 0xb80 + lVar22) = iVar26;
        *(uint *)(local_100[0x37] + 0x40 + (long)iVar26 * 0x48) = uVar50;
        uVar21 = (ulong)local_198 & 0xffffffff;
        pfVar37 = local_178;
        plVar18 = local_100;
      }
      if (lVar52 == 2) goto code_r0x0001009752e2;
      uVar31 = (ulong)local_f0[lVar52 * 2];
      uVar41 = (ulong)local_f0[lVar52 * 2 + 1];
      lVar52 = lVar52 + 1;
    } while( true );
  }
LAB_10097538d:
  iVar26 = (int)local_1f0 + 1;
  if (iVar26 == 2) goto LAB_100974784;
  goto LAB_100974841;
code_r0x0001009752e2:
  FUN_1008d9584(plVar18,*(undefined4 *)
                         ((long)iVar39 * 0x94 + param_1 + 0xb80 + (long)(int)uVar21 * 0x911c),
                *(undefined4 *)
                 ((long)(int)local_1e8 * 0x94 + param_1 + 0xb80 + (long)(int)local_1e0 * 0x911c),
                *(undefined4 *)
                 ((long)(int)uVar30 * 0x94 + param_1 + 0xb80 + (long)(int)uVar34 * 0x911c));
  piVar49 = local_110;
  goto LAB_10097538d;
}

