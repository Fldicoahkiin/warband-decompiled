// rglRenderer::render_all(rglRender_context*)  macOS 0x1008f4538

/* WARNING: Removing unreachable block (ram,0x0001008f4691) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008f4538(long param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined *puVar33;
  timespec tVar34;
  timespec tVar35;
  char cVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  undefined4 uVar44;
  long lVar45;
  long lVar46;
  undefined8 *puVar47;
  void *pvVar48;
  size_t sVar49;
  undefined1 *puVar50;
  float *pfVar51;
  char cVar52;
  uint uVar53;
  undefined4 *puVar54;
  char *pcVar55;
  undefined8 *puVar56;
  long *plVar57;
  ulong uVar58;
  long *plVar59;
  long lVar60;
  undefined4 uVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  int iVar65;
  ulong uVar66;
  bool bVar67;
  float fVar68;
  undefined8 uVar69;
  undefined1 auVar70 [12];
  float fVar71;
  float fVar72;
  float fVar73;
  undefined8 in_XMM3_Qa;
  undefined *local_260;
  undefined1 local_258;
  long local_250;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  long local_210;
  long local_208;
  long local_200;
  timespec local_1f8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  float local_1ac;
  long local_1a8;
  long *local_1a0;
  undefined1 local_198 [16];
  __darwin_time_t *local_188;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 *local_168;
  ulong uStack_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  byte local_131;
  undefined8 *local_130;
  undefined1 local_128 [16];
  undefined1 *local_118;
  undefined1 local_108 [16];
  uint local_ec;
  long local_e8;
  char *local_e0;
  undefined1 local_d8 [8];
  undefined8 uStack_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  ulong local_a8;
  long local_a0;
  long local_38;
  
  fVar71 = (float)((ulong)in_XMM3_Qa >> 0x20);
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c8 = param_2;
  if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
    if (DAT_1014651f0 == 0) {
      FUN_100a5fa98();
    }
    else {
      FUN_100a453b4(DAT_103886dc0);
    }
  }
  local_1ac = DAT_1012c2680;
  uVar58 = 1;
  FUN_100a64712(&DAT_103839800,1);
  FUN_100a45614(DAT_103886dd8);
  local_e8 = param_1;
  if (local_1c8 == 0) {
    uVar66 = (ulong)(*(long *)(param_1 + 0xc8e8) - (long)*(undefined8 **)(param_1 + 0xc8e0)) >> 3;
    uVar58 = 0x3f;
    if ((uint)uVar66 < 0x3f) {
      uVar58 = uVar66 & 0xffffffff;
    }
    if ((int)uVar58 == 0) {
      uVar58 = 0;
      goto LAB_1008f54d5;
    }
    FUN_1008f9de6(param_1 + 0xc0,**(undefined8 **)(param_1 + 0xc8e0));
    if ((int)uVar58 != 1) {
      lVar64 = param_1 + 0x3e0;
      uVar66 = 1;
      do {
        FUN_1008f9de6(lVar64,*(undefined8 *)(*(long *)(param_1 + 0xc8e0) + uVar66 * 8));
        uVar66 = uVar66 + 1;
        lVar64 = lVar64 + 800;
      } while (uVar66 < uVar58);
    }
  }
  else {
    FUN_1008f9de6(param_1 + 0xc0);
  }
  local_250 = param_1 + 0xca30;
  local_248 = param_1 + 0xcfc8;
  local_240 = param_1 + 0xd090;
  local_238 = param_1 + 0xd158;
  local_230 = param_1 + 0xd220;
  local_218 = param_1 + 0xd2e8;
  local_1d0 = param_1 + 0xcaf8;
  local_228 = param_1 + 0xcbc0;
  local_210 = param_1 + 0xcc88;
  local_220 = param_1 + 0xcd50;
  local_208 = param_1 + 0xce18;
  local_1e0 = param_1 + 0xcf00;
  local_1f8 = (timespec)(ZEXT816(1000000) << 0x40);
  local_200 = param_1 + 0xd3b0;
  puVar47 = (undefined8 *)0x0;
  local_ec = (uint)uVar58;
  do {
    lVar64 = (long)puVar47 * 800;
    local_130 = puVar47;
    if (((*(long *)(param_1 + 0x2f0 + lVar64) != *(long *)(param_1 + 0x2e8 + lVar64)) &&
        (lVar46 = *(long *)(param_1 + 0x330 + lVar64), lVar46 != 0)) &&
       (*(char *)(lVar46 + 0x3f4) != '\0')) {
      lVar46 = *(long *)(param_1 + 0x358 + lVar64);
      _local_d8 = *(timespec *)(lVar46 + 0x1b0);
      fVar68 = 0.0;
      fVar71 = 0.0;
      fVar72 = 500.0;
      if (*(long **)(lVar46 + 0x230) != *(long **)(lVar46 + 0x228)) {
        lVar45 = **(long **)(lVar46 + 0x228);
        uVar69 = *(undefined8 *)(lVar45 + 0x44);
        fVar71 = (float)uVar69 * 500.0;
        fVar72 = (float)((ulong)uVar69 >> 0x20) * 500.0;
        fVar68 = *(float *)(lVar45 + 0x4c) * 500.0;
      }
      if (((DAT_101843d88 == 0) || ((DAT_102822d78 & 1) == 0)) || (DAT_101843a58 == 0)) {
        fVar73 = 1.0;
        if (*(long *)(lVar46 + 0x270) == 0) goto LAB_1008f48a9;
        local_168 = (undefined1 *)CONCAT44(local_d8._4_4_ - fVar72,local_d8._0_4_ - fVar71);
        uStack_160 = (ulong)(uint)((float)uStack_d0 - fVar68);
        iVar42 = FUN_1008ffb32(*(long *)(lVar46 + 0x270),local_d8,&local_168,0);
        fVar71 = DAT_1012c2688 * 3.5;
        if (iVar42 == 0) {
          fVar71 = -fVar71;
        }
        fVar71 = fVar71 + *(float *)(lVar46 + 0x290);
        *(float *)(lVar46 + 0x290) = fVar71;
      }
      else {
        uVar69 = FUN_100900c80(DAT_101843d88 + 0x1a8,local_d8);
        fVar73 = 1.0;
        if (0.0 <= (float)uVar69) {
          fVar73 = 1.0;
          if ((float)uVar69 < 1.0) {
            fVar72 = (float)((ulong)uVar69 >> 0x20);
            fVar73 = 1.0;
            if (0.0 <= fVar72) {
              fVar73 = 1.0;
              if (fVar72 < 1.0) {
                fVar73 = 0.0;
                lVar45 = 0;
                do {
                  if (fVar71 + -0.001 <= 0.0) {
                    fVar73 = fVar73 + *(float *)((long)&DAT_100b4de90 + lVar45);
                  }
                  lVar45 = lVar45 + 4;
                } while (lVar45 != 0x24);
                fVar73 = fVar73 * 0.13513514;
              }
            }
          }
        }
LAB_1008f48a9:
        fVar71 = ((fVar73 + fVar73) - *(float *)(lVar46 + 0x290)) * 10.0 * DAT_1012c2688 +
                 *(float *)(lVar46 + 0x290);
        *(float *)(lVar46 + 0x290) = fVar71;
      }
      auVar70 = ZEXT812(0x3f800000);
      if (fVar71 <= auVar70._0_4_) {
        auVar70._4_8_ = auVar70._4_8_;
        auVar70._0_4_ = fVar71;
      }
      *(uint *)(lVar46 + 0x290) = ~-(uint)(fVar71 < 0.0) & auVar70._0_4_;
      *(undefined4 *)(param_1 + 0x350 + lVar64) =
           *(undefined4 *)(*(long *)(param_1 + 0x358 + lVar64) + 0x290);
    }
    lVar46 = *(long *)(param_1 + 0x358 + lVar64);
    lVar45 = *(long *)(lVar46 + 0x278);
    lVar62 = *(long *)(lVar46 + 0x280);
    if (lVar62 != lVar45) {
      uVar58 = 0;
      do {
        lVar2 = *(long *)(lVar45 + uVar58 * 8);
        lVar63 = lVar2;
        if (*(char *)(lVar2 + 0x230) == '\0') {
          do {
            lVar63 = *(long *)(lVar63 + 0xb0);
          } while (*(char *)(lVar63 + 0x230) == '\0');
        }
        if (*(long *)(lVar63 + 0x220) != *(long *)(lVar63 + 0x218)) {
          uVar43 = *(uint *)(*(long *)(*(long *)(lVar2 + 0x150) + 0x168) + 0xac);
          uVar41 = 0;
          if ((uVar43 & 0x20000000) != 0) {
            if ((int)uVar43 < 0) {
              uVar41 = uVar43 >> 0x1e | 2;
            }
            else {
              uVar41 = uVar43 >> 0x1e & 1;
            }
          }
          *(uint *)(lVar2 + 700) = uVar41;
          lVar45 = 0x2c4;
          do {
            *(undefined4 *)(lVar2 + lVar45) = 1;
            lVar45 = lVar45 + 0x20;
          } while (lVar45 != 0x304);
          FUN_1008ff25a(param_1,param_1 + 0xc0 + lVar64);
          lVar45 = *(long *)(lVar46 + 0x278);
          lVar62 = *(long *)(lVar46 + 0x280);
        }
        uVar58 = uVar58 + 1;
      } while (uVar58 < (ulong)(lVar62 - lVar45 >> 3));
    }
    cVar36 = DAT_102822d7a;
    bVar37 = DAT_102822d79;
    if (*(char *)(param_1 + 0x120 + lVar64) != '\0') {
      puVar47 = (undefined8 *)(param_1 + 0x358 + lVar64);
      if (((DAT_102822d79 & 1) == 0 && DAT_102822d7a == '\0') ||
         (plVar57 = (long *)*puVar47, *plVar57 != 0)) {
        iVar42 = *(int *)(param_1 + 0xca2c);
        if (iVar42 < 1) goto LAB_1008f5442;
        plVar57 = (long *)*puVar47;
        if (2 < iVar42) {
          iVar42 = iVar42 + -1;
          goto LAB_1008f4a47;
        }
        local_1a0 = plVar57;
      }
      else {
        iVar42 = 2;
LAB_1008f4a47:
        *(int *)(param_1 + 0xca2c) = iVar42;
        local_1a0 = plVar57;
      }
      *(undefined4 *)(param_1 + 0xd604) = 0x10;
      *(int *)(param_1 + 0xca2c) = iVar42 + -1;
      iVar42 = (int)local_1a0[0x11];
      iVar65 = *(int *)((long)local_1a0 + 0x8c);
      FUN_1008f2bbe();
      if (DAT_1012c2400 == iVar65) {
        if (DAT_1012c2404 != iVar42) goto LAB_1008f4a9a;
      }
      else {
LAB_1008f4a9a:
        FUN_100a5d308(0);
        cVar36 = DAT_102822d7a;
        DAT_1012c2400 = iVar65;
        DAT_1012c2404 = iVar42;
        bVar37 = DAT_102822d79;
      }
      plVar57 = local_1a0;
      if ((bVar37 & 1) == 0 && cVar36 == '\0') {
        local_1a0[7] = 0;
        local_1a0[9] = 0;
      }
      else {
        if (*(char *)((long)local_1a0 + 0x241) != '\0') {
          iVar42 = *(int *)((long)local_1a0 + 0xa4);
          iVar65 = (int)local_1a0[0x15];
        }
        uVar69 = 0x71;
        if (bVar37 == 0) {
          uVar69 = 0x15;
        }
        local_108._0_4_ = iVar42;
        local_e0 = (char *)CONCAT44(local_e0._4_4_,iVar65);
        lVar64 = FUN_100a5cfd8(&DAT_10384ba20,iVar42,iVar65,uVar69,1,0,0);
        FUN_100905d84(lVar64);
        if (*(char *)(lVar64 + 0xac) == '\0') {
          FUN_100a5d308(1);
          FUN_100905d84(lVar64);
        }
        *plVar57 = lVar64;
        *(undefined4 *)(param_1 + 0xd608) = 0;
        if (plVar57[7] != 0) {
          *(undefined4 *)(plVar57[7] + 0xa0) = 0;
        }
        plVar57[7] = lVar64;
        if (plVar57[9] != 0) {
          *(undefined4 *)(plVar57[9] + 0xa0) = 0;
        }
        if ((local_108._0_4_ == DAT_10383ad98) && ((int)local_e0 == DAT_10383ad9c)) {
          plVar57[9] = 0;
        }
        else {
          lVar46 = FUN_100a5cfd8(&DAT_10384ba20,local_108._0_4_,(ulong)local_e0 & 0xffffffff,0x4d,2,
                                 0,0);
          plVar57[9] = lVar46;
          FUN_100905d84(lVar46);
        }
        if (plVar57[3] != 0) {
          *(undefined4 *)(plVar57[3] + 0xa0) = 0;
          plVar57[3] = 0;
        }
        if (plVar57[2] != 0) {
          *(undefined4 *)(plVar57[2] + 0xa0) = 0;
          plVar57[2] = 0;
        }
        uVar44 = local_108._0_4_;
        iVar42 = (int)local_e0;
        if (DAT_102822d7a != '\0') {
          lVar46 = FUN_100a5cfd8(&DAT_10384ba20,local_108._0_4_,(ulong)local_e0 & 0xffffffff,0x6f,1,
                                 0,0);
          plVar57[1] = lVar46;
          FUN_100905d84(lVar46);
          iVar42 = (int)local_e0;
        }
        iVar65 = (int)uVar44 / 2;
        local_178 = (undefined8 *)CONCAT44(local_178._4_4_,iVar42 / 2);
        local_1bc = (int)(((uint)((int)uVar44 >> 0x1f) >> 0x1e) + uVar44) >> 2;
        local_1b8 = (int)(((uint)(iVar42 >> 0x1f) >> 0x1e) + iVar42) >> 2;
        local_1b4 = (int)(((uint)((int)uVar44 >> 0x1f) >> 0x1d) + uVar44) >> 3;
        local_1b0 = (int)(((uint)(iVar42 >> 0x1f) >> 0x1d) + iVar42) >> 3;
        uVar43 = 0;
        local_1a8 = CONCAT44(local_1a8._4_4_,iVar65);
        local_1d8 = lVar64;
        while( true ) {
          if (*(char *)(lVar64 + 0xac) == '\0') goto LAB_1008f537a;
          FUN_1008f2c74(param_1);
          if (((DAT_1012c23f8 != (int)local_e0) || (uVar43 != 0)) ||
             (DAT_1012c23fc != local_108._0_4_)) {
            FUN_100a5d308(0);
            DAT_1012c23f8 = (int)local_e0;
            DAT_1012c23fc = local_108._0_4_;
          }
          if (DAT_102822d7a == '\0') break;
          if (DAT_102822d79 == 0) {
            FUN_100ab16ee(local_d8,"postFX_DofBlurLDR_Depth");
            cVar36 = FUN_1008f2e06(local_1e0,local_d8,iVar65,(ulong)local_178 & 0xffffffff,0x16);
          }
          else {
            FUN_100ab16ee(local_d8,"postFX_DofBlurHDR_Depth");
            cVar36 = FUN_1008f2e06(local_1e0,local_d8,iVar65,(ulong)local_178 & 0xffffffff,0x24);
          }
          if (uStack_d0 != local_c8 + 8) {
            _free(uStack_d0);
          }
          if (cVar36 != '\0') break;
          DAT_101465264 = 0;
          DAT_102822d7a = '\0';
          FUN_100a670f3("Disabled \"Depth Effects\": Could not create required render target");
LAB_1008f527c:
          _local_d8 = local_1f8;
          _nanosleep((timespec *)local_d8,(timespec *)0x0);
          bVar67 = (DAT_102822d79 & 1) != 0 || DAT_102822d7a != '\0';
          if ((8 < uVar43) ||
             (uVar43 = uVar43 + 1, (DAT_102822d79 & 1) == 0 && DAT_102822d7a == '\0'))
          goto LAB_1008f5335;
        }
        if (DAT_102822d79 != 0) {
          FUN_100ab16ee(local_d8,"postFX_Convert_FP2I");
          bVar37 = FUN_1008f2e06(local_250,local_d8,iVar65,(ulong)local_178 & 0xffffffff,0x24);
          if (uStack_d0 != local_c8 + 8) {
            _free(uStack_d0);
          }
          if ((DAT_10146526c != 0 & bVar37) == 1) {
            FUN_100ab16ee(local_d8,"postFX_Average");
            bVar37 = FUN_1008f2e06(local_248,local_d8,0x40,0x40,0x70);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_AverageAvgMax");
            bVar38 = FUN_1008f2e06(local_240,local_d8,0x10,0x10,0x70);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_AverageAvgMax");
            bVar39 = FUN_1008f2e06(local_238,local_d8,4,4,0x70);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_AverageAvgMax_Smooth");
            bVar40 = FUN_1008f2e06(local_230,local_d8,1,1,0x70);
            local_131 = bVar38;
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_AverageAvgMax_Smooth");
            bVar38 = FUN_1008f2e06(local_218,local_d8,1,1,0x70);
            bVar37 = bVar37 & local_131;
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            param_1 = local_e8;
            iVar65 = (int)(float)local_1a8;
            if ((bVar37 & bVar39 & bVar40 & bVar38) != 0) goto LAB_1008f501d;
LAB_1008f507e:
            bVar39 = 0;
          }
          else {
            if (bVar37 == 0) goto LAB_1008f507e;
LAB_1008f501d:
            if (DAT_10146526c == 0) {
              FUN_100ab16ee(local_d8,"postFX_brightPass");
              bVar37 = FUN_1008f2e06(local_1d0,local_d8,iVar65,(ulong)local_178 & 0xffffffff,0x24);
            }
            else {
              FUN_100ab16ee(local_d8,"postFX_brightPass_WithLuminance");
              bVar37 = FUN_1008f2e06(local_1d0,local_d8,iVar65,(ulong)local_178 & 0xffffffff,0x24);
            }
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_blurX");
            bVar38 = FUN_1008f2e06(local_228,local_d8,local_1bc,local_1b8,0x24);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_blurY");
            bVar39 = FUN_1008f2e06(local_210,local_d8,local_1bc,local_1b8,0x24);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            bVar39 = bVar37 & bVar38 & bVar39;
            iVar65 = (int)(float)local_1a8;
          }
          lVar64 = local_1d8;
          if (DAT_101465268 == 2) {
            FUN_100ab16ee(local_d8,"postFX_blurX");
            bVar37 = FUN_1008f2e06(local_220,local_d8,local_1b4,local_1b0,0x24);
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            FUN_100ab16ee(local_d8,"postFX_blurY");
            bVar38 = FUN_1008f2e06(local_208,local_d8,local_1b4,local_1b0,0x24);
            bVar39 = bVar39 & bVar37 & bVar38;
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            lVar64 = local_1d8;
            iVar65 = (int)(float)local_1a8;
          }
          local_1d8 = lVar64;
          if (bVar39 == 0) {
            DAT_101465268 = 0;
            DAT_10146526c = 0;
            DAT_102822d79 = 0;
            FUN_100a670f3("Disabled \"HDR Mode\": Could not create required render target");
            FUN_100a5f05c(0);
            FUN_100a5f014();
            goto LAB_1008f527c;
          }
        }
        iVar42 = DAT_101465268;
        if (DAT_102822d79 == 0) {
          iVar42 = 0;
        }
        FUN_1008f238a(local_d8,DAT_102822d7a,iVar42,0 < DAT_10146526c);
        FUN_1008f2e06(local_200,local_d8,0,0,0);
        if (uStack_d0 != local_c8 + 8) {
          _free(uStack_d0);
        }
        bVar67 = false;
LAB_1008f5335:
        if ((bVar67) ||
           (((DAT_102822d79 & 1) == 0 && DAT_102822d7a == '\0' || (*(char *)(lVar64 + 0xac) == '\0')
            ))) {
LAB_1008f537a:
          plVar57 = local_1a0;
          DAT_101465264 = 0;
          DAT_101465268 = 0;
          if (DAT_102822d79 != 0) {
            DAT_10146526c = 0;
            DAT_102822d79 = 0;
            FUN_100a670f3("Disabled \"HDR Mode\": Could not create required render target");
            FUN_100a5f05c(0);
            FUN_100a5f014();
          }
          if (DAT_102822d7a != '\0') {
            DAT_102822d7a = '\0';
            FUN_100a670f3("Disabled \"Depth Effects\": Could not create required render target");
          }
          *(undefined4 *)(lVar64 + 0xa0) = 0;
          FUN_1008f2c74(param_1);
          FUN_1008f2bbe(plVar57);
          plVar57[7] = 0;
          plVar57[9] = 0;
        }
        else {
          FUN_1008f2ee8(param_1,local_1a0,DAT_102822d7a);
        }
      }
      FUN_100a5d308(0);
      lVar64 = *(long *)(param_1 + 0xd498);
      lVar46 = *(long *)(param_1 + 0xd4a0) - lVar64;
      if (lVar46 != 0) {
        uVar58 = 0;
        do {
          *(undefined4 *)(*(long *)(lVar64 + uVar58 * 8) + 0xc0) = 0;
          uVar58 = uVar58 + 1;
        } while (uVar58 < (ulong)(lVar46 >> 3));
      }
      *(undefined4 *)(param_1 + 0xd088) = 0;
    }
LAB_1008f5442:
    fVar71 = 0.0;
    puVar47 = (undefined8 *)((long)local_130 + 1);
    uVar58 = (ulong)local_ec;
  } while ((uint)puVar47 < local_ec);
LAB_1008f54d5:
  uVar43 = (uint)uVar58;
  if (*(long *)(param_1 + 0x28) == 0) {
    pvVar48 = operator_new__(0x1060000);
    *(void **)(param_1 + 0x28) = pvVar48;
  }
  if (uVar43 != 0) {
    lVar64 = 0;
    local_1f8.tv_sec = uVar58;
    local_ec = uVar43;
    do {
      lVar45 = lVar64 * 800;
      lVar46 = *(long *)(param_1 + 0x318 + lVar45);
      local_1a8 = lVar64;
      if (*(long *)(param_1 + 800 + lVar45) != lVar46) {
        local_1a0 = (long *)(local_e8 + 0x318 + lVar45);
        uVar58 = 0;
        do {
          lVar62 = local_e8;
          local_108._0_8_ = uVar58;
          lVar64 = *(long *)(lVar46 + uVar58 * 8);
          lVar46 = *(long *)(lVar64 + 0x940);
          lVar45 = lVar46;
          if (*(char *)(lVar46 + 0x230) == '\0') {
            lVar45 = *(long *)(lVar46 + 0xb0);
          }
          if ((*(char *)(lVar45 + 0x2ec) != '\0') ||
             (*(int *)(lVar45 + 0x2e8) != *(int *)(lVar45 + 0x2e4))) {
            lVar46 = lVar45;
            if (*(char *)(lVar45 + 0x230) == '\0') {
              do {
                lVar46 = *(long *)(lVar46 + 0xb0);
              } while (*(char *)(lVar46 + 0x230) == '\0');
            }
            uVar58 = *(long *)(lVar46 + 0x220) - *(long *)(lVar46 + 0x218);
            if (*(int *)(lVar45 + 0x2f4) == 0) {
LAB_1008f55fe:
              (**(code **)PTR____glewGenBuffers_100c106f8)(1,local_d8);
              *(undefined4 *)(lVar45 + 0x2f4) = local_d8._0_4_;
              lVar46 = lVar45;
              if (*(char *)(lVar45 + 0x230) == '\0') {
                do {
                  lVar46 = *(long *)(lVar46 + 0xb0);
                } while (*(char *)(lVar46 + 0x230) == '\0');
              }
              *(int *)(lVar45 + 0x2f8) =
                   (int)((ulong)(*(long *)(lVar46 + 0x220) - *(long *)(lVar46 + 0x218)) >> 1);
            }
            else if ((*(uint *)(lVar45 + 0x2f8) < (uint)(uVar58 >> 1)) ||
                    (*(int *)(lVar45 + 0x2e8) != 1)) {
              (**(code **)PTR____glewDeleteBuffers_100c106b0)(1,(undefined4 *)(lVar45 + 0x2f4));
              *(undefined4 *)(lVar45 + 0x2f4) = 0;
              goto LAB_1008f55fe;
            }
            iVar42 = *(int *)(lVar45 + 0x2e4);
            (**(code **)PTR____glewBindBuffer_100c10668)();
            lVar46 = *(long *)(lVar62 + 0x28);
            lVar62 = lVar45;
            if (*(char *)(lVar45 + 0x230) == '\0') {
              do {
                lVar62 = *(long *)(lVar62 + 0xb0);
              } while (*(char *)(lVar62 + 0x230) == '\0');
            }
            lVar2 = *(long *)(lVar62 + 0x218);
            lVar62 = *(long *)(lVar62 + 0x220) - lVar2;
            if (lVar62 != 0) {
              uVar66 = 0;
              lVar63 = 0;
              do {
                lVar60 = 0;
                do {
                  *(undefined2 *)(lVar46 + (long)(int)lVar63 * 2 + lVar60 * 2) =
                       *(undefined2 *)(lVar2 + uVar66 * 6 + lVar60 * 2);
                  lVar60 = lVar60 + 1;
                } while (lVar60 != 3);
                lVar63 = (long)(int)lVar63 + 3;
                uVar66 = (ulong)((int)uVar66 + 1);
              } while (uVar66 < (ulong)((lVar62 >> 1) * -0x5555555555555555));
            }
            (**(code **)PTR____glewBufferData_100c10688)
                      (0x8893,uVar58 & 0x1fffffffe,lVar46,(uint)(iVar42 == 1) * 4 + 0x88e4);
            *(undefined1 *)(lVar45 + 0x2ec) = 0;
            *(undefined4 *)(lVar45 + 0x2e8) = *(undefined4 *)(lVar45 + 0x2e4);
            lVar46 = *(long *)(lVar64 + 0x940);
          }
          if (*(char *)(lVar46 + 0x231) == '\0') {
            lVar46 = *(long *)(lVar46 + 0xb0);
          }
          if (((*(char *)(lVar46 + 0x2cc) != '\0') ||
              (*(int *)(lVar46 + 0x2c8) != *(int *)(lVar46 + 0x2c4))) ||
             (*(int *)(lVar46 + 0x2c0) != *(int *)(lVar46 + 700))) {
            lVar45 = lVar46;
            if (*(char *)(lVar46 + 0x231) == '\0') {
              do {
                lVar45 = *(long *)(lVar45 + 0xb0);
              } while (*(char *)(lVar45 + 0x231) == '\0');
            }
            uVar43 = (int)((ulong)(*(long *)(lVar45 + 0x1c0) - *(long *)(lVar45 + 0x1b8)) >> 3) *
                     0x38e38e39;
            local_e0 = (char *)CONCAT44(local_e0._4_4_,uVar43);
            if (*(int *)(lVar46 + 0x2d0) == 0) {
LAB_1008f57fd:
              (**(code **)PTR____glewGenBuffers_100c106f8)(1,local_d8);
              *(undefined4 *)(lVar46 + 0x2d0) = local_d8._0_4_;
              lVar45 = lVar46;
              if (*(char *)(lVar46 + 0x231) == '\0') {
                do {
                  lVar45 = *(long *)(lVar45 + 0xb0);
                } while (*(char *)(lVar45 + 0x231) == '\0');
              }
              *(int *)(lVar46 + 0x2d8) =
                   (int)((ulong)(*(long *)(lVar45 + 0x1c0) - *(long *)(lVar45 + 0x1b8)) >> 3) *
                   0x38e38e39;
            }
            else if ((*(uint *)(lVar46 + 0x2d8) < uVar43) || (*(int *)(lVar46 + 0x2c8) != 1)) {
              (**(code **)PTR____glewDeleteBuffers_100c106b0)(1,(undefined4 *)(lVar46 + 0x2d0));
              *(undefined4 *)(lVar46 + 0x2d0) = 0;
              goto LAB_1008f57fd;
            }
            iVar42 = *(int *)(lVar46 + 0x2c4);
            (**(code **)PTR____glewBindBuffer_100c10668)(0x8892);
            uVar43 = *(uint *)(*(long *)(*(long *)(*(long *)(lVar64 + 0x940) + 0x150) + 0x168) +
                              0xac);
            uVar41 = 0x2000053;
            if ((uVar43 & 0x20000000) != 0) {
              uVar41 = uVar43 >> 0x1e | 2;
              if (-1 < (int)uVar43) {
                uVar41 = uVar43 >> 0x1e & 1;
              }
              uVar41 = *(uint *)(&DAT_100b4d200 + (ulong)(uVar41 ^ 2) * 4);
            }
            uVar43 = 0x18;
            if ((uVar41 & 1) == 0) {
              uVar43 = 0xc;
            }
            uVar53 = uVar43 + 4;
            if ((uVar41 & 2) == 0) {
              uVar53 = uVar43;
            }
            uVar43 = uVar53 + 4;
            if ((uVar41 & 0x40) == 0) {
              uVar43 = uVar53;
            }
            uVar53 = uVar43 + 4;
            if ((uVar41 & 4) == 0) {
              uVar53 = uVar43;
            }
            uVar43 = uVar53 + 8;
            if ((uVar41 & 0x10) == 0) {
              uVar43 = uVar53;
            }
            uVar53 = uVar43 + 8;
            if ((uVar41 & 0x20) == 0) {
              uVar53 = uVar43;
            }
            uVar43 = uVar53 + 0x18;
            if ((uVar41 & 0x100) == 0) {
              uVar43 = uVar53;
            }
            uVar53 = uVar43 + 0x20;
            if ((uVar41 & 0x1000) == 0) {
              uVar53 = uVar43;
            }
            local_178 = (undefined8 *)(ulong)uVar53;
            lVar64 = *(long *)(local_e8 + 0x28);
            uVar43 = *(uint *)(*(long *)(*(long *)(lVar46 + 0x150) + 0x168) + 0x324);
            cVar36 = *(char *)(lVar46 + 0x231);
            lVar45 = lVar46;
            lVar62 = lVar46;
            if (cVar36 == '\0') {
              do {
                lVar45 = *(long *)(lVar45 + 0xb0);
              } while (*(char *)(lVar45 + 0x231) == '\0');
              do {
                lVar62 = *(long *)(lVar62 + 0xb0);
              } while (*(char *)(lVar62 + 0x231) == '\0');
            }
            iVar42 = (uint)(iVar42 == 1) * 4 + 0x88e4;
            local_130 = (undefined8 *)CONCAT44(local_130._4_4_,iVar42);
            lVar2 = *(long *)(lVar45 + 0x1b8);
            lVar45 = *(long *)(lVar45 + 0x1c0) - lVar2;
            if (lVar45 != 0) {
              uVar58 = 0;
              iVar65 = 0;
              do {
                if ((uVar41 & 0x2000000) == 0) {
                  if ((uVar41 & 0x1000000) != 0) {
                    puVar54 = (undefined4 *)
                              (*(long *)(lVar62 + 0x1e8) + 8 +
                              (ulong)*(ushort *)(lVar2 + 0x38 + uVar58 * 0x48) * 0x18);
                    *(undefined4 *)(lVar64 + (long)iVar65 * 4) = puVar54[-2];
                    *(undefined4 *)(lVar64 + 4 + (long)iVar65 * 4) = puVar54[-1];
                    goto LAB_1008f5a23;
                  }
                }
                else {
                  puVar54 = (undefined4 *)
                            (*(long *)(lVar62 + 0x1e8) + 0x14 +
                            (ulong)*(ushort *)(lVar2 + 0x38 + uVar58 * 0x48) * 0x18);
                  *(undefined4 *)(lVar64 + (long)iVar65 * 4) = puVar54[-2];
                  *(undefined4 *)(lVar64 + 4 + (long)iVar65 * 4) = puVar54[-1];
LAB_1008f5a23:
                  *(undefined4 *)(lVar64 + 8 + (long)iVar65 * 4) = *puVar54;
                  iVar65 = iVar65 + 3;
                }
                if ((uVar41 & 1) != 0) {
                  lVar63 = (long)iVar65;
                  *(undefined4 *)(lVar64 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x24 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 4 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x28 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 8 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x2c + uVar58 * 0x48);
                  iVar65 = iVar65 + 3;
                }
                if ((uVar41 & 2) != 0) {
                  puVar54 = (undefined4 *)(lVar2 + 0x40 + uVar58 * 0x48);
                  if ((uVar43 & 0x1f) != 0x18) {
                    puVar54 = (undefined4 *)(lVar2 + 0x3c + uVar58 * 0x48);
                  }
                  *(undefined4 *)(lVar64 + (long)iVar65 * 4) = *puVar54;
                  iVar65 = iVar65 + 1;
                }
                if ((uVar41 & 0x40) != 0) {
                  *(undefined4 *)(lVar64 + (long)iVar65 * 4) =
                       *(undefined4 *)(lVar2 + 0x44 + uVar58 * 0x48);
                  iVar65 = iVar65 + 1;
                }
                if ((uVar41 & 0x10) != 0) {
                  *(undefined4 *)(lVar64 + (long)iVar65 * 4) =
                       *(undefined4 *)(lVar2 + 0x30 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 4 + (long)iVar65 * 4) =
                       *(undefined4 *)(lVar2 + 0x34 + uVar58 * 0x48);
                  iVar65 = iVar65 + 2;
                }
                if ((uVar41 & 0x100) != 0) {
                  lVar63 = (long)iVar65;
                  *(undefined4 *)(lVar64 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0xc + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 4 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x10 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 8 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x14 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 0xc + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x18 + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 0x10 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x1c + uVar58 * 0x48);
                  *(undefined4 *)(lVar64 + 0x14 + lVar63 * 4) =
                       *(undefined4 *)(lVar2 + 0x20 + uVar58 * 0x48);
                  iVar65 = iVar65 + 6;
                }
                if ((uVar41 & 0x1000) != 0) {
                  lVar63 = lVar46;
                  if (cVar36 == '\0') {
                    do {
                      lVar63 = *(long *)(lVar63 + 0xb0);
                    } while (*(char *)(lVar63 + 0x231) == '\0');
                  }
                  lVar63 = *(long *)(lVar63 + 0x1d0);
                  lVar60 = (long)iVar65;
                  *(undefined4 *)(lVar64 + lVar60 * 4) = *(undefined4 *)(lVar63 + uVar58 * 0x14);
                  *(undefined4 *)(lVar64 + 4 + lVar60 * 4) =
                       *(undefined4 *)(lVar63 + 4 + uVar58 * 0x14);
                  *(undefined4 *)(lVar64 + 8 + lVar60 * 4) =
                       *(undefined4 *)(lVar63 + 8 + uVar58 * 0x14);
                  *(undefined4 *)(lVar64 + 0xc + lVar60 * 4) =
                       *(undefined4 *)(lVar63 + 0xc + uVar58 * 0x14);
                  *(float *)(lVar64 + 0x10 + lVar60 * 4) =
                       (float)(int)*(char *)(lVar63 + 0x10 + uVar58 * 0x14);
                  *(float *)(lVar64 + 0x14 + lVar60 * 4) =
                       (float)(int)*(char *)(lVar63 + 0x11 + uVar58 * 0x14);
                  *(float *)(lVar64 + 0x18 + lVar60 * 4) =
                       (float)(int)*(char *)(lVar63 + 0x12 + uVar58 * 0x14);
                  *(float *)(lVar64 + 0x1c + lVar60 * 4) =
                       (float)(int)*(char *)(lVar63 + 0x13 + uVar58 * 0x14);
                  iVar65 = iVar65 + 8;
                }
                uVar58 = (ulong)((int)uVar58 + 1);
              } while (uVar58 < (ulong)((lVar45 >> 3) * -0x71c71c71c71c71c7));
            }
            (**(code **)PTR____glewBufferData_100c10688)
                      (0x8892,uVar53 * (int)local_e0,lVar64,iVar42);
            *(undefined1 *)(lVar46 + 0x2cc) = 0;
            *(undefined4 *)(lVar46 + 0x2c8) = *(undefined4 *)(lVar46 + 0x2c4);
            *(undefined4 *)(lVar46 + 0x2c0) = *(undefined4 *)(lVar46 + 700);
          }
          uVar58 = local_108._0_8_ + 1;
          lVar46 = *local_1a0;
        } while (uVar58 < (ulong)(local_1a0[1] - lVar46 >> 3));
      }
      lVar64 = local_1a8 + 1;
      param_1 = local_e8;
    } while (lVar64 != local_1f8.tv_sec);
    pcVar55 = (char *)0x0;
    uVar43 = local_ec;
    do {
      lVar64 = (long)pcVar55 * 800;
      if ((*(byte *)(param_1 + 0x2dc + lVar64) & 1) == 0) {
        lVar46 = *(long *)(param_1 + 0x318 + lVar64);
        lVar45 = *(long *)(param_1 + 800 + lVar64);
        local_ec = uVar43;
        local_e0 = pcVar55;
        if (lVar45 == lVar46) {
          lVar64 = lVar45;
        }
        else {
          plVar57 = (long *)(param_1 + 0x318 + lVar64);
          uVar58 = 0;
          uVar66 = 1;
          lVar45 = lVar46;
          do {
            (**(code **)(**(long **)(*(long *)(lVar45 + uVar58 * 8) + 0x940) + 0x18))();
            lVar64 = plVar57[1];
            lVar45 = *plVar57;
            bVar67 = uVar66 < (ulong)(lVar64 - lVar45 >> 3);
            uVar58 = uVar66;
            uVar66 = (ulong)((int)uVar66 + 1);
          } while (bVar67);
          lVar46 = lVar45;
        }
        puVar33 = PTR_nothrow_100c10198;
        local_d8 = (undefined1  [8])FUN_1008fe833;
        uVar58 = lVar64 - lVar45 >> 3;
        if (lVar64 - lVar45 < 0x401) {
          pvVar48 = (void *)0x0;
          uVar66 = 0;
        }
        else {
          local_108._0_8_ = uVar58;
          uVar66 = 0xfffffffffffffff;
          if ((long)uVar58 < 0x1000000000000000) {
            uVar66 = uVar58;
          }
          do {
            pvVar48 = operator_new(uVar66 * 8,(nothrow_t *)puVar33);
            if (pvVar48 != (void *)0x0) goto LAB_1008f5d24;
            uVar66 = uVar66 >> 1;
          } while (uVar66 != 0);
          pvVar48 = (void *)0x0;
          uVar66 = 0;
LAB_1008f5d24:
          uVar58 = local_108._0_8_;
        }
        FUN_1008fe858(lVar46,lVar64,local_d8,uVar58,pvVar48,uVar66);
        if (pvVar48 != (void *)0x0) {
          operator_delete(pvVar48);
        }
        pcVar55 = local_e0;
        param_1 = local_e8;
        uVar43 = local_ec;
      }
      pcVar55 = pcVar55 + 1;
    } while ((uint)pcVar55 < uVar43);
    if (uVar43 != 0) {
      pcVar55 = (char *)0x0;
      do {
        lVar64 = (long)pcVar55 * 800;
        plVar57 = *(long **)(param_1 + 0x318 + lVar64);
        if (plVar57 != *(long **)(param_1 + 800 + lVar64)) {
          local_ec = uVar43;
          local_e0 = pcVar55;
          do {
            plVar3 = (long *)*plVar57;
            lVar46 = plVar3[0x128];
            lVar45 = *(long *)(lVar46 + 0xb0);
            *plVar3 = lVar45;
            plVar3[1] = *(long *)(lVar46 + 0x150);
            *(undefined4 *)(plVar3 + 2) = *(undefined4 *)(lVar46 + 0x158);
            *(undefined4 *)((long)plVar3 + 0x14) = *(undefined4 *)(lVar46 + 0x15c);
            *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(lVar46 + 0x160);
            *(undefined4 *)((long)plVar3 + 0x1c) = *(undefined4 *)(lVar46 + 0x164);
            *(undefined4 *)(plVar3 + 4) = *(undefined4 *)(lVar46 + 0x168);
            *(undefined4 *)((long)plVar3 + 0x24) = *(undefined4 *)(lVar46 + 0x3c4);
            *(undefined4 *)(plVar3 + 5) = *(undefined4 *)(lVar46 + 0x16c);
            *(undefined4 *)((long)plVar3 + 0x2c) = *(undefined4 *)(lVar46 + 0x170);
            *(undefined1 *)(plVar3 + 6) = *(undefined1 *)(lVar46 + 0x174);
            lVar62 = lVar46;
            if (*(char *)(lVar46 + 0x230) == '\0') {
              lVar62 = lVar45;
            }
            if (*(char *)(lVar46 + 0x231) != '\0') {
              lVar45 = lVar46;
            }
            *(undefined4 *)(plVar3 + 7) = *(undefined4 *)(lVar45 + 700);
            *(undefined4 *)((long)plVar3 + 0x3c) = *(undefined4 *)(lVar45 + 0x2c4);
            *(undefined4 *)(plVar3 + 8) = *(undefined4 *)(lVar45 + 0x2d0);
            *(undefined4 *)((long)plVar3 + 0x44) = *(undefined4 *)(lVar45 + 0x2d4);
            *(undefined4 *)(plVar3 + 9) = *(undefined4 *)(lVar62 + 0x2dc);
            *(undefined4 *)((long)plVar3 + 0x4c) = *(undefined4 *)(lVar62 + 0x2e4);
            *(undefined4 *)(plVar3 + 10) = *(undefined4 *)(lVar62 + 0x2f0);
            *(undefined4 *)((long)plVar3 + 0x54) = *(undefined4 *)(lVar62 + 0x2f4);
            *(undefined4 *)((long)plVar3 + 0x34) = *(undefined4 *)(lVar46 + 0x2b8);
            plVar3[0x12] = *(long *)(lVar46 + 0x334);
            plVar3[0x11] = *(long *)(lVar46 + 0x32c);
            plVar3[0x10] = *(long *)(lVar46 + 0x324);
            plVar3[0xf] = *(long *)(lVar46 + 0x31c);
            plVar3[0xe] = *(long *)(lVar46 + 0x314);
            plVar3[0xd] = *(long *)(lVar46 + 0x30c);
            lVar45 = *(long *)(lVar46 + 0x2fc);
            plVar3[0xc] = *(long *)(lVar46 + 0x304);
            plVar3[0xb] = lVar45;
            plVar3[0x1a] = *(long *)(lVar46 + 0x374);
            plVar3[0x19] = *(long *)(lVar46 + 0x36c);
            plVar3[0x18] = *(long *)(lVar46 + 0x364);
            plVar3[0x17] = *(long *)(lVar46 + 0x35c);
            plVar3[0x16] = *(long *)(lVar46 + 0x354);
            plVar3[0x15] = *(long *)(lVar46 + 0x34c);
            lVar45 = *(long *)(lVar46 + 0x33c);
            plVar3[0x14] = *(long *)(lVar46 + 0x344);
            plVar3[0x13] = lVar45;
            plVar3[0x22] = *(long *)(lVar46 + 0x1b0);
            plVar3[0x21] = *(long *)(lVar46 + 0x1a8);
            plVar3[0x20] = *(long *)(lVar46 + 0x1a0);
            plVar3[0x1f] = *(long *)(lVar46 + 0x198);
            plVar3[0x1e] = *(long *)(lVar46 + 400);
            plVar3[0x1d] = *(long *)(lVar46 + 0x188);
            lVar45 = *(long *)(lVar46 + 0x178);
            plVar3[0x1c] = *(long *)(lVar46 + 0x180);
            plVar3[0x1b] = lVar45;
            cVar36 = *(char *)(lVar46 + 0x231);
            lVar45 = lVar46;
            if (cVar36 == '\0') {
              do {
                lVar45 = *(long *)(lVar45 + 0xb0);
              } while (*(char *)(lVar45 + 0x231) == '\0');
            }
            *(int *)(plVar3 + 0x125) =
                 (int)((ulong)(*(long *)(lVar45 + 0x1c0) - *(long *)(lVar45 + 0x1b8)) >> 3) *
                 0x38e38e39;
            cVar52 = *(char *)(lVar46 + 0x230);
            lVar45 = lVar46;
            if (cVar52 == '\0') {
              do {
                lVar45 = *(long *)(lVar45 + 0xb0);
              } while (*(char *)(lVar45 + 0x230) == '\0');
            }
            *(int *)((long)plVar3 + 0x92c) =
                 (int)((ulong)(*(long *)(lVar45 + 0x220) - *(long *)(lVar45 + 0x218)) >> 1);
            iVar42 = *(int *)(lVar46 + 0x390);
            *(int *)(plVar3 + 0x23) = iVar42;
            if (*(void **)(lVar46 + 0x388) == (void *)0x0) {
              plVar59 = (long *)0x0;
            }
            else {
              plVar59 = plVar3 + 0x25;
              _memcpy(plVar59,*(void **)(lVar46 + 0x388),(long)iVar42 << 6);
              cVar52 = *(char *)(lVar46 + 0x230);
              cVar36 = *(char *)(lVar46 + 0x231);
            }
            plVar3[0x24] = (long)plVar59;
            *(char *)(plVar3 + 0x126) = cVar52;
            *(char *)((long)plVar3 + 0x931) = cVar36;
            *(undefined4 *)((long)plVar3 + 0x934) = *(undefined4 *)(lVar46 + 600);
            *(long *)(*plVar57 + 0x938) = *plVar57;
            plVar57 = plVar57 + 1;
          } while (plVar57 != *(long **)(param_1 + 800 + lVar64));
          pcVar55 = local_e0;
          param_1 = local_e8;
          uVar43 = local_ec;
        }
        pcVar55 = pcVar55 + 1;
      } while ((uint)pcVar55 < uVar43);
    }
  }
  local_260 = &DAT_1014b18b0;
  local_258 = 1;
  local_ec = uVar43;
  FUN_100a64712(&DAT_1014b18b0,1);
  if (DAT_1014b1908 != &DAT_1014b1910) {
    puVar47 = DAT_1014b1908;
    do {
      lVar64 = DAT_1014a4030;
      puVar50 = local_d8 + 1;
      if ((*(byte *)(puVar47 + 4) & 1) == 0) {
        local_e0 = (char *)((long)puVar47 + 0x21);
      }
      else {
        local_e0 = (char *)puVar47[6];
      }
      local_178 = (undefined8 *)CONCAT44(local_178._4_4_,*(undefined4 *)(puVar47 + 7));
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = local_c8._8_8_;
      local_c8 = auVar4 << 0x40;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      local_130 = puVar47;
      if (sVar49 < 0x17) {
        local_d8[0] = (char)sVar49 * '\x02';
        if (sVar49 != 0) goto LAB_1008f61df;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_c8._0_8_ = puVar50;
        uStack_d0 = (undefined1 *)sVar49;
        local_d8 = (undefined1  [8])(uVar58 | 1);
LAB_1008f61df:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_108._0_8_ = lVar64 + 0x2a8;
      lVar46 = FUN_1008e0664(lVar64 + 0x2a8,local_d8);
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      pcVar55 = local_e0;
      if (lVar46 != lVar64 + 0x2b0) {
        local_d8 = (undefined1  [8])0x0;
        uStack_d0 = (undefined1 *)0x0;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = local_c8._8_8_;
        local_c8 = auVar5 << 0x40;
        sVar49 = _strlen(local_e0);
        if (0xffffffffffffffef < sVar49) {
LAB_1008f991a:
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        uVar58 = 0xffffffffffffffff;
        lVar64 = 0;
        do {
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f62c7;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f62c7:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar45 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          lVar46 = *(long *)(lVar45 + 0x40);
          lVar45 = *(long *)(lVar45 + 0x38);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          uVar58 = uVar58 + 1;
          param_1 = local_e8;
          if ((ulong)((lVar46 - lVar45 >> 4) * -0x5555555555555555) <= uVar58) goto LAB_1008f687f;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = local_c8._8_8_;
          local_c8 = auVar6 << 0x40;
          sVar49 = _strlen(local_e0);
          if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f63c6;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f63c6:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          iVar42 = *(int *)(*(long *)(lVar46 + 0x38) + 8 + lVar64);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          if (-1 < iVar42) {
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = local_c8._8_8_;
            local_c8 = auVar7 << 0x40;
            sVar49 = _strlen(local_e0);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f64a9;
            }
            else {
              uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar66);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar66 | 1);
              pcVar55 = local_e0;
LAB_1008f64a9:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            *(undefined4 *)(*(long *)(lVar46 + 0x38) + 0x10 + lVar64) = (undefined4)local_178;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
          }
          lVar64 = lVar64 + 0x30;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = local_c8._8_8_;
          local_c8 = auVar8 << 0x40;
          sVar49 = _strlen(pcVar55);
          if (0xffffffffffffffef < sVar49) goto LAB_1008f991a;
        } while( true );
      }
      local_198 = (undefined1  [16])0x0;
      local_188 = (__darwin_time_t *)0x0;
      plVar57 = *(long **)(lVar64 + 0x38);
      while (plVar3 = plVar57, plVar3 != (long *)(lVar64 + 0x40)) {
        iVar42 = (**(code **)PTR____glewGetUniformLocation_100c10738)((int)plVar3[7],local_e0);
        tVar34 = _local_d8;
        local_d8._0_4_ = (int)plVar3[7];
        tVar35 = _local_d8;
        uStack_d0._4_4_ = tVar34.tv_nsec._4_4_;
        local_d8 = (undefined1  [8])tVar35.tv_sec;
        uStack_d0._0_4_ = (float)iVar42;
        if (-1 < iVar42) {
          local_c8._0_4_ = (undefined4)local_178;
        }
        if ((__darwin_time_t *)local_198._8_8_ == local_188) {
          FUN_1008e0774(local_198,local_d8);
        }
        else {
          *(undefined8 *)(local_198._8_8_ + 0x28) = local_b8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x20) = local_b8._0_8_;
          *(undefined8 *)(local_198._8_8_ + 0x18) = local_c8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x10) = local_c8._0_8_;
          *(undefined1 **)(local_198._8_8_ + 8) = uStack_d0;
          *(undefined1 (*) [8])local_198._8_8_ = local_d8;
          local_198._8_8_ = (__darwin_time_t *)(local_198._8_8_ + 0x30);
        }
        plVar59 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar57 = (long *)plVar3[2];
          if (*(long **)plVar3[2] != plVar3) {
            do {
              plVar3 = (long *)plVar3[2];
              plVar57 = (long *)plVar3[2];
            } while (*(long **)plVar3[2] != plVar3);
          }
        }
        else {
          do {
            plVar57 = plVar59;
            plVar59 = (long *)*plVar57;
          } while (plVar59 != (long *)0x0);
        }
      }
      local_b8 = (undefined1  [16])0x0;
      local_c8 = (undefined1  [16])0x0;
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      local_128 = (undefined1  [16])0x0;
      local_118 = (undefined1 *)0x0;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar49 < 0x17) {
        local_128[0] = (char)sVar49 * '\x02';
        puVar50 = local_128 + 1;
        if (sVar49 != 0) goto LAB_1008f66d5;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_128._8_8_ = sVar49;
        local_128._0_8_ = uVar58 | 1;
        local_118 = puVar50;
LAB_1008f66d5:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_158 = local_118;
      local_168 = (undefined1 *)local_128._0_8_;
      uStack_160 = local_128._8_8_;
      local_128 = ZEXT816(0);
      local_118 = (void *)0x0;
      FUN_1008e0900(&local_150,local_198);
      param_1 = local_e8;
      if ((local_d8[0] & 1) == 0) {
        auVar9._14_2_ = 0;
        auVar9._0_14_ = stack0xffffffffffffff2a;
        _local_d8 = (timespec)(auVar9 << 0x10);
      }
      else {
        *(undefined1 *)local_c8._0_8_ = 0;
        uStack_d0 = (undefined1 *)0x0;
      }
      std::string::reserve((ulong)local_d8);
      local_c8._0_8_ = local_158;
      auVar4 = local_c8;
      uStack_d0 = (undefined1 *)uStack_160;
      local_d8 = (undefined1  [8])local_168;
      local_168 = (undefined1 *)0x0;
      uStack_160 = 0;
      uVar58 = 0;
      local_158 = (void *)0x0;
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        local_c8 = auVar4;
        operator_delete((void *)local_c8._8_8_);
        uVar58 = (ulong)local_168 & 0xff;
      }
      local_c8._8_8_ = local_150;
      local_b8._8_8_ = local_140;
      local_b8._0_8_ = uStack_148;
      local_140 = 0;
      uStack_148 = 0;
      local_150 = 0;
      if ((uVar58 & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_128[0] & 1) != 0) {
        operator_delete(local_118);
      }
      FUN_1008e09d6(local_108._0_8_,local_d8,local_d8);
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        operator_delete((void *)local_c8._8_8_);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      if ((void *)local_198._0_8_ != (void *)0x0) {
        local_198._8_8_ = local_198._0_8_;
        operator_delete((void *)local_198._0_8_);
      }
LAB_1008f687f:
      puVar56 = (undefined8 *)local_130[1];
      if ((undefined8 *)local_130[1] == (undefined8 *)0x0) {
        puVar47 = (undefined8 *)local_130[2];
        puVar56 = local_130;
        if ((undefined8 *)*puVar47 != local_130) {
          do {
            puVar56 = (undefined8 *)puVar56[2];
            puVar47 = (undefined8 *)puVar56[2];
          } while ((undefined8 *)*puVar47 != puVar56);
        }
      }
      else {
        do {
          puVar47 = puVar56;
          puVar56 = (undefined8 *)*puVar47;
        } while ((undefined8 *)*puVar47 != (undefined8 *)0x0);
      }
    } while (puVar47 != &DAT_1014b1910);
  }
  FUN_1008e011c(&DAT_1014b1908,DAT_1014b1910);
  DAT_1014b1908 = &DAT_1014b1910;
  _DAT_1014b1910 = (undefined1  [16])0x0;
  if (DAT_1014b1920 != &DAT_1014b1928) {
    puVar47 = DAT_1014b1920;
    do {
      lVar64 = DAT_1014a4030;
      puVar50 = local_d8 + 1;
      if ((*(byte *)(puVar47 + 4) & 1) == 0) {
        local_e0 = (char *)((long)puVar47 + 0x21);
      }
      else {
        local_e0 = (char *)puVar47[6];
      }
      local_178 = (undefined8 *)CONCAT44(local_178._4_4_,*(undefined4 *)(puVar47 + 7));
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = local_c8._8_8_;
      local_c8 = auVar10 << 0x40;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      local_130 = puVar47;
      if (sVar49 < 0x17) {
        local_d8[0] = (char)sVar49 * '\x02';
        if (sVar49 != 0) goto LAB_1008f69cf;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_c8._0_8_ = puVar50;
        uStack_d0 = (undefined1 *)sVar49;
        local_d8 = (undefined1  [8])(uVar58 | 1);
LAB_1008f69cf:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_108._0_8_ = lVar64 + 0x2c0;
      lVar46 = FUN_1008e0664(lVar64 + 0x2c0,local_d8);
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      pcVar55 = local_e0;
      if (lVar46 != lVar64 + 0x2c8) {
        local_d8 = (undefined1  [8])0x0;
        uStack_d0 = (undefined1 *)0x0;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = local_c8._8_8_;
        local_c8 = auVar11 << 0x40;
        sVar49 = _strlen(local_e0);
        if (0xffffffffffffffef < sVar49) {
LAB_1008f993e:
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        uVar58 = 0xffffffffffffffff;
        lVar64 = 0;
        do {
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f6ab7;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f6ab7:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar45 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          lVar46 = *(long *)(lVar45 + 0x40);
          lVar45 = *(long *)(lVar45 + 0x38);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          uVar58 = uVar58 + 1;
          param_1 = local_e8;
          if ((ulong)((lVar46 - lVar45 >> 4) * -0x5555555555555555) <= uVar58) goto LAB_1008f706f;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = local_c8._8_8_;
          local_c8 = auVar12 << 0x40;
          sVar49 = _strlen(local_e0);
          if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f6bb6;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f6bb6:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          iVar42 = *(int *)(*(long *)(lVar46 + 0x38) + 8 + lVar64);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          if (-1 < iVar42) {
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = local_c8._8_8_;
            local_c8 = auVar13 << 0x40;
            sVar49 = _strlen(local_e0);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f6c99;
            }
            else {
              uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar66);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar66 | 1);
              pcVar55 = local_e0;
LAB_1008f6c99:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            *(undefined4 *)(*(long *)(lVar46 + 0x38) + 0x20 + lVar64) = (undefined4)local_178;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
          }
          lVar64 = lVar64 + 0x30;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = local_c8._8_8_;
          local_c8 = auVar14 << 0x40;
          sVar49 = _strlen(pcVar55);
          if (0xffffffffffffffef < sVar49) goto LAB_1008f993e;
        } while( true );
      }
      local_198 = (undefined1  [16])0x0;
      local_188 = (__darwin_time_t *)0x0;
      plVar57 = *(long **)(lVar64 + 0x38);
      while (plVar3 = plVar57, plVar3 != (long *)(lVar64 + 0x40)) {
        iVar42 = (**(code **)PTR____glewGetUniformLocation_100c10738)((int)plVar3[7],local_e0);
        tVar34 = _local_d8;
        local_d8._0_4_ = (int)plVar3[7];
        tVar35 = _local_d8;
        uStack_d0._4_4_ = tVar34.tv_nsec._4_4_;
        local_d8 = (undefined1  [8])tVar35.tv_sec;
        uStack_d0._0_4_ = (float)iVar42;
        if (-1 < iVar42) {
          local_b8._0_4_ = (undefined4)local_178;
        }
        if ((__darwin_time_t *)local_198._8_8_ == local_188) {
          FUN_1008e0774(local_198,local_d8);
        }
        else {
          *(undefined8 *)(local_198._8_8_ + 0x28) = local_b8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x20) = local_b8._0_8_;
          *(undefined8 *)(local_198._8_8_ + 0x18) = local_c8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x10) = local_c8._0_8_;
          *(undefined1 **)(local_198._8_8_ + 8) = uStack_d0;
          *(undefined1 (*) [8])local_198._8_8_ = local_d8;
          local_198._8_8_ = (__darwin_time_t *)(local_198._8_8_ + 0x30);
        }
        plVar59 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar57 = (long *)plVar3[2];
          if (*(long **)plVar3[2] != plVar3) {
            do {
              plVar3 = (long *)plVar3[2];
              plVar57 = (long *)plVar3[2];
            } while (*(long **)plVar3[2] != plVar3);
          }
        }
        else {
          do {
            plVar57 = plVar59;
            plVar59 = (long *)*plVar57;
          } while (plVar59 != (long *)0x0);
        }
      }
      local_b8 = (undefined1  [16])0x0;
      local_c8 = (undefined1  [16])0x0;
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      local_128 = (undefined1  [16])0x0;
      local_118 = (undefined1 *)0x0;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar49 < 0x17) {
        local_128[0] = (char)sVar49 * '\x02';
        puVar50 = local_128 + 1;
        if (sVar49 != 0) goto LAB_1008f6ec5;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_128._8_8_ = sVar49;
        local_128._0_8_ = uVar58 | 1;
        local_118 = puVar50;
LAB_1008f6ec5:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_158 = local_118;
      local_168 = (undefined1 *)local_128._0_8_;
      uStack_160 = local_128._8_8_;
      local_128 = ZEXT816(0);
      local_118 = (void *)0x0;
      FUN_1008e0900(&local_150,local_198);
      param_1 = local_e8;
      if ((local_d8[0] & 1) == 0) {
        auVar15._14_2_ = 0;
        auVar15._0_14_ = stack0xffffffffffffff2a;
        _local_d8 = (timespec)(auVar15 << 0x10);
      }
      else {
        *(undefined1 *)local_c8._0_8_ = 0;
        uStack_d0 = (undefined1 *)0x0;
      }
      std::string::reserve((ulong)local_d8);
      local_c8._0_8_ = local_158;
      auVar4 = local_c8;
      uStack_d0 = (undefined1 *)uStack_160;
      local_d8 = (undefined1  [8])local_168;
      local_168 = (undefined1 *)0x0;
      uStack_160 = 0;
      uVar58 = 0;
      local_158 = (void *)0x0;
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        local_c8 = auVar4;
        operator_delete((void *)local_c8._8_8_);
        uVar58 = (ulong)local_168 & 0xff;
      }
      local_c8._8_8_ = local_150;
      local_b8._8_8_ = local_140;
      local_b8._0_8_ = uStack_148;
      local_140 = 0;
      uStack_148 = 0;
      local_150 = 0;
      if ((uVar58 & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_128[0] & 1) != 0) {
        operator_delete(local_118);
      }
      FUN_1008e09d6(local_108._0_8_,local_d8,local_d8);
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        operator_delete((void *)local_c8._8_8_);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      if ((void *)local_198._0_8_ != (void *)0x0) {
        local_198._8_8_ = local_198._0_8_;
        operator_delete((void *)local_198._0_8_);
      }
LAB_1008f706f:
      puVar56 = (undefined8 *)local_130[1];
      if ((undefined8 *)local_130[1] == (undefined8 *)0x0) {
        puVar47 = (undefined8 *)local_130[2];
        puVar56 = local_130;
        if ((undefined8 *)*puVar47 != local_130) {
          do {
            puVar56 = (undefined8 *)puVar56[2];
            puVar47 = (undefined8 *)puVar56[2];
          } while ((undefined8 *)*puVar47 != puVar56);
        }
      }
      else {
        do {
          puVar47 = puVar56;
          puVar56 = (undefined8 *)*puVar47;
        } while ((undefined8 *)*puVar47 != (undefined8 *)0x0);
      }
    } while (puVar47 != &DAT_1014b1928);
  }
  FUN_1008dffc8(&DAT_1014b1920,DAT_1014b1928);
  DAT_1014b1930 = 0;
  DAT_1014b1920 = &DAT_1014b1928;
  DAT_1014b1928 = 0;
  puVar47 = DAT_1014b1938;
  if (DAT_1014b1938 != &DAT_1014b1940) {
    do {
      lVar64 = DAT_1014a4030;
      puVar50 = local_d8 + 1;
      if ((*(byte *)(puVar47 + 4) & 1) == 0) {
        pcVar55 = (char *)((long)puVar47 + 0x21);
      }
      else {
        pcVar55 = (char *)puVar47[6];
      }
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = local_c8._8_8_;
      local_c8 = auVar16 << 0x40;
      local_178 = puVar47;
      sVar49 = _strlen(pcVar55);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      local_e0 = pcVar55;
      if (sVar49 < 0x17) {
        local_d8[0] = (char)sVar49 * '\x02';
        if (sVar49 != 0) goto LAB_1008f71c4;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_c8._0_8_ = puVar50;
        uStack_d0 = (undefined1 *)sVar49;
        local_d8 = (undefined1  [8])(uVar58 | 1);
LAB_1008f71c4:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_108._0_8_ = lVar64 + 0x2d8;
      lVar46 = FUN_1008e0664(lVar64 + 0x2d8,local_d8);
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      pcVar55 = local_e0;
      if (lVar46 != lVar64 + 0x2e0) {
        local_d8 = (undefined1  [8])0x0;
        uStack_d0 = (undefined1 *)0x0;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = local_c8._8_8_;
        local_c8 = auVar17 << 0x40;
        sVar49 = _strlen(local_e0);
        if (0xffffffffffffffef < sVar49) {
LAB_1008f997a:
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        local_130 = (undefined8 *)0xffffffffffffffff;
        lVar64 = 0;
        do {
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f72ac;
          }
          else {
            uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar58);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar58 | 1);
            pcVar55 = local_e0;
LAB_1008f72ac:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar45 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          lVar46 = *(long *)(lVar45 + 0x40);
          lVar45 = *(long *)(lVar45 + 0x38);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          param_1 = local_e8;
          if ((undefined8 *)((lVar46 - lVar45 >> 4) * -0x5555555555555555) <=
              (undefined8 *)((long)local_130 + 1)) goto LAB_1008f7b39;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar18._8_8_ = 0;
          auVar18._0_8_ = local_c8._8_8_;
          local_c8 = auVar18 << 0x40;
          local_130 = (undefined8 *)((long)local_130 + 1);
          sVar49 = _strlen(local_e0);
          if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f73b9;
          }
          else {
            uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar58);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar58 | 1);
            pcVar55 = local_e0;
LAB_1008f73b9:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          iVar42 = *(int *)(*(long *)(lVar46 + 0x38) + 8 + lVar64);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          if (-1 < iVar42) {
            uVar44 = *(undefined4 *)(local_178 + 7);
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar19._8_8_ = 0;
            auVar19._0_8_ = local_c8._8_8_;
            local_c8 = auVar19 << 0x40;
            sVar49 = _strlen(local_e0);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f74a7;
            }
            else {
              uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar58);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar58 | 1);
              pcVar55 = local_e0;
LAB_1008f74a7:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            **(undefined4 **)(*(long *)(lVar46 + 0x38) + 0x28 + lVar64) = uVar44;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
            uVar44 = *(undefined4 *)((long)local_178 + 0x3c);
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar20._8_8_ = 0;
            auVar20._0_8_ = local_c8._8_8_;
            local_c8 = auVar20 << 0x40;
            sVar49 = _strlen(pcVar55);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f7589;
            }
            else {
              uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar58);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar58 | 1);
              pcVar55 = local_e0;
LAB_1008f7589:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            *(undefined4 *)(*(long *)(*(long *)(lVar46 + 0x38) + 0x28 + lVar64) + 4) = uVar44;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
            uVar44 = *(undefined4 *)(local_178 + 8);
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar21._8_8_ = 0;
            auVar21._0_8_ = local_c8._8_8_;
            local_c8 = auVar21 << 0x40;
            sVar49 = _strlen(pcVar55);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f766c;
            }
            else {
              uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar58);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar58 | 1);
              pcVar55 = local_e0;
LAB_1008f766c:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            *(undefined4 *)(*(long *)(*(long *)(lVar46 + 0x38) + 0x28 + lVar64) + 8) = uVar44;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
            uVar44 = *(undefined4 *)((long)local_178 + 0x44);
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar22._8_8_ = 0;
            auVar22._0_8_ = local_c8._8_8_;
            local_c8 = auVar22 << 0x40;
            sVar49 = _strlen(pcVar55);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f774f;
            }
            else {
              uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar58);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar58 | 1);
              pcVar55 = local_e0;
LAB_1008f774f:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            *(undefined4 *)(*(long *)(*(long *)(lVar46 + 0x38) + 0x28 + lVar64) + 0xc) = uVar44;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
          }
          lVar64 = lVar64 + 0x30;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar23._8_8_ = 0;
          auVar23._0_8_ = local_c8._8_8_;
          local_c8 = auVar23 << 0x40;
          sVar49 = _strlen(pcVar55);
          if (0xffffffffffffffef < sVar49) goto LAB_1008f997a;
        } while( true );
      }
      local_198 = (undefined1  [16])0x0;
      local_188 = (__darwin_time_t *)0x0;
      plVar57 = *(long **)(lVar64 + 0x38);
      while (plVar3 = plVar57, plVar3 != (long *)(lVar64 + 0x40)) {
        iVar42 = (**(code **)PTR____glewGetUniformLocation_100c10738)((int)plVar3[7],local_e0);
        tVar34 = _local_d8;
        local_d8._0_4_ = (int)plVar3[7];
        tVar35 = _local_d8;
        uStack_d0._4_4_ = tVar34.tv_nsec._4_4_;
        local_d8 = (undefined1  [8])tVar35.tv_sec;
        uStack_d0._0_4_ = (float)iVar42;
        if (-1 < iVar42) {
          puVar47 = operator_new__(0x10);
          local_b8._8_8_ = puVar47;
          uVar69 = local_178[8];
          *puVar47 = local_178[7];
          puVar47[1] = uVar69;
        }
        if ((__darwin_time_t *)local_198._8_8_ == local_188) {
          FUN_1008e0774(local_198,local_d8);
        }
        else {
          *(undefined8 *)(local_198._8_8_ + 0x28) = local_b8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x20) = local_b8._0_8_;
          *(undefined8 *)(local_198._8_8_ + 0x18) = local_c8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x10) = local_c8._0_8_;
          *(undefined1 **)(local_198._8_8_ + 8) = uStack_d0;
          *(undefined1 (*) [8])local_198._8_8_ = local_d8;
          local_198._8_8_ = (__darwin_time_t *)(local_198._8_8_ + 0x30);
        }
        plVar59 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar57 = (long *)plVar3[2];
          if (*(long **)plVar3[2] != plVar3) {
            do {
              plVar3 = (long *)plVar3[2];
              plVar57 = (long *)plVar3[2];
            } while (*(long **)plVar3[2] != plVar3);
          }
        }
        else {
          do {
            plVar57 = plVar59;
            plVar59 = (long *)*plVar57;
          } while (plVar59 != (long *)0x0);
        }
      }
      local_b8 = (undefined1  [16])0x0;
      local_c8 = (undefined1  [16])0x0;
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      local_128 = (undefined1  [16])0x0;
      local_118 = (undefined1 *)0x0;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar49 < 0x17) {
        local_128[0] = (char)sVar49 * '\x02';
        puVar50 = local_128 + 1;
        if (sVar49 != 0) goto LAB_1008f798b;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_128._8_8_ = sVar49;
        local_128._0_8_ = uVar58 | 1;
        local_118 = puVar50;
LAB_1008f798b:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_158 = local_118;
      local_168 = (undefined1 *)local_128._0_8_;
      uStack_160 = local_128._8_8_;
      local_128 = ZEXT816(0);
      local_118 = (void *)0x0;
      FUN_1008e0900(&local_150,local_198);
      param_1 = local_e8;
      if ((local_d8[0] & 1) == 0) {
        auVar24._14_2_ = 0;
        auVar24._0_14_ = stack0xffffffffffffff2a;
        _local_d8 = (timespec)(auVar24 << 0x10);
      }
      else {
        *(undefined1 *)local_c8._0_8_ = 0;
        uStack_d0 = (undefined1 *)0x0;
      }
      std::string::reserve((ulong)local_d8);
      local_c8._0_8_ = local_158;
      auVar4 = local_c8;
      uStack_d0 = (undefined1 *)uStack_160;
      local_d8 = (undefined1  [8])local_168;
      local_168 = (undefined1 *)0x0;
      uStack_160 = 0;
      uVar58 = 0;
      local_158 = (void *)0x0;
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        local_c8 = auVar4;
        operator_delete((void *)local_c8._8_8_);
        uVar58 = (ulong)local_168 & 0xff;
      }
      local_c8._8_8_ = local_150;
      local_b8._8_8_ = local_140;
      local_b8._0_8_ = uStack_148;
      local_140 = 0;
      uStack_148 = 0;
      local_150 = 0;
      if ((uVar58 & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_128[0] & 1) != 0) {
        operator_delete(local_118);
      }
      FUN_1008e09d6(local_108._0_8_,local_d8,local_d8);
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        operator_delete((void *)local_c8._8_8_);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      if ((void *)local_198._0_8_ != (void *)0x0) {
        local_198._8_8_ = local_198._0_8_;
        operator_delete((void *)local_198._0_8_);
      }
LAB_1008f7b39:
      puVar56 = (undefined8 *)local_178[1];
      if ((undefined8 *)local_178[1] == (undefined8 *)0x0) {
        puVar47 = (undefined8 *)local_178[2];
        puVar56 = local_178;
        if ((undefined8 *)*puVar47 != local_178) {
          do {
            puVar56 = (undefined8 *)puVar56[2];
            puVar47 = (undefined8 *)puVar56[2];
          } while ((undefined8 *)*puVar47 != puVar56);
        }
      }
      else {
        do {
          puVar47 = puVar56;
          puVar56 = (undefined8 *)*puVar47;
        } while ((undefined8 *)*puVar47 != (undefined8 *)0x0);
      }
    } while (puVar47 != &DAT_1014b1940);
  }
  FUN_1008dfe74(&DAT_1014b1938,DAT_1014b1940);
  DAT_1014b1938 = &DAT_1014b1940;
  _DAT_1014b1940 = (undefined1  [16])0x0;
  if (DAT_1014b1950 != &DAT_1014b1958) {
    puVar47 = DAT_1014b1950;
    do {
      lVar64 = DAT_1014a4030;
      puVar50 = local_d8 + 1;
      if ((*(byte *)(puVar47 + 4) & 1) == 0) {
        local_e0 = (char *)((long)puVar47 + 0x21);
      }
      else {
        local_e0 = (char *)puVar47[6];
      }
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = local_c8._8_8_;
      local_c8 = auVar25 << 0x40;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      local_130 = puVar47;
      if (sVar49 < 0x17) {
        local_d8[0] = (char)sVar49 * '\x02';
        if (sVar49 != 0) goto LAB_1008f7c77;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_c8._0_8_ = puVar50;
        uStack_d0 = (undefined1 *)sVar49;
        local_d8 = (undefined1  [8])(uVar58 | 1);
LAB_1008f7c77:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_108._0_8_ = lVar64 + 0x2f0;
      lVar46 = FUN_1008e0664(lVar64 + 0x2f0,local_d8);
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      pcVar55 = local_e0;
      puVar33 = PTR____glewGetUniformLocation_100c10738;
      local_178 = local_130 + 7;
      if (lVar46 != lVar64 + 0x2f8) {
        local_d8 = (undefined1  [8])0x0;
        uStack_d0 = (undefined1 *)0x0;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = local_c8._8_8_;
        local_c8 = auVar26 << 0x40;
        sVar49 = _strlen(local_e0);
        if (0xffffffffffffffef < sVar49) {
LAB_1008f99aa:
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        uVar58 = 0xffffffffffffffff;
        lVar64 = 0;
        do {
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f7d71;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f7d71:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar45 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          lVar46 = *(long *)(lVar45 + 0x40);
          lVar45 = *(long *)(lVar45 + 0x38);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          uVar58 = uVar58 + 1;
          param_1 = local_e8;
          if ((ulong)((lVar46 - lVar45 >> 4) * -0x5555555555555555) <= uVar58) goto LAB_1008f83b8;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar27._8_8_ = 0;
          auVar27._0_8_ = local_c8._8_8_;
          local_c8 = auVar27 << 0x40;
          sVar49 = _strlen(local_e0);
          if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar49 < 0x17) {
            local_d8[0] = (char)sVar49 * '\x02';
            puVar50 = local_d8 + 1;
            if (sVar49 != 0) goto LAB_1008f7e70;
          }
          else {
            uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
            puVar50 = operator_new(uVar66);
            local_c8._0_8_ = puVar50;
            uStack_d0 = (undefined1 *)sVar49;
            local_d8 = (undefined1  [8])(uVar66 | 1);
            pcVar55 = local_e0;
LAB_1008f7e70:
            _memcpy(puVar50,pcVar55,sVar49);
          }
          puVar50[sVar49] = 0;
          local_168 = local_d8;
          lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
          iVar42 = *(int *)(*(long *)(lVar46 + 0x38) + 8 + lVar64);
          if ((local_d8[0] & 1) != 0) {
            operator_delete((void *)local_c8._0_8_);
          }
          pcVar55 = local_e0;
          if (-1 < iVar42) {
            local_d8 = (undefined1  [8])0x0;
            uStack_d0 = (undefined1 *)0x0;
            auVar28._8_8_ = 0;
            auVar28._0_8_ = local_c8._8_8_;
            local_c8 = auVar28 << 0x40;
            sVar49 = _strlen(local_e0);
            if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (sVar49 < 0x17) {
              local_d8[0] = (char)sVar49 * '\x02';
              puVar50 = local_d8 + 1;
              if (sVar49 != 0) goto LAB_1008f7f53;
            }
            else {
              uVar66 = sVar49 + 0x10 & 0xfffffffffffffff0;
              puVar50 = operator_new(uVar66);
              local_c8._0_8_ = puVar50;
              uStack_d0 = (undefined1 *)sVar49;
              local_d8 = (undefined1  [8])(uVar66 | 1);
              pcVar55 = local_e0;
LAB_1008f7f53:
              _memcpy(puVar50,pcVar55,sVar49);
            }
            puVar50[sVar49] = 0;
            local_168 = local_d8;
            lVar46 = FUN_1008e0a7c(local_108._0_8_,local_168,&local_168);
            puVar47 = *(undefined8 **)(*(long *)(lVar46 + 0x38) + 0x28 + lVar64);
            puVar47[7] = local_178[7];
            puVar47[6] = local_178[6];
            puVar47[5] = local_178[5];
            puVar47[4] = local_178[4];
            puVar47[3] = local_178[3];
            puVar47[2] = local_178[2];
            uVar69 = *local_178;
            puVar47[1] = local_178[1];
            *puVar47 = uVar69;
            if ((local_d8[0] & 1) != 0) {
              operator_delete((void *)local_c8._0_8_);
            }
          }
          lVar64 = lVar64 + 0x30;
          local_d8 = (undefined1  [8])0x0;
          uStack_d0 = (undefined1 *)0x0;
          auVar29._8_8_ = 0;
          auVar29._0_8_ = local_c8._8_8_;
          local_c8 = auVar29 << 0x40;
          sVar49 = _strlen(pcVar55);
          if (0xffffffffffffffef < sVar49) goto LAB_1008f99aa;
        } while( true );
      }
      local_198 = (undefined1  [16])0x0;
      local_188 = (__darwin_time_t *)0x0;
      plVar57 = *(long **)(lVar64 + 0x38);
      while (plVar3 = plVar57, plVar3 != (long *)(lVar64 + 0x40)) {
        iVar42 = (**(code **)puVar33)((int)plVar3[7],local_e0);
        tVar34 = _local_d8;
        local_d8._0_4_ = (int)plVar3[7];
        tVar35 = _local_d8;
        uStack_d0._4_4_ = tVar34.tv_nsec._4_4_;
        local_d8 = (undefined1  [8])tVar35.tv_sec;
        uStack_d0._0_4_ = (float)iVar42;
        if (-1 < iVar42) {
          puVar47 = operator_new__(0x40);
          local_b8._8_8_ = puVar47;
          puVar47[7] = local_178[7];
          puVar47[6] = local_178[6];
          puVar47[5] = local_178[5];
          puVar47[4] = local_178[4];
          puVar47[3] = local_178[3];
          puVar47[2] = local_178[2];
          uVar69 = *local_178;
          puVar47[1] = local_178[1];
          *puVar47 = uVar69;
        }
        if ((__darwin_time_t *)local_198._8_8_ == local_188) {
          FUN_1008e0774(local_198,local_d8);
        }
        else {
          *(undefined8 *)(local_198._8_8_ + 0x28) = local_b8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x20) = local_b8._0_8_;
          *(undefined8 *)(local_198._8_8_ + 0x18) = local_c8._8_8_;
          *(undefined8 *)(local_198._8_8_ + 0x10) = local_c8._0_8_;
          *(undefined1 **)(local_198._8_8_ + 8) = uStack_d0;
          *(undefined1 (*) [8])local_198._8_8_ = local_d8;
          local_198._8_8_ = (__darwin_time_t *)(local_198._8_8_ + 0x30);
        }
        plVar59 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar57 = (long *)plVar3[2];
          if (*(long **)plVar3[2] != plVar3) {
            do {
              plVar3 = (long *)plVar3[2];
              plVar57 = (long *)plVar3[2];
            } while (*(long **)plVar3[2] != plVar3);
          }
        }
        else {
          do {
            plVar57 = plVar59;
            plVar59 = (long *)*plVar57;
          } while (plVar59 != (long *)0x0);
        }
      }
      local_b8 = (undefined1  [16])0x0;
      local_c8 = (undefined1  [16])0x0;
      local_d8 = (undefined1  [8])0x0;
      uStack_d0 = (undefined1 *)0x0;
      local_128 = (undefined1  [16])0x0;
      local_118 = (undefined1 *)0x0;
      sVar49 = _strlen(local_e0);
      if (0xffffffffffffffef < sVar49) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar49 < 0x17) {
        local_128[0] = (char)sVar49 * '\x02';
        puVar50 = local_128 + 1;
        if (sVar49 != 0) goto LAB_1008f8206;
      }
      else {
        uVar58 = sVar49 + 0x10 & 0xfffffffffffffff0;
        puVar50 = operator_new(uVar58);
        local_128._8_8_ = sVar49;
        local_128._0_8_ = uVar58 | 1;
        local_118 = puVar50;
LAB_1008f8206:
        _memcpy(puVar50,local_e0,sVar49);
      }
      puVar50[sVar49] = 0;
      local_158 = local_118;
      local_168 = (undefined1 *)local_128._0_8_;
      uStack_160 = local_128._8_8_;
      local_128 = (undefined1  [16])0x0;
      local_118 = (void *)0x0;
      FUN_1008e0900(&local_150,local_198);
      param_1 = local_e8;
      if ((local_d8[0] & 1) == 0) {
        auVar30._14_2_ = 0;
        auVar30._0_14_ = stack0xffffffffffffff2a;
        _local_d8 = (timespec)(auVar30 << 0x10);
      }
      else {
        *(undefined1 *)local_c8._0_8_ = 0;
        uStack_d0 = (undefined1 *)0x0;
      }
      std::string::reserve((ulong)local_d8);
      local_c8._0_8_ = local_158;
      auVar4 = local_c8;
      uStack_d0 = (undefined1 *)uStack_160;
      local_d8 = (undefined1  [8])local_168;
      local_168 = (undefined1 *)0x0;
      uStack_160 = 0;
      uVar58 = 0;
      local_158 = (void *)0x0;
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        local_c8 = auVar4;
        operator_delete((void *)local_c8._8_8_);
        uVar58 = (ulong)local_168 & 0xff;
      }
      local_c8._8_8_ = local_150;
      local_b8._8_8_ = local_140;
      local_b8._0_8_ = uStack_148;
      local_140 = 0;
      uStack_148 = 0;
      local_150 = 0;
      if ((uVar58 & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_128[0] & 1) != 0) {
        operator_delete(local_118);
      }
      FUN_1008e09d6(local_108._0_8_,local_d8,local_d8);
      if ((void *)local_c8._8_8_ != (void *)0x0) {
        local_b8._0_8_ = local_c8._8_8_;
        operator_delete((void *)local_c8._8_8_);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete((void *)local_c8._0_8_);
      }
      if ((void *)local_198._0_8_ != (void *)0x0) {
        local_198._8_8_ = local_198._0_8_;
        operator_delete((void *)local_198._0_8_);
      }
LAB_1008f83b8:
      puVar56 = (undefined8 *)local_130[1];
      if ((undefined8 *)local_130[1] == (undefined8 *)0x0) {
        puVar47 = (undefined8 *)local_130[2];
        puVar56 = local_130;
        if ((undefined8 *)*puVar47 != local_130) {
          do {
            puVar56 = (undefined8 *)puVar56[2];
            puVar47 = (undefined8 *)puVar56[2];
          } while ((undefined8 *)*puVar47 != puVar56);
        }
      }
      else {
        do {
          puVar47 = puVar56;
          puVar56 = (undefined8 *)*puVar47;
        } while ((undefined8 *)*puVar47 != (undefined8 *)0x0);
      }
    } while (puVar47 != &DAT_1014b1958);
  }
  FUN_1008dfbba(&DAT_1014b1950,DAT_1014b1958);
  DAT_1014b1960 = 0;
  DAT_1014b1950 = &DAT_1014b1958;
  DAT_1014b1958 = 0;
  FUN_1008df9c8(&local_260);
  _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
  _SDL_AtomicGet(&DAT_103839800);
  _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
  FUN_100a453b4(DAT_103886dd8);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  DAT_1014b3538 = 1;
  FUN_1008fa272(&DAT_1014b2580);
  uVar43 = local_ec;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffff00000000;
  if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
    if (DAT_1014651f0 != 0) {
      FUN_100a64712(&DAT_103839750,1);
    }
    iVar42 = (int)(DAT_10384c1b8 - DAT_10384c1b0 >> 3) + -1;
    if (-1 < iVar42) {
      puVar47 = (undefined8 *)(long)iVar42;
      do {
        pvVar48 = *(void **)(DAT_10384c1b0 + (long)puVar47 * 8);
        lVar64 = *(long *)((long)pvVar48 + 0xa0);
        puVar56 = *(undefined8 **)((long)pvVar48 + 0xb0);
        local_108._0_8_ = pvVar48;
        if (lVar64 != 0) {
          local_178 = puVar47;
          uVar41 = FUN_100a5fe7a(*(undefined4 *)(puVar56 + 0x16));
          if ((*(uint *)(puVar56 + 0x17) & 2) != 0) {
            uVar41 = 0;
          }
          local_a0 = 0;
          local_a8 = 0;
          local_b8 = ZEXT816(0);
          local_c8 = ZEXT816(0);
          _local_d8 = ZEXT513(0);
          auVar31._8_8_ = 0;
          auVar31._0_8_ = uStack_d0;
          _local_d8 = (timespec)(auVar31 << 0x40);
          local_130 = puVar56;
          cVar36 = FUN_100aaefde(local_d8,lVar64,*(undefined4 *)((long)pvVar48 + 0xa8));
          _glGenTextures(1,&local_168);
          _glBindTexture(0xde1,(ulong)local_168 & 0xffffffff);
          _glPixelStorei(0xcf5,4);
          if (cVar36 != '\0') {
            if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                            0x100,"m_valid");
            }
            if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                            0x101,"!m_images.empty()");
            }
            uVar53 = *(uint *)(*(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8) + 0x48 +
                              (local_a8 % 0x33) * 0x50);
            if (uVar53 < uVar41) {
              uVar41 = uVar53;
            }
            _glTexParameteri(0xde1,0x813d,uVar53 - uVar41);
            if (uVar41 != 0) {
              if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                              0x100,"m_valid");
              }
              if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                              0x101,"!m_images.empty()");
              }
              if (*(int *)(*(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8) + 0x48 +
                          (local_a8 % 0x33) * 0x50) != 0) {
                pcVar55 = (char *)0x0;
                while (uVar41 + (int)pcVar55 <=
                       *(uint *)(*(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8) + 0x48 +
                                (local_a8 % 0x33) * 0x50)) {
                  local_e0 = pcVar55;
                  lVar64 = FUN_100903f3a(local_d8,(uVar41 - 1) + (int)pcVar55);
                  uVar58 = (ulong)*(uint *)(lVar64 + 0x14);
                  if (uVar58 == 0) {
                    pvVar48 = (void *)0x0;
                    uVar61 = 0;
                    uVar44 = 0;
                  }
                  else {
                    uVar44 = *(undefined4 *)(lVar64 + 8);
                    uVar61 = *(undefined4 *)(lVar64 + 0xc);
                    pvVar48 = operator_new__(uVar58);
                    _memcpy(pvVar48,*(void **)(lVar64 + 0x18),uVar58);
                  }
                  iVar42 = (int)local_e0;
                  if (local_d8._0_4_ - 0x83f1 < 3) {
                    (**(code **)PTR____glewCompressedTexImage2D_100c10698)
                              (0xde1,(ulong)local_e0 & 0xffffffff);
                  }
                  else if (local_d8._0_4_ == 0x1909) {
                    _glTexImage2D(0xde1,(ulong)local_e0 & 0xffffffff,0x1909,uVar44,uVar61,0,0x1909,
                                  0x1403,pvVar48);
                  }
                  else {
                    _glTexImage2D(0xde1,(ulong)local_e0 & 0xffffffff,local_d8._4_4_,uVar44,uVar61,0,
                                  local_d8._0_4_,0x1401,pvVar48);
                  }
                  if (pvVar48 != (void *)0x0) {
                    operator_delete__(pvVar48);
                  }
                  if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("get_num_mipmaps",
                                  "/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x100,
                                  "m_valid");
                  }
                  if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                    ___assert_rtn("get_num_mipmaps",
                                  "/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x101,
                                  "!m_images.empty()");
                  }
                  uVar43 = local_ec;
                  pcVar55 = (char *)(ulong)(iVar42 + 1);
                }
                goto LAB_1008f8bb6;
              }
            }
            if (local_d8._0_4_ - 0x83f1 < 3) {
              if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                              "m_valid");
              }
              if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                              "!m_images.empty()");
              }
              lVar64 = *(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8);
              lVar46 = (local_a8 % 0x33) * 0x50;
              (**(code **)PTR____glewCompressedTexImage2D_100c10698)
                        (0xde1,0,local_d8._0_4_,*(undefined4 *)(lVar64 + 8 + lVar46),
                         *(undefined4 *)(lVar64 + 0xc + lVar46),0,
                         *(undefined4 *)(lVar64 + 0x14 + lVar46),
                         *(undefined8 *)(lVar64 + 0x18 + lVar46));
            }
            else if (local_d8._0_4_ == 0x1909) {
              if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                              "m_valid");
              }
              if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                              "!m_images.empty()");
              }
              lVar64 = *(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8);
              lVar46 = (local_a8 % 0x33) * 0x50;
              _glTexImage2D(0xde1,0,0x1909,*(undefined4 *)(lVar64 + 8 + lVar46),
                            *(undefined4 *)(lVar64 + 0xc + lVar46),0,0x1909,0x1403,
                            *(undefined8 *)(lVar64 + 0x18 + lVar46));
            }
            else {
              if (uStack_d0._4_1_ != '\x01') {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe0,
                              "m_valid");
              }
              if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_width","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xe1,
                              "!m_images.empty()");
              }
              lVar64 = *(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8);
              lVar46 = (local_a8 % 0x33) * 0x50;
              _glTexImage2D(0xde1,0,local_d8._4_4_,*(undefined4 *)(lVar64 + 8 + lVar46),
                            *(undefined4 *)(lVar64 + 0xc + lVar46),0,local_d8._0_4_,0x1401,
                            *(undefined8 *)(lVar64 + 0x18 + lVar46));
            }
            if (uStack_d0._4_1_ != '\x01') {
LAB_1008f9a41:
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                            0x100,"m_valid");
            }
            uVar41 = 0;
            while( true ) {
              if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                ___assert_rtn("get_num_mipmaps","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",
                              0x101,"!m_images.empty()");
              }
              if (*(uint *)(*(long *)(local_c8._8_8_ + (local_a8 / 0x33) * 8) + 0x48 +
                           (local_a8 % 0x33) * 0x50) <= uVar41) break;
              lVar64 = FUN_100903f3a(local_d8,uVar41);
              uVar43 = *(uint *)(lVar64 + 0x14);
              uVar58 = (ulong)uVar43;
              if (uVar58 == 0) {
                uVar44 = 0;
                uVar61 = 0;
                uVar43 = 0;
                local_e0 = (char *)0x0;
              }
              else {
                uVar44 = *(undefined4 *)(lVar64 + 8);
                uVar61 = *(undefined4 *)(lVar64 + 0xc);
                local_e0 = operator_new__(uVar58);
                _memcpy(local_e0,*(void **)(lVar64 + 0x18),uVar58);
              }
              pcVar55 = local_e0;
              if (local_d8._0_4_ - 0x83f1 < 3) {
                (**(code **)PTR____glewCompressedTexImage2D_100c10698)
                          (0xde1,uVar41 + 1,local_d8._0_4_,uVar44,uVar61,0,uVar43,local_e0);
              }
              else if (local_d8._0_4_ == 0x1909) {
                _glTexImage2D(0xde1,uVar41 + 1,0x1909,uVar44,uVar61,0,0x1909,0x1403,local_e0);
              }
              else {
                _glTexImage2D(0xde1,uVar41 + 1,local_d8._4_4_,uVar44,uVar61,0,local_d8._0_4_,0x1401,
                              local_e0);
              }
              uVar43 = local_ec;
              uVar41 = uVar41 + 1;
              if (pcVar55 != (char *)0x0) {
                operator_delete__(pcVar55);
              }
              if (uStack_d0._4_1_ != '\x01') goto LAB_1008f9a41;
            }
          }
LAB_1008f8bb6:
          _local_d8 = ZEXT513(0);
          auVar32._8_8_ = 0;
          auVar32._0_8_ = uStack_d0;
          _local_d8 = (timespec)(auVar32 << 0x40);
          FUN_100aadd64(local_c8);
          *(undefined4 *)(local_130 + 0x1f) = local_168._0_4_;
          FUN_100aade88(local_d8);
          puVar56 = *(undefined8 **)(local_108._0_8_ + 0xb0);
          pvVar48 = (void *)local_108._0_8_;
          puVar47 = local_178;
          param_1 = local_e8;
        }
        *(undefined4 *)((long)puVar56 + 0xf4) = 2;
        local_d8 = (undefined1  [8])puVar56;
        if (DAT_10384c188 == DAT_10384c190) {
          FUN_100a5d1e4(&DAT_10384c180,local_d8);
          pvVar48 = (void *)local_108._0_8_;
        }
        else {
          *DAT_10384c188 = puVar56;
          DAT_10384c188 = DAT_10384c188 + 1;
        }
        if (*(void **)((long)pvVar48 + 0xa0) != (void *)0x0) {
          operator_delete__(*(void **)((long)pvVar48 + 0xa0));
          *(undefined8 *)(local_108._0_8_ + 0xa0) = 0;
          pvVar48 = (void *)local_108._0_8_;
        }
        *(undefined8 *)((long)pvVar48 + 0xa0) = 0;
        if (*(void **)((long)pvVar48 + 0x10) != (void *)((long)pvVar48 + 0x20)) {
          _free(*(void **)((long)pvVar48 + 0x10));
          pvVar48 = (void *)local_108._0_8_;
        }
        operator_delete(pvVar48);
        if ((long)puVar47 < 1) break;
        puVar47 = (undefined8 *)((long)puVar47 + -1);
      } while( true );
    }
    FUN_100a5fcf4(&DAT_10384c1b0,0);
    if (DAT_1014651f0 != 0) {
      _SDL_AtomicAdd(&DAT_103839750,0xffffffff);
      _SDL_AtomicGet(&DAT_103839750);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839758);
    }
  }
  uVar41 = 0;
  if (uVar43 != 0) {
    local_130 = (undefined8 *)(param_1 + 0xd4b0);
    local_1a0 = (long *)(param_1 + 0xd3b0);
    local_1a8 = CONCAT44(local_1a8._4_4_,local_1ac);
    pcVar55 = (char *)0x0;
    do {
      FUN_1008fa272(&DAT_1014b2580);
      lVar46 = local_e8;
      uVar43 = DAT_10145c94c;
      lVar45 = (long)pcVar55 * 800;
      lVar64 = *(long *)(local_e8 + 0x358 + lVar45);
      if ((*(char *)(local_e8 + 0x120 + lVar45) != '\0') && ((DAT_102822d78 & 1) != 0)) {
        uVar41 = DAT_10145c94c + 1;
        DAT_10145c94c = uVar41;
        if (DAT_10146526c != 0) {
          iVar42 = *(int *)(local_e8 + 0xd494);
          lVar62 = 1 - (long)iVar42;
          *(int *)(local_e8 + 0xd494) = (int)lVar62;
          *(undefined4 *)(local_e8 + 0xd464) = *(undefined4 *)(local_e8 + 0xd488 + lVar62 * 4);
          if (*(int *)(local_e8 + 0xd474) < 3) {
            *(undefined4 *)(local_e8 + 0xd474) = 3;
          }
          *(undefined4 *)(local_e8 + 0xcbb4) = *(undefined4 *)(local_e8 + 0xd488 + lVar62 * 4);
          if (*(int *)(local_e8 + 0xcbbc) < 5) {
            *(undefined4 *)(local_e8 + 0xcbbc) = 5;
          }
          *(undefined4 *)(local_e8 + 0xd2e0 + (long)iVar42 * 200) = 1;
          if ((9 < (int)uVar43) && (*(int *)(local_e8 + 0xd604) < 1)) {
            *(undefined4 *)(local_e8 + 0xd088) = 8;
            DAT_10145c94c = uVar41 % 10;
          }
        }
        if ((((DAT_102822d79 & 1) != 0 || DAT_102822d7a != '\0') &&
            (*(int *)(local_e8 + 0xd608) != 0)) &&
           ((*(long *)(lVar64 + 0x18) == 0 || (*(char *)(*(long *)(lVar64 + 0x18) + 0xac) == '\0')))
           ) {
          *(undefined4 *)(local_e8 + 0xd608) = 0;
        }
      }
      pcVar1 = (char *)(local_e8 + 0x120 + lVar45);
      lVar62 = *(long *)(lVar64 + 0x38);
      FUN_1008f386c(local_e8,lVar62,*(undefined8 *)(lVar64 + 0x48),*(undefined4 *)(pcVar1 + -0x10));
      if (lVar62 != 0) {
        *(undefined4 *)(lVar62 + 0x110) = *(undefined4 *)(lVar46 + 0xc8f8);
      }
      if ((*pcVar1 == '\0') || ((DAT_102822d79 & 1) == 0 && DAT_102822d7a == '\0')) {
        if (*(char *)(local_e8 + 0x301 + lVar45) == '\0') {
          uVar61 = *(undefined4 *)(local_e8 + 0x140 + lVar45);
          iVar42 = (*(int *)(local_e8 + 0x158 + lVar45) - *(int *)(local_e8 + 0x14c + lVar45)) -
                   *(int *)(local_e8 + 0x144 + lVar45);
          uVar44 = *(undefined4 *)(local_e8 + 0x148 + lVar45);
        }
        else {
          uVar61 = *(undefined4 *)(local_e8 + 0x15c + lVar45);
          iVar42 = (*(int *)(local_e8 + 0x174 + lVar45) - *(int *)(local_e8 + 0x168 + lVar45)) -
                   *(int *)(local_e8 + 0x160 + lVar45);
          uVar44 = *(undefined4 *)(local_e8 + 0x164 + lVar45);
        }
        _glViewport(uVar61,iVar42,uVar44);
      }
      uVar43 = *(uint *)(local_e8 + 0x2dc + lVar45) >> 8 & 3;
      if (uVar43 != 0) {
        FUN_1008fdd52(0x3f800000,&DAT_1014b2580,0,0,uVar43,
                      *(undefined4 *)(local_e8 + 0x2e0 + lVar45),0);
      }
      if (((*pcVar1 == '\0') || ((DAT_102822d79 & 1) == 0 && DAT_102822d7a == '\0')) &&
         (*(char *)(local_e8 + 0x301 + lVar45) != '\0')) {
        _glViewport(*(undefined4 *)(local_e8 + 0x140 + lVar45),
                    (*(int *)(local_e8 + 0x158 + lVar45) - *(int *)(local_e8 + 0x14c + lVar45)) -
                    *(int *)(local_e8 + 0x144 + lVar45),*(undefined4 *)(local_e8 + 0x148 + lVar45));
      }
      lVar64 = local_e8 + 0x178 + lVar45;
      FUN_1008fd990(local_d8,lVar64);
      DAT_1014b25f8 = *(byte *)(lVar64 + 1) | 2;
      if (*(char *)(lVar64 + 0x130) != '\0') {
        DAT_1014b25f8 = (*(byte *)(lVar64 + 1) == 0) + 2;
      }
      lVar64 = *(long *)(lVar64 + 0x198);
      if (lVar64 == 0) {
        bVar67 = false;
      }
      else {
        bVar67 = *(char *)(lVar64 + 0x10) != '\0';
      }
      if ((bool)DAT_1014b2585 != bVar67) {
        DAT_1014b2585 = bVar67;
        if (bVar67 == false) {
          DAT_1014b2678 = DAT_1014b2b10;
          DAT_1014b2b10 = 0;
        }
        else {
          DAT_1014b2b10 = DAT_1014b2678;
        }
      }
      if ((lVar64 != 0) && (*(char *)(lVar64 + 0x10) != '\0')) {
        pfVar51 = (float *)(local_e8 + 0x278 + lVar45);
        if (((*pfVar51 <= *(float *)(lVar64 + 0x24) && *(float *)(lVar64 + 0x24) != *pfVar51) ==
             (*(char *)(local_e8 + 0x2a9 + lVar45) != '\0')) ||
           ((DAT_1018450c0 == 0 || (*(int *)(DAT_1018450c0 + 0x19634) != 0)))) {
          uVar44 = *(undefined4 *)(lVar64 + 0xc);
        }
        else {
          uVar44 = *(undefined4 *)(lVar64 + 0x20);
        }
        FUN_1008fe470(0x22,uVar44);
      }
      if (DAT_102822d78 == 1) {
        if (*pcVar1 == '\0') {
          cVar36 = '\0';
        }
        else {
          cVar36 = DAT_102822d7a;
        }
        FUN_1008fa376(local_e8,local_e8 + 0xc0 + lVar45,cVar36,cVar36);
        if (((lVar62 != 0) && (*(short *)(local_e8 + 0x2dc + lVar45) < 0)) &&
           (*(char *)(lVar62 + 0xac) != '\0')) {
          FUN_1008f386c(local_e8,0,0,0xffffffff);
          (**(code **)PTR____glewActiveTexture_100c10650)(0x84c9);
          if (((*(byte *)(lVar62 + 0xbb) & 0x10) == 0) || (*(int *)(lVar62 + 0xf4) != 2)) {
            if (*(char *)(lVar62 + 0xac) == '\0') {
              uVar44 = 0;
            }
            else {
              uVar44 = **(undefined4 **)(lVar62 + 0xd8);
            }
          }
          else {
            uVar44 = *(undefined4 *)(lVar62 + 0xf8);
          }
          _glBindTexture(0xde1,uVar44);
          (**(code **)PTR____glewGenerateMipmap_100c10710)(0xde1);
          _DAT_1014b2590 = 0;
          _DAT_1014b2588 = 0;
        }
        lVar64 = local_e8;
        if ((*pcVar1 != '\0') && ((DAT_102822d79 & 1) != 0 || DAT_102822d7a != '\0')) {
          FUN_1008fd770(local_e8);
          iVar42 = (**(code **)PTR____glewGetUniformLocation_100c10738)
                             (*(undefined4 *)(*(long *)(lVar64 + 0xca20) + 0x314),
                              "postfx_editor_vector");
          if (-1 < iVar42) {
            lVar64 = *(long *)(lVar64 + 0xca20);
            puVar47 = *(undefined8 **)(lVar64 + 0x188);
            if (puVar47 == (undefined8 *)0x0) {
              puVar47 = operator_new__(0x100);
              *(undefined8 **)(lVar64 + 0x188) = puVar47;
            }
            puVar47[7] = local_130[7];
            puVar47[6] = local_130[6];
            puVar47[5] = local_130[5];
            puVar47[4] = local_130[4];
            puVar47[3] = local_130[3];
            puVar47[2] = local_130[2];
            uVar69 = *local_130;
            puVar47[1] = local_130[1];
            *puVar47 = uVar69;
            *(undefined4 *)(lVar64 + 0x16c) = 4;
            lVar64 = local_e8;
          }
          lVar62 = local_e8;
          iVar42 = *(int *)(lVar64 + 0xd604);
          lVar46 = *(long *)(lVar64 + 0xca20);
          if (iVar42 < 1) {
            *(float *)(lVar46 + 0xb8) = local_1ac;
          }
          else {
            *(undefined4 *)(lVar46 + 0xb8) = 0x3f800000;
            iVar42 = iVar42 + -1;
            *(int *)(lVar64 + 0xd604) = iVar42;
          }
          plVar57 = (long *)(lVar64 + 0x358 + lVar45);
          if (DAT_102822d7a != '\0') {
            lVar2 = *plVar57;
            fVar72 = *(float *)(lVar2 + 0x70);
            lVar64 = local_e8;
            if ((fVar72 <= -0.0001) || (0.0001 <= fVar72)) {
              fVar68 = *(float *)(lVar2 + 0x74);
              if (iVar42 == 0) {
                fVar68 = (fVar68 - DAT_10145c950) * (float)local_1a8 + DAT_10145c950;
              }
              *(float *)(lVar46 + 0xe0) = fVar68;
              *(float *)(lVar46 + 0x108) = fVar72;
              DAT_10145c950 = fVar68;
              if (*(int *)(local_e8 + 0xcfc0) < 1) goto LAB_1008f94d1;
              local_108._0_8_ = plVar57;
              iVar42 = DAT_101465268;
              if (DAT_102822d79 == 0) {
                iVar42 = 0;
              }
              FUN_1008f238a(local_d8,1,iVar42,0 < DAT_10146526c);
              FUN_1008f2e06(local_1a0,local_d8,0,0,0);
              *(undefined4 *)(lVar62 + 0xd468) = *(undefined4 *)(lVar62 + 0xd478);
              if (*(int *)(lVar62 + 0xd474) < 4) {
                *(undefined4 *)(lVar62 + 0xd474) = 4;
                *(undefined4 *)(lVar62 + 0xd46c) = 0xfffffffd;
LAB_1008f9450:
                *(undefined4 *)(lVar62 + 0xd474) = 5;
              }
              else {
                *(undefined4 *)(lVar62 + 0xd46c) = 0xfffffffd;
                if (*(int *)(lVar62 + 0xd474) == 4) goto LAB_1008f9450;
              }
              FUN_1008f2ee8(lVar62,lVar2,1);
              *(undefined4 *)(lVar62 + 0xcfc0) = 0;
            }
            else {
              if (*(int *)(local_e8 + 0xcfc0) != 0) goto LAB_1008f94d1;
              local_108._0_8_ = plVar57;
              iVar42 = DAT_101465268;
              if (DAT_102822d79 == 0) {
                iVar42 = 0;
              }
              FUN_1008f238a(local_d8,0,iVar42,0 < DAT_10146526c);
              FUN_1008f2e06(local_1a0,local_d8,0,0,0);
              *(undefined4 *)(lVar62 + 0xd468) = 0xfffffffe;
              if (*(int *)(lVar62 + 0xd474) < 4) {
                *(undefined4 *)(lVar62 + 0xd474) = 4;
                *(undefined4 *)(lVar62 + 0xd46c) = 0xfffffffe;
LAB_1008f948a:
                *(undefined4 *)(lVar62 + 0xd474) = 5;
              }
              else {
                *(undefined4 *)(lVar62 + 0xd46c) = 0xfffffffe;
                if (*(int *)(lVar62 + 0xd474) == 4) goto LAB_1008f948a;
              }
              FUN_1008f2ee8(lVar62,lVar2,0);
              *(undefined4 *)(lVar62 + 0xcfc0) = 2;
            }
            if (uStack_d0 != local_c8 + 8) {
              _free(uStack_d0);
            }
            lVar64 = local_e8;
            plVar57 = (long *)local_108._0_8_;
          }
LAB_1008f94d1:
          fVar72 = DAT_1014651d0;
          lVar64 = *(long *)(lVar64 + 0xca20);
          pfVar51 = *(float **)(lVar64 + 0x138);
          if (pfVar51 == (float *)0x0) {
            pfVar51 = operator_new__(0x40);
            *(float **)(lVar64 + 0x138) = pfVar51;
          }
          *pfVar51 = fVar72;
          pfVar51[1] = fVar72;
          pfVar51[2] = fVar72;
          pfVar51[3] = fVar72;
          *(undefined4 *)(lVar64 + 0x11c) = 1;
          lVar64 = *(long *)(local_e8 + 0xca20);
          pfVar51 = *(float **)(lVar64 + 0x160);
          fVar72 = 1.0 / DAT_1014651d0;
          local_e0 = pcVar55;
          if (pfVar51 == (float *)0x0) {
            local_108 = ZEXT416((uint)(1.0 / DAT_1014651d0));
            pfVar51 = operator_new__(0x40);
            *(float **)(lVar64 + 0x160) = pfVar51;
            fVar72 = (float)local_108._0_4_;
          }
          lVar46 = local_e8;
          *pfVar51 = fVar72;
          pfVar51[1] = fVar72;
          pfVar51[2] = fVar72;
          pfVar51[3] = fVar72;
          *(undefined4 *)(lVar64 + 0x144) = 1;
          lVar64 = *plVar57;
          uVar58 = (ulong)(*(long *)(lVar64 + 0x28) - (long)*(undefined8 **)(lVar64 + 0x20)) >> 3;
          if (0 < (int)uVar58) {
            uVar58 = uVar58 & 0xffffffff;
            FUN_1008f3594(local_e8,lVar64,**(undefined8 **)(lVar64 + 0x20));
            if (uVar58 != 1) {
              uVar66 = 1;
              do {
                FUN_1008f3594(lVar46,*plVar57,
                              *(undefined8 *)(*(long *)(*plVar57 + 0x20) + uVar66 * 8));
                uVar66 = uVar66 + 1;
              } while (uVar58 != uVar66);
            }
          }
          FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27a8);
          *(undefined1 *)(lVar46 + 0xd60d) = 0;
          pcVar55 = local_e0;
        }
        lVar64 = local_e8;
        if (((*(char *)(local_e8 + 0x2aa + lVar45) != '\0') &&
            (lVar46 = *(long *)(local_e8 + 0x330 + lVar45), lVar46 != 0)) &&
           (uVar43 = *(uint *)(lVar46 + 200), 0xffffff < uVar43)) {
          fVar72 = (float)(uVar43 >> 8 & 0xff) / 255.0;
          local_108._4_4_ = fVar72;
          local_108._0_4_ = (float)(uVar43 >> 0x10 & 0xff) / 255.0;
          local_108._8_4_ = fVar71;
          local_108._12_4_ = 0;
          local_178 = (undefined8 *)
                      CONCAT44((float)(uVar43 >> 0x18) / 255.0,(float)(uVar43 & 0xff) / 255.0);
          uStack_170 = 0;
          uStack_16c = 0;
          _glViewport(*(undefined4 *)(local_e8 + 0x140 + lVar45),
                      (*(int *)(local_e8 + 0x158 + lVar45) - *(int *)(local_e8 + 0x14c + lVar45)) -
                      *(int *)(local_e8 + 0x144 + lVar45),*(undefined4 *)(local_e8 + 0x148 + lVar45)
                     );
          FUN_1008fd770(lVar64);
          FUN_10090392c(&DAT_1014b2580,1);
          uVar44 = FUN_1008f39dc(*(undefined8 *)(lVar64 + 0xca20),"postFX_TrueColor");
          *(undefined4 *)(lVar64 + 0x40) = uVar44;
          lVar46 = *(long *)(lVar64 + 0xca20);
          *(undefined4 *)(lVar46 + 0x314) = uVar44;
          *(undefined8 *)(lVar46 + 0x308) = 0;
          *(undefined4 *)(lVar46 + 0x310) = 0;
          (**(code **)PTR____glewUseProgram_100c10780)(uVar44);
          lVar46 = *(long *)(lVar64 + 0xca20);
          puVar47 = *(undefined8 **)(lVar46 + 0x70);
          fVar71 = fVar72;
          if (puVar47 == (undefined8 *)0x0) {
            puVar47 = operator_new__(0x40);
            *(undefined8 **)(lVar46 + 0x70) = puVar47;
            fVar71 = fVar72;
          }
          *puVar47 = local_108._0_8_;
          puVar47[1] = local_178;
          *(undefined4 *)(lVar46 + 0x54) = 1;
          FUN_100a53888(*(undefined8 *)(lVar64 + 0xca20));
          FUN_1008f4138();
          FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27a8);
          *(undefined1 *)(lVar64 + 0xd60d) = 0;
        }
      }
      pcVar55 = pcVar55 + 1;
    } while ((uint)pcVar55 < local_ec);
    param_1 = local_e8;
    uVar41 = local_ec;
  }
  FUN_1008f386c(param_1,0,0);
  (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,0);
  if (local_1c8 != 0) {
    FUN_1008dfa48(&DAT_1014a4f50);
  }
  if (uVar41 != 0) {
    puVar47 = (undefined8 *)(param_1 + 0x340);
    uVar58 = 0;
    do {
      *puVar47 = puVar47[-1];
      uVar58 = uVar58 + 1;
      puVar47 = puVar47 + 100;
    } while (uVar58 < uVar41);
  }
  lVar64 = DAT_101843d90;
  if (((DAT_1014b37d4 != 0 || DAT_1014651ec != 0) &&
      (_DAT_10384c1d4 = DAT_1012c2680 + _DAT_10384c1d4,
      100 < (int)((ulong)((long)DAT_10384c188 - (long)DAT_10384c180) >> 3))) &&
     (10.0 < _DAT_10384c1d4)) {
    _DAT_10384c1d4 = 0.0;
    if (DAT_10384c188 == DAT_10384c180) {
      _DAT_10384c1d4 = 0.0;
    }
    else {
      iVar42 = 0;
      uVar58 = 1;
      puVar47 = DAT_10384c188;
      puVar56 = DAT_10384c180;
      while( true ) {
        lVar46 = puVar56[uVar58 - 1];
        if (12000000 < lVar64 - *(long *)(lVar46 + 0x100)) {
          FUN_1009052c0(*(undefined4 *)(lVar46 + 0xf8));
          *(undefined4 *)(lVar46 + 0xf4) = 0;
          iVar42 = iVar42 + 1;
          puVar47 = DAT_10384c188;
          puVar56 = DAT_10384c180;
        }
        if ((ulong)((long)puVar47 - (long)puVar56 >> 3) <= uVar58) break;
        uVar58 = uVar58 + 1;
      }
      _DAT_10384c1d4 = 0.0;
      if (0 < iVar42) {
        FUN_100a5f1f6();
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)PTR____stack_chk_guard_100c10798 >> 8),1);
}

