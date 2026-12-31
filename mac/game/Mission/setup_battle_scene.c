// Mission::setup_battle_scene()  macOS 0x100a25bdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a25bdc(long *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined1 auVar9 [4];
  undefined1 auVar10 [16];
  bool bVar11;
  char cVar12;
  undefined1 uVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  void *pvVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long *plVar22;
  long *plVar23;
  undefined1 auVar24 [8];
  undefined4 *puVar25;
  logic_error *this;
  uint uVar26;
  ulong uVar27;
  void *pvVar28;
  uint uVar29;
  uint uVar30;
  long *plVar31;
  size_t sVar32;
  long lVar33;
  uint uVar34;
  int iVar35;
  uint *puVar36;
  float *pfVar37;
  ulong uVar38;
  long *plVar39;
  char *pcVar40;
  float *pfVar41;
  void *pvVar42;
  long lVar43;
  long lVar44;
  long *plVar45;
  long lVar46;
  uint uVar47;
  int iVar48;
  long lVar49;
  ulong uVar50;
  bool bVar51;
  bool bVar52;
  float fVar53;
  undefined8 uVar54;
  undefined8 extraout_XMM0_Qa;
  undefined4 extraout_XMM0_Dd;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined4 uVar59;
  undefined1 auVar58 [16];
  undefined8 extraout_XMM1_Qa;
  float fVar67;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined4 uVar68;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar69;
  float fVar70;
  undefined1 in_XMM2 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  undefined1 in_XMM3 [16];
  undefined1 auVar75 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float local_448 [5];
  int local_434;
  int local_430;
  uint local_42c;
  float local_428;
  undefined8 local_424;
  byte *local_418;
  uint local_40c;
  ulong local_408;
  long *local_400;
  float local_3f8 [4];
  long *local_3e8;
  int local_3dc;
  undefined1 local_3d8 [16];
  long *local_3c0;
  undefined1 local_3b8 [8];
  float fStack_3b0;
  undefined4 uStack_3ac;
  undefined1 local_3a8 [24];
  int *local_390;
  undefined1 local_388 [16];
  long *local_378;
  undefined8 local_370;
  undefined4 uStack_368;
  long *local_360;
  undefined1 local_358 [8];
  undefined8 uStack_350;
  float *local_340;
  undefined1 local_338 [4];
  undefined1 auStack_334 [20];
  long *local_320;
  undefined8 local_318;
  ulong *puStack_310;
  undefined8 local_308;
  ulong uStack_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  float local_2e8;
  float fStack_2e4;
  float local_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  float local_2a8;
  float fStack_2a4;
  float local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  uint uStack_274;
  undefined4 local_270;
  undefined1 local_26c;
  undefined8 local_268;
  uint *local_260;
  undefined8 local_258;
  uint local_250 [2];
  undefined8 local_248;
  undefined4 local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined1 local_22b;
  float local_228;
  float fStack_224;
  float local_220;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  float local_c0 [6];
  undefined8 local_a8;
  undefined4 local_a0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100920482(param_1,0);
  param_1[0x19a9] = (&DAT_101843d90)[(int)param_1[0x19a8]];
  param_1[0x19ab] = (&DAT_101843d90)[(int)param_1[0x19aa]];
  param_1[0x19ad] = (&DAT_101843d90)[(int)param_1[0x19ac]];
  param_1[0x19af] = (&DAT_101843d90)[(int)param_1[0x19ae]];
  local_320 = param_1;
  if ((DAT_1014b37a0 != 0) && (0 < *(int *)(DAT_1018450c0 + 0x14210))) {
    lVar49 = 0x51e0;
    lVar43 = 0;
    lVar33 = DAT_1018450c0;
    do {
      lVar44 = *(long *)(lVar33 + 0x14208);
      if (*(char *)(lVar44 + -0x4ea0 + lVar49) != '\0') {
        _local_338 = (int *)(lVar44 + lVar49);
        lVar33 = lVar44 + -0xa8 + lVar49;
        local_d8 = *(ulong *)(lVar33 + -0x4d68);
        uStack_d0 = *(float **)(lVar33 + -0x4d60);
        *(undefined8 *)(lVar33 + -0x4d68) = 0;
        *(undefined8 *)(lVar33 + -0x4d60) = 0;
        local_c8 = *(undefined8 *)(lVar33 + -0x4d58);
        *(undefined8 *)(lVar33 + -0x4d58) = 0;
        uStack_300 = 0x80;
        local_2f8 = local_2f8 & 0xffffffffffffff00;
        puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
        local_260 = local_250;
        local_258 = 0x80;
        local_250[0] = local_250[0] & 0xffffff00;
        local_268 = local_268 & 0xffffffff00000000;
        uStack_274 = uStack_274 & 0xffffff00;
        local_270 = 0;
        local_318 = &PTR_FUN_1012c4568;
        local_278 = 0;
        local_26c = 1;
        local_308 = &local_2f8;
        FUN_100ab1816(lVar33,&puStack_310);
        *(ulong *)(lVar33 + 0x9d) = CONCAT17(local_26c,CONCAT43(local_270,uStack_274._1_3_));
        *(ulong *)(lVar33 + 0x98) = CONCAT44(uStack_274,local_278);
        FUN_100ab1816(_local_338,&local_268);
        local_318 = &PTR_FUN_1012c2740;
        if (local_260 != local_250) {
          _free(local_260);
        }
        if (local_308 != &local_2f8) {
          _free(local_308);
        }
        uStack_300 = 0x80;
        local_2f8 = local_2f8 & 0xffffffffffffff00;
        puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
        local_260 = local_250;
        local_258 = 0x80;
        local_250[0] = local_250[0] & 0xffffff00;
        local_268 = local_268 & 0xffffffff00000000;
        uStack_274 = uStack_274 & 0xffffff00;
        local_270 = 0;
        local_318 = &PTR_FUN_1012c4568;
        local_278 = 0;
        local_26c = 1;
        lVar33 = lVar44 + -0x1f0 + lVar49;
        local_308 = &local_2f8;
        FUN_100ab1816(lVar33,&puStack_310);
        *(ulong *)(lVar33 + 0x9d) = CONCAT17(local_26c,CONCAT43(local_270,uStack_274._1_3_));
        *(ulong *)(lVar33 + 0x98) = CONCAT44(uStack_274,local_278);
        FUN_100ab1816(lVar44 + -0x148 + lVar49,&local_268);
        local_318 = &PTR_FUN_1012c2740;
        if (local_260 != local_250) {
          _free(local_260);
        }
        if (local_308 != &local_2f8) {
          _free(local_308);
        }
        *(undefined1 *)(lVar44 + -0x4ea0 + lVar49) = 0;
        FUN_100921d5e(&local_d8);
        lVar33 = DAT_1018450c0;
      }
      lVar43 = lVar43 + 1;
      lVar49 = lVar49 + 0x5328;
    } while (lVar43 < *(int *)(lVar33 + 0x14210));
  }
  FUN_100a2d1a6(DAT_1018450c8);
  FUN_100a6ae3e();
  plVar22 = local_320;
  *(undefined4 *)((long)local_320 + 0xd7a4) = 0;
  lVar33 = DAT_103839480;
  iVar15 = (int)local_320[0x190b];
  plVar45 = *(long **)(DAT_1018450c0 + 0x14208);
  lVar43 = (long)*(int *)((long)local_320 + 0xc85c);
  local_430 = iVar15;
  if (DAT_101464ca8 != 0) {
    FUN_1009e0a8c(plVar45 + lVar43 * 0xa65);
    iVar15 = (int)plVar22[0x190b];
  }
  lVar49 = (long)*(int *)(DAT_103839480 + 0x1f0 + (long)iVar15 * 0x208);
  if (0 < lVar49) {
    plVar31 = (long *)(*(long *)(DAT_103839480 + 0x1f8 + (long)iVar15 * 0x208) + 0x168);
    do {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar69 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
               *(float *)(plVar31 + -0x2d) * 100000.0;
      in_XMM2 = ZEXT416((uint)fVar69);
      *plVar31 = (&DAT_101843d90)[(int)plVar31[-1]] - (long)(int)fVar69;
      plVar31 = plVar31 + 0x32;
      lVar49 = lVar49 + -1;
    } while (lVar49 != 0);
  }
  local_390 = (int *)((long)plVar22 + 0xc85c);
  local_378 = plVar45;
  if ((char)(plVar45 + 0x68)[lVar43 * 0xa65] == '\0') {
    local_318 = (undefined **)((ulong)local_318 & 0xffffffff00000000);
    local_d8 = local_d8 & 0xffffffffffffff00;
    FUN_100ab083e((long)*local_390 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
  }
  local_418 = (byte *)FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  lVar49 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  local_408 = (ulong)*(uint *)(lVar49 + 0x5368);
  FUN_100a25af6(&local_118);
  lVar49 = (plVar45 + 0x7a)[lVar43 * 0xa65];
  plVar31 = plVar22 + 0x1b32;
  local_3e8 = plVar31;
  local_3c0 = (long *)(lVar43 * 0x5328);
  if ((plVar45 + 0x7b)[lVar43 * 0xa65] != lVar49) {
    local_3d8._0_8_ = local_378 + 0x7a + lVar43 * 0xa65;
    uVar50 = 0;
    do {
      lVar43 = uVar50 * 0x2b8;
      while (uVar26 = (uint)uVar50, *(int *)((long)plVar22 + 0xd994) <= (int)uVar26) {
        FUN_100a19b78(plVar31);
      }
      _local_338 = (int *)lVar49;
      local_3a8._0_8_ = lVar49 + lVar43;
      puVar36 = (uint *)plVar22[0x1b33];
      lVar49 = plVar22[0x1b34] - (long)puVar36;
      local_340 = (float *)lVar43;
      if (lVar49 != 0) {
        uVar27 = 0;
        do {
          if (*puVar36 == uVar26) {
            sVar32 = plVar22[0x1b34] - (long)(puVar36 + 1);
            lVar43 = (long)sVar32 >> 2;
            if (lVar43 != 0) {
              _memmove(puVar36,puVar36 + 1,sVar32);
            }
            plVar22[0x1b34] = (long)(puVar36 + lVar43);
            break;
          }
          uVar27 = uVar27 + 1;
          puVar36 = puVar36 + 1;
        } while (uVar27 < (ulong)(lVar49 >> 2));
      }
      pfVar37 = local_340;
      lVar43 = *(long *)(plVar22[0x1b36] + (ulong)((uint)(uVar50 >> 1) & 0x7ffffff8));
      lVar44 = (ulong)(uVar26 & 0xf) * 0x2b8;
      local_358 = (undefined1  [8])(lVar43 + lVar44);
      pvVar18 = (void *)((long)_local_338 + 0x14 + (long)local_340);
      pvVar42 = (void *)(lVar43 + 0x14 + lVar44);
      local_3b8 = (undefined1  [8])lVar43;
      *(undefined4 *)((long)pvVar42 + -4) = *(undefined4 *)((long)pvVar18 + -4);
      *(undefined8 *)((long)pvVar42 + -0xc) = *(undefined8 *)((long)pvVar18 + -0xc);
      _memcpy(pvVar42,pvVar18,0x1a8);
      lVar43 = lVar43 + 0x1c0 + lVar44;
      lVar49 = (long)_local_338 + 0x1c0 + (long)pfVar37;
      FUN_100ab1816(lVar43,lVar49);
      *(undefined8 *)(lVar43 + 0xd0) = *(undefined8 *)(lVar49 + 0xd0);
      *(undefined8 *)(lVar43 + 200) = *(undefined8 *)(lVar49 + 200);
      *(undefined8 *)(lVar43 + 0xc0) = *(undefined8 *)(lVar49 + 0xc0);
      *(undefined8 *)(lVar43 + 0xb8) = *(undefined8 *)(lVar49 + 0xb8);
      *(undefined8 *)(lVar43 + 0xb0) = *(undefined8 *)(lVar49 + 0xb0);
      *(undefined8 *)(lVar43 + 0xa8) = *(undefined8 *)(lVar49 + 0xa8);
      uVar54 = *(undefined8 *)(lVar49 + 0x98);
      *(undefined8 *)(lVar43 + 0xa0) = *(undefined8 *)(lVar49 + 0xa0);
      *(undefined8 *)(lVar43 + 0x98) = uVar54;
      auVar24 = local_3b8;
      lVar43 = (long)_local_338;
      if (local_358 != (undefined1  [8])local_3a8._0_8_) {
        pvVar18 = *(void **)((long)_local_338 + 0x298 + (long)pfVar37);
        pvVar42 = *(void **)((long)_local_338 + 0x2a0 + (long)pfVar37);
        plVar45 = (long *)((long)pvVar42 - (long)pvVar18);
        uVar27 = (long)plVar45 >> 3;
        pvVar3 = *(void **)((long)local_3b8 + 0x298 + lVar44);
        lVar43 = *(long *)((long)local_3b8 + 0x2a8 + lVar44);
        if ((ulong)(lVar43 - (long)pvVar3 >> 3) < uVar27) {
          local_3a8._0_8_ = pvVar18;
          puVar19 = (undefined8 *)((long)local_3b8 + 0x298 + lVar44);
          if (pvVar3 != (void *)0x0) {
            *(void **)((long)local_3b8 + 0x2a0 + lVar44) = pvVar3;
            local_388._0_8_ = puVar19;
            operator_delete(pvVar3);
            *(undefined8 *)(local_388._0_8_ + 0x10) = 0;
            *(undefined8 *)(local_388._0_8_ + 8) = 0;
            *(undefined8 *)local_388._0_8_ = 0;
            lVar43 = 0;
            puVar19 = (undefined8 *)local_388._0_8_;
          }
          if (0x1fffffffffffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar38 = 0x1fffffffffffffff;
          if (((ulong)(lVar43 >> 3) < 0xfffffffffffffff) &&
             (uVar38 = lVar43 >> 2, (ulong)(lVar43 >> 2) < uVar27)) {
            uVar38 = uVar27;
          }
          FUN_1009b8fc2(puVar19,uVar38);
          lVar43 = (long)_local_338;
          pfVar37 = local_340;
          if (0 < (long)plVar45) {
            plVar22 = (long *)((long)auVar24 + 0x2a0 + lVar44);
            local_360 = plVar45;
            _memcpy((void *)*plVar22,(void *)local_3a8._0_8_,(size_t)plVar45);
            *plVar22 = *plVar22 + (long)local_360;
            pfVar37 = local_340;
          }
        }
        else {
          lVar43 = *(long *)((long)local_3b8 + 0x2a0 + lVar44) - (long)pvVar3;
          uVar38 = lVar43 >> 3;
          pvVar28 = (void *)((long)pvVar18 + lVar43);
          if (uVar27 <= uVar38) {
            pvVar28 = pvVar42;
          }
          plVar45 = (long *)((long)pvVar28 - (long)pvVar18 >> 3);
          if (plVar45 != (long *)0x0) {
            local_3a8._0_8_ = pvVar42;
            local_388._0_8_ = pvVar28;
            local_360 = plVar45;
            _memmove(pvVar3,pvVar18,(long)pvVar28 - (long)pvVar18);
            pvVar28 = (void *)local_388._0_8_;
            plVar45 = local_360;
            pvVar42 = (void *)local_3a8._0_8_;
          }
          pfVar37 = local_340;
          auVar24 = local_3b8;
          plVar22 = (long *)((long)local_3b8 + 0x2a0 + lVar44);
          lVar43 = (long)_local_338;
          if (uVar38 < uVar27) {
            sVar32 = (long)pvVar42 - (long)pvVar28;
            if (0 < (long)sVar32) {
              local_3a8._0_8_ = sVar32;
              local_388._0_8_ = plVar22;
              _memcpy((void *)*plVar22,pvVar28,sVar32);
              *(long *)local_388._0_8_ = *(long *)local_388._0_8_ + local_3a8._0_8_;
            }
          }
          else {
            *plVar22 = (long)((long)pvVar3 + (long)plVar45 * 8);
          }
        }
      }
      plVar22 = local_320;
      plVar31 = local_3e8;
      puVar25 = (undefined4 *)((long)auVar24 + 8 + lVar44);
      puVar25[0xaa] = *(undefined4 *)(lVar43 + 0x2b0 + (long)pfVar37);
      *puVar25 = 1;
      iVar15 = *(int *)((long)local_320 + 0xd9cc);
      puVar25[2] = iVar15;
      *(int *)((long)local_320 + 0xd9cc) = iVar15 + 1;
      if ((int)local_320[0x1b32] <= (int)uVar26) {
        *(uint *)local_3e8 = uVar26 + 1;
      }
      (**(code **)(*(long *)local_358 + 0x10))();
      uVar50 = uVar50 + 1;
      lVar49 = *(long *)local_3d8._0_8_;
    } while (uVar50 < (ulong)((*(long *)(local_3d8._0_8_ + 8) - lVar49 >> 3) * 0x66fd0eb66fd0eb67));
  }
  iVar15 = (int)*plVar31;
  if (iVar15 < 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    do {
      if (*(int *)(*(long *)(plVar22[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                  (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
      uVar26 = uVar26 + 1;
    } while ((int)uVar26 < iVar15);
  }
  _DAT_10145d638 = (long)(int)local_408;
  if ((int)uVar26 < iVar15) {
    lVar43 = plVar22[0x1b36];
    do {
      *(uint *)(*(long *)(lVar43 + (ulong)(uVar26 >> 4) * 8) + 0x18 + (ulong)(uVar26 & 0xf) * 0x2b8)
           = uVar26;
      do {
        uVar26 = uVar26 + 1;
        if (iVar15 <= (int)uVar26) break;
      } while (*(int *)(*(long *)(lVar43 + (ulong)(uVar26 >> 4) * 8) + 8 +
                       (ulong)(uVar26 & 0xf) * 0x2b8) == 0);
      iVar15 = (int)*plVar31;
    } while ((int)uVar26 < iVar15);
  }
  plVar45 = DAT_1018450c8;
  *(undefined4 *)(DAT_1018450c8 + 0x1b16) = 0xbf800000;
  *(undefined4 *)((long)plVar45 + 0xd8cc) = 0xffffffff;
  *(undefined4 *)(plVar45 + 0x1b1b) = 0xbf800000;
  lVar43 = DAT_1018450c0;
  *(undefined8 *)(DAT_1018450c0 + 0x1a0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar43 + 0x1a8) = 0xbf800000;
  *(undefined4 *)(lVar43 + 0x1b0) = 0xbf800000;
  *(undefined4 *)(lVar43 + 0x1c0) = 0xbf800000;
  *(undefined4 *)(lVar43 + 0x1d0) = 0xbf800000;
  lVar49 = (long)(int)plVar22[0x190b] * 0x208;
  lVar43 = (long)*(int *)(DAT_103839480 + 0x1f0 + lVar49);
  if (lVar43 < 1) {
    auVar10._12_4_ = 0;
    auVar10._0_12_ = local_3d8._4_12_;
    local_3d8 = auVar10 << 0x20;
    local_3a8._0_4_ = 0xbf800000;
  }
  else {
    piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar49);
    lVar49 = *(long *)(piVar1 + 2);
    puVar25 = (undefined4 *)(lVar49 + 0xc);
    do {
      *puVar25 = 0;
      puVar25 = puVar25 + 100;
      lVar43 = lVar43 + -1;
    } while (lVar43 != 0);
    FUN_1008e41fe(lVar49,0xffffffed);
    if (1 < *piVar1) {
      lVar49 = 1;
      lVar43 = 400;
      do {
        FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar43,0xffffffed);
        lVar49 = lVar49 + 1;
        lVar43 = lVar43 + 400;
      } while (lVar49 < *piVar1);
    }
    local_3a8._0_4_ = *(undefined4 *)(DAT_1018450c0 + 0x1a8);
    local_3d8._0_4_ = *(undefined4 *)(DAT_1018450c0 + 0x1ac);
  }
  plVar31 = local_378;
  plVar45 = local_3c0;
  auVar24 = (undefined1  [8])(plVar22 + 0xb37c);
  FUN_100ab1816(auVar24,(long)(local_378 + 0xa52) + (long)local_3c0);
  FUN_100a24e68(plVar22,local_418,&local_118,local_408);
  pfVar37 = (float *)DAT_1018450c0;
  lVar43 = *(long *)(DAT_1018450c0 + 0x14208);
  iVar15 = *(int *)((long)plVar22 + 0xc85c);
  lVar49 = (long)iVar15 * 0x5328;
  if ((*(byte *)(lVar43 + 0x159 + lVar49) & 1) == 0) {
    *(undefined4 *)(plVar22 + 0x1af4) = *(undefined4 *)((long)(plVar31 + 0x54) + (long)plVar45);
    lVar43 = *(long *)((long)(plVar31 + 0x52) + (long)plVar45);
    plVar22[0x1af2] = lVar43;
    uVar50 = *(ulong *)((long)(plVar31 + 0x53) + (long)plVar45);
    plVar22[0x1af3] = uVar50;
    plVar22[0x1af0] = lVar43;
    plVar22[0x1af1] = uVar50;
    fVar74 = (float)lVar43;
    fVar69 = (float)((ulong)lVar43 >> 0x20);
  }
  else {
    fVar69 = 0.0;
    _DAT_102826738 = 0;
    _DAT_102826730 = 0;
    _DAT_102826728 = 0;
    local_370._0_4_ = *(float *)(lVar43 + 700 + lVar49);
    puStack_310 = &uStack_300;
    local_308 = (undefined8 *)0x80;
    uStack_300 = uStack_300 & 0xffffffffffffff00;
    local_318 = (undefined **)((ulong)local_318 & 0xffffffff00000000);
    if ((float)local_370 == 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,"i<str_length")
      ;
    }
    pcVar40 = *(char **)(lVar43 + 0x2b0 + lVar49);
    if (*pcVar40 == '0') {
      if ((uint)(float)local_370 < 2) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                      "i<str_length");
      }
      if ((byte)(pcVar40[1] | 0x20U) == 0x78) {
        fVar69 = 2.8026e-45;
      }
    }
    local_358 = auVar24;
    if ((int)fVar69 < (int)(float)local_370) {
      _local_338 = (int *)(lVar43 + 0x2a8 + lVar49);
      uVar50 = 0;
      do {
        fVar53 = (float)((int)(float)local_370 - 8);
        fVar74 = fVar53;
        if ((int)fVar53 < (int)fVar69) {
          fVar74 = fVar69;
        }
        FUN_100ab1e02(&local_d8,_local_338,fVar74);
        FUN_100ab1816(&local_318,&local_d8);
        if (uStack_d0 != local_c0) {
          _free(uStack_d0);
        }
        if ((long)local_308._4_4_ < 1) {
          iVar15 = 0;
        }
        else {
          lVar43 = 0;
          iVar15 = 0;
          do {
            cVar12 = *(char *)((long)puStack_310 + lVar43);
            iVar35 = (int)cVar12;
            if ((byte)(cVar12 - 0x30U) < 10) {
              iVar35 = iVar35 + -0x30;
            }
            else if ((byte)(cVar12 + 0x9fU) < 6) {
              iVar35 = iVar35 + -0x57;
            }
            else if ((byte)(cVar12 + 0xbfU) < 6) {
              iVar35 = iVar35 + -0x37;
            }
            else {
              iVar35 = 0;
            }
            iVar15 = iVar15 * 0x10 + iVar35;
            lVar43 = lVar43 + 1;
          } while (lVar43 < local_308._4_4_);
        }
        (&DAT_102826728)[uVar50] = iVar15;
        local_370._0_4_ = fVar53;
      } while ((uVar50 < 5) && (uVar50 = uVar50 + 1, (int)fVar69 < (int)fVar53));
      auVar24 = local_358;
      if (puStack_310 != &uStack_300) {
        _free(puStack_310);
      }
    }
    plVar45 = local_320;
    iVar15 = *local_390;
    if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x159 + (long)iVar15 * 0x5328) & 2) == 0) {
      pfVar37 = (float *)DAT_1018450c0;
      uVar30 = DAT_102826734;
    }
    else {
      if (DAT_101464ca8 == 0) {
        lVar43 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        iVar17 = (int)*(float *)(lVar43 + 0x148);
        lVar43 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        iVar35 = (int)*(float *)(lVar43 + 0x14c);
        iVar15 = *(int *)(DAT_1018450c0 + 4);
        iVar48 = (int)plVar45[0x14da] % 3;
        _DAT_102826728 =
             CONCAT44(DAT_10282672c & 0x80000000 |
                      iVar17 * 0x1f + iVar35 * 0x19c9 + iVar15 * 0x1e6f + iVar48 & 0x7fffffU,
                      DAT_102826728 & 0x80000000 |
                      iVar17 * 0x11 + iVar35 * 0x230b + iVar15 * 0x1b0b + iVar48 & 0x7fffffU);
        uVar34 = iVar17 * 0x17 + iVar35 * 0xb1 + iVar48 + *(int *)(DAT_1018450c0 + 4) * 0x4abb;
        uVar30 = (uint)local_408;
        uVar26 = 0xf;
        if (uVar30 < 0xf) {
          uVar26 = uVar30;
        }
        _DAT_102826738 = CONCAT44(DAT_10282673c,uVar26 << 0x1c | DAT_102826738 & 0xfffffff);
        DAT_102826730 =
             DAT_102826730 & 0x80000000 |
             iVar17 * 0x13 + iVar35 * 0x16a1 + iVar15 * 0xf4d + iVar48 & 0x7fffffU;
      }
      else {
        uVar26 = DAT_10282207c * 0x1ddcf5f + 0x1cf5af52;
        uVar16 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        uVar34 = uVar16 * 0x1ddcf5f + 0x1cf5af52;
        _DAT_102826728 =
             CONCAT44(DAT_10282672c & 0x80000000 | uVar34 & 0x7fffff,
                      DAT_102826728 & 0x80000000 | uVar26 & 0x7fffff);
        uStack_110 = 0;
        local_f8 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_108 = 0;
        uStack_100 = 0;
        uVar26 = uVar34 * 0x1ddcf5f + 0x1cf5af52;
        fVar69 = (float)(uVar26 % 0x3dc9) / 15817.0;
        local_118 = (ulong)(uint)(fVar69 * 40.0 * fVar69) << 0x20;
        uVar26 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        uVar34 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        uStack_f0 = (ulong)(uint)(((float)(uVar34 % 0x3dc9) / 15817.0) * 30.0 *
                                 ((float)(uVar26 % 0x3dc9) / 15817.0)) << 0x20;
        uVar30 = 3;
        DAT_102826730 = DAT_102826730 & 0x80000000 | uVar16 & 0x7fffff;
      }
      uVar26 = uVar34 * 0x1ddcf5f + 0x1cf5af52;
      uVar34 = 1;
      if ((uVar30 != 7) && ((float)local_f8 <= 27.0)) {
        uVar34 = (uint)((float)(uVar26 % 0x3dc9) / 15817.0 < 0.15 && (uVar30 | 8) == 0xb);
      }
      local_408 = 3;
      if (uVar30 != 7) {
        local_408 = (ulong)uVar30;
      }
      uVar30 = uVar34 << 0x1f | DAT_102826734 & 0x3fffffff;
      DAT_103886bec = uVar26 * 0x1ddcf5f + 0x1cf5af52;
      _DAT_102826730 = CONCAT44(uVar30,DAT_102826730);
      local_338 = (undefined1  [4])local_118._4_4_;
      fVar69 = local_118._4_4_ * 0.01 + ((float)(DAT_103886bec % 0x3dc9) / 15817.0) * 0.3 + 0.15;
      if (uVar34 == 0) {
        if ((int)local_408 - 0xbU < 2) {
          DAT_103886bec = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
          fVar69 = fVar69 - (((float)(DAT_103886bec % 0x3dc9) / 15817.0) * 0.2 + 0.25);
        }
        else if (30.0 < local_118._4_4_) {
          fVar69 = fVar69 + 0.2;
        }
      }
      else {
        DAT_103886bec = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
        fVar69 = fVar69 + ((float)(DAT_103886bec % 0x3dc9) / 15817.0) * 0.1 + 0.25;
      }
      uVar26 = DAT_103886bec;
      local_388._0_4_ = uVar34;
      fVar74 = 0.0;
      if ((0.0 <= fVar69) && (fVar74 = fVar69, 1.0 < fVar69)) {
        fVar74 = 1.0;
      }
      local_3b8._0_4_ = fVar74 * 100.0;
      local_340 = (float *)DAT_1018450c0;
      fVar69 = (float)_floorf();
      uVar16 = (int)fVar69 + (uint)(0.5 < (float)local_3b8._0_4_ - fVar69);
      uVar34 = 99;
      if ((int)uVar16 < 100) {
        uVar34 = uVar16;
      }
      uVar47 = 0;
      if (0 < (int)uVar16) {
        uVar47 = uVar34;
      }
      if (0x7e < uVar47) {
        uVar47 = 0x7f;
      }
      uVar47 = DAT_102826738 & 0xffffff80 | uVar47;
      uVar26 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
      DAT_102826738 = uVar47;
      if ((int)local_408 == 0xc) {
        uVar34 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        fVar69 = ((float)(uVar34 % 0x3dc9) / 15817.0) * 25.0;
        uVar26 = (int)(float)(~-(uint)(0.0 < fVar69) & (uint)(fVar69 + -0.9999999) |
                             (uint)fVar69 & -(uint)(0.0 < fVar69)) + 0x19;
      }
      else if ((int)local_408 == 0xb) {
        uVar34 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        fVar69 = ((float)(uVar34 % 0x3dc9) / 15817.0) * 30.0;
        uVar26 = (int)(float)(~-(uint)(0.0 < fVar69) & (uint)(fVar69 + -0.9999999) |
                             (uint)fVar69 & -(uint)(0.0 < fVar69)) + 0x1e;
      }
      else {
        uVar34 = uVar26 * 0x1ddcf5f + 0x1cf5af52;
        local_3b8._0_4_ = ((float)(uVar34 % 0x3dc9) / 15817.0 + 0.4) * 0.45 * (float)local_338;
        DAT_103886bec = uVar34;
        fVar69 = (float)_floorf();
        uVar26 = (int)fVar69 + (int)(((float)(uVar26 % 0x3dc9) / 15817.0) * 20.0 + 12.0) +
                 (uint)(0.5 < (float)local_3b8._0_4_ - fVar69);
      }
      uVar16 = 0x41;
      if ((int)uVar26 < 0x42) {
        uVar16 = uVar26;
      }
      if (0x7e < uVar16) {
        uVar16 = 0x7f;
      }
      uVar26 = uVar34 * 0x1ddcf5f + 0x1cf5af52;
      fVar74 = (float)local_e8 * 0.35 + (float)local_338 + uStack_f0._4_4_ * 0.35;
      fVar69 = 50.0;
      if (fVar74 <= 50.0) {
        fVar69 = fVar74;
      }
      fVar69 = (float)(~-(uint)(fVar74 < 0.0) & (uint)fVar69) +
               ((float)(uVar26 % 0x3dc9) / 15817.0) * 15.0 + 10.0;
      if (local_388._0_4_ != 0) {
        fVar69 = fVar69 * 0.6;
      }
      in_XMM3._0_4_ = SUB124(ZEXT812(0xbf7ffffe),0) + fVar69;
      in_XMM3._4_8_ = SUB128(ZEXT812(0xbf7ffffe),4);
      in_XMM3._12_4_ = 0;
      fVar69 = (float)(~-(uint)(0.0 < fVar69) & (uint)in_XMM3._0_4_ |
                      (uint)fVar69 & -(uint)(0.0 < fVar69));
      in_XMM2 = ZEXT416((uint)fVar69);
      uVar29 = (uint)fVar69;
      uVar34 = 0x7f;
      if ((int)uVar29 < 0x80) {
        uVar34 = uVar29;
      }
      if ((int)uVar29 < 1) {
        uVar34 = 0;
      }
      if (0x7e < uVar34) {
        uVar34 = 0x7f;
      }
      DAT_103886bec = uVar26 * 0x1ddcf5f + 0x1cf5af52;
      local_338 = (undefined1  [4])
                  ((((float)(DAT_103886bec % 0x3dc9) / 15817.0) * 0.2 + 0.8) * 100.0);
      fVar69 = (float)_floorf();
      uVar29 = (int)fVar69 + (uint)(0.5 < (float)local_338 - fVar69);
      uVar26 = 99;
      if ((int)uVar29 < 100) {
        uVar26 = uVar29;
      }
      if ((int)uVar29 < 1) {
        uVar26 = 0;
      }
      if (0x7e < uVar26) {
        uVar26 = 0x7f;
      }
      _DAT_102826738 =
           CONCAT44(DAT_10282673c,uVar26 << 0x15 | uVar16 << 0xe | uVar47 & 0xf000007f | uVar34 << 7
                   );
      iVar15 = *local_390;
      pfVar37 = local_340;
      auVar24 = local_358;
    }
    local_320[0x1af0] = 0;
    *(float *)(local_320 + 0x1af1) = (float)(uVar30 & 0x3ff);
    *(float *)((long)local_320 + 0xd78c) = (float)(uVar30 >> 10 & 0x3ff);
    *(undefined4 *)(local_320 + 0x1af4) = 0xbe99999a;
    local_320[0x1af2] = 0;
    uVar50 = local_320[0x1af1];
    local_320[0x1af3] = uVar50;
    fVar69 = 0.0;
    fVar74 = 0.0;
    plVar22 = local_320;
  }
  if ((*(byte *)(*(long *)((long)pfVar37 + 0x14208) + 0x159 + (long)iVar15 * 0x5328) & 1) != 0) {
    fVar53 = (float)(uVar50 >> 0x20);
    in_XMM2._8_8_ = 0;
    in_XMM2._0_8_ = uVar50;
    in_XMM3._8_4_ = (float)uVar50;
    in_XMM3._0_8_ = 0x41c0000041c00000;
    in_XMM3._12_4_ = fVar53;
    *(float *)(plVar22 + 0x1af2) = fVar74 + 24.0;
    *(float *)((long)plVar22 + 0xd794) = fVar69 + 24.0;
    *(float *)(plVar22 + 0x1af3) = (float)uVar50 + -24.0;
    *(float *)((long)plVar22 + 0xd79c) = fVar53 + -24.0;
  }
  FUN_100ab1816(&DAT_1037dee90,auVar24);
  local_338 = (undefined1  [4])(*(float *)(plVar22 + 0x1af2) + -50.0);
  local_358._0_4_ = *(float *)((long)plVar22 + 0xd794) + -50.0;
  local_340 = (float *)CONCAT44(local_340._4_4_,*(float *)(plVar22 + 0x1af3) + 50.0);
  local_3b8._0_4_ = *(float *)((long)plVar22 + 0xd79c) + 50.0;
  FUN_1007d5c70(&local_318);
  local_22b = 1;
  local_2f0._0_2_ = CONCAT11(3,(undefined1)local_2f0);
  local_308 = (undefined8 *)0x0;
  uStack_300 = CONCAT44(uStack_300._4_4_,0xc11ccccd);
  local_2e8 = (float)local_338;
  fStack_2e4 = (float)local_358._0_4_;
  local_2e0 = -40.0;
  uStack_2dc = 0x3f800000;
  local_2d8 = CONCAT44(local_3b8._0_4_,(int)local_340);
  uStack_2d0 = 0x3f80000043480000;
  FUN_1007d5e80(&local_318,5);
  pvVar18 = _pthread_getspecific(DAT_103b88b88);
  lVar43 = (**(code **)(**(long **)((long)pvVar18 + 0x58) + 0x10))
                     (*(long **)((long)pvVar18 + 0x58),0x440);
  thunk_FUN_1007bfe70(lVar43,&local_318,0x13350a8);
  DAT_1014b3828 = lVar43;
  *(undefined1 *)(lVar43 + 0x145) = 1;
  FUN_1008a6cc0(*(undefined8 *)(lVar43 + 200));
  pvVar18 = _pthread_getspecific(DAT_103b88b88);
  plVar31 = (long *)(**(code **)(**(long **)((long)pvVar18 + 0x58) + 0x10))
                              (*(long **)((long)pvVar18 + 0x58),0x110);
  FUN_1008833b0(plVar31);
  FUN_100883b90(plVar31,0xfffffffe,0xfffffffe);
  FUN_100883b50(plVar31,4,0x18050);
  FUN_100883b50(plVar31,0x800,0x18050);
  FUN_100883b50(plVar31,8,0x280d0);
  FUN_100883b50(plVar31,0x1000,0x280d0);
  FUN_100883b50(plVar31,0x10,0x183c);
  FUN_100883b50(plVar31,0x20,0x181c);
  FUN_100883b50(plVar31,0x100,0x183c);
  FUN_100883b50(plVar31,0x200,0x4030);
  FUN_100883b50(plVar31,0x4000,0x200);
  plVar45 = local_3e8;
  FUN_100883b50(plVar31,0x2000,0xb87c);
  FUN_100883b90(plVar31,0x400,0x3bffc);
  FUN_100883b90(plVar31,0x30,0x400);
  FUN_100883b90(plVar31,0xc,0x400);
  FUN_100883b90(plVar31,0x1800,0x400);
  FUN_1007c1820(DAT_1014b3828,plVar31,1,0,1);
  if (0xffff < *(uint *)(plVar31 + 1)) {
    do {
      uVar26 = *(uint *)(plVar31 + 1);
      uVar34 = uVar26 + 0xffff & 0xffff;
      cVar12 = _OSAtomicCompareAndSwap32(uVar26,uVar26 & 0xffff0000 | uVar34,plVar31 + 1);
    } while (cVar12 == '\0');
    if (uVar34 == 0) {
      (**(code **)(*plVar31 + 0x20))(plVar31);
    }
  }
  FUN_1007d6000(&local_318);
  lVar43 = *(long *)(DAT_1018450c0 + 0x14208);
  iVar15 = *local_390;
  uVar26 = *(uint *)(lVar43 + 0x158 + (long)iVar15 * 0x5328);
  if ((uVar26 & 0x100) == 0) {
    iVar35 = (int)*plVar45;
    if (iVar35 < 1) {
      uVar34 = 0;
    }
    else {
      uVar34 = 0;
      do {
        if (*(int *)(*(long *)(plVar22[0x1b36] + (ulong)(uVar34 >> 4) * 8) + 8 +
                    (ulong)(uVar34 & 0xf) * 0x2b8) != 0) break;
        uVar34 = uVar34 + 1;
      } while ((int)uVar34 < iVar35);
    }
    if ((int)uVar34 < iVar35) {
      do {
        lVar43 = *(long *)(plVar22[0x1b36] + (ulong)(uVar34 >> 4) * 8);
        lVar49 = (ulong)(uVar34 & 0xf) * 0x2b8;
        if ((*(int *)(lVar43 + 0x1b4 + lVar49) == 0) &&
           (lVar44 = (long)*(int *)(lVar43 + 0x1b8 + lVar49), -1 < lVar44)) {
          lVar44 = DAT_1028261f8 + 0xe8 + lVar44 * 0x118;
          uVar54 = FUN_1008e15d6(lVar43 + 0x1c + lVar49,lVar44);
          fVar74 = (float)((ulong)uVar54 >> 0x20);
          auVar75._4_4_ = fVar74;
          auVar75._0_4_ = fVar74;
          fVar69 = *(float *)(lVar44 + 0x10);
          auVar75._8_4_ = extraout_XMM0_Dd;
          auVar75._12_4_ = extraout_XMM0_Dd;
          in_XMM3._4_12_ = auVar75._4_12_;
          in_XMM3._0_4_ = fVar74 - fVar69;
          fVar76 = fVar69 + (float)uVar54;
          fVar53 = (float)uVar54 - fVar69;
          fVar69 = fVar69 + fVar74;
          in_XMM2 = ZEXT416((uint)fVar69);
          fVar74 = *(float *)(plVar22 + 0x1af0);
          if (fVar53 <= *(float *)(plVar22 + 0x1af0)) {
            fVar74 = fVar53;
          }
          fVar53 = *(float *)((long)plVar22 + 0xd784);
          if (in_XMM3._0_4_ <= *(float *)((long)plVar22 + 0xd784)) {
            fVar53 = in_XMM3._0_4_;
          }
          *(float *)(plVar22 + 0x1af0) = fVar74;
          *(float *)((long)plVar22 + 0xd784) = fVar53;
          fVar74 = *(float *)(plVar22 + 0x1af1);
          if (*(float *)(plVar22 + 0x1af1) <= fVar76) {
            fVar74 = fVar76;
          }
          *(float *)(plVar22 + 0x1af1) = fVar74;
          fVar74 = *(float *)((long)plVar22 + 0xd78c);
          if (*(float *)((long)plVar22 + 0xd78c) <= fVar69) {
            fVar74 = fVar69;
          }
          *(float *)((long)plVar22 + 0xd78c) = fVar74;
          iVar35 = (int)plVar22[0x1b32];
        }
        uVar34 = uVar34 + 1;
        if ((int)uVar34 < iVar35) {
          do {
            if (*(int *)(*(long *)(plVar22[0x1b36] + (ulong)(uVar34 >> 4) * 8) + 8 +
                        (ulong)(uVar34 & 0xf) * 0x2b8) != 0) break;
            uVar34 = uVar34 + 1;
          } while ((int)uVar34 < iVar35);
        }
      } while ((int)uVar34 < iVar35);
      iVar15 = *local_390;
      lVar43 = *(long *)(DAT_1018450c0 + 0x14208);
      uVar26 = *(uint *)(lVar43 + 0x158 + (long)iVar15 * 0x5328);
    }
  }
  pfVar37 = (float *)(long)iVar15;
  local_340 = pfVar37;
  if ((uVar26 & 0x100) == 0) {
    puVar19 = operator_new(0x90);
    puVar20 = (undefined8 *)0x0;
    puVar19[0xd] = 0;
    *(undefined4 *)(puVar19 + 0xe) = 0;
    puVar19[0xf] = 0;
    *(undefined4 *)(puVar19 + 0x10) = 0;
    *(undefined4 *)(puVar19 + 0x11) = 0;
    puVar19[0xb] = 0;
    puVar19[10] = 0;
    puVar19[9] = 0;
    puVar19[8] = 0;
    puVar19[7] = 0;
    puVar19[6] = 0;
    puVar19[5] = 0;
    puVar19[4] = 0;
    puVar19[3] = 0;
    puVar19[2] = 0;
    puVar19[1] = 0;
    *puVar19 = 0;
    lVar44 = (long)pfVar37 * 0x5328;
    lVar49 = lVar43 + 0x1f8 + lVar44;
    cVar12 = FUN_100ab18ca(lVar49,"none");
    auVar60._8_8_ = extraout_XMM1_Qb;
    auVar60._0_8_ = extraout_XMM1_Qa;
    auVar55._8_8_ = extraout_XMM0_Qb;
    auVar55._0_8_ = extraout_XMM0_Qa;
    if (cVar12 != '\0') {
      puVar20 = (undefined8 *)FUN_100a5e5fe(lVar49);
      if (puVar20 == (undefined8 *)0x0) {
        plVar45 = (long *)(lVar43 + 0x200 + lVar44);
        plVar22 = (long *)*plVar45;
        if (plVar22 == (long *)0x0) {
          plVar22 = plVar45;
        }
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Unable to find body %s",plVar22);
      }
      puVar21 = (undefined8 *)(**(code **)(*(long *)puVar20[0x16] + 0x60))();
      local_3f8[0] = (float)*puVar21 + 1.0;
      local_3f8[1] = (float)((ulong)*puVar21 >> 0x20) + 1.0;
      local_358._4_4_ = local_3f8[1];
      local_358._0_4_ = local_3f8[0];
      uStack_350 = 0;
      auStack_334._0_4_ = local_3f8[1];
      local_338 = (undefined1  [4])local_3f8[1];
      auStack_334._4_8_ = 0;
      puVar21 = (undefined8 *)(**(code **)(*(long *)puVar20[0x16] + 0x58))();
      in_XMM2._0_4_ = (float)*puVar21 + -1.0;
      in_XMM2._4_4_ = (float)((ulong)*puVar21 >> 0x20) + -1.0;
      in_XMM2._8_8_ = 0;
      in_XMM3._4_4_ = in_XMM2._4_4_;
      in_XMM3._0_4_ = in_XMM2._4_4_;
      in_XMM3._8_8_ = 0;
      auVar55 = _local_358;
      auVar60 = _local_338;
      local_370._0_4_ = in_XMM2._0_4_;
      local_370._4_4_ = in_XMM2._4_4_;
    }
    _local_338 = auVar60;
    if (*(int *)(lVar43 + 0x20c + lVar44) != 0) {
      _local_3b8 = in_XMM2;
      local_388 = in_XMM3;
      _local_358 = auVar55;
      iVar15 = _strcmp(*(char **)(lVar43 + 0x200 + lVar44),"none");
      auVar55 = _local_358;
      in_XMM2 = _local_3b8;
      in_XMM3 = local_388;
      if (iVar15 == 0) {
        local_370._0_4_ = (float)local_320[0x1af2] + -1.0;
        local_370._4_4_ = (float)((ulong)local_320[0x1af2] >> 0x20) + -1.0;
        local_358._4_4_ = local_370._4_4_;
        local_358._0_4_ = (float)local_370;
        uStack_350 = 0;
        local_3b8._4_4_ = local_370._4_4_;
        local_3b8._0_4_ = (float)local_370;
        fStack_3b0 = local_370._4_4_;
        uStack_3ac = 0;
        local_3f8[0] = (float)local_320[0x1af3] + 1.0;
        local_3f8[1] = (float)((ulong)local_320[0x1af3] >> 0x20) + 1.0;
        local_388._4_4_ = local_3f8[1];
        local_388._0_4_ = local_3f8[0];
        local_388._8_8_ = 0;
        auStack_334._0_4_ = local_3f8[1];
        local_338 = (undefined1  [4])local_3f8[0];
        auStack_334._4_4_ = local_3f8[1];
        auStack_334._8_4_ = 0;
        puVar20 = operator_new(0xb8);
        puVar20[2] = puVar20 + 4;
        puVar20[3] = 0x80;
        *(undefined1 *)(puVar20 + 4) = 0;
        *(undefined4 *)(puVar20 + 1) = 0;
        puVar20[0x14] = 0xffffffff00000000;
        *(undefined4 *)(puVar20 + 0x15) = 0;
        *puVar20 = &PTR_FUN_1012c4690;
        puVar20[0x16] = 0;
        local_318 = (undefined **)CONCAT44(local_3b8._8_4_,local_358._0_4_);
        puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
        local_308 = (undefined8 *)CONCAT44(local_3b8._8_4_,local_388._0_4_);
        uStack_300 = uStack_300 & 0xffffffff00000000;
        fStack_2e4 = local_338._8_4_;
        local_2f8 = CONCAT44(fStack_2e4,local_388._0_4_);
        local_2f0 = 0;
        local_2e8 = (float)local_358._0_4_;
        local_2e0 = 0.0;
        plVar45 = operator_new(0x128);
        FUN_100a301c8(plVar45,&local_318,&local_308,&local_2f8,&local_2e8);
        local_d8 = 0x3f800000;
        uStack_d0 = (float *)((ulong)uStack_d0 & 0xffffffff00000000);
        local_c8 = 0x3f80000000000000;
        local_c0[0] = 0.0;
        local_c0[2] = 0.0;
        local_c0[3] = 0.0;
        local_c0[4] = 1.0;
        local_a8 = 0;
        local_a0 = 0;
        (**(code **)(*plVar45 + 0x48))(plVar45);
        *(byte *)((long)plVar45 + 0xc) = *(byte *)((long)plVar45 + 0xc) | 1;
        puVar20[0x16] = plVar45;
        auVar55 = ZEXT416((uint)local_3f8[0]);
        _local_338 = ZEXT416((uint)local_3f8[1]);
        in_XMM2 = ZEXT416((uint)(float)local_370);
        in_XMM3 = ZEXT416((uint)local_370._4_4_);
      }
    }
  }
  else {
    in_XMM2._0_4_ = (float)plVar22[0x1af2] + -1.0;
    in_XMM2._4_4_ = (float)((ulong)plVar22[0x1af2] >> 0x20) + -1.0;
    in_XMM2._8_8_ = 0;
    in_XMM3._4_4_ = in_XMM2._4_4_;
    in_XMM3._0_4_ = in_XMM2._4_4_;
    in_XMM3._8_8_ = 0;
    auVar55._0_4_ = (float)plVar22[0x1af3] + 1.0;
    auVar55._4_4_ = (float)((ulong)plVar22[0x1af3] >> 0x20) + 1.0;
    auVar55._8_8_ = 0;
    auStack_334._0_4_ = auVar55._4_4_;
    local_338 = (undefined1  [4])auVar55._4_4_;
    auStack_334._4_8_ = 0;
    puVar20 = (undefined8 *)0x0;
    puVar19 = (undefined8 *)0x0;
    local_3f8[0] = auVar55._0_4_;
    local_3f8[1] = auVar55._4_4_;
    local_370._0_4_ = in_XMM2._0_4_;
    local_370._4_4_ = in_XMM2._4_4_;
  }
  local_338 = (undefined1  [4])(local_338 - in_XMM3._0_4_);
  auVar56._4_12_ = auVar55._4_12_;
  auVar56._0_4_ = (auVar55._0_4_ - in_XMM2._0_4_) / 3.0;
  fVar69 = (float)_logf(auVar56._0_8_);
  local_358._0_4_ = fVar69 * 1.442695;
  fVar69 = (float)_ceilf();
  local_d8 = CONCAT44(local_d8._4_4_,
                      (int)((float)(~-(uint)(0.0 < (float)local_358._0_4_) & 0xb22bcc77 |
                                   -(uint)(0.0 < (float)local_358._0_4_) & 0x322bcc77) + fVar69));
  auVar57._0_4_ = (float)local_338 / 3.0;
  auVar57._4_12_ = auStack_334._0_12_;
  fVar69 = (float)_logf(auVar57._0_8_);
  local_338 = (undefined1  [4])(fVar69 * 1.442695);
  fVar69 = (float)_ceilf();
  local_428 = (float)(int)((float)(~-(uint)(0.0 < (float)local_338) & 0xb22bcc77 |
                                  -(uint)(0.0 < (float)local_338) & 0x322bcc77) + fVar69);
  pvVar18 = operator_new(0x3f8);
  FUN_100935b7e(pvVar18,&local_370,local_3f8,&local_d8,&local_428,&DAT_100b4f6dc);
  plVar45 = local_320;
  *local_320 = (long)pvVar18;
  if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x159 + (long)local_340 * 0x5328) & 1) == 0) {
    FUN_10097d424(pvVar18,puVar19);
    plVar22 = (long *)FUN_10090b54a(puVar20);
    local_318 = (undefined **)0x3f800000;
    puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
    local_308 = (undefined8 *)0x3f80000000000000;
    uStack_300 = uStack_300 & 0xffffffff00000000;
    local_2f8 = 0;
    local_2f0 = 0x3f800000;
    local_2e8 = 0.0;
    fStack_2e4 = 0.0;
    local_2e0 = 0.0;
    (**(code **)(*plVar22 + 0x48))(plVar22,&local_318);
    local_318 = (undefined **)0x3f800000;
    puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
    local_308 = (undefined8 *)0x3f80000000000000;
    uStack_300 = uStack_300 & 0xffffffff00000000;
    local_2f8 = 0;
    local_2f0 = 0x3f800000;
    local_2e8 = 0.0;
    fStack_2e4 = 0.0;
    local_2e0 = 0.0;
    FUN_100a47c5a(*plVar45,plVar22,&local_318,0);
  }
  lVar43 = DAT_1037df800;
  fVar69 = *(float *)((long)plVar45 + 0xd8dc);
  if (((*(byte *)((long)(local_378 + 0x2b) + (long)local_3c0) & 1) != 0) && (0.01 <= fVar69)) {
    fVar69 = 0.01;
  }
  lVar49 = (long)*(int *)((long)plVar45 + 0xd8d4) * 0x170;
  lVar44 = *plVar45;
  *(undefined1 *)(lVar44 + 0x180) = 1;
  *(undefined4 *)(lVar44 + 0x174) = 0;
  fVar74 = fVar69;
  if (fVar69 <= 0.0001) {
    fVar74 = 0.0001;
  }
  fVar74 = 1.0 / fVar74;
  fVar53 = 10000.0;
  if (fVar74 <= 10000.0) {
    fVar53 = fVar74;
  }
  *(uint *)(lVar44 + 0x178) = ~-(uint)(fVar74 < 0.0) & (uint)fVar53;
  *(undefined4 *)(lVar44 + 0x17c) = *(undefined4 *)(lVar43 + 0x164 + lVar49);
  *(float *)(lVar44 + 0x184) = fVar69;
  fVar69 = *(float *)((long)plVar45 + 0xd8dc);
  if (*(float *)((long)plVar45 + 0xd8dc) <= 0.0001) {
    fVar69 = 0.0001;
  }
  fVar69 = 1.0 / fVar69;
  fVar74 = 10000.0;
  if (fVar69 <= 10000.0) {
    fVar74 = fVar69;
  }
  *(uint *)(plVar45 + 0x1b1b) = ~-(uint)(fVar69 < 0.0) & (uint)fVar74;
  if ((0.0 < (float)local_3a8._0_4_) || (local_3d8._0_4_ != 0)) {
    if (0.0 < (float)local_3a8._0_4_) {
      *(undefined4 *)(plVar45 + 0x1b1b) = *(undefined4 *)(DAT_1018450c0 + 0x1a8);
    }
    if (local_3d8._0_4_ != 0) {
      *(undefined4 *)(lVar43 + 0x164 + lVar49) = *(undefined4 *)(DAT_1018450c0 + 0x1ac);
    }
    plVar22 = DAT_1018450c8;
    lVar46 = *DAT_1018450c8;
    iVar15 = *(int *)((long)DAT_1018450c8 + 0xd8d4);
    *(undefined1 *)(lVar46 + 0x180) = 1;
    *(undefined4 *)(lVar46 + 0x174) = 0x3f800000;
    fVar69 = *(float *)(plVar22 + 0x1b1b);
    *(float *)(lVar46 + 0x178) = fVar69;
    *(undefined4 *)(lVar46 + 0x17c) = *(undefined4 *)(lVar43 + 0x164 + (long)iVar15 * 0x170);
    fVar74 = (1.0 / fVar69) * 3.0;
    fVar69 = 0.95;
    if (fVar74 <= 0.95) {
      fVar69 = fVar74;
    }
    *(uint *)(lVar46 + 0x184) =
         -(uint)(fVar74 < 0.001) & 0x3a83126f | ~-(uint)(fVar74 < 0.001) & (uint)fVar69;
    *(undefined4 *)((long)plVar45 + 0xd8dc) = *(undefined4 *)(lVar44 + 0x184);
  }
  local_418 = (byte *)((long)(local_378 + 0x2b) + (long)local_3c0);
  *(undefined1 *)(lVar44 + 0x180) = 1;
  *(undefined8 *)(lVar44 + 0x188) = 0x41200000c0a00000;
  *(undefined4 *)(lVar44 + 400) = 0xff334455;
  *(int *)(lVar44 + 0x194) = (int)plVar45[0x1af4];
  *(undefined4 *)(lVar44 + 0x198) = 0x3e99999a;
  FUN_100a2d288(lVar44,plVar45 + 0x1b02,plVar45 + 0x1b03,
                *(undefined4 *)
                 (*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                 (long)*(int *)((long)plVar45 + 0xc85c) * 0x5328));
  plVar22 = (long *)FUN_100a45afc(*plVar45,9);
  *(undefined4 *)(plVar22 + 3) = 1;
  uVar54 = FUN_100a5d7b0(&DAT_10384ba20,lVar43 + lVar49);
  lVar44 = FUN_1008d7db0(uVar54);
  FUN_1008dcd7a(lVar44);
  *(byte *)(lVar44 + 0x2ba) = *(byte *)(lVar44 + 0x2ba) & 0xfe;
  FUN_1009018aa(plVar22,lVar44);
  iVar15 = (int)((float)((&DAT_101843d90)[*(int *)(DAT_1018450c0 + 0x14488)] -
                        *(long *)(DAT_1018450c0 + 0x14490)) / 100000.0);
  uVar54 = ___sincosf_stret((float)(int)(iVar15 + -0xc +
                                        (((uint)(iVar15 / 6 + (iVar15 >> 0x1f)) >> 2) -
                                        (iVar15 >> 0x1f)) * -0x18) * 0.017453292 * -15.0 +
                            *(float *)(lVar43 + 0x9c + lVar49) * 0.017453292);
  fVar74 = (float)((ulong)uVar54 >> 0x20);
  auVar61._4_4_ = fVar74;
  auVar61._0_4_ = fVar74;
  uVar59 = (undefined4)((ulong)extraout_XMM0_Qb_00 >> 0x20);
  auVar61._8_4_ = uVar59;
  auVar61._12_4_ = uVar59;
  fVar67 = (float)plVar22[0xd];
  fVar70 = (float)((ulong)plVar22[0xd] >> 0x20);
  fVar69 = (float)uVar54;
  fVar53 = (float)plVar22[0xf];
  fVar76 = (float)((ulong)plVar22[0xf] >> 0x20);
  auVar71._8_4_ = (int)extraout_XMM0_Qb_00;
  auVar71._0_8_ = uVar54;
  auVar71._12_4_ = uVar59;
  auVar72._4_12_ = auVar71._4_12_;
  auVar72._0_4_ = fVar69 * *(float *)(plVar22 + 0x10) + fVar74 * *(float *)(plVar22 + 0xe);
  auVar62._4_12_ = auVar61._4_12_;
  auVar62._0_4_ = fVar74 * *(float *)(plVar22 + 0x10) - fVar69 * *(float *)(plVar22 + 0xe);
  plVar22[0xd] = CONCAT44(fVar69 * fVar76 + fVar74 * fVar70,fVar69 * fVar53 + fVar74 * fVar67);
  plVar22[0xe] = auVar72._0_8_;
  plVar22[0xf] = CONCAT44(fVar76 * fVar74 - fVar69 * fVar70,fVar53 * fVar74 - fVar69 * fVar67);
  plVar22[0x10] = auVar62._0_8_;
  local_318 = (undefined **)CONCAT44(local_318._4_4_,0x4cbebc20);
  (**(code **)(*plVar22 + 0x38))(plVar22,&local_318,1);
  *(long **)(*plVar45 + 0xc0) = plVar22;
  if (DAT_102822d78 == 1) {
    if ((*local_418 & 1) == 0) {
      lVar49 = lVar43 + 0xa8 + lVar49;
      cVar12 = FUN_100ab18ca(lVar49,"none");
      if (cVar12 != '\0') {
        FUN_1008f2822(lVar49);
      }
    }
    else {
      FUN_100ab16ee(&local_318,"pfx_indoors");
      FUN_1008f2822(&local_318);
      if (puStack_310 != &uStack_300) {
        _free(puStack_310);
      }
    }
  }
  plVar45 = local_320;
  lVar49 = DAT_1018450c0;
  lVar43 = *(long *)(DAT_1018450c0 + 0x14208);
  lVar44 = (long)*local_390 * 0x5328;
  if ((*(byte *)(lVar43 + 0x159 + lVar44) & 1) == 0) {
    if ((*(int *)(lVar43 + 0x174 + lVar44) == 0) ||
       (iVar15 = _strcmp(*(char **)(lVar43 + 0x168 + lVar44),"none"), iVar15 != 0)) {
      plVar23 = (long *)FUN_100a45afc(*local_320,9);
      FUN_100a5e1f0(&local_318,lVar43 + 0x160 + lVar44);
      plVar31 = local_320;
      plVar22 = local_378;
      plVar45 = local_3c0;
      _local_338 = (int *)local_318;
      lVar49 = (long)puStack_310 - (long)local_318 >> 3;
      if (lVar49 == 0) {
        plVar45 = (long *)(lVar43 + 0x168 + lVar44);
        plVar22 = (long *)*plVar45;
        if (plVar22 == (long *)0x0) {
          plVar22 = plVar45;
        }
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Error unable to find interior mesh %s",plVar22);
      }
      iVar15 = (int)lVar49;
      *(int *)((long)local_320 + 0xcdac) = iVar15;
      if (0 < iVar15) {
        lVar43 = 0;
        do {
          lVar49 = FUN_1008d7db0(*(undefined8 *)((long)_local_338 + lVar43 * 8));
          plVar31[lVar43 + 0x19b6] = lVar49;
          FUN_1009018aa(plVar23,lVar49);
          lVar43 = lVar43 + 1;
        } while (lVar43 < *(int *)((long)plVar31 + 0xcdac));
      }
      local_318 = (undefined **)CONCAT44(local_318._4_4_,0x47c35000);
      (**(code **)(*plVar23 + 0x38))(plVar23,&local_318,1);
      if (_local_338 != (void *)0x0) {
        operator_delete(_local_338);
      }
    }
    else {
      *(undefined4 *)((long)local_320 + 0xcdac) = 0;
      plVar31 = local_320;
      plVar22 = local_378;
      plVar45 = local_3c0;
    }
  }
  else {
    DAT_1037b9974 = *(undefined8 *)(*local_320 + 0xa0);
    DAT_1037b997c = *(undefined8 *)(*local_320 + 0xa8);
    _DAT_1037b9994 = *(undefined8 *)(local_320[0x1b02] + 4);
    _DAT_1037b999c = *(undefined8 *)(local_320[0x1b02] + 0xc);
    *(undefined4 *)((long)(local_378 + 0xa13) + (long)local_3c0) = 0;
    if (*(int *)((long)local_378 + 0x50ac + (long)local_3c0) < 1) {
      uVar13 = 1;
    }
    else if ((*(byte *)(*(long *)(lVar49 + 0x14208) + 0x159 + (long)*local_390 * 0x5328) & 1) == 0)
    {
      uVar13 = 0;
    }
    else {
      plVar22 = (long *)(*(long *)(lVar49 + 0x14208) + 0x4fe8 + (long)*local_390 * 0x5328);
      *(undefined4 *)(plVar22 + 0x16) = 0;
      local_360 = local_320 + 0x19d9;
      (**(code **)(*plVar22 + 0x88))(plVar22);
      plVar31 = local_320;
      iVar15 = (int)plVar45[0x19d9];
      if (0xd < iVar15) {
        *(int *)local_360 = 0xd;
        iVar15 = 0xd;
      }
      *(int *)((long)local_320 + 0xcecc) = iVar15 + -2;
      *(int *)(local_320 + 0x19da) = iVar15 + -1;
      local_340 = (float *)(local_320 + 0x1aec);
      (**(code **)(*plVar22 + 0x88))(plVar22);
      piVar1 = (int *)((long)plVar31 + 0xd764);
      (**(code **)(*plVar22 + 0x88))(plVar22,piVar1);
      if ((0x1a4 < (int)plVar31[0x1aec]) || (0x1a4 < *piVar1)) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Illegal terrain size in sco file");
      }
      if (0 < (int)*local_360) {
        lVar43 = 0;
        local_3d8._0_8_ = piVar1;
        do {
          local_388._0_8_ = lVar43;
          plVar45 = local_320 + lVar43 * 0x15 + 0x19db;
          local_358 = (undefined1  [8])(lVar43 * 0xa8);
          _local_338 = (int *)(local_320 + lVar43 * 0x15 + 0x19ee);
          (**(code **)(*plVar22 + 0x88))(plVar22);
          (**(code **)(*plVar22 + 0x78))(plVar22,plVar45);
          uVar50 = 0xffffffff;
          puVar25 = &DAT_1037defc0;
          uVar27 = 0;
          do {
            cVar12 = FUN_100ab18fe(puVar25,plVar45);
            if (cVar12 != '\0') {
              uVar50 = uVar27 & 0xffffffff;
            }
            uVar27 = uVar27 + 1;
            puVar25 = puVar25 + 0x30;
          } while (uVar27 != 0xb);
          if (-1 < (int)uVar50) {
            *_local_338 = (int)uVar50;
          }
          (**(code **)(*plVar22 + 0x88))(plVar22,&local_318);
          puVar19 = (undefined8 *)((long)local_320 + (long)local_358 + 0xcf78);
          local_358 = (undefined1  [8])puVar19;
          pvVar18 = (void *)*puVar19;
          uVar54 = local_3d8._0_8_;
          if ((float)local_318 == 0.0) {
            lVar43 = local_388._0_8_;
            if (pvVar18 != (void *)0x0) {
              operator_delete__(pvVar18);
            }
            *(undefined8 *)local_358 = 0;
          }
          else {
            if (pvVar18 == (void *)0x0) {
              pvVar18 = operator_new__(0xac440);
              *(void **)local_358 = pvVar18;
            }
            local_d8 = local_d8 & 0xffffffff00000000;
            local_370._0_4_ = 0.0;
            (**(code **)(*plVar22 + 0x88))();
            bVar52 = (float)local_d8 == 0.0;
            if (bVar52) {
              (**(code **)(*plVar22 + 0x88))();
            }
            iVar15 = *(int *)uVar54;
            if (0 < iVar15) {
              uVar50 = (ulong)(uint)*local_340;
              auVar24 = (undefined1  [8])0x0;
              lVar43 = 0;
              bVar51 = false;
              do {
                if (0 < (int)uVar50) {
                  local_3a8._0_8_ = lVar43;
                  local_3b8 = auVar24;
                  lVar43 = 0;
                  do {
                    if (bVar52) {
                      if (bVar51) {
                        (**(code **)(*plVar22 + 0x88))(plVar22,&local_370);
                        bVar51 = false;
                      }
                      if (*_local_338 < 0) {
                        (**(code **)(*plVar22 + 0xb0))(plVar22,*(long *)local_358 + (long)auVar24);
                      }
                      else {
                        (**(code **)(*plVar22 + 0x80))(plVar22,local_3f8);
                        *(float *)(*(long *)local_358 + (long)auVar24) =
                             (float)((uint)local_3f8[0] & 0xff) / 255.0;
                      }
                      if ((int)(float)local_370 < 2) {
                        bVar52 = false;
                      }
                      bVar11 = true;
                      if (1 < (int)(float)local_370) {
                        bVar11 = bVar51;
                      }
                      local_370._0_4_ = (float)((int)(float)local_370 - 1);
                      bVar51 = bVar11;
                    }
                    else {
                      if (bVar51) {
                        (**(code **)(*plVar22 + 0x88))(plVar22,&local_d8);
                        bVar51 = false;
                      }
                      if (*_local_338 == -0x3115) {
                        *(undefined4 *)(*(long *)local_358 + (long)auVar24) = 0xffffffff;
                      }
                      else {
                        *(undefined4 *)(*(long *)local_358 + (long)auVar24) = 0;
                      }
                      iVar15 = (int)(float)local_d8;
                      local_d8 = CONCAT44(local_d8._4_4_,(int)(float)local_d8 + -1);
                      bVar14 = true;
                      bVar11 = true;
                      if (1 < iVar15) {
                        bVar14 = bVar52;
                        bVar11 = bVar51;
                      }
                      bVar52 = bVar14;
                      bVar51 = bVar11;
                    }
                    lVar43 = lVar43 + 1;
                    uVar50 = (ulong)(int)*local_340;
                    auVar24 = (undefined1  [8])((long)auVar24 + 0x690);
                  } while (lVar43 < (long)uVar50);
                  iVar15 = *(int *)local_3d8._0_8_;
                  auVar24 = local_3b8;
                  lVar43 = local_3a8._0_8_;
                }
                lVar43 = lVar43 + 1;
                auVar24 = (undefined1  [8])((long)auVar24 + 4);
              } while (lVar43 < iVar15);
            }
            lVar43 = local_388._0_8_;
          }
          lVar43 = lVar43 + 1;
        } while (lVar43 < (int)*local_360);
      }
      uVar13 = 0;
    }
    plVar31 = local_320;
    plVar22 = local_378;
    plVar45 = local_3c0;
    FUN_100972744(&DAT_102826728,*local_320,local_320 + 0x19d9,uVar13);
  }
  if (DAT_101464ca8 != 1) {
    *(undefined4 *)((long)(plVar22 + 0xa3c) + (long)plVar45) = 0;
    local_3d8._0_8_ = plVar31 + 0x1b43;
    plVar23 = (long *)plVar31[0x1b43];
    if (plVar23 != (long *)0x0) {
      lVar43 = plVar31[0x1b45];
      plVar4 = plVar23;
      do {
        plVar39 = plVar4;
        plVar4 = (long *)*plVar39;
      } while (plVar4 != (long *)0x0);
      *plVar39 = *(long *)(lVar43 + 0x20);
      *(long **)(lVar43 + 0x20) = plVar23;
      *(undefined4 *)(plVar31 + 0x1b46) = 0;
      plVar31[0x1b44] = 0;
      plVar31[0x1b43] = 0;
    }
    local_3c0 = plVar31 + 0x1b47;
    plVar23 = (long *)plVar31[0x1b47];
    if (plVar23 != (long *)0x0) {
      lVar43 = plVar31[0x1b49];
      plVar4 = plVar23;
      do {
        plVar39 = plVar4;
        plVar4 = (long *)*plVar39;
      } while (plVar4 != (long *)0x0);
      *plVar39 = *(long *)(lVar43 + 0x20);
      *(long **)(lVar43 + 0x20) = plVar23;
      *(undefined4 *)(plVar31 + 0x1b4a) = 0;
      plVar31[0x1b48] = 0;
      *local_3c0 = 0;
    }
    plVar45 = (long *)((long)(plVar22 + 0xa26) + (long)plVar45);
    local_378 = plVar31 + 0x1b4b;
    lVar43 = plVar31[0x1b4b];
    if (lVar43 != 0) {
      lVar49 = plVar31[0x1b4d];
      lVar44 = lVar43;
      do {
        lVar46 = lVar44;
        lVar44 = *(long *)(lVar46 + 0x20);
      } while (lVar44 != 0);
      *(undefined8 *)(lVar46 + 0x20) = *(undefined8 *)(lVar49 + 0x20);
      *(long *)(lVar49 + 0x20) = lVar43;
      *(undefined4 *)(plVar31 + 0x1b4e) = 0;
      plVar31[0x1b4c] = 0;
      *local_378 = 0;
    }
    (**(code **)(*plVar45 + 0x88))(plVar45,&local_318);
    uVar27 = (ulong)(int)(float)local_318;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar27;
    uVar50 = SUB168(auVar6 * ZEXT816(8),0);
    if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
      uVar50 = 0xffffffffffffffff;
    }
    pvVar18 = operator_new__(uVar50);
    uVar54 = local_3d8._0_8_;
    if (0 < (long)uVar27) {
      lVar43 = 0;
      do {
        lVar49 = FUN_10090d34e(uVar54);
        *(long *)((long)pvVar18 + lVar43 * 8) = lVar49;
        plVar22 = (long *)(**(code **)(*plVar45 + 0xb0))(plVar45,lVar49 + 8);
        plVar22 = (long *)(**(code **)(*plVar22 + 0xb0))(plVar22,lVar49 + 0xc);
        (**(code **)(*plVar22 + 0xb0))(plVar22,lVar49 + 0x10);
        lVar43 = lVar43 + 1;
      } while (lVar43 < (int)(float)local_318);
    }
    (**(code **)(*plVar45 + 0x88))(plVar45,&local_d8);
    uVar27 = (ulong)(int)(float)local_d8;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar27;
    uVar50 = 0xffffffffffffffff;
    if (SUB168(auVar7 * ZEXT816(8),8) == 0) {
      uVar50 = SUB168(auVar7 * ZEXT816(8),0);
    }
    local_340 = operator_new__(uVar50);
    _local_338 = pvVar18;
    if (0 < (long)uVar27) {
      lVar43 = 0;
      do {
        lVar49 = FUN_10090d3aa(local_3c0);
        *(long *)(local_340 + lVar43 * 2) = lVar49;
        (**(code **)(*plVar45 + 0x88))(plVar45,&local_370);
        (**(code **)(*plVar45 + 0x88))(plVar45,&local_370);
        *(undefined8 *)(lVar49 + 8) =
             *(undefined8 *)((long)pvVar18 + (long)(int)(float)local_370 * 8);
        (**(code **)(*plVar45 + 0x88))(plVar45,&local_370);
        *(undefined8 *)(lVar49 + 0x10) =
             *(undefined8 *)((long)pvVar18 + (long)(int)(float)local_370 * 8);
        (**(code **)(*plVar45 + 0x88))(plVar45,&local_370);
        (**(code **)(*plVar45 + 0x88))(plVar45,&local_370);
        lVar43 = lVar43 + 1;
      } while (lVar43 < (int)(float)local_d8);
    }
    local_388._0_8_ = local_320 + 0x1b3a;
    (**(code **)(*plVar45 + 0x88))(plVar45);
    pfVar37 = local_340;
    if (0 < (int)(float)local_370) {
      uVar50 = 0;
      pvVar18 = _local_338;
      do {
        local_358 = (undefined1  [8])uVar50;
        lVar43 = FUN_10090d288(local_378);
        (**(code **)(*plVar45 + 0x88))(plVar45,lVar43 + 0x70);
        if (*(int *)(lVar43 + 0x70) < 1) {
          local_428 = 0.0;
        }
        else {
          lVar49 = 0;
          do {
            (**(code **)(*plVar45 + 0x88))(plVar45,local_3f8);
            pfVar37 = local_340;
            *(undefined8 *)(lVar43 + 0x50 + lVar49 * 8) =
                 *(undefined8 *)((long)pvVar18 + (long)(int)local_3f8[0] * 8);
            lVar49 = lVar49 + 1;
          } while (lVar49 < *(int *)(lVar43 + 0x70));
          local_428 = 0.0;
          if (0 < *(int *)(lVar43 + 0x70)) {
            do {
              (**(code **)(*plVar45 + 0x88))(plVar45,local_3f8);
              FUN_10090d42a(lVar43,&local_428,*(undefined8 *)(pfVar37 + (long)(int)local_3f8[0] * 2)
                           );
              local_428 = (float)((int)local_428 + 1);
            } while ((int)local_428 < *(int *)(lVar43 + 0x70));
          }
        }
        (**(code **)(*plVar45 + 0x88))(plVar45);
        if (*(int *)(lVar43 + 0x98) < 1) {
          *(undefined4 *)(lVar43 + 0x98) = 0;
        }
        else {
          (**(code **)(*plVar45 + 0x88))(plVar45);
        }
        uVar26 = local_358._0_4_ + 1;
        uVar50 = (ulong)uVar26;
        pvVar18 = _local_338;
      } while ((int)uVar26 < (int)(float)local_370);
    }
    operator_delete__(_local_338);
    operator_delete__(pfVar37);
    FUN_1009b73ec(local_388._0_8_);
    plVar45 = local_320;
    if ((*(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 + (long)*local_390 * 0x5328) & 0x300)
        == 0x300) {
      if (0x28 < (long)DAT_10282728c) {
        iVar15 = 0;
        pfVar37 = (float *)&DAT_103194d70;
        lVar43 = 0x14;
        do {
          if (0x28 < DAT_102827288) {
            lVar49 = 0x14;
            pfVar41 = pfVar37;
            do {
              if ((pfVar41[-4] <= 0.6 && pfVar41[-4] != 0.6) ||
                 (*pfVar41 <= 0.45 && *pfVar41 != 0.45)) {
                iVar15 = iVar15 + 1;
              }
              lVar49 = lVar49 + 1;
              pfVar41 = pfVar41 + 7000;
            } while (lVar49 < (long)DAT_102827288 + -0x14);
          }
          lVar43 = lVar43 + 1;
          pfVar37 = pfVar37 + 0x1c;
        } while (lVar43 < (long)DAT_10282728c + -0x14);
        if (10 < iVar15) {
          lVar43 = *(long *)(*local_320 + 0x98);
          *(undefined4 *)((long)local_320 + 0xdaac) = 3;
          FUN_100a2d90c();
          local_3b8 = (undefined1  [8])lVar43;
          uVar50 = (long)(*(int *)(lVar43 + 0x18) + -8) / (long)*(int *)((long)plVar45 + 0xdaac);
          uVar38 = uVar50 & 0xffffffff;
          uVar27 = (long)(*(int *)(lVar43 + 0x1c) + -8) / (long)*(int *)((long)plVar45 + 0xdaac);
          local_360 = (long *)(uVar27 & 0xffffffff);
          iVar15 = (int)uVar27;
          local_3a8._0_8_ = uVar38;
          if (iVar15 < 1) {
            uVar26 = (int)uVar50 - 1;
            local_42c = iVar15 * uVar26;
            local_40c = iVar15 - 1;
            uVar50 = 0;
          }
          else {
            iVar15 = 0;
            do {
              if (0 < (int)uVar38) {
                iVar35 = 0;
                do {
                  _local_338 = ZEXT416((uint)((float)(*(int *)((long)local_320 + 0xdaac) * iVar35 +
                                                     4) * *(float *)(lVar43 + 0x20)));
                  _local_358 = ZEXT416((uint)((float)(*(int *)((long)local_320 + 0xdaac) * iVar15 +
                                                     4) * *(float *)(lVar43 + 0x20)));
                  FUN_100a166d2(lVar43,&local_318,&local_d8);
                  local_340 = (float *)CONCAT44(local_340._4_4_,(float)local_318 + 0.25);
                  lVar49 = FUN_10090d34e();
                  *(undefined1 (*) [4])(lVar49 + 8) = local_338;
                  *(undefined4 *)(lVar49 + 0xc) = local_358._0_4_;
                  *(undefined4 *)(lVar49 + 0x10) = local_340._0_4_;
                  iVar35 = iVar35 + 1;
                  uVar38 = local_3a8._0_8_;
                } while (local_3a8._0_4_ != iVar35);
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 != (int)local_360);
            uVar26 = (int)uVar38 - 1;
            iVar15 = 0;
            iVar35 = 0;
            uVar54 = local_388._0_8_;
            local_3d8._0_4_ = uVar26;
            do {
              iVar48 = iVar15;
              if (1 < (int)uVar38) {
                do {
                  FUN_10090d7d8(uVar54,iVar48,iVar48 + 1);
                  uVar26 = uVar26 - 1;
                  iVar48 = iVar48 + 1;
                } while (uVar26 != 0);
              }
              iVar35 = iVar35 + 1;
              iVar15 = iVar15 + local_3a8._0_4_;
              iVar48 = (int)local_360;
              uVar38 = local_3a8._0_8_;
              uVar26 = local_3d8._0_4_;
            } while (iVar35 != iVar48);
            local_42c = iVar48 * local_3d8._0_4_;
            local_40c = iVar48 - 1;
            uVar50 = 0;
            if (1 < iVar48) {
              do {
                iVar15 = (int)uVar38;
                iVar35 = (int)uVar50;
                if (iVar15 < 1) {
                  uVar34 = iVar35 + 1;
                }
                else {
                  iVar48 = iVar35 * iVar15;
                  local_400 = (long *)CONCAT44(local_400._4_4_,iVar35 + 1);
                  iVar15 = (iVar35 + 1) * iVar15;
                  uVar38 = uVar38 & 0xffffffff;
                  do {
                    FUN_10090d7d8(uVar54,iVar48,iVar15);
                    iVar15 = iVar15 + 1;
                    iVar48 = iVar48 + 1;
                    uVar26 = (int)uVar38 - 1;
                    uVar38 = (ulong)uVar26;
                  } while (uVar26 != 0);
                  uVar38 = local_3a8._0_8_;
                  uVar34 = (uint)local_400;
                  uVar26 = local_3d8._0_4_;
                }
                uVar50 = (ulong)uVar34;
              } while (uVar34 != local_40c);
              uVar50 = CONCAT71((uint7)(uint3)(uVar34 >> 8),1);
            }
          }
          if (1 < (int)uVar38) {
            local_360 = (long *)0x0;
            local_3d8._0_4_ = uVar26;
            local_400 = (long *)CONCAT44(local_400._4_4_,(int)uVar50);
            do {
              uVar34 = uVar26;
              if ((char)uVar50 != '\0') {
                pfVar37 = (float *)0x0;
                uVar50 = uVar38 & 0xffffffff;
                iVar15 = 0;
                uVar16 = local_40c;
                uVar30 = local_42c;
                do {
                  auVar10 = _local_358;
                  local_358._4_4_ = 0;
                  local_358._0_4_ = uVar30;
                  uStack_350 = auVar10._8_8_;
                  local_338 = (undefined1  [4])uVar16;
                  local_3dc = (int)local_360;
                  local_318 = (undefined **)CONCAT44(local_318._4_4_,local_3dc + (int)pfVar37);
                  local_d8 = CONCAT44(local_d8._4_4_,local_3dc + 1 + (int)pfVar37);
                  iVar35 = (int)uVar50;
                  local_3f8[0] = (float)(local_3dc + iVar35);
                  local_370._0_4_ = (float)(local_3dc + 1 + iVar35);
                  local_428 = (float)(local_3dc + iVar15);
                  local_434 = local_3dc + uVar30;
                  local_448[0] = (float)(local_3dc + 1 + uVar30);
                  local_3dc = local_3dc + uVar26;
                  local_340 = pfVar37;
                  FUN_10090d83a(local_388._0_8_,4,&local_318,&local_d8,&local_370,local_3f8,
                                &local_428,local_448,&local_3dc,&local_434);
                  iVar15 = iVar15 + local_3d8._0_4_;
                  uVar26 = uVar26 + local_3d8._0_4_;
                  iVar48 = local_3a8._0_4_;
                  uVar50 = (ulong)(uint)(iVar35 + iVar48);
                  uVar30 = local_358._0_4_ + iVar48;
                  pfVar37 = (float *)(ulong)(uint)((int)local_340 + iVar48);
                  uVar16 = (int)local_338 - 1;
                  uVar38 = local_3a8._0_8_;
                  uVar34 = local_3d8._0_4_;
                } while (uVar16 != 0);
              }
              uVar26 = uVar34;
              uVar34 = (int)local_360 + 1;
              local_360 = (long *)(ulong)uVar34;
              uVar50 = (ulong)local_400 & 0xffffffff;
            } while (uVar34 != uVar26);
          }
          lVar43 = local_320[0x1b4b];
          local_360 = local_320 + 0x1b48;
          plVar45 = local_320;
          if (lVar43 == 0) {
            local_400 = local_320 + 0x1b44;
          }
          else {
            local_400 = local_320 + 0x1b44;
            do {
              if (*(int *)(lVar43 + 0x70) == 4) {
                local_3d8._0_8_ = lVar43 + 0x50;
                iVar35 = -1;
                iVar15 = 4;
                pfVar37 = (float *)0x0;
                auVar58 = ZEXT816(0x3ef5c28f);
                local_3a8._0_8_ = lVar43;
                do {
                  lVar49 = (long)pfVar37 + -1;
                  local_338 = (undefined1  [4])auVar58._0_4_;
                  local_340 = pfVar37;
                  iVar48 = iVar35;
                  while( true ) {
                    iVar35 = (iVar15 + 2) * (int)local_340 + (int)pfVar37;
                    if (local_340 == (float *)0x0) {
                      if (iVar15 < 1) {
                        fVar69 = 0.0;
                      }
                      else {
                        lVar43 = (long)iVar15;
                        fVar69 = 0.0;
                        plVar45 = (long *)local_3d8._0_8_;
                        do {
                          fVar69 = fVar69 + *(float *)(*plVar45 + 0x10);
                          plVar45 = plVar45 + 1;
                          lVar43 = lVar43 + -1;
                        } while (lVar43 != 0);
                      }
                    }
                    else {
                      if (iVar15 < 1) {
                        fVar69 = 0.0;
                      }
                      else {
                        fVar69 = 0.0;
                        lVar44 = 0;
                        do {
                          lVar46 = lVar44 + 1;
                          if ((lVar49 == lVar44) || ((long)pfVar37 + -1 == lVar44)) {
                            lVar5 = *(long *)(lVar43 + 0x50 + lVar44 * 8);
                            if ((lVar49 == lVar44) && ((long)pfVar37 + -1 == lVar44)) {
                              fVar74 = *(float *)(lVar5 + 0x10) * 3.0;
                            }
                            else {
                              fVar74 = *(float *)(lVar5 + 0x10);
                              fVar74 = fVar74 + fVar74;
                            }
                          }
                          else {
                            fVar74 = *(float *)(*(long *)(lVar43 + 0x50 + lVar44 * 8) + 0x10);
                          }
                          fVar69 = fVar69 + fVar74;
                          lVar44 = lVar46;
                        } while (iVar15 != lVar46);
                      }
                      iVar17 = iVar15 + 1;
                      iVar15 = iVar15 + 2;
                      if (pfVar37 == (float *)0x0) {
                        iVar15 = iVar17;
                      }
                    }
                    _local_358 = ZEXT416((uint)((1.0 / (float)iVar15) * fVar69 + -0.25));
                    pfVar41 = (float *)((long)&local_318 + (long)iVar35 * 4);
                    FUN_100a166d2(local_3b8,pfVar41,&local_370);
                    auVar58._0_4_ = ABS((float)local_358._0_4_ - *pfVar41);
                    auVar58._4_4_ = 0;
                    auVar58._8_4_ = (uint)uStack_350 & 0x7fffffff;
                    auVar58._12_4_ = uStack_350._4_4_ & 0x7fffffff;
                    if (auVar58._0_4_ <= (float)local_338) {
                      auVar58._0_4_ = (float)local_338;
                      auVar9 = local_338;
                      iVar35 = iVar48;
                    }
                    else {
                      auVar9 = (undefined1  [4])auVar58._0_4_;
                    }
                    lVar43 = local_3a8._0_8_;
                    if ((int)pfVar37 < 1) break;
                    pfVar37 = (float *)((long)pfVar37 + -1);
                    iVar15 = *(int *)(local_3a8._0_8_ + 0x70);
                    local_338 = auVar9;
                    iVar48 = iVar35;
                  }
                  iVar15 = *(int *)(local_3a8._0_8_ + 0x70);
                  pfVar37 = (float *)((long)local_340 + 1);
                } while ((long)local_340 < (long)iVar15);
                plVar45 = local_320;
                if (iVar35 != -1) {
                  lVar49 = *(long *)(local_3a8._0_8_ + 0x50);
                  *(undefined1 *)(lVar49 + 0x14) = 1;
                  if (1 < iVar15) {
                    lVar44 = 0xb;
                    do {
                      lVar46 = *(long *)(local_3a8._0_8_ + lVar44 * 8);
                      if ((0.1 < ABS(*(float *)(lVar49 + 8) - *(float *)(lVar46 + 8))) &&
                         (0.1 < ABS(*(float *)(lVar49 + 0xc) - *(float *)(lVar46 + 0xc)))) {
                        *(undefined1 *)(lVar46 + 0x14) = 1;
                        iVar15 = (int)lVar44 + -10;
                        goto LAB_100a2b32d;
                      }
                      lVar46 = lVar44 + -9;
                      lVar44 = lVar44 + 1;
                    } while (lVar46 < iVar15);
                  }
                  iVar15 = 0;
LAB_100a2b32d:
                  plVar22 = (long *)local_320[0x1b43];
                  uVar54 = local_388._0_8_;
                  if (plVar22 != (long *)0x0) {
                    iVar35 = 0;
                    do {
                      iVar35 = iVar35 + (uint)*(byte *)((long)plVar22 + 0x14);
                      plVar22 = (long *)*plVar22;
                    } while (plVar22 != (long *)0x0);
                    if ((iVar35 == 2) && (lVar44 = *local_378, lVar44 != 0)) {
                      do {
                        uVar26 = *(uint *)(lVar44 + 0x70);
                        if (0 < (long)(int)uVar26) {
                          lVar49 = 0;
                          iVar35 = 0;
                          do {
                            iVar35 = iVar35 + (uint)*(byte *)(*(long *)(lVar44 + 0x50 + lVar49 * 8)
                                                             + 0x14);
                            lVar49 = lVar49 + 1;
                          } while ((int)uVar26 != lVar49);
                          if (iVar35 == 2) {
                            uVar50 = 0;
                            bVar52 = false;
                            do {
                              lVar49 = *(long *)(lVar44 + uVar50 * 8);
                              if ((*(char *)(*(long *)(lVar49 + 8) + 0x14) != '\0') &&
                                 (*(char *)(*(long *)(lVar49 + 0x10) + 0x14) != '\0')) {
                                bVar52 = true;
                              }
                              uVar50 = uVar50 + 1;
                            } while (uVar26 != uVar50);
                            if (!bVar52) {
                              lVar49 = FUN_10090d288(local_378);
                              auVar24 = (undefined1  [8])FUN_10090d3aa(local_3c0);
                              *(undefined4 *)(lVar44 + 0x70) = 3;
                              *(undefined4 *)(lVar49 + 0x70) = 3;
                              if (*(char *)(*(long *)(lVar44 + 0x50) + 0x14) == '\0') {
                                *(undefined8 *)((long)auVar24 + 8) = *(undefined8 *)(lVar44 + 0x58);
                                _local_338 = (int *)auVar24;
                                *(undefined8 *)((long)auVar24 + 0x10) =
                                     *(undefined8 *)(lVar44 + 0x68);
                                *(undefined8 *)(lVar49 + 0x50) = *(undefined8 *)(lVar44 + 0x58);
                                *(undefined8 *)(lVar49 + 0x58) = *(undefined8 *)(lVar44 + 0x60);
                                *(undefined8 *)(lVar49 + 0x60) = *(undefined8 *)(lVar44 + 0x68);
                                lVar46 = *(long *)(lVar44 + 8);
                                local_340 = *(float **)(lVar44 + 0x10);
                                local_358 = (undefined1  [8])*(undefined8 *)(lVar44 + 0x18);
                                pfVar37 = local_340;
                                if (lVar46 != 0) {
                                  if (*(long *)(lVar46 + 0x18) == lVar44) {
                                    *(long *)(lVar46 + 0x18) = *(long *)(lVar46 + 0x20);
LAB_100a2b5a6:
                                    *(undefined8 *)(lVar46 + 0x20) = 0;
                                    *(int *)(lVar46 + 0x28) = *(int *)(lVar46 + 0x28) + -1;
                                    pfVar37 = *(float **)(lVar44 + 0x10);
                                  }
                                  else if (*(long *)(lVar46 + 0x20) == lVar44) goto LAB_100a2b5a6;
                                  *(undefined8 *)(lVar44 + 8) = 0;
                                }
                                if (pfVar37 != (float *)0x0) {
                                  if (*(long *)(pfVar37 + 6) == lVar44) {
                                    *(long *)(pfVar37 + 6) = *(long *)(pfVar37 + 8);
LAB_100a2b5d9:
                                    pfVar37[8] = 0.0;
                                    pfVar37[9] = 0.0;
                                    pfVar37[10] = (float)((int)pfVar37[10] - 1);
                                  }
                                  else if (*(long *)(pfVar37 + 8) == lVar44) goto LAB_100a2b5d9;
                                  *(undefined8 *)(lVar44 + 0x10) = 0;
                                }
                                lVar46 = *(long *)(lVar44 + 0x18);
                                if (lVar46 != 0) {
                                  if (*(long *)(lVar46 + 0x18) == lVar44) {
                                    *(long *)(lVar46 + 0x18) = *(long *)(lVar46 + 0x20);
LAB_100a2b613:
                                    *(undefined8 *)(lVar46 + 0x20) = 0;
                                    *(int *)(lVar46 + 0x28) = *(int *)(lVar46 + 0x28) + -1;
                                  }
                                  else if (*(long *)(lVar46 + 0x20) == lVar44) goto LAB_100a2b613;
                                  *(undefined8 *)(lVar44 + 0x18) = 0;
                                }
                                local_d8 = (ulong)(uint)local_d8._4_4_ << 0x20;
                                FUN_10090d42a(lVar49,&local_d8);
                                local_d8._0_4_ = 1.4013e-45;
                                FUN_10090d42a(lVar49,&local_d8,local_340);
                                local_d8._0_4_ = 2.8026e-45;
                                uVar54 = _local_338;
                                FUN_10090d42a(lVar49,&local_d8,_local_338);
                                *(undefined8 *)(lVar44 + 0x60) = *(undefined8 *)(lVar44 + 0x68);
                                local_d8._0_4_ = 1.4013e-45;
                                FUN_10090d42a(lVar44,&local_d8,uVar54);
                                auVar24 = local_358;
                              }
                              else {
                                *(long *)((long)auVar24 + 8) = *(long *)(lVar44 + 0x50);
                                *(undefined8 *)((long)auVar24 + 0x10) =
                                     *(undefined8 *)(lVar44 + 0x60);
                                *(undefined8 *)(lVar49 + 0x50) = *(undefined8 *)(lVar44 + 0x50);
                                *(undefined8 *)(lVar49 + 0x58) = *(undefined8 *)(lVar44 + 0x60);
                                *(undefined8 *)(lVar49 + 0x60) = *(undefined8 *)(lVar44 + 0x68);
                                local_358 = *(undefined1 (*) [8])(lVar44 + 0x10);
                                _local_338 = *(int **)(lVar44 + 0x18);
                                lVar46 = (long)_local_338;
                                if (local_358 != (undefined1  [8])0x0) {
                                  if (*(long *)((long)local_358 + 0x18) == lVar44) {
                                    *(long *)((long)local_358 + 0x18) =
                                         *(long *)((long)local_358 + 0x20);
LAB_100a2b4d0:
                                    *(undefined8 *)((long)local_358 + 0x20) = 0;
                                    *(int *)((long)local_358 + 0x28) =
                                         *(int *)((long)local_358 + 0x28) + -1;
                                    lVar46 = *(long *)(lVar44 + 0x18);
                                  }
                                  else if (*(long *)((long)local_358 + 0x20) == lVar44)
                                  goto LAB_100a2b4d0;
                                  *(undefined8 *)(lVar44 + 0x10) = 0;
                                }
                                if (lVar46 != 0) {
                                  if (*(long *)(lVar46 + 0x18) == lVar44) {
                                    *(long *)(lVar46 + 0x18) = *(long *)(lVar46 + 0x20);
LAB_100a2b511:
                                    *(undefined8 *)(lVar46 + 0x20) = 0;
                                    *(int *)(lVar46 + 0x28) = *(int *)(lVar46 + 0x28) + -1;
                                  }
                                  else if (*(long *)(lVar46 + 0x20) == lVar44) goto LAB_100a2b511;
                                  *(undefined8 *)(lVar44 + 0x18) = 0;
                                }
                                local_d8 = (ulong)(uint)local_d8._4_4_ << 0x20;
                                FUN_10090d42a(lVar49,&local_d8);
                                local_d8._0_4_ = 1.4013e-45;
                                FUN_10090d42a(lVar49,&local_d8,local_358);
                                local_d8._0_4_ = 2.8026e-45;
                                FUN_10090d42a(lVar49,&local_d8,_local_338);
                              }
                              local_d8 = CONCAT44(local_d8._4_4_,2);
                              FUN_10090d42a(lVar44,&local_d8,auVar24);
                              fVar69 = *(float *)(*(long *)(lVar49 + 0x50) + 8);
                              fVar74 = *(float *)(*(long *)(lVar49 + 0x58) + 8) - fVar69;
                              uVar54 = *(undefined8 *)(*(long *)(lVar49 + 0x58) + 0xc);
                              uVar2 = *(undefined8 *)(*(long *)(lVar49 + 0x50) + 0xc);
                              fVar70 = (float)uVar2;
                              fVar78 = (float)((ulong)uVar2 >> 0x20);
                              fVar53 = (float)uVar54 - fVar70;
                              fVar67 = (float)((ulong)uVar54 >> 0x20) - fVar78;
                              lVar46 = *(long *)(lVar49 + 0x60);
                              fVar70 = *(float *)(lVar46 + 0xc) - fVar70;
                              fVar78 = *(float *)(lVar46 + 0x10) - fVar78;
                              fVar69 = *(float *)(lVar46 + 8) - fVar69;
                              fVar76 = fVar53 * fVar78 - fVar70 * fVar67;
                              *(ulong *)(lVar49 + 0x44) =
                                   CONCAT44(fVar67 * fVar69 - fVar78 * fVar74,fVar76);
                              *(float *)(lVar49 + 0x4c) = fVar74 * fVar70 - fVar69 * fVar53;
                              fVar74 = (float)*(undefined8 *)(lVar49 + 0x48);
                              fVar69 = (float)((ulong)*(undefined8 *)(lVar49 + 0x48) >> 0x20);
                              fVar53 = SQRT(fVar69 * fVar69 + fVar76 * fVar76 + fVar74 * fVar74);
                              if (fVar53 <= 1e-10) {
                                *(undefined8 *)(lVar49 + 0x44) = 0x3f80000000000000;
                                fVar69 = 0.0;
                              }
                              else {
                                fVar53 = 1.0 / fVar53;
                                *(float *)(lVar49 + 0x44) = fVar76 * fVar53;
                                *(float *)(lVar49 + 0x48) = fVar74 * fVar53;
                                fVar69 = fVar69 * fVar53;
                              }
                              *(float *)(lVar49 + 0x4c) = fVar69;
                              uVar54 = local_388._0_8_;
                              plVar45 = local_320;
                            }
                          }
                        }
                        lVar44 = *(long *)(lVar44 + 0x20);
                      } while (lVar44 != 0);
                      lVar49 = *(long *)(lVar43 + 0x50);
                    }
                  }
                  *(undefined1 *)(lVar49 + 0x14) = 0;
                  *(undefined1 *)(*(long *)(lVar43 + 0x50 + (long)iVar15 * 8) + 0x14) = 0;
                  puVar19 = (undefined8 *)*local_360;
                  *(undefined1 *)((long)puVar19 + 0x2c) = 1;
                  FUN_100a30536(uVar54);
                  for (; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
                    *(undefined1 *)((long)puVar19 + 0x2c) = 0;
                  }
                  FUN_100a166d2(*(undefined8 *)(*local_400 + 8),local_3b8,*local_400 + 0x10,
                                &local_370);
                }
              }
              lVar43 = *(long *)(lVar43 + 0x20);
            } while (lVar43 != 0);
          }
          plVar45 = (long *)plVar45[0x1b47];
          if (plVar45 != (long *)0x0) {
            plVar22 = (long *)local_320[0x1b48];
            do {
              if ((long *)*plVar22 == plVar45) break;
              auVar73 = ZEXT816(0);
              lVar43 = 0;
              do {
                auVar73._0_4_ = auVar73._0_4_ + *(float *)(plVar45[lVar43 + 1] + 0x10);
                lVar43 = lVar43 + 1;
              } while (lVar43 != 2);
              local_338 = (undefined1  [4])(auVar73._0_4_ * 0.5 + -0.25);
              auStack_334._0_12_ = auVar73._4_12_;
              FUN_100a166d2(local_3b8,&local_318,&local_d8);
              if (0.59999996 < ABS((float)local_338 - (float)local_318)) {
                puVar19 = (undefined8 *)*local_360;
                *(undefined1 *)((long)plVar45 + 0x2c) = 1;
                FUN_100a30536(local_388._0_8_);
                *(undefined1 *)((long)plVar45 + 0x2c) = 0;
                for (; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
                  *(undefined1 *)((long)puVar19 + 0x2c) = 0;
                }
                *(float *)(*local_400 + 0x10) = (float)local_318 + 0.25;
              }
              plVar45 = (long *)*plVar45;
            } while (plVar45 != (long *)0x0);
          }
          FUN_1009b73ec();
          for (puVar19 = (undefined8 *)local_320[0x1b47]; plVar45 = local_320,
              puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
            uVar54 = *(undefined8 *)(puVar19[2] + 8);
            uVar2 = *(undefined8 *)(puVar19[1] + 8);
            fVar78 = (float)uVar54 - (float)uVar2;
            fVar77 = (float)((ulong)uVar54 >> 0x20) - (float)((ulong)uVar2 >> 0x20);
            fVar67 = *(float *)(puVar19[2] + 0x10) - *(float *)(puVar19[1] + 0x10);
            fVar69 = *(float *)((long)puVar19 + 0x54);
            fVar70 = SQRT(fVar67 * fVar67 + fVar77 * fVar77 + fVar78 * fVar78);
            fVar74 = 0.0;
            fVar53 = 0.0;
            fVar76 = 1.0;
            if (1e-10 < fVar70) {
              fVar70 = 1.0 / fVar70;
              fVar53 = fVar78 * fVar70;
              fVar76 = fVar77 * fVar70;
              fVar74 = fVar67 * fVar70;
            }
            lVar43 = (long)*(int *)(puVar19 + 5);
            if (0 < lVar43) {
              lVar49 = 0;
              lVar44 = 0;
              do {
                lVar46 = *(long *)((long)puVar19 + lVar49 * 2 + 0x18);
                if (*(float *)(lVar46 + 0x40) <= fVar69) {
                  pfVar37 = (float *)((long)puVar19 + lVar44 * 4 + 0x30);
                  *(undefined4 *)((long)puVar19 + lVar49 + 0x30) = 0x3f800000;
                  fVar67 = 1.0;
LAB_100a2bb76:
                  if (fVar67 < 0.61) {
                    fVar70 = (0.61 - fVar67) * 300.0;
                    goto LAB_100a2bbea;
                  }
                  if (fVar67 < 0.66) {
                    fVar70 = (0.66 - fVar67) * 150.0;
                    goto LAB_100a2bbef;
                  }
                  fVar70 = 0.0;
                  if (fVar67 < 0.71) {
                    fVar70 = (0.71 - fVar67) * 75.0;
                  }
                }
                else {
                  fVar78 = (fVar74 * *(float *)(lVar46 + 0x4c) +
                           fVar76 * *(float *)(lVar46 + 0x48) + fVar53 * *(float *)(lVar46 + 0x44))
                           * 0.2;
                  fVar70 = *(float *)(lVar46 + 0x48) - fVar76 * fVar78;
                  fVar67 = *(float *)(lVar46 + 0x4c) - fVar78 * fVar74;
                  fVar78 = *(float *)(lVar46 + 0x44) - fVar78 * fVar53;
                  fVar70 = SQRT(fVar78 * fVar78 + fVar70 * fVar70 + fVar67 * fVar67);
                  if (fVar70 <= 1e-10) {
                    pfVar37 = (float *)((long)puVar19 + lVar44 * 4 + 0x30);
                    *(undefined4 *)((long)puVar19 + lVar49 + 0x30) = 0;
                    fVar67 = 0.0;
                  }
                  else {
                    fVar67 = (1.0 / fVar70) * fVar67;
                    pfVar37 = (float *)((long)puVar19 + lVar49 + 0x30);
                    *(float *)((long)puVar19 + lVar49 + 0x30) = fVar67;
                    if (0.56 <= fVar67) goto LAB_100a2bb76;
                  }
                  fVar70 = (0.56 - fVar67) * 600.0 + 15.0;
LAB_100a2bbea:
                  fVar70 = fVar70 + 7.5;
LAB_100a2bbef:
                  fVar70 = fVar70 + 3.75;
                }
                *(float *)((long)puVar19 + lVar49 * 2 + 0x38) = fVar70;
                fVar67 = *pfVar37;
                if (0.64 <= fVar67) {
                  if (0.69 <= fVar67) {
                    if (0.74 <= fVar67) {
                      fVar70 = 0.0;
                      if (fVar67 < 0.78999996) {
                        fVar70 = (0.78999996 - fVar67) * 75.0;
                      }
                      goto LAB_100a2bc80;
                    }
                    fVar70 = (0.74 - fVar67) * 150.0;
                  }
                  else {
                    fVar70 = (0.69 - fVar67) * 300.0 + 7.5;
                  }
                  fVar70 = fVar70 + 3.75;
                }
                else {
                  fVar70 = (0.64 - fVar67) * 600.0 + 15.0 + 7.5 + 3.75;
                }
LAB_100a2bc80:
                *(float *)((long)puVar19 + lVar49 * 2 + 0x3c) = fVar70;
                lVar44 = lVar44 + 1;
                lVar49 = lVar49 + 4;
                lVar43 = lVar43 + -1;
              } while (lVar43 != 0);
            }
          }
          goto LAB_100a28d7f;
        }
      }
      FUN_100a2d90c(local_388._0_8_);
    }
LAB_100a28d7f:
    lVar43 = *plVar45;
    *(undefined8 *)(lVar43 + 0x138) = local_388._0_8_;
    lVar49 = plVar45[0x1b4b];
    if (lVar49 != 0) {
      local_3a8._0_8_ = lVar43;
      do {
        local_318 = (undefined **)0x4974240049742400;
        puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
        local_d8 = 0xc9742400c9742400;
        uStack_d0 = (float *)((ulong)uStack_d0 & 0xffffffff00000000);
        lVar44 = (long)*(int *)(lVar49 + 0x70);
        if (0 < lVar44) {
          plVar45 = (long *)(lVar49 + 0x50);
          fVar76 = -1e+06;
          uVar54 = 0xc9742400;
          uVar59 = 0;
          uVar68 = 0;
          uVar30 = 0xc9742400;
          uVar26 = 0x49742400;
          uVar34 = 0x49742400;
          fVar69 = 1e+06;
          fVar74 = 1e+06;
          fVar53 = -1e+06;
          do {
            fVar67 = *(float *)(*plVar45 + 8);
            fVar70 = *(float *)(*plVar45 + 0xc);
            uVar34 = ~-(uint)(fVar67 < fVar74) & uVar34 | -(uint)(fVar67 < fVar74) & (uint)fVar67;
            fVar78 = fVar67;
            if (fVar74 <= fVar67) {
              fVar78 = fVar74;
            }
            uVar26 = ~-(uint)(fVar70 < fVar69) & uVar26 | -(uint)(fVar70 < fVar69) & (uint)fVar70;
            fVar74 = fVar70;
            if (fVar69 <= fVar70) {
              fVar74 = fVar69;
            }
            fVar69 = fVar74;
            uVar30 = ~-(uint)(fVar53 < fVar67) & uVar30 | -(uint)(fVar53 < fVar67) & (uint)fVar67;
            if (fVar67 <= fVar53) {
              fVar67 = fVar53;
            }
            auVar63._0_4_ = ~-(uint)(fVar76 < fVar70) & (uint)uVar54;
            auVar63._4_4_ = 0;
            auVar63._8_4_ = uVar59;
            auVar63._12_4_ = uVar68;
            auVar63 = auVar63 | ZEXT416(-(uint)(fVar76 < fVar70) & (uint)fVar70);
            uVar54 = auVar63._0_8_;
            uVar59 = auVar63._8_4_;
            uVar68 = auVar63._12_4_;
            if (fVar70 <= fVar76) {
              fVar70 = fVar76;
            }
            fVar76 = fVar70;
            plVar45 = plVar45 + 1;
            lVar44 = lVar44 + -1;
            fVar74 = fVar78;
            fVar53 = fVar67;
          } while (lVar44 != 0);
          local_318 = (undefined **)CONCAT44(uVar26,uVar34);
          local_d8 = CONCAT44(auVar63._0_4_,uVar30);
        }
        lVar44 = 0;
        do {
          fVar74 = (*(float *)((long)&local_318 + lVar44 * 4) -
                   *(float *)(lVar43 + 0x10 + lVar44 * 4)) / *(float *)(lVar43 + 0x20 + lVar44 * 4);
          fVar69 = 0.0;
          if (0.0 < fVar74) {
            fVar53 = (float)(*(int *)(lVar43 + 8 + lVar44 * 4) + -1);
            fVar69 = (float)((int)fVar74 + 1);
            if ((float)(int)fVar53 <= fVar74) {
              fVar69 = fVar53;
            }
          }
          local_3f8[lVar44] = fVar69;
          lVar44 = lVar44 + 1;
        } while (lVar44 != 2);
        lVar44 = 0;
        do {
          fVar74 = (local_c0[lVar44 + -6] - *(float *)(lVar43 + 0x10 + lVar44 * 4)) /
                   *(float *)(lVar43 + 0x20 + lVar44 * 4);
          fVar69 = 0.0;
          if (0.0 < fVar74) {
            fVar53 = (float)(*(int *)(lVar43 + 8 + lVar44 * 4) + -1);
            fVar69 = (float)((int)fVar74 + 1);
            if ((float)(int)fVar53 <= fVar74) {
              fVar69 = fVar53;
            }
          }
          local_3f8[lVar44 + -0xc] = fVar69;
          lVar44 = lVar44 + 1;
        } while (lVar44 != 2);
        local_3d8._0_8_ = (long)(int)local_428;
        if ((int)local_3f8[0] <= (int)local_428) {
          lVar44 = (long)(int)local_3f8[1];
          auVar24 = (undefined1  [8])(long)(int)local_424;
          local_360 = (long *)(lVar44 * 0x50 + 0x30);
          local_388._0_8_ = lVar44;
          local_378 = (long *)(lVar44 + -1);
          _local_338 = (int *)lVar49;
          local_3b8 = auVar24;
          pfVar37 = (float *)(long)(int)local_3f8[0];
          do {
            if ((int)local_388._0_4_ <= SUB84(auVar24,0)) {
              plVar45 = local_378;
              plVar22 = local_360;
              local_340 = pfVar37;
              do {
                lVar44 = *(long *)(*(long *)(lVar43 + 0x28) + (long)pfVar37 * 8);
                plVar31 = *(long **)(lVar44 + 8 + (long)plVar22);
                plVar23 = *(long **)(lVar44 + 0x10 + (long)plVar22);
                if (plVar31 == plVar23) {
                  lVar43 = (long)plVar31 - *(long *)(lVar44 + (long)plVar22) >> 3;
                  uVar50 = lVar43 + 1;
                  if (0x1fffffffffffffff < uVar50) {
                    /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  lVar46 = (long)plVar23 - *(long *)(lVar44 + (long)plVar22);
                  if ((ulong)(lVar46 >> 3) < 0xfffffffffffffff) {
                    uVar27 = lVar46 >> 2;
                    if (uVar27 < uVar50) {
                      uVar27 = uVar50;
                    }
                    local_370._0_4_ = 0.0;
                    local_370._4_4_ = 0.0;
                    if (uVar27 != 0) {
                      if (0x1fffffffffffffff < uVar27) {
                        this = (logic_error *)___cxa_allocate_exception(0x10);
                        std::logic_error::logic_error
                                  (this,
                                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
                        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
                      }
                      goto LAB_100a290a7;
                    }
                    uVar27 = 0;
                    pvVar18 = (void *)0x0;
                  }
                  else {
                    uVar27 = 0x1fffffffffffffff;
LAB_100a290a7:
                    local_370._4_4_ = 0.0;
                    local_370._0_4_ = 0.0;
                    pvVar18 = operator_new(uVar27 * 8);
                    lVar49 = (long)_local_338;
                  }
                  plVar31 = (long *)((long)pvVar18 + lVar43 * 8);
                  local_370 = (void *)((long)pvVar18 + uVar27 * 8);
                  *plVar31 = lVar49;
                  lVar43 = (long)pvVar18 + lVar43 * 8 + 8;
                  pvVar18 = *(void **)(lVar44 + (long)plVar22);
                  sVar32 = *(long *)(lVar44 + 8 + (long)plVar22) - (long)pvVar18;
                  pvVar42 = (void *)((long)plVar31 - sVar32);
                  if ((long)sVar32 < 1) {
                    auVar64._8_8_ = lVar43;
                    auVar64._0_8_ = pvVar42;
                  }
                  else {
                    uStack_350 = lVar43;
                    local_358 = (undefined1  [8])pvVar42;
                    _memcpy(pvVar42,pvVar18,sVar32);
                    pvVar18 = *(void **)(lVar44 + (long)plVar22);
                    auVar64 = _local_358;
                  }
                  *(undefined1 (*) [16])(lVar44 + (long)plVar22) = auVar64;
                  uVar54 = *(undefined8 *)(lVar44 + 0x10 + (long)plVar22);
                  *(void **)(lVar44 + 0x10 + (long)plVar22) = local_370;
                  local_370._0_4_ = (float)uVar54;
                  local_370._4_4_ = (float)((ulong)uVar54 >> 0x20);
                  if (pvVar18 != (void *)0x0) {
                    operator_delete(pvVar18);
                  }
                  pfVar37 = local_340;
                  auVar24 = local_3b8;
                  lVar43 = local_3a8._0_8_;
                  lVar49 = (long)_local_338;
                }
                else {
                  *plVar31 = lVar49;
                  plVar31 = (long *)(lVar44 + 8 + (long)plVar22);
                  *plVar31 = *plVar31 + 8;
                }
                plVar22 = plVar22 + 10;
                plVar45 = (long *)((long)plVar45 + 1);
              } while ((long)plVar45 < (long)auVar24);
            }
            bVar52 = (long)pfVar37 < (long)local_3d8._0_8_;
            pfVar37 = (float *)((long)pfVar37 + 1);
          } while (bVar52);
        }
        lVar49 = *(long *)(lVar49 + 0x20);
        plVar45 = local_320;
      } while (lVar49 != 0);
    }
    *(undefined4 *)((long)plVar45 + 0xa6d4) = 0x80;
    fVar69 = 0.0;
    fVar74 = 0.0;
    if ((local_418[1] & 1) != 0) {
      fVar69 = (float)plVar45[0x1af2];
      fVar74 = (float)((ulong)plVar45[0x1af2] >> 0x20);
      fVar69 = ((float)plVar45[0x1af3] - fVar69) * 0.5 + fVar69;
      fVar74 = ((float)((ulong)plVar45[0x1af3] >> 0x20) - fVar74) * 0.5 + fVar74;
    }
    plVar45 = plVar45 + 0x15a;
    uVar50 = 0;
    do {
      *plVar45 = 0x3f800000;
      *(undefined4 *)(plVar45 + 1) = 0;
      plVar45[2] = 0x3f80000000000000;
      *(undefined4 *)(plVar45 + 3) = 0;
      plVar45[4] = 0;
      *(undefined4 *)(plVar45 + 5) = 0x3f800000;
      plVar45[6] = CONCAT44((float)(((uint)(uVar50 >> 3) & 0x1fffffff) + 1) + fVar74,
                            (float)((int)uVar50 + 1 + ((int)uVar50 / 8) * -8) + fVar69);
      plVar45[7] = 0x43fa0000;
      *(undefined1 *)(plVar45 + 0x25) = 1;
      uVar50 = uVar50 + 1;
      plVar45 = plVar45 + 0x27;
    } while (uVar50 != 0x80);
    if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x159 + (long)*local_390 * 0x5328) & 4) != 0
       ) {
      *(undefined4 *)((long)local_320 + 0xa6d4) = 5;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar26 = DAT_1012c4b10 >> 0x10 & 1;
      uVar50 = (ulong)uVar26;
      uVar38 = (ulong)(uVar26 ^ 1);
      lVar43 = 0;
      uVar27 = 0;
      while( true ) {
        fVar69 = *(float *)((long)local_320 + uVar38 * 4 + 0xd790);
        uVar26 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        *(float *)((long)&local_318 + uVar38 * 4) =
             (((float)((uVar26 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.3) *
             (*(float *)((long)local_320 + uVar38 * 4 + 0xd798) - fVar69) + fVar69;
        DAT_1012c4b10 = uVar26 * 0x343fd + 0x269ec3;
        fVar69 = (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.1 +
                 (float)(int)uVar27) * 0.25 * 0.6 + 0.2;
        if (uVar27 < 2) {
          fVar69 = fVar69 * 0.75;
        }
        else if (lVar43 != 0x270) {
          fVar69 = (1.0 - fVar69) * -0.75 + 1.0;
        }
        fVar74 = *(float *)((long)local_320 + uVar50 * 4 + 0xd790);
        *(float *)((long)&local_318 + uVar50 * 4) =
             (*(float *)((long)local_320 + uVar50 * 4 + 0xd798) - fVar74) * fVar69 + fVar74;
        puStack_310 = (ulong *)CONCAT44(puStack_310._4_4_,0x447a0000);
        puVar19 = (undefined8 *)((long)local_320 + lVar43 + 0xad0);
        *puVar19 = 0x3f800000;
        *(undefined4 *)(puVar19 + 1) = 0;
        *(undefined8 *)((long)puVar19 + 0x14) = 0x3f800000;
        puVar19[4] = 0;
        *(undefined4 *)(puVar19 + 5) = 0x3f800000;
        puVar19[7] = puStack_310;
        puVar19[6] = local_318;
        uStack_d0 = (float *)((ulong)uStack_d0._4_4_ << 0x20);
        local_c0[uVar38 - 6] = 0.0;
        local_c0[uVar50 - 6] = *(float *)(&DAT_100b48018 + (ulong)(uVar27 < 2) * 4);
        puVar19[3] = uStack_d0;
        puVar19[2] = local_d8;
        FUN_100994f1a();
        if (lVar43 == 0x4e0) break;
        uVar27 = uVar27 + 1;
        lVar43 = lVar43 + 0x138;
      }
    }
    plVar31 = local_320;
    if (DAT_101464ca8 != 0) {
      local_320[0x183] = local_320[0x15c];
      local_320[0x184] = local_320[0x15d];
      local_320[0x187] = local_320[0x160];
      local_320[0x188] = local_320[0x161];
      local_320[0x186] = local_320[0x15f];
      local_320[0x185] = local_320[0x15e];
      local_320[0x182] = local_320[0x15b];
      local_320[0x181] = local_320[0x15a];
      *(float *)(local_320 + 0x187) =
           *(float *)(local_320 + 0x183) * 10.0 + *(float *)(local_320 + 0x187);
      *(float *)((long)local_320 + 0xc3c) =
           *(float *)((long)local_320 + 0xc1c) * 10.0 + *(float *)((long)local_320 + 0xc3c);
      *(float *)(local_320 + 0x188) =
           *(float *)(local_320 + 0x184) * 10.0 + *(float *)(local_320 + 0x188);
      local_320[0x641] = local_320[0x1fd];
      local_320[0x640] = local_320[0x1fc];
      local_320[0x63f] = local_320[0x1fb];
      local_320[0x63e] = local_320[0x1fa];
      local_320[0x63d] = local_320[0x1f9];
      local_320[0x63c] = local_320[0x1f8];
      local_320[0x63b] = local_320[0x1f7];
      local_320[0x63a] = local_320[0x1f6];
      local_320[0x663] = local_320[0x1f8];
      local_320[0x664] = local_320[0x1f9];
      local_320[0x667] = local_320[0x1fc];
      local_320[0x668] = local_320[0x1fd];
      local_320[0x666] = local_320[0x1fb];
      local_320[0x665] = local_320[0x1fa];
      local_320[0x662] = local_320[0x1f7];
      local_320[0x661] = local_320[0x1f6];
      *(float *)(local_320 + 0x667) =
           *(float *)(local_320 + 0x663) * 10.0 + *(float *)(local_320 + 0x667);
      *(float *)((long)local_320 + 0x333c) =
           *(float *)((long)local_320 + 0x331c) * 10.0 + *(float *)((long)local_320 + 0x333c);
      *(float *)(local_320 + 0x668) =
           *(float *)(local_320 + 0x664) * 10.0 + *(float *)(local_320 + 0x668);
      plVar45 = local_320 + 0x1af;
      lVar43 = 2;
      do {
        if (((uint)lVar43 & 0xfffffffe) != 0x20) {
          plVar45[-1] = 0;
          *(undefined4 *)plVar45 = 0;
        }
        lVar43 = lVar43 + 1;
        plVar45 = plVar45 + 0x27;
      } while (lVar43 != 0x80);
      local_388._4_4_ =
           ((float)((ulong)local_320[0x1af3] >> 0x20) - *(float *)((long)local_320 + 0xd794)) * 0.5
           + *(float *)((long)local_320 + 0xd794);
      local_388._0_4_ =
           ((float)local_320[0x1af3] - *(float *)(local_320 + 0x1af2)) * 0.5 +
           *(float *)(local_320 + 0x1af2);
      local_388._8_8_ = 0;
      plVar45 = local_320 + 0x160;
      uVar50 = 2;
      do {
        if (0x42 < uVar50) {
          local_358._0_4_ = ((float)plVar31[0x640] + (float)plVar31[0x160]) * 0.5;
          local_358._4_4_ =
               ((float)((ulong)plVar31[0x640] >> 0x20) + (float)((ulong)plVar31[0x160] >> 0x20)) *
               0.5;
          fVar69 = *(float *)(plVar31 + 0x161);
          fVar74 = *(float *)(plVar31 + 0x641);
          local_340 = (float *)(plVar31 + uVar50 * 0x27 + 0x160);
          *local_340 = (float)local_358._0_4_;
          local_340[1] = (float)local_358._4_4_;
          *(ulong *)(local_340 + 2) = (ulong)(uint)((fVar69 + fVar74) * 0.5);
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar27 = (ulong)(~(DAT_1012c4b10 >> 0xb) & 0x20);
          _local_3b8 = ZEXT416((uint)local_340[1]);
          fVar74 = (float)plVar31[uVar27 * 0x27 + 0x160] - (float)local_358._0_4_;
          local_3a8._4_4_ = (float)((ulong)plVar31[uVar27 * 0x27 + 0x160] >> 0x20) - local_340[1];
          fVar69 = SQRT((float)local_3a8._4_4_ * (float)local_3a8._4_4_ + fVar74 * fVar74);
          _local_338 = (int *)(uVar50 * 0x138);
          uStack_350 = 0;
          if (fVar69 <= 0.0) {
            local_3a8._0_16_ = ZEXT416((uint)local_3a8._4_4_) << 0x20;
            local_3d8 = ZEXT816(0x3f800000);
          }
          else {
            local_3a8._0_4_ = fVar74 / fVar69;
            local_3a8._8_8_ = 0;
            local_3d8._0_4_ = (float)local_3a8._4_4_ / fVar69;
            local_3d8._4_4_ = local_3a8._4_4_;
            local_3d8._8_8_ = 0;
          }
          uVar26 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar54 = ___sincosf_stret(((float)((uVar26 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 +
                                    1.5707964 + -0.2);
          fVar74 = (float)((ulong)uVar54 >> 0x20);
          DAT_1012c4b10 = uVar26 * 0x343fd + 0x269ec3;
          fVar69 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.6 + -0.3;
          *local_340 = (*(float *)(local_320 + 0x1af3) - *(float *)(local_320 + 0x1af2)) *
                       ((float)local_3a8._0_4_ * fVar74 - local_3d8._0_4_ * (float)uVar54) * fVar69
                       + (float)local_358._0_4_;
          local_340[1] = (float)local_3b8._0_4_ +
                         (*(float *)((long)local_320 + 0xd79c) -
                         *(float *)((long)local_320 + 0xd794)) *
                         ((float)local_3a8._0_4_ * (float)uVar54 + local_3d8._0_4_ * fVar74) *
                         fVar69;
          *(long *)((long)local_320 + (long)_local_338 + 0xaf8) = local_320[uVar27 * 0x27 + 0x15f];
          *(long *)((long)local_320 + (long)_local_338 + 0xaf0) = local_320[uVar27 * 0x27 + 0x15e];
          *(long *)((long)local_320 + (long)_local_338 + 0xae8) = local_320[uVar27 * 0x27 + 0x15d];
          *(long *)((long)local_320 + (long)_local_338 + 0xae0) = local_320[uVar27 * 0x27 + 0x15c];
          lVar43 = local_320[uVar27 * 0x27 + 0x15a];
          *(long *)((long)local_320 + (long)_local_338 + 0xad8) = local_320[uVar27 * 0x27 + 0x15b];
          *(long *)((long)local_320 + (long)_local_338 + 0xad0) = lVar43;
          plVar31 = local_320;
        }
        if (((uint)uVar50 & 0xfffffffe) != 0x20) {
          plVar22 = plVar31 + uVar50 * 0x27 + 0x160;
          do {
            lVar43 = 0;
            do {
              fVar69 = *(float *)((long)plVar31 + lVar43 * 4 + 0xd790);
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              *(float *)((long)&local_318 + lVar43 * 4) =
                   (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.1) *
                   (*(float *)((long)plVar31 + lVar43 * 4 + 0xd798) - fVar69) + fVar69;
              lVar43 = lVar43 + 1;
            } while (lVar43 != 2);
            bVar52 = true;
            uVar27 = 0;
            plVar23 = plVar45;
            do {
              fVar69 = SUB84(local_318,0) - (float)*plVar23;
              fVar74 = (float)((ulong)local_318 >> 0x20) - (float)((ulong)*plVar23 >> 0x20);
              if (SQRT(fVar74 * fVar74 + fVar69 * fVar69) < 3.0) {
                bVar52 = false;
              }
              if (!bVar52) break;
              plVar23 = plVar23 + 0x27;
              bVar51 = uVar27 < 0x3f;
              uVar27 = uVar27 + 1;
            } while (bVar51);
          } while (!bVar52);
          plVar22[1] = (long)puStack_310;
          *plVar22 = (long)local_318;
          *(undefined4 *)(plVar31 + uVar50 * 0x27 + 0x15a) = 0x3f800000;
          *(undefined4 *)((long)plVar22 + -0x2c) = 0;
          *(undefined4 *)(plVar22 + -5) = 0;
          *(undefined4 *)((long)plVar22 + -0x1c) = 0x3f800000;
          *(undefined4 *)(plVar22 + -3) = 0;
          *(undefined4 *)(plVar22 + -2) = 0;
          *(undefined4 *)((long)plVar22 + -0xc) = 0;
          *(undefined4 *)(plVar22 + -1) = 0x3f800000;
          plVar31[uVar50 * 0x27 + 0x15c] =
               CONCAT44((float)local_388._4_4_ - (float)((ulong)*plVar22 >> 0x20),
                        (float)local_388._0_4_ - (float)*plVar22);
          FUN_100994f1a();
        }
        uVar50 = uVar50 + 1;
      } while (uVar50 != 0x46);
    }
    lVar43 = -0x9c00;
    do {
      puVar19 = (undefined8 *)((long)plVar31 + lVar43 + 0xa700);
      FUN_1009a86dc(*DAT_1018450c8,puVar19,&local_d8,&local_318);
      *(float *)(puVar19 + 1) = (float)local_d8;
      puVar19[2] = puVar19[-6];
      puVar19[3] = puVar19[-5];
      puVar19[4] = puVar19[-4];
      puVar19[5] = puVar19[-3];
      puVar19[6] = puVar19[-2];
      puVar19[7] = puVar19[-1];
      puVar19[8] = *puVar19;
      puVar19[9] = puVar19[1];
      lVar43 = lVar43 + 0x138;
    } while (lVar43 != 0);
  }
  if (DAT_101465204 != 0) {
    plVar45 = (long *)FUN_1008e045c(&DAT_10145cd20,"Entry points for scene");
    plVar45 = (long *)(**(code **)(*plVar45 + 0x30))(plVar45,local_390);
    (**(code **)(*plVar45 + 0x20))(plVar45,":");
  }
  local_3dc = 0;
  iVar15 = (int)*local_3e8;
  if (iVar15 < 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    do {
      if (*(int *)(*(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                  (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
      uVar26 = uVar26 + 1;
    } while ((int)uVar26 < iVar15);
  }
  if ((int)uVar26 < iVar15) {
    iVar35 = 0;
    do {
      lVar43 = *(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8);
      lVar49 = (ulong)(uVar26 & 0xf) * 0x2b8;
      if (*(int *)(lVar43 + 0x1b4 + lVar49) == 1) {
        iVar48 = *(int *)(lVar43 + 600 + lVar49);
        uVar50 = (ulong)iVar48;
        local_318 = (undefined **)CONCAT44(local_318._4_4_,iVar48);
        if (uVar50 < 0x80) {
          lVar44 = *(long *)(lVar43 + 0x4c + lVar49);
          pfVar37 = (float *)(plVar31 + uVar50 * 0x27 + 0x162);
          *(long *)(pfVar37 + -2) = *(long *)(lVar43 + 0x54 + lVar49);
          *(long *)(pfVar37 + -4) = lVar44;
          lVar43 = *(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8);
          *(long *)(pfVar37 + -6) = *(long *)(lVar43 + 0x44 + lVar49);
          *(long *)(pfVar37 + -8) = *(long *)(lVar43 + 0x3c + lVar49);
          *(long *)(pfVar37 + -10) = *(long *)(lVar43 + 0x34 + lVar49);
          *(long *)(pfVar37 + -0xc) = *(long *)(lVar43 + 0x2c + lVar49);
          lVar44 = *(long *)(lVar43 + 0x1c + lVar49);
          *(long *)(pfVar37 + -0xe) = *(long *)(lVar43 + 0x24 + lVar49);
          *(long *)(pfVar37 + -0x10) = lVar44;
          *(long *)(pfVar37 + 0xe) = *(long *)(pfVar37 + -2);
          *(long *)(pfVar37 + 0xc) = *(long *)(pfVar37 + -4);
          *(long *)(pfVar37 + 10) = *(long *)(pfVar37 + -6);
          *(long *)(pfVar37 + 8) = *(long *)(pfVar37 + -8);
          *(long *)(pfVar37 + 6) = *(long *)(pfVar37 + -10);
          *(long *)(pfVar37 + 4) = *(long *)(pfVar37 + -0xc);
          *(long *)(pfVar37 + 2) = *(long *)(pfVar37 + -0xe);
          *(long *)pfVar37 = *(long *)(pfVar37 + -0x10);
          pfVar37[8] = 0.0;
          pfVar37[9] = 0.0;
          pfVar37[10] = 1.0;
          fVar74 = pfVar37[5] - pfVar37[6] * 0.0;
          *(long *)pfVar37 = CONCAT44(pfVar37[6] * 0.0 - pfVar37[4],fVar74);
          *(ulong *)(pfVar37 + 2) = (ulong)(uint)(pfVar37[4] * 0.0 - pfVar37[5] * 0.0);
          fVar53 = (float)*(undefined8 *)(pfVar37 + 1);
          fVar69 = (float)((ulong)*(undefined8 *)(pfVar37 + 1) >> 0x20);
          fVar76 = SQRT(fVar69 * fVar69 + fVar74 * fVar74 + fVar53 * fVar53);
          if (fVar76 <= 1e-10) {
            *pfVar37 = 0.0;
            fVar74 = 0.0;
            auVar65 = ZEXT816(0x3f800000);
          }
          else {
            fVar76 = 1.0 / fVar76;
            fVar74 = fVar74 * fVar76;
            *pfVar37 = fVar74;
            auVar65._0_4_ = fVar53 * fVar76;
            auVar65._4_4_ = fVar69 * fVar76;
            auVar65._8_8_ = 0;
          }
          fVar69 = auVar65._0_4_;
          pfVar37[1] = fVar69;
          fVar53 = auVar65._4_4_;
          pfVar37[2] = fVar53;
          fVar76 = (float)*(undefined8 *)(pfVar37 + 9);
          fVar67 = (float)((ulong)*(undefined8 *)(pfVar37 + 9) >> 0x20);
          auVar66._4_12_ = auVar65._4_12_;
          auVar66._0_4_ = fVar69 * 0.0 - fVar76 * fVar74;
          plVar31[uVar50 * 0x27 + 0x164] =
               CONCAT44(fVar74 * fVar67 - fVar53 * 0.0,fVar53 * fVar76 - fVar67 * fVar69);
          *(long *)(pfVar37 + 6) = auVar66._0_8_;
          plVar31[uVar50 * 0x27 + 0x171] = *(long *)(pfVar37 + 0xe);
          plVar31[uVar50 * 0x27 + 0x170] = *(long *)(pfVar37 + 0xc);
          plVar31[uVar50 * 0x27 + 0x16f] = *(long *)(pfVar37 + 10);
          plVar31[uVar50 * 0x27 + 0x16e] = *(long *)(pfVar37 + 8);
          plVar31[uVar50 * 0x27 + 0x16d] = *(long *)(pfVar37 + 6);
          plVar31[uVar50 * 0x27 + 0x16c] = *(long *)(pfVar37 + 4);
          plVar31[uVar50 * 0x27 + 0x16b] = *(long *)(pfVar37 + 2);
          plVar31[uVar50 * 0x27 + 0x16a] = *(long *)pfVar37;
          plVar31[uVar50 * 0x27 + 0x179] = *(long *)(pfVar37 + 0xe);
          plVar31[uVar50 * 0x27 + 0x178] = *(long *)(pfVar37 + 0xc);
          plVar31[uVar50 * 0x27 + 0x177] = *(long *)(pfVar37 + 10);
          plVar31[uVar50 * 0x27 + 0x176] = *(long *)(pfVar37 + 8);
          plVar31[uVar50 * 0x27 + 0x175] = *(long *)(pfVar37 + 6);
          plVar31[uVar50 * 0x27 + 0x174] = *(long *)(pfVar37 + 4);
          plVar31[uVar50 * 0x27 + 0x173] = *(long *)(pfVar37 + 2);
          plVar31[uVar50 * 0x27 + 0x172] = *(long *)pfVar37;
          *(undefined1 *)(plVar31 + uVar50 * 0x27 + 0x17f) = 0;
          if (DAT_101465204 != 0) {
            FUN_10096cc68(&DAT_10145cd20,&local_318);
            iVar35 = local_3dc;
          }
          local_3dc = iVar35 + 1;
          iVar15 = (int)*local_3e8;
          iVar35 = local_3dc;
        }
      }
      uVar26 = uVar26 + 1;
      if ((int)uVar26 < iVar15) {
        do {
          if (*(int *)(*(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                      (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
          uVar26 = uVar26 + 1;
        } while ((int)uVar26 < iVar15);
      }
    } while ((int)uVar26 < iVar15);
  }
  plVar45 = local_3e8;
  if (DAT_101465204 != 0) {
    plVar22 = (long *)FUN_1008e045c(&DAT_10145cd20,"\nTotal entry points for scene");
    plVar22 = (long *)(**(code **)(*plVar22 + 0x30))(plVar22,local_390);
    plVar22 = (long *)(**(code **)(*plVar22 + 0x20))(plVar22,":");
    plVar22 = (long *)(**(code **)(*plVar22 + 0x30))(plVar22,&local_3dc);
    (**(code **)(*plVar22 + 0x20))(plVar22,"\n");
    iVar15 = (int)*plVar45;
  }
  if (iVar15 < 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    do {
      if (*(int *)(*(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                  (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
      uVar26 = uVar26 + 1;
    } while ((int)uVar26 < iVar15);
  }
  local_318 = (undefined **)CONCAT44(local_318._4_4_,uVar26);
  if ((int)uVar26 < iVar15) {
    do {
      lVar43 = plVar31[0x1b36];
      lVar49 = (ulong)(uVar26 & 0xf) * 0x2b8;
      *(undefined8 *)(*(long *)(lVar43 + (ulong)(uVar26 >> 4) * 8) + 0x268 + lVar49) = 0;
      auVar24 = *(undefined1 (*) [8])(lVar43 + (ulong)(uVar26 >> 4) * 8);
      iVar15 = *(int *)((long)auVar24 + 0x1b4 + lVar49);
      if (DAT_101465204 == 0) {
        if (iVar15 != 4) goto LAB_100a2a31a;
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x159 + (long)*local_390 * 0x5328) & 1)
            == 0) goto LAB_100a2a1d5;
        lVar43 = (long)DAT_102826720;
        uVar50 = 0;
        if (0 < lVar43) {
          _local_338 = (int *)lVar49;
          local_358 = auVar24;
          uVar50 = 0;
          pfVar37 = DAT_102826718;
          do {
            cVar12 = FUN_100ab18fe(pfVar37,(long)auVar24 + 0x1c0 + lVar49);
            plVar31 = local_320;
            if (cVar12 != '\0') {
              uVar50 = uVar50 & 0xffffffff;
              auVar24 = local_358;
              lVar49 = (long)_local_338;
              goto LAB_100a2a12f;
            }
            uVar50 = uVar50 + 1;
            pfVar37 = pfVar37 + 0x2e;
          } while ((long)uVar50 < lVar43);
          uVar50 = 0;
          auVar24 = local_358;
          lVar49 = (long)_local_338;
        }
LAB_100a2a12f:
        lVar43 = (long)auVar24 + 0x15c + lVar49;
        FUN_100a2d9d2(uVar50,(long)auVar24 + 0x1c + lVar49,lVar43,*(undefined4 *)(lVar43 + 0xfc),0);
        plVar45 = local_3e8;
      }
      else {
        if (iVar15 == 4) {
LAB_100a2a1d5:
          lVar43 = (long)DAT_102826720;
          uVar50 = 0;
          pfVar37 = DAT_102826718;
          if (0 < lVar43) {
            _local_338 = (int *)lVar49;
            local_358 = auVar24;
            local_340 = DAT_102826718;
            uVar50 = 0;
            do {
              cVar12 = FUN_100ab18fe(pfVar37,(long)auVar24 + 0x1c0 + lVar49);
              if (cVar12 != '\0') {
                uVar50 = uVar50 & 0xffffffff;
                goto LAB_100a2a27c;
              }
              uVar50 = uVar50 + 1;
              pfVar37 = pfVar37 + 0x2e;
            } while ((long)uVar50 < lVar43);
            uVar50 = 0;
LAB_100a2a27c:
            plVar31 = local_320;
            pfVar37 = local_340;
            auVar24 = local_358;
            lVar49 = (long)_local_338;
            plVar45 = local_3e8;
          }
          lVar43 = (long)(int)uVar50;
          iVar15 = *(int *)((long)auVar24 + 600 + lVar49);
          if ((iVar15 < 0) || ((int)pfVar37[lVar43 * 0x2e + 0x28] <= iVar15)) {
            iVar15 = iVar15 % (int)pfVar37[lVar43 * 0x2e + 0x28];
            *(int *)((long)auVar24 + 600 + lVar49) = iVar15;
          }
          if (((((*(ulong *)(pfVar37 + lVar43 * 0x2e + 0x26) & 0x80000) == 0) &&
               ((DAT_102822d78 & 1) != 0)) &&
              ((*(ulong *)(pfVar37 + lVar43 * 0x2e + 0x26) & 0x600000) != 0)) &&
             (1 < *(int *)(*(long *)(*(long *)(pfVar37 + lVar43 * 0x2e + 0x2c) + 0x98 +
                                    (long)iVar15 * 0xd0) + 0xc0))) {
            FUN_100a2d9d2(uVar50,(long)auVar24 + 0x1c + lVar49,(long)auVar24 + 0x15c + lVar49,iVar15
                          ,1);
          }
        }
LAB_100a2a31a:
        local_d8 = CONCAT44(local_d8._4_4_,0xffffffff);
        FUN_100a2da42(plVar31,&local_318,0,&local_d8);
      }
      uVar26 = uVar26 + 1;
      iVar15 = (int)*plVar45;
      if ((int)uVar26 < iVar15) {
        do {
          if (*(int *)(*(long *)(plVar31[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                      (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
          uVar26 = uVar26 + 1;
        } while ((int)uVar26 < iVar15);
      }
      local_318 = (undefined **)CONCAT44(local_318._4_4_,uVar26);
    } while ((int)uVar26 < iVar15);
  }
  if (*(long *)(*plVar31 + 0x130) != 0) {
    FUN_10097ca80();
  }
  FUN_100942a38(plVar31);
  uVar26 = *(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                    (long)*(int *)((long)plVar31 + 0xc85c) * 0x5328);
  if ((uVar26 & 0x100) != 0) {
    local_318 = (undefined **)CONCAT71(local_318._1_7_,1);
    FUN_100974216(&DAT_102826728,plVar31 + 0x1b00,&local_318,(uVar26 & 0x200) == 0);
    uVar26 = *(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                      (long)*(int *)((long)plVar31 + 0xc85c) * 0x5328);
  }
  if (((uVar26 & 0x1000) != 0) && (plVar31[0x1b00] != 0)) {
    FUN_100ab16ee(&local_318,"river_mud");
    lVar43 = FUN_100a5d506(&DAT_10384ba20,&local_318);
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
    }
    lVar49 = FUN_1009d22ba(&DAT_10384ba20);
    if (lVar43 != lVar49) {
      FUN_1008d7250(DAT_1018450c8[0x1b00],lVar43);
    }
  }
  local_340 = (float *)(long)local_430;
  fVar69 = (float)plVar31[0x1af3] - (float)plVar31[0x1af2];
  auStack_334._0_4_ =
       (float)((ulong)plVar31[0x1af3] >> 0x20) - (float)((ulong)plVar31[0x1af2] >> 0x20);
  if (fVar69 <= (float)auStack_334._0_4_) {
    fVar69 = (float)auStack_334._0_4_;
  }
  local_338 = (undefined1  [4])(fVar69 * 0.5);
  auStack_334._4_8_ = 0;
  uVar50 = CONCAT44(auStack_334._0_4_,local_338);
  local_358 = (undefined1  [8])(uVar50 ^ 0x8000000080000000);
  uStack_350._0_4_ = 0x80000000;
  uStack_350._4_4_ = 0x80000000;
  uVar50 = 0xffffffffffffffff;
  do {
    pvVar18 = operator_new(0x128);
    local_370._0_4_ = (float)local_358._0_4_;
    local_370._4_4_ = 0.0;
    uStack_368 = 0xc2480000;
    local_3f8[0] = (float)local_338;
    local_3f8[1] = 0.0;
    local_3f8[2] = -50.0;
    local_428 = (float)local_338;
    local_424 = 0x42c8000000000000;
    local_448[0] = (float)local_358._0_4_;
    local_448[1] = 0.0;
    local_448[2] = 100.0;
    FUN_100a301c8(pvVar18,&local_370,local_3f8,&local_428,local_448);
    plVar45 = local_320;
    *(void **)(local_c0 + uVar50 * 2 + -4) = pvVar18;
    uVar50 = uVar50 + 1;
  } while (uVar50 < 3);
  lVar43 = 0;
  local_2f8 = 0;
  local_2f0 = 0x3f800000;
  local_2b8 = 0;
  local_2b0 = 0x3f800000;
  local_278 = 0;
  uStack_274 = 0;
  local_270 = 0x3f800000;
  local_258 = 0x3f800000;
  local_250[0] = 0;
  local_248 = 0x3f80000000000000;
  local_240 = 0;
  local_238 = 0;
  local_230 = 0x3f800000;
  local_318 = (undefined **)0xbf800000b33bbd2e;
  puStack_310 = (ulong *)0x80000000;
  local_308 = (undefined8 *)0xb33bbd2e3f800000;
  uStack_300 = 0;
  fVar69 = *(float *)(local_320 + 0x1af2);
  fVar76 = (float)local_358._0_4_ - fVar69;
  fVar74 = local_338;
  fVar53 = fVar74 + fVar74 + fVar69;
  local_2e8 = fVar53 * 1.0 + fVar76 * -4.371139e-08 + 0.0;
  fStack_2e4 = fVar53 * -4.371139e-08 + fVar76 * -1.0 + 0.0;
  local_2e0 = fVar53 * 0.0 + fVar76 * -0.0 + 0.0;
  local_2d8 = 0x3f800000b33bbd2e;
  uStack_2d0 = 0;
  local_2c8 = 0xb33bbd2ebf800000;
  uStack_2c0 = 0x80000000;
  fVar74 = fVar74 + fVar69;
  _local_2a8 = CONCAT44((fVar74 * 1.0 + 0.0) - fVar69 * -4.371139e-08,
                        (fVar74 * -4.371139e-08 + 0.0) - fVar69 * -1.0);
  local_2a0 = (fVar74 * 0.0 + 0.0) - fVar69 * -0.0;
  local_298 = 0xb3bbbd2ebf800000;
  uStack_290 = 0x80000000;
  local_288 = 0xbf80000033bbbd2e;
  uStack_280 = 0;
  local_268 = CONCAT44((fVar76 * -8.742278e-08 + 0.0) - fVar69 * -1.0,
                       (fVar76 * -1.0 + 0.0) - fVar69 * 8.742278e-08);
  local_260 = (uint *)CONCAT44((int)((ulong)local_260 >> 0x20),(fVar76 * -0.0 + 0.0) - fVar69 * 0.0)
  ;
  _local_228 = CONCAT44(fVar53 * 1.0 + fVar74 * 0.0 + 0.0,fVar53 * 0.0 + fVar74 * 1.0 + 0.0);
  local_220 = fVar53 * 0.0 + fVar74 * 0.0 + 0.0;
  puVar19 = &local_318;
  do {
    plVar22 = *(long **)(local_c0 + lVar43 * 2 + -6);
    *(undefined4 *)((long)plVar22 + 0xc) = 0x1000c;
    (**(code **)(*plVar22 + 0x48))(plVar22,puVar19);
    FUN_100a47c5a(*plVar45,plVar22,puVar19,0);
    lVar43 = lVar43 + 1;
    puVar19 = puVar19 + 8;
  } while (lVar43 != 4);
  if ((*(float *)(DAT_1018450c0 + 0x1d0) < 0.0) &&
     ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 + (long)*local_390 * 0x5328) & 1) == 0))
  {
    lVar43 = plVar45[0x1b02];
    fVar69 = *(float *)(lVar43 + 8);
    fVar74 = *(float *)(lVar43 + 0xc);
    lVar49 = *plVar45;
    fVar53 = *(float *)(lVar49 + 0xa8);
    *(float *)(lVar49 + 0xb0) =
         (*(float *)(lVar43 + 4) * 0.33 + (float)*(undefined8 *)(lVar49 + 0xa0)) * _DAT_1037b9984;
    *(float *)(*plVar45 + 0xb4) =
         ((float)((ulong)*(undefined8 *)(lVar49 + 0xa0) >> 0x20) + fVar69 * 0.33) * _DAT_1037b9988;
    *(float *)(*plVar45 + 0xb8) = (fVar74 * 0.33 + fVar53) * _DAT_1037b998c;
    *(undefined4 *)(*plVar45 + 0xbc) = 0x3f800000;
  }
  FUN_1009b7524(plVar45);
  if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x159 +
                (long)*(int *)((long)plVar45 + 0xc85c) * 0x5328) & 1) == 0) {
    FUN_1009b77b8(*plVar45,plVar45 + 0x19b6,*(undefined4 *)((long)plVar45 + 0xcdac));
  }
  plVar45[0x1b05] = 0;
  plVar45[0x1b04] = 0;
  if (((DAT_1014b3708 == 0 && DAT_101465168 == 0) || ((*local_418 & 1) != 0)) ||
     (*(int *)((long)plVar45 + 0xd8cc) < 1)) goto LAB_100a2bda9;
  fVar69 = *(float *)(DAT_1037df800 + 0x150 + (long)*(int *)((long)plVar45 + 0xd8d4) * 0x170);
  local_338 = (undefined1  [4])((fVar69 + fVar69 + fVar69) * 0.4 + 0.4);
  lVar43 = FUN_100a45afc(*plVar45,9);
  plVar45[0x1b05] = lVar43;
  *(undefined4 *)(lVar43 + 0x98) = 0;
  *(undefined8 *)(lVar43 + 0x9c) = 0x41f0000000000000;
  local_318 = (undefined **)CONCAT44(local_318._4_4_,0x4b189680);
  (**(code **)(*(long *)plVar45[0x1b05] + 0x38))((long *)plVar45[0x1b05],&local_318,1);
  local_318 = (undefined **)0x3f800000;
  puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
  local_308 = (undefined8 *)0x3f80000000000000;
  uStack_300 = uStack_300 & 0xffffffff00000000;
  local_2f8 = 0;
  local_2f0 = 0x3f800000;
  local_2e8 = 0.0;
  fStack_2e4 = 0.0;
  local_2e0 = 0.0;
  fVar69 = (float)plVar45[0x1b1c] * 0.35 + 0.0;
  fVar74 = (float)((ulong)plVar45[0x1b1c] >> 0x20) * 0.35 + 0.0;
  if (*(int *)((long)plVar45 + 0xd8cc) == 2) {
    fStack_2e4 = 6.5;
    local_2e0 = 6.0;
    local_d8 = CONCAT44(local_d8._4_4_,DAT_1037e04a8);
    local_370._0_4_ = 0.0;
    local_358._4_4_ = fVar74;
    local_358._0_4_ = fVar69;
    uStack_350 = 0;
    lVar43 = FUN_1009119ce(&DAT_1037e0498);
    if (lVar43 == 0) goto LAB_100a2bda9;
    *(undefined4 *)(lVar43 + 0xd8) = local_358._0_4_;
    *(undefined4 *)(lVar43 + 0xdc) = local_358._4_4_;
    *(undefined4 *)(lVar43 + 0xe0) = 0xc1200000;
    *(float *)(lVar43 + 0x50) = *(float *)(lVar43 + 0x50) * (float)local_338;
    *(float *)(lVar43 + 0x58) = *(float *)(lVar43 + 0x58) * (float)local_338;
    *(float *)(lVar43 + 0x60) = *(float *)(lVar43 + 0x60) * (float)local_338;
    *(float *)(lVar43 + 0x68) = *(float *)(lVar43 + 0x68) * (float)local_338;
    *(float *)(lVar43 + 0x70) = *(float *)(lVar43 + 0x70) * (float)local_338;
    *(float *)(lVar43 + 0x78) = (float)local_338 * *(float *)(lVar43 + 0x78);
    *(undefined4 *)(lVar43 + 200) = local_358._0_4_;
    *(undefined4 *)(lVar43 + 0xcc) = local_358._4_4_;
    *(undefined4 *)(lVar43 + 0xd0) = 0xc1200000;
    fVar69 = (float)*(undefined8 *)(lVar43 + 0xcc);
    fVar74 = (float)((ulong)*(undefined8 *)(lVar43 + 0xcc) >> 0x20);
    fVar53 = SQRT(fVar74 * fVar74 +
                  (float)local_358._0_4_ * (float)local_358._0_4_ + fVar69 * fVar69);
    if (fVar53 <= 1e-10) {
      *(undefined8 *)(lVar43 + 200) = 0x3f80000000000000;
      fVar74 = 0.0;
    }
    else {
      fVar53 = 1.0 / fVar53;
      *(float *)(lVar43 + 200) = (float)local_358._0_4_ * fVar53;
      *(float *)(lVar43 + 0xcc) = fVar69 * fVar53;
      fVar74 = fVar74 * fVar53;
    }
    *(float *)(lVar43 + 0xd0) = fVar74;
    *(float *)(lVar43 + 0x1ac) = *(float *)(lVar43 + 0x1ac) * *(float *)(plVar45 + 0x1b19);
  }
  else {
    if (*(int *)((long)plVar45 + 0xd8cc) != 1) goto LAB_100a2bda9;
    fStack_2e4 = 6.5;
    local_2e0 = 6.0;
    local_d8 = CONCAT44(local_d8._4_4_,DAT_1037e04a4);
    local_370._0_4_ = 0.0;
    local_358._4_4_ = fVar74;
    local_358._0_4_ = fVar69;
    uStack_350 = 0;
    lVar43 = FUN_1009119ce(&DAT_1037e0498);
    if (lVar43 == 0) goto LAB_100a2bda9;
    fVar69 = SUB124(ZEXT812(0x3f800000),0) / *(float *)(lVar43 + 0x38);
    auVar8._4_8_ = SUB128(ZEXT812(0x3f800000),4);
    auVar8._0_4_ = fVar69 * -10.0;
    *(ulong *)(lVar43 + 0x198) =
         CONCAT44(fVar69 * (float)local_358._4_4_,fVar69 * (float)local_358._0_4_);
    *(long *)(lVar43 + 0x1a0) = auVar8._0_8_;
    *(undefined4 *)(lVar43 + 0xd8) = local_358._0_4_;
    *(undefined4 *)(lVar43 + 0xdc) = local_358._4_4_;
    *(undefined4 *)(lVar43 + 0xe0) = 0xc1200000;
    *(undefined4 *)(lVar43 + 200) = local_358._0_4_;
    *(undefined4 *)(lVar43 + 0xcc) = local_358._4_4_;
    *(undefined4 *)(lVar43 + 0xd0) = 0xc1200000;
    fVar74 = (float)*(undefined8 *)(lVar43 + 0xcc);
    fVar53 = (float)((ulong)*(undefined8 *)(lVar43 + 0xcc) >> 0x20);
    fVar69 = SQRT(fVar53 * fVar53 +
                  (float)local_358._0_4_ * (float)local_358._0_4_ + fVar74 * fVar74);
    if (fVar69 <= 1e-10) {
      *(undefined8 *)(lVar43 + 200) = 0x3f80000000000000;
      fVar53 = 0.0;
    }
    else {
      fVar69 = 1.0 / fVar69;
      *(float *)(lVar43 + 200) = (float)local_358._0_4_ * fVar69;
      *(float *)(lVar43 + 0xcc) = fVar74 * fVar69;
      fVar53 = fVar53 * fVar69;
    }
    *(float *)(lVar43 + 0xd0) = fVar53;
    *(float *)(lVar43 + 0x1ac) = *(float *)(lVar43 + 0x1ac) * *(float *)(plVar45 + 0x1b19);
    *(float *)(lVar43 + 0xb4) = (local_2e0 + 5.0) / (10.0 / *(float *)(lVar43 + 0x38));
    *(float *)(lVar43 + 0x50) = *(float *)(lVar43 + 0x50) * (float)local_338;
    *(float *)(lVar43 + 0x58) = *(float *)(lVar43 + 0x58) * (float)local_338;
    *(float *)(lVar43 + 0x60) = *(float *)(lVar43 + 0x60) * (float)local_338;
    *(float *)(lVar43 + 0x68) = *(float *)(lVar43 + 0x68) * (float)local_338;
    *(float *)(lVar43 + 0x70) = *(float *)(lVar43 + 0x70) * (float)local_338;
    *(float *)(lVar43 + 0x78) = (float)local_338 * *(float *)(lVar43 + 0x78);
  }
  (**(code **)(*(long *)plVar45[0x1b05] + 0xe8))((long *)plVar45[0x1b05],lVar43);
LAB_100a2bda9:
  plVar45[0x1b08] = 0;
  plVar45[0x1b07] = 0;
  plVar45[0x1b06] = 0;
  if (((*local_418 & 1) == 0) && (DAT_1014b3708 != 0 || DAT_101465168 != 0)) {
    lVar43 = FUN_100a45afc(*plVar45,9);
    plVar45[0x1b06] = lVar43;
    pvVar18 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar18);
    plVar45[0x1b07] = (long)pvVar18;
    *(byte *)((long)pvVar18 + 0x2ba) = *(byte *)((long)pvVar18 + 0x2ba) & 0xfe;
    FUN_1008d7392(pvVar18);
    lVar43 = plVar45[0x1b07];
    FUN_100ab16ee(&local_318,"sample_flare");
    uVar54 = FUN_100a5d7b0(&DAT_10384ba20,&local_318);
    local_d8 = 0x3f800000;
    uStack_d0 = (float *)((ulong)uStack_d0 & 0xffffffff00000000);
    local_c8 = 0x3f80000000000000;
    local_c0[0] = 0.0;
    local_c0[2] = 0.0;
    local_c0[3] = 0.0;
    local_c0[4] = 1.0;
    local_a8 = 0;
    local_a0 = 0;
    FUN_10092c536(lVar43,uVar54,&local_d8,0xffffffff,0xffffffff,0);
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
    }
    FUN_100ab16ee(&local_318,"flare");
    uVar54 = FUN_100a5d506(&DAT_10384ba20,&local_318);
    lVar43 = plVar45[0x1b07];
    *(undefined8 *)(lVar43 + 0x150) = uVar54;
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
      lVar43 = plVar45[0x1b07];
    }
    *(undefined4 *)(lVar43 + 0x15c) = 3;
    FUN_1009018aa(plVar45[0x1b06]);
    local_318 = (undefined **)CONCAT44(local_318._4_4_,0x49f42400);
    (**(code **)(*(long *)plVar45[0x1b06] + 0x38))((long *)plVar45[0x1b06],&local_318,1);
    lVar43 = plVar45[0x1b06];
    *(undefined8 *)(lVar43 + 0x68) = 0x3f800000;
    *(undefined4 *)(lVar43 + 0x70) = 0;
    *(undefined8 *)(lVar43 + 0x78) = 0x3f80000000000000;
    *(undefined4 *)(lVar43 + 0x80) = 0;
    *(undefined8 *)(lVar43 + 0x88) = 0;
    *(undefined4 *)(lVar43 + 0x90) = 0x3f800000;
    *(undefined8 *)(lVar43 + 0x98) = 0;
    *(undefined4 *)(lVar43 + 0xa0) = 0;
    *(undefined1 *)(*plVar45 + 0x3f4) = 1;
  }
  plVar45[0x1b09] = 0;
  lVar43 = FUN_100a45afc(*plVar45,9);
  plVar45[0x1b09] = lVar43;
  FUN_100ab16ee(&local_318,"edit_cursor");
  uVar54 = FUN_100a5d7b0(&DAT_10384ba20,&local_318);
  lVar43 = FUN_1008d7db0(uVar54);
  plVar45[0x1b0a] = lVar43;
  if (puStack_310 != &uStack_300) {
    _free(puStack_310);
    lVar43 = plVar45[0x1b0a];
  }
  FUN_1009018aa(plVar45[0x1b09],lVar43);
  pvVar18 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar18);
  plVar45[0x1b0b] = (long)pvVar18;
  FUN_100ab16ee(&local_318,"vertex_color_add_mat");
  uVar54 = FUN_100a5d506(&DAT_10384ba20,&local_318);
  lVar43 = plVar45[0x1b0b];
  *(undefined8 *)(lVar43 + 0x150) = uVar54;
  if (puStack_310 != &uStack_300) {
    _free(puStack_310);
    lVar43 = plVar45[0x1b0b];
  }
  FUN_1009018aa(plVar45[0x1b09],lVar43);
  local_318 = (undefined **)CONCAT44(local_318._4_4_,0x43914000);
  (**(code **)(*(long *)plVar45[0x1b09] + 0x38))((long *)plVar45[0x1b09],&local_318,1);
  lVar43 = plVar45[0x1b0b];
  if (*(int *)(lVar43 + 0x2e4) != 1) {
    *(undefined4 *)(lVar43 + 0x2e4) = 1;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
  }
  if (*(int *)(lVar43 + 0x2c4) != 1) {
    *(undefined4 *)(lVar43 + 0x2c4) = 1;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
  }
  plVar45[0x1b0c] = 0;
  lVar43 = FUN_100a45afc(*plVar45,9);
  plVar45[0x1b0c] = lVar43;
  pvVar18 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar18);
  plVar45[0x1b0d] = (long)pvVar18;
  FUN_100ab16ee(&local_318,"vertex_color_add_mat");
  uVar54 = FUN_100a5d506(&DAT_10384ba20,&local_318);
  lVar43 = plVar45[0x1b0d];
  *(undefined8 *)(lVar43 + 0x150) = uVar54;
  if (puStack_310 != &uStack_300) {
    _free(puStack_310);
    lVar43 = plVar45[0x1b0d];
  }
  FUN_1009018aa(plVar45[0x1b0c],lVar43);
  local_318._0_4_ = 33.5;
  (**(code **)(*(long *)plVar45[0x1b0c] + 0x38))((long *)plVar45[0x1b0c],&local_318,1);
  lVar43 = plVar45[0x1b0d];
  if (*(int *)(lVar43 + 0x2e4) != 1) {
    *(undefined4 *)(lVar43 + 0x2e4) = 1;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
  }
  if (*(int *)(lVar43 + 0x2c4) != 1) {
    *(undefined4 *)(lVar43 + 0x2c4) = 1;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
  }
  plVar22 = (long *)FUN_100a45afc(*plVar45,9);
  plVar45[0x1b0e] = (long)plVar22;
  local_318 = (undefined **)CONCAT44(local_318._4_4_,0x42060000);
  (**(code **)(*plVar22 + 0x38))(plVar22,&local_318,1);
  *(undefined1 *)(plVar45[0x1b09] + 0x170) = 0;
  *(undefined1 *)(plVar45[0x1b0c] + 0x170) = 0;
  *(undefined1 *)(plVar45[0x1b0e] + 0x170) = 0;
  pcVar40 = "ui_gadgets_add_nodepth";
  if (((uint)local_408 | 8) == 0xc) {
    pcVar40 = "ui_gadgets_nodepth";
  }
  FUN_100ab16ee(&local_318,pcVar40);
  uVar54 = FUN_100a5d506(&DAT_10384ba20,&local_318);
  _local_338 = (int *)uVar54;
  if (puStack_310 != &uStack_300) {
    _free(puStack_310);
  }
  uVar50 = 0xffffffffffffffff;
  plVar45 = local_320;
  do {
    lVar43 = FUN_100a45afc(*plVar45,0);
    plVar45[uVar50 + 0x1b10] = lVar43;
    pcVar40 = "crosshair_right";
    if (uVar50 == 0) {
      pcVar40 = "crosshair_left";
    }
    if (uVar50 == 0xffffffffffffffff) {
      pcVar40 = "crosshair_up";
    }
    FUN_100ab16ee(&local_318,pcVar40);
    uVar54 = FUN_100a5d7b0(&DAT_10384ba20,&local_318);
    lVar43 = FUN_1008d7db0(uVar54);
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
    }
    FUN_1008d7250(lVar43,_local_338);
    plVar45 = local_320;
    *(undefined4 *)(lVar43 + 0x37c) = 200;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
    FUN_1009018aa(local_320[uVar50 + 0x1b10],lVar43);
    local_318 = (undefined **)0x3f800000;
    puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
    local_308 = (undefined8 *)0x3f80000000000000;
    uStack_300 = uStack_300 & 0xffffffff00000000;
    local_2f8 = 0;
    local_2f0 = 0x3f800000;
    local_2e8 = 0.0;
    fStack_2e4 = 0.0;
    local_2e0 = 0.0;
    (**(code **)(*(long *)plVar45[uVar50 + 0x1b10] + 0xc0))
              ((long *)plVar45[uVar50 + 0x1b10],&local_318);
    local_318 = (undefined **)CONCAT44(local_318._4_4_,0x461c3f9a);
    (**(code **)(*(long *)plVar45[uVar50 + 0x1b10] + 0x38))
              ((long *)plVar45[uVar50 + 0x1b10],&local_318,1);
    *(undefined1 *)(plVar45[uVar50 + 0x1b10] + 0x170) = 0;
    uVar50 = uVar50 + 1;
  } while (uVar50 < 2);
  uVar50 = 0;
  do {
    lVar43 = FUN_100a45afc(*plVar45,0);
    plVar45[uVar50 + 0x1b12] = lVar43;
    pcVar40 = "arrow_up";
    if ((int)uVar50 != 0) {
      if ((int)uVar50 == 1) {
        pcVar40 = "arrow_right";
      }
      else {
        pcVar40 = "arrow_left";
        if (uVar50 == 2) {
          pcVar40 = "arrow_down";
        }
      }
    }
    FUN_100ab16ee(&local_318,pcVar40);
    uVar54 = FUN_100a5d7b0(&DAT_10384ba20,&local_318);
    lVar43 = FUN_1008d7db0(uVar54);
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
    }
    FUN_100ab16ee(&local_318,"ui_gadgets_add_nodepth");
    uVar54 = FUN_100a5d506(&DAT_10384ba20,&local_318);
    FUN_1008d7250(lVar43,uVar54);
    if (puStack_310 != &uStack_300) {
      _free(puStack_310);
    }
    plVar45 = local_320;
    *(undefined4 *)(lVar43 + 0x37c) = 200;
    *(undefined1 *)(lVar43 + 0x3c9) = 0;
    FUN_1009018aa(local_320[uVar50 + 0x1b12],lVar43);
    local_318 = (undefined **)0x3f800000;
    puStack_310 = (ulong *)((ulong)puStack_310 & 0xffffffff00000000);
    local_308 = (undefined8 *)0x3f80000000000000;
    uStack_300 = uStack_300 & 0xffffffff00000000;
    local_2f8 = 0;
    local_2f0 = 0x3f800000;
    local_2e8 = 0.0;
    fStack_2e4 = 0.0;
    local_2e0 = 0.0;
    (**(code **)(*(long *)plVar45[uVar50 + 0x1b12] + 0xc0))
              ((long *)plVar45[uVar50 + 0x1b12],&local_318);
    local_318 = (undefined **)CONCAT44(local_318._4_4_,0x461c3f9a);
    (**(code **)(*(long *)plVar45[uVar50 + 0x1b12] + 0x38))
              ((long *)plVar45[uVar50 + 0x1b12],&local_318,1);
    *(undefined1 *)(plVar45[uVar50 + 0x1b12] + 0x170) = 0;
    bVar52 = uVar50 < 3;
    uVar50 = uVar50 + 1;
  } while (bVar52);
  local_338 = (undefined1  [4])((float)DAT_101843da0 / 100000.0);
  ___bzero(plVar45 + 0x198f,0xc0);
  *(undefined1 (*) [4])(plVar45 + 0x19a7) = local_338;
  *(undefined4 *)(plVar45 + 0x1aef) = 0;
  *(undefined1 *)(plVar45 + 0x19b2) = 0;
  lVar43 = 0;
  do {
    _local_338 = (int *)lVar43;
    plVar22 = plVar45 + lVar43 * 0x27 + 0x180;
    *plVar22 = 0;
    pfVar37 = (float *)(plVar45 + lVar43 * 0x27 + 0x168);
    FUN_1009a86dc(*plVar45,pfVar37,&local_318,plVar22);
    if (*plVar22 == 0) {
      pfVar41 = (float *)((long)local_320 + lVar43 * 0x138 + 0xb44);
      uVar26 = 0;
      do {
        uVar34 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        *pfVar37 = ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.01 + *pfVar37;
        uVar34 = uVar34 * 0x343fd + 0x269ec3;
        DAT_1012c4b10 = uVar34;
        *pfVar41 = ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.01 + *pfVar41;
        if (99 < uVar26) {
          uVar34 = uVar34 * 0x343fd + 0x269ec3;
          *pfVar37 = ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 100.0;
          DAT_1012c4b10 = uVar34 * 0x343fd + 0x269ec3;
          *pfVar41 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 100.0;
          if ((9999 < uVar26) &&
             (lVar49 = **(long **)(*local_320 + 0x80), *plVar22 = lVar49, lVar49 != 0)) break;
        }
        uVar26 = uVar26 + 1;
        FUN_1009a86dc(*local_320,pfVar37,&local_318,plVar22);
      } while (*plVar22 == 0);
    }
    plVar45 = local_320;
    plVar31 = local_3e8;
    *(float *)(local_320 + lVar43 * 0x27 + 0x169) = (float)local_318;
    local_320[lVar43 * 0x27 + 0x170] = local_320[lVar43 * 0x27 + 0x168];
    local_320[lVar43 * 0x27 + 0x16f] = local_320[lVar43 * 0x27 + 0x167];
    local_320[lVar43 * 0x27 + 0x16e] = local_320[lVar43 * 0x27 + 0x166];
    local_320[lVar43 * 0x27 + 0x16d] = local_320[lVar43 * 0x27 + 0x165];
    local_320[lVar43 * 0x27 + 0x16c] = local_320[lVar43 * 0x27 + 0x164];
    local_320[lVar43 * 0x27 + 0x16b] = local_320[lVar43 * 0x27 + 0x163];
    local_320[lVar43 * 0x27 + 0x16a] = local_320[lVar43 * 0x27 + 0x162];
    local_320[lVar43 * 0x27 + 0x171] = local_320[lVar43 * 0x27 + 0x169];
    local_320[lVar43 * 0x27 + 0x17d] = (&DAT_101843d90)[(int)local_320[lVar43 * 0x27 + 0x17c]];
    *(undefined4 *)(local_320 + lVar43 * 0x27 + 0x17e) = 0;
    *(undefined4 *)((long)local_320 + lVar43 * 0x138 + 0xbd4) = 0;
    *(undefined4 *)(local_320 + lVar43 * 0x27 + 0x17a) = 0;
    local_320[lVar43 * 0x27 + 0x169] = local_320[lVar43 * 0x27 + 0x171];
    local_320[lVar43 * 0x27 + 0x168] = local_320[lVar43 * 0x27 + 0x170];
    local_320[lVar43 * 0x27 + 0x167] = local_320[lVar43 * 0x27 + 0x16f];
    local_320[lVar43 * 0x27 + 0x166] = local_320[lVar43 * 0x27 + 0x16e];
    local_320[lVar43 * 0x27 + 0x165] = local_320[lVar43 * 0x27 + 0x16d];
    local_320[lVar43 * 0x27 + 0x164] = local_320[lVar43 * 0x27 + 0x16c];
    local_320[lVar43 * 0x27 + 0x163] = local_320[lVar43 * 0x27 + 0x16b];
    local_320[lVar43 * 0x27 + 0x162] = local_320[lVar43 * 0x27 + 0x16a];
    local_320[lVar43 * 0x27 + 0x179] = local_320[lVar43 * 0x27 + 0x171];
    local_320[lVar43 * 0x27 + 0x178] = local_320[lVar43 * 0x27 + 0x170];
    local_320[lVar43 * 0x27 + 0x177] = local_320[lVar43 * 0x27 + 0x16f];
    local_320[lVar43 * 0x27 + 0x176] = local_320[lVar43 * 0x27 + 0x16e];
    local_320[lVar43 * 0x27 + 0x175] = local_320[lVar43 * 0x27 + 0x16d];
    local_320[lVar43 * 0x27 + 0x174] = local_320[lVar43 * 0x27 + 0x16c];
    local_320[lVar43 * 0x27 + 0x173] = local_320[lVar43 * 0x27 + 0x16b];
    local_320[lVar43 * 0x27 + 0x172] = local_320[lVar43 * 0x27 + 0x16a];
    *plVar22 = 0;
    lVar43 = (long)_local_338 + 1;
  } while (lVar43 != 0x80);
  lVar43 = 0;
  do {
    if (0 < *(int *)((long)plVar45 + lVar43 * 4 + 0xcc68)) {
      lVar49 = 0;
      do {
        if (*(int *)((long)plVar45 + lVar49 * 4 + lVar43 * 0x200 + 0xc868) != -1) {
          lVar44 = FUN_100909698(DAT_1018450c0 + 0x870);
          lVar46 = (long)*(int *)(lVar44 + 0x278);
          if (0 < lVar46) {
            puVar25 = (undefined4 *)(*(long *)(lVar44 + 0x260) + 0xc);
            do {
              *puVar25 = 0;
              puVar25 = puVar25 + 8;
              lVar46 = lVar46 + -1;
            } while (lVar46 != 0);
          }
        }
        lVar49 = lVar49 + 1;
      } while (lVar49 < *(int *)((long)plVar45 + lVar43 * 4 + 0xcc68));
    }
    lVar43 = lVar43 + 1;
  } while (lVar43 != 2);
  lVar43 = (long)*(int *)(DAT_1018450c0 + 0x141b0);
  if (0 < lVar43) {
    puVar25 = (undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f8);
    do {
      *puVar25 = 0;
      puVar25 = puVar25 + 0x41c;
      lVar43 = lVar43 + -1;
    } while (lVar43 != 0);
  }
  if (DAT_101464ca8 != 1) {
    plVar45[0xb39e] = 0;
    plVar45[0xb39d] = 0;
    plVar45[0xb39c] = 0;
    plVar45[0xb39b] = 0;
    plVar45[0xb39a] = 0;
    plVar45[0xb399] = 0;
    plVar45[0xb398] = 0;
    plVar45[0xb397] = 0;
    plVar45[0xb396] = 0;
    plVar45[0xb395] = 0;
    plVar45[0xb394] = 0;
    plVar45[0xb393] = 0;
    plVar45[0xb392] = 0;
    plVar45[0xb391] = 0;
    plVar45[0xb390] = 0;
    plVar45[0xb38f] = 0;
    lVar43 = (long)*(int *)(lVar33 + 0x1d8 + (long)local_340 * 0x208);
    if (0 < lVar43) {
      piVar1 = (int *)(lVar33 + 0x1d8 + (long)local_340 * 0x208);
      lVar49 = *(long *)(piVar1 + -2);
      lVar33 = lVar49 + 0x1c;
      do {
        *(undefined8 *)(lVar33 + -4) = 0;
        lVar33 = lVar33 + 0x84;
        lVar43 = lVar43 + -1;
      } while (lVar43 != 0);
      lVar43 = 0x14;
      for (lVar33 = 1; FUN_100a2ff8c(plVar45,(int)lVar33 + -1,*(undefined4 *)(lVar49 + lVar43)),
          lVar33 < *piVar1; lVar33 = lVar33 + 1) {
        lVar49 = *(long *)(piVar1 + -2);
        lVar43 = lVar43 + 0x84;
      }
    }
    FUN_100942694(plVar45);
  }
  FUN_1008ee48e((double)*(float *)(plVar45 + 0x1b17),(double)*(float *)((long)plVar45 + 0xd8bc),
                (double)*(float *)(plVar45 + 0x1b18),&local_318,0x200,
                "temper = %3.2f, humidity = %3.2f, height = %3.2f fog_far = %d",
                (int)*(float *)(plVar45 + 0x1b1b));
  if (DAT_101464ca8 == 0) {
    iVar15 = 2;
    do {
      FUN_10093e782(plVar45,1);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  plVar22 = local_320;
  iVar15 = (int)*plVar31;
  if (iVar15 < 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    do {
      if (*(int *)(*(long *)(plVar45[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                  (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
      uVar26 = uVar26 + 1;
    } while ((int)uVar26 < iVar15);
  }
  if ((int)uVar26 < iVar15) {
    puVar19 = (undefined8 *)((long)local_320 + 0xd7ec);
    do {
      lVar33 = *(long *)(local_320[0x1b36] + (ulong)(uVar26 >> 4) * 8);
      lVar43 = (ulong)(uVar26 & 0xf) * 0x2b8;
      if ((*(int *)(lVar33 + 0x1b4 + lVar43) == 0) &&
         ((*(byte *)(DAT_1028261f8 + 0x99 + (long)*(int *)(lVar33 + 0x1b8 + lVar43) * 0x118) & 0x10)
          != 0)) {
        uStack_d0 = *(float **)((long)plVar22 + 0xd7f4);
        uVar34 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar69 = (float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
        local_d8._0_4_ = (float)*puVar19;
        local_d8._4_4_ = (float)((ulong)*puVar19 >> 0x20);
        DAT_1012c4b10 = uVar34 * 0x343fd + 0x269ec3;
        fVar74 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
        local_d8 = CONCAT44(fVar74 + fVar74 + local_d8._4_4_,fVar69 + fVar69 + (float)local_d8);
        FUN_1009a86dc(*local_320,&local_d8,local_3f8,&local_370);
        uStack_d0 = (float *)CONCAT44(uStack_d0._4_4_,local_3f8[0]);
        *(ulong *)(lVar33 + 0x4c + lVar43) = local_d8;
        *(float **)(lVar33 + 0x54 + lVar43) = uStack_d0;
        plVar45 = *(long **)(lVar33 + 0x268 + lVar43);
        if (plVar45 != (long *)0x0) {
          (**(code **)(*plVar45 + 200))(plVar45,lVar33 + 0x1c + lVar43,lVar33 + 0x15c + lVar43);
        }
        iVar15 = (int)*local_3e8;
      }
      uVar26 = uVar26 + 1;
      if ((int)uVar26 < iVar15) {
        do {
          if (*(int *)(*(long *)(local_320[0x1b36] + (ulong)(uVar26 >> 4) * 8) + 8 +
                      (ulong)(uVar26 & 0xf) * 0x2b8) != 0) break;
          uVar26 = uVar26 + 1;
        } while ((int)uVar26 < iVar15);
      }
    } while ((int)uVar26 < iVar15);
  }
  plVar45 = local_320;
  uVar26 = *(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 + (long)*local_390 * 0x5328);
  if ((uVar26 & 0x100) == 0) {
    if ((uVar26 & 1) == 0) {
      FUN_10097b682(&DAT_101843a48,*local_320);
      plVar22 = *(long **)(*plVar45 + 0x130);
      if (plVar22[1] != *plVar22) {
        lVar33 = 0;
        uVar50 = 0;
        do {
          FUN_100903436(&DAT_101843a48,*plVar22 + lVar33);
          uVar50 = uVar50 + 1;
          plVar22 = *(long **)(*plVar45 + 0x130);
          lVar33 = lVar33 + 0x24;
        } while (uVar50 < (ulong)((plVar22[1] - *plVar22 >> 2) * -0x71c71c71c71c71c7));
      }
      FUN_100902b60(&DAT_101843a48);
      FUN_10094254c(&DAT_101843a48);
    }
  }
  else {
    FUN_100942472(&DAT_102826728,local_320 + 0x19d6);
  }
  *(undefined1 *)((long)plVar45 + 0xd7a9) = 0;
  _DAT_10145d638 = (long)(int)local_408;
  lVar33 = (long)(int)plVar45[0x190b] * 0x208;
  if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar33)) {
    piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar33);
    lVar43 = 0;
    lVar33 = 0;
    do {
      FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar43,0xffffffec);
      lVar33 = lVar33 + 1;
      lVar43 = lVar43 + 400;
    } while (lVar33 < *piVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

