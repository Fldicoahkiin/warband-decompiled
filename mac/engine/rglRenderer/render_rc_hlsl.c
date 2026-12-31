// rglRenderer::render_rc_hlsl(rglRender_context*, bool, bool)  macOS 0x1008fa376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008fa376(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 uVar1;
  byte bVar2;
  undefined8 uVar3;
  void *pvVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 *puVar16;
  ulong *puVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  undefined8 *puVar21;
  float *pfVar22;
  void *pvVar23;
  int *piVar24;
  undefined1 auVar25 [8];
  int iVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  bool bVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  int iVar36;
  ulong uVar37;
  long *plVar38;
  long lVar39;
  float fVar40;
  undefined4 uVar41;
  undefined1 auVar42 [4];
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [4];
  float fVar47;
  undefined1 auVar48 [4];
  float fVar49;
  undefined1 auVar50 [4];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar58 [4];
  float fVar59;
  float fVar60;
  undefined1 auVar61 [4];
  float fVar62;
  float fVar63;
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
  undefined4 uVar74;
  float fVar75;
  undefined4 uVar76;
  float fVar77;
  float fVar78;
  undefined4 uVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float in_XMM8_Da;
  undefined1 auVar86 [4];
  undefined1 auVar87 [4];
  float fVar88;
  float fVar89;
  undefined1 auVar90 [4];
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  undefined8 local_388;
  undefined4 local_380;
  undefined1 local_378 [16];
  undefined1 local_368 [16];
  undefined1 local_358 [16];
  undefined1 local_348 [16];
  undefined1 local_338 [8];
  float fStack_330;
  float fStack_32c;
  undefined1 local_328 [8];
  float fStack_320;
  float fStack_31c;
  undefined1 local_318 [8];
  float fStack_310;
  float fStack_30c;
  undefined1 local_308 [8];
  float fStack_300;
  float fStack_2fc;
  undefined8 local_2f8;
  float fStack_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 local_2b8 [16];
  undefined1 local_2a8 [8];
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 local_288 [4];
  undefined1 auStack_284 [8];
  float fStack_27c;
  undefined4 local_26c;
  undefined1 local_268 [4];
  undefined1 auStack_264 [4];
  undefined8 uStack_260;
  undefined1 local_258 [4];
  undefined1 auStack_254 [8];
  float fStack_24c;
  undefined1 local_248 [4];
  undefined1 auStack_244 [8];
  float fStack_23c;
  undefined1 local_238 [8];
  undefined8 uStack_230;
  undefined8 local_220;
  undefined1 local_218 [8];
  undefined8 uStack_210;
  undefined1 local_208 [8];
  undefined8 uStack_200;
  long local_1f0;
  undefined1 local_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 local_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined8 uStack_1d0;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  long local_d8 [21];
  
  uVar41 = (undefined4)((ulong)param_3 >> 0x20);
  local_d8[0x14] = *(long *)PTR____stack_chk_guard_100c10798;
  lVar20 = 0;
  do {
    *(undefined4 *)((long)&local_178 + lVar20) = 0;
    *(undefined4 *)((long)&local_178 + lVar20 + 4) = 0;
    *(undefined4 *)((long)&uStack_170 + lVar20) = 0;
    *(undefined4 *)((long)&uStack_170 + lVar20 + 4) = 0x3f800000;
    lVar20 = lVar20 + 0x10;
  } while (lVar20 != 0xa0);
  local_1f0 = param_5;
  local_1c0 = param_4;
  if (*(char *)(param_5 + 0x1e2) == '\0') {
    if (*(int *)(param_5 + 0x1e4) != 0) goto LAB_1008fa414;
    if (*(char *)(param_5 + 0x1e3) != '\0') goto LAB_1008fa435;
    fVar40 = *(float *)(param_5 + 0x198) * 0.5 * *(float *)(param_5 + 0x198) + -0.28;
    DAT_1014b3090 = 0.0;
    if (0.0 <= fVar40) {
      DAT_1014b3090 = fVar40;
    }
    lVar20 = FUN_1008fd876(&DAT_10384ba20);
    if (lVar20 != 0) {
      FUN_1008fd92c(lVar20);
      DAT_1014b3110 = (float)*(int *)(lVar20 + 0xc0);
      DAT_1014b30d0 = 1.0 / DAT_1014b3110;
      if (DAT_1014b32d8 == (float *)0x0) {
        DAT_1014b32d8 = operator_new__(0x100);
      }
      pfVar22 = DAT_1014b32d8;
      *DAT_1014b32d8 = 1.0;
      pfVar22[3] = 0.0;
      pfVar22[4] = 0.0;
      pfVar22[1] = 0.0;
      pfVar22[2] = 0.0;
      pfVar22[5] = 1.0;
      pfVar22[8] = 0.0;
      pfVar22[9] = 0.0;
      pfVar22[6] = 0.0;
      pfVar22[7] = 0.0;
      pfVar22[10] = 1.0;
      pfVar22[0xd] = 0.0;
      pfVar22[0xe] = 0.0;
      pfVar22[0xb] = 0.0;
      pfVar22[0xc] = 0.0;
      pfVar22[0xf] = 1.0;
    }
    lVar20 = *(long *)(param_5 + 0x250);
    if (lVar20 == 0) {
      if (DAT_1014b2f98 == (undefined4 *)0x0) {
        DAT_1014b2f98 = operator_new__(0x40);
      }
      puVar16 = DAT_1014b2f98;
      *DAT_1014b2f98 = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0x3f800000;
      if (DAT_1014b3018 == (undefined8 *)0x0) {
        DAT_1014b3018 = operator_new__(0x40);
      }
      puVar21 = DAT_1014b3018;
      DAT_1014b3018[1] = 0;
      *puVar21 = 0;
      if (DAT_1014b2585 != '\0') {
        DAT_1014b2585 = '\0';
        DAT_1014b2678 = DAT_1014b2b10;
        DAT_1014b2b10 = 0;
      }
      local_220 = 0;
    }
    else {
      if (DAT_1014b2585 != '\x01') {
        DAT_1014b2585 = '\x01';
      }
      if (((*(char *)(param_5 + 0x1e9) != '\0') ==
           (*(float *)(param_5 + 0x1b8) <= *(float *)(lVar20 + 0x24) &&
           *(float *)(lVar20 + 0x24) != *(float *)(param_5 + 0x1b8)) || DAT_1018450c0 == 0) ||
         (*(int *)(DAT_1018450c0 + 0x19634) != 0)) {
        uVar33 = *(uint *)(lVar20 + 0xc);
        DAT_1014b2b10 = *(undefined4 *)(lVar20 + 0x14);
        auVar46 = (undefined1  [4])((float)(uVar33 >> 0x10 & 0xff) / 255.0);
        auVar42 = (undefined1  [4])((float)(uVar33 >> 8 & 0xff) / 255.0);
        fVar40 = (float)(uVar33 & 0xff) / 255.0;
        uVar43 = 0x3f800000;
        if (DAT_1014b2ad8 == (undefined8 *)0x0) {
          local_1e8._4_4_ = 0x3f800000;
          local_1e8._0_4_ = fVar40;
          uStack_1e0 = 0;
          auStack_1d4 = auVar42;
          local_1d8 = auVar46;
          uStack_1d0._0_4_ = (float)uVar41;
          uStack_1d0._4_4_ = 0.0;
          DAT_1014b2ad8 = operator_new__(0x40);
          goto LAB_1008fab66;
        }
      }
      else {
        uVar33 = *(uint *)(lVar20 + 0x20);
        DAT_1014b2b10 = *(undefined4 *)(lVar20 + 0x28);
        auVar46 = (undefined1  [4])((float)(uVar33 >> 0x10 & 0xff) / 255.0);
        auVar42 = (undefined1  [4])((float)(uVar33 >> 8 & 0xff) / 255.0);
        fVar40 = (float)(uVar33 & 0xff) / 255.0;
        uVar43 = 0x3f800000;
        if (DAT_1014b2ad8 == (undefined8 *)0x0) {
          local_1e8._4_4_ = 0x3f800000;
          local_1e8._0_4_ = fVar40;
          uStack_1e0 = 0;
          auStack_1d4 = auVar42;
          local_1d8 = auVar46;
          uStack_1d0._0_4_ = (float)uVar41;
          uStack_1d0._4_4_ = 0.0;
          DAT_1014b2ad8 = operator_new__(0x40);
LAB_1008fab66:
          fVar40 = (float)local_1e8._0_4_;
          uVar43 = local_1e8._4_4_;
          auVar46 = local_1d8;
          auVar42 = auStack_1d4;
        }
      }
      puVar21 = DAT_1014b2ad8;
      *DAT_1014b2ad8 = CONCAT44(auVar42,auVar46);
      puVar21[1] = CONCAT44(uVar43,fVar40);
      lVar20 = *(long *)(param_5 + 0x228);
      lVar29 = *(long *)(param_5 + 0x230);
      local_218._0_4_ = param_6;
      local_26c = param_7;
      if ((ulong)(lVar29 - lVar20 >> 3) < 2) {
        fVar44 = 0.01;
        auVar12._12_4_ = 0;
        auVar12._0_12_ = _auStack_254;
        _local_258 = auVar12 << 0x20;
        local_298 = (ulong)(uint)local_298._4_4_ << 0x20;
        local_2a8._0_4_ = 0xbf800000;
        auVar13._12_4_ = 0;
        auVar13._0_12_ = _auStack_264;
        _local_268 = auVar13 << 0x20;
        auVar14._12_4_ = 0;
        auVar14._0_12_ = _auStack_244;
        _local_248 = auVar14 << 0x20;
        auVar15._12_4_ = 0;
        auVar15._0_12_ = _auStack_284;
        _local_288 = auVar15 << 0x20;
        auVar46 = (undefined1  [4])0x3c23d70a;
        fVar40 = 0.01;
      }
      else {
        fVar45 = 0.01;
        fVar53 = 0.01;
        fVar60 = 0.0;
        fVar63 = 0.0;
        fVar65 = 0.01;
        fVar40 = 0.01;
        auVar8._12_4_ = 0;
        auVar8._0_12_ = _auStack_254;
        _local_258 = auVar8 << 0x20;
        local_2a8._0_4_ = 0xbf800000;
        iVar18 = 0;
        uVar34 = 1;
        uVar37 = 0;
        local_298 = (ulong)(uint)local_298._4_4_ << 0x20;
        auVar9._12_4_ = 0;
        auVar9._0_12_ = _auStack_264;
        _local_268 = auVar9 << 0x20;
        auVar10._12_4_ = 0;
        auVar10._0_12_ = _auStack_244;
        _local_248 = auVar10 << 0x20;
        auVar11._12_4_ = 0;
        auVar11._0_12_ = _auStack_284;
        _local_288 = auVar11 << 0x20;
        auVar46 = (undefined1  [4])0x3c23d70a;
        fVar44 = 0.01;
        do {
          piVar24 = *(int **)(lVar20 + uVar34 * 8);
          if (*piVar24 == 2) {
            if ((uVar37 & 1) == 0) {
              local_288 = (undefined1  [4])piVar24[1];
              local_248 = (undefined1  [4])piVar24[2];
              local_258 = (undefined1  [4])piVar24[3];
              local_268 = (undefined1  [4])piVar24[0x11];
              local_298 = CONCAT44(local_298._4_4_,piVar24[0x12]);
              local_2a8._0_4_ = piVar24[0x13];
              local_2b8._0_4_ = piVar24[0x14];
              uVar37 = CONCAT71((int7)(uVar37 >> 8),1);
            }
          }
          else {
            fVar44 = fVar65 + (float)piVar24[1];
            fVar45 = fVar45 + (float)*(undefined8 *)(piVar24 + 2);
            fVar40 = fVar53 + (float)((ulong)*(undefined8 *)(piVar24 + 2) >> 0x20);
            fVar60 = fVar60 + 0.0;
            fVar63 = fVar63 + 0.0;
            fVar53 = fVar40;
            fVar65 = fVar44;
            auVar46 = (undefined1  [4])fVar45;
            if (iVar18 < 10) {
              local_238._0_4_ = (int)uVar37;
              local_208._0_4_ = fVar44;
              local_1e8._4_4_ = fVar40;
              local_1e8._0_4_ = fVar45;
              uStack_1e0._0_4_ = fVar60;
              uStack_1e0._4_4_ = fVar63;
              local_1d8 = (undefined1  [4])fVar45;
              fStack_2f0 = 0.0;
              uVar33 = piVar24[0x1e];
              if ((int)uVar33 < 0) {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar33 = (DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3f9;
                piVar24[0x1e] = uVar33;
              }
              local_2f8 = (ulong)(uint)((float)(int)uVar33 +
                                       (float)(DAT_101843da0 % 1000000000) / 100000.0);
              FUN_100906bbb(piVar24[0x1d],0x3f19999a,3,&local_2f8,&local_3c8);
              fVar53 = (float)piVar24[0x1c] * local_3c8 * 15.0 + 1.0;
              fVar45 = (float)piVar24[3];
              lVar30 = (long)iVar18;
              (&local_178)[lVar30 * 2] =
                   CONCAT44(fVar53 * (float)((ulong)*(undefined8 *)(piVar24 + 1) >> 0x20),
                            fVar53 * (float)*(undefined8 *)(piVar24 + 1));
              (&uStack_170)[lVar30 * 2] = (ulong)(uint)(fVar53 * fVar45);
              *(undefined4 *)((long)&uStack_170 + lVar30 * 0x10 + 4) = 0x3f800000;
              lVar20 = *(long *)(local_1f0 + 0x228);
              lVar29 = *(long *)(lVar20 + uVar34 * 8);
              lVar39 = *(long *)(lVar29 + 0x24);
              local_d8[lVar30 * 2 + 1] = *(long *)(lVar29 + 0x2c);
              local_d8[lVar30 * 2] = lVar39;
              iVar18 = iVar18 + 1;
              lVar29 = *(long *)(local_1f0 + 0x230);
              uVar37 = (ulong)(uint)local_238._0_4_;
              fVar45 = (float)local_1e8._0_4_;
              fVar53 = (float)local_1e8._4_4_;
              fVar60 = (float)uStack_1e0;
              fVar63 = uStack_1e0._4_4_;
              fVar65 = (float)local_208._0_4_;
              auVar46 = local_1d8;
              param_6 = local_218._0_4_;
            }
          }
          uVar34 = uVar34 + 1;
        } while (uVar34 < (ulong)(lVar29 - lVar20 >> 3));
        if (iVar18 != 0) {
          fVar44 = fVar45;
          if (fVar45 <= fVar53) {
            fVar44 = fVar53;
          }
          fVar40 = fVar65;
          if (fVar65 <= fVar44) {
            fVar40 = fVar44;
          }
          fVar40 = 1.0 / fVar40;
          fVar44 = fVar65 * fVar40;
          auVar46 = (undefined1  [4])(fVar45 * fVar40);
          fVar40 = fVar40 * fVar53;
        }
        param_5 = local_1f0;
        param_4 = local_1c0;
      }
      if (DAT_1014b3058 == (float *)0x0) {
        local_1d8 = auVar46;
        DAT_1014b3058 = operator_new__(0x40);
        auVar46 = local_1d8;
        param_6 = local_218._0_4_;
      }
      pfVar22 = DAT_1014b3058;
      *DAT_1014b3058 = fVar44;
      pfVar22[1] = (float)auVar46;
      pfVar22[2] = fVar40;
      pfVar22[3] = 1.0;
      if (DAT_1014b2ed8 == (void *)0x0) {
        DAT_1014b2ed8 = operator_new__(0x280);
        param_6 = local_218._0_4_;
      }
      _memcpy(DAT_1014b2ed8,local_d8,0xa0);
      DAT_1014b2ee0 = 10;
      if (DAT_1014b2f18 == (void *)0x0) {
        DAT_1014b2f18 = operator_new__(0x280);
        param_6 = local_218._0_4_;
      }
      _memcpy(DAT_1014b2f18,&local_178,0xa0);
      DAT_1014b2f20 = 10;
      if (DAT_1014b2f58 == (undefined4 *)0x0) {
        DAT_1014b2f58 = operator_new__(0x40);
        param_6 = local_218._0_4_;
      }
      puVar16 = DAT_1014b2f58;
      *DAT_1014b2f58 = local_268;
      puVar16[1] = (float)local_298;
      puVar16[2] = local_2a8._0_4_;
      puVar16[3] = local_2b8._0_4_;
      if (DAT_1014b2f98 == (undefined4 *)0x0) {
        DAT_1014b2f98 = operator_new__(0x40);
        param_6 = local_218._0_4_;
      }
      puVar16 = DAT_1014b2f98;
      *DAT_1014b2f98 = local_288;
      puVar16[1] = local_248;
      puVar16[2] = local_258;
      puVar16[3] = 0x3f800000;
      auVar46 = (undefined1  [4])0x0;
      auVar42 = (undefined1  [4])0x0;
      fVar40 = -1.0;
      fVar44 = 0.0;
      fVar45 = 0.0;
      if (*(undefined8 **)(param_5 + 0x230) == *(undefined8 **)(param_5 + 0x228)) {
        fVar60 = 0.0;
        fVar63 = 0.0;
        fVar53 = 0.0;
        local_220 = 0;
      }
      else {
        piVar24 = (int *)**(undefined8 **)(param_5 + 0x228);
        if (*piVar24 == 2) {
          fVar65 = (float)*(undefined8 *)(piVar24 + 1);
          fVar53 = (float)piVar24[3];
          fVar60 = (float)piVar24[0x11];
          fVar63 = (float)piVar24[0x12];
          fVar40 = (float)piVar24[0x13];
          in_XMM8_Da = (float)piVar24[0x14];
          if ((*(byte *)(piVar24 + 0x1b) & 2) == 0) {
            local_220 = CONCAT71((int7)((ulong)piVar24 >> 8),
                                 0.010000001 <
                                 fVar53 * fVar53 +
                                 (float)piVar24[2] * (float)piVar24[2] + fVar65 * fVar65);
          }
          else {
            local_220 = 0;
          }
          auVar46 = (undefined1  [4])(fVar65 * DAT_10282670c);
          auVar42 = (undefined1  [4])
                    ((float)((ulong)*(undefined8 *)(piVar24 + 1) >> 0x20) * DAT_10282670c);
          fVar53 = fVar53 * DAT_10282670c;
        }
        else {
          local_220 = 0;
          fVar60 = 0.0;
          fVar63 = 0.0;
          fVar53 = 0.0;
        }
      }
      fVar66 = SQRT(fVar40 * fVar40 + fVar63 * fVar63 + fVar60 * fVar60);
      fVar65 = 1.0;
      if (1e-10 < fVar66) {
        fVar66 = 1.0 / fVar66;
        fVar45 = fVar60 * fVar66;
        fVar65 = fVar63 * fVar66;
        fVar44 = fVar40 * fVar66;
      }
      uVar41 = 0;
      uVar43 = 0;
      uVar74 = 0;
      uVar76 = 0;
      uVar79 = 0;
      if (DAT_1014b2fd8 == (float *)0x0) {
        local_238._0_4_ = in_XMM8_Da;
        local_208._0_4_ = fVar44;
        _local_1e8 = ZEXT416((uint)fVar53);
        auStack_1d4 = auVar42;
        local_1d8 = auVar46;
        uStack_1d0 = 0;
        DAT_1014b2fd8 = operator_new__(0x40);
        auVar46 = local_1d8;
        auVar42 = auStack_1d4;
        uVar41 = (float)uStack_1d0;
        uVar43 = uStack_1d0._4_4_;
        fVar53 = (float)local_1e8._0_4_;
        uVar74 = local_1e8._4_4_;
        uVar76 = (float)uStack_1e0;
        uVar79 = uStack_1e0._4_4_;
        fVar44 = (float)local_208._0_4_;
        in_XMM8_Da = (float)local_238._0_4_;
      }
      pfVar22 = DAT_1014b2fd8;
      *DAT_1014b2fd8 = fVar45;
      pfVar22[1] = fVar65;
      pfVar22[2] = fVar44;
      pfVar22[3] = in_XMM8_Da;
      if (DAT_1014b3018 == (undefined8 *)0x0) {
        local_1e8._4_4_ = uVar74;
        local_1e8._0_4_ = fVar53;
        uStack_1e0._0_4_ = (float)uVar76;
        uStack_1e0._4_4_ = (float)uVar79;
        auStack_1d4 = auVar42;
        local_1d8 = auVar46;
        uStack_1d0._0_4_ = (float)uVar41;
        uStack_1d0._4_4_ = (float)uVar43;
        DAT_1014b3018 = operator_new__(0x40);
        auVar46 = local_1d8;
        auVar42 = auStack_1d4;
        fVar53 = (float)local_1e8._0_4_;
        uVar74 = local_1e8._4_4_;
      }
      param_7 = local_26c;
      puVar21 = DAT_1014b3018;
      *DAT_1014b3018 = CONCAT44(auVar42,auVar46);
      puVar21[1] = CONCAT44(uVar74,fVar53);
      if (((DAT_101843a48 != 0) &&
          (lVar20 = *(long *)(*(long *)(param_5 + 0x250) + 0x30), lVar20 != 0)) &&
         (*(char *)(lVar20 + 0xac) != '\0')) {
        FUN_1008fd92c();
        DAT_1014b3110 = (float)*(int *)(*(long *)(*(long *)(param_5 + 0x250) + 0x30) + 0xc0);
        DAT_1014b30d0 = 1.0 / DAT_1014b3110;
        FUN_1008fd990(&local_2f8,*(long *)(param_5 + 0x250) + 0x38);
        FUN_1008fdc34(&local_3c8,*(long *)(param_5 + 0x250) + 0x38);
        local_1b8 = 0;
        uStack_1b0 = 0x3f800000;
        local_1a8 = 0x3f0000003f000000;
        uStack_1a0 = 0x3f80000000000000;
        local_1b8._0_4_ = 0.0;
        local_1b8._4_4_ = 0.0;
        uStack_1b0._0_4_ = 1.0;
        uStack_1b0._4_4_ = 0.0;
        local_1a8._0_4_ = 0.5;
        local_1a8._4_4_ = 0.5;
        uStack_1a0._0_4_ = 0.0;
        uStack_1a0._4_4_ = 1.0;
        auVar46 = (undefined1  [4])local_2e8;
        fVar40 = fStack_2e4;
        fVar44 = fStack_2e0;
        fVar45 = fStack_2dc;
        auVar42 = (undefined1  [4])(float)local_2f8;
        fVar53 = local_2f8._4_4_;
        fVar60 = fStack_2f0;
        fVar63 = fStack_2ec;
        auVar58 = (undefined1  [4])local_3c8;
        auVar61 = (undefined1  [4])fStack_3c4;
        fVar65 = fStack_3c0;
        fVar66 = fStack_3bc;
        fVar67 = local_3b8;
        fVar69 = fStack_3b4;
        fVar71 = fStack_3b0;
        fVar77 = fStack_3ac;
        fVar80 = local_3a8;
        fVar82 = fStack_3a4;
        fVar72 = fStack_3a0;
        fVar73 = fStack_39c;
        fVar75 = local_398;
        fVar78 = fStack_394;
        fVar81 = fStack_390;
        fVar83 = fStack_38c;
        fVar84 = (float)local_1a8;
        fVar85 = local_1a8._4_4_;
        fVar88 = (float)uStack_1a0;
        fVar89 = uStack_1a0._4_4_;
        fVar91 = (float)local_1b8;
        fVar52 = local_1b8._4_4_;
        fVar55 = (float)uStack_1b0;
        fVar57 = uStack_1b0._4_4_;
        fVar92 = local_2c8;
        fVar93 = fStack_2c4;
        fVar94 = fStack_2c0;
        fVar95 = fStack_2bc;
        auVar86 = (undefined1  [4])local_2d8;
        auVar87 = (undefined1  [4])fStack_2d4;
        fVar96 = fStack_2d0;
        fVar97 = fStack_2cc;
        if (DAT_1014b32d8 == (float *)0x0) {
          auStack_244._4_4_ = fStack_2f0;
          _local_248 = local_2f8;
          fStack_23c = fStack_2ec;
          auStack_254._0_4_ = fStack_2e4;
          local_258 = (undefined1  [4])local_2e8;
          auStack_254._4_4_ = fStack_2e0;
          fStack_24c = fStack_2dc;
          auStack_264 = (undefined1  [4])fStack_2d4;
          local_268 = (undefined1  [4])local_2d8;
          uStack_260._0_4_ = fStack_2d0;
          uStack_260._4_4_ = fStack_2cc;
          local_298 = CONCAT44(fStack_2c4,local_2c8);
          uStack_290 = CONCAT44(fStack_2bc,fStack_2c0);
          _local_2a8 = ZEXT412(0x3f800000) << 0x40;
          uStack_2a0._4_4_ = 0.0;
          _local_218 = ZEXT812(0x3f0000003f000000);
          uStack_210._4_4_ = 1.0;
          local_238._4_4_ = fStack_394;
          local_238._0_4_ = local_398;
          uStack_230._0_4_ = fStack_390;
          uStack_230._4_4_ = fStack_38c;
          local_208._4_4_ = fStack_3a4;
          local_208._0_4_ = local_3a8;
          uStack_200._0_4_ = fStack_3a0;
          uStack_200._4_4_ = fStack_39c;
          local_1e8._4_4_ = fStack_3b4;
          local_1e8._0_4_ = local_3b8;
          uStack_1e0._0_4_ = fStack_3b0;
          uStack_1e0._4_4_ = fStack_3ac;
          auStack_1d4 = (undefined1  [4])fStack_3c4;
          local_1d8 = (undefined1  [4])local_3c8;
          uStack_1d0._0_4_ = fStack_3c0;
          uStack_1d0._4_4_ = fStack_3bc;
          DAT_1014b32d8 = operator_new__(0x100);
          auVar46 = local_258;
          fVar40 = (float)auStack_254._0_4_;
          fVar44 = (float)auStack_254._4_4_;
          fVar45 = fStack_24c;
          auVar42 = local_248;
          fVar53 = (float)auStack_244._0_4_;
          fVar60 = (float)auStack_244._4_4_;
          fVar63 = fStack_23c;
          auVar58 = local_1d8;
          auVar61 = auStack_1d4;
          fVar65 = (float)uStack_1d0;
          fVar66 = uStack_1d0._4_4_;
          fVar67 = (float)local_1e8._0_4_;
          fVar69 = (float)local_1e8._4_4_;
          fVar71 = (float)uStack_1e0;
          fVar77 = uStack_1e0._4_4_;
          fVar80 = (float)local_208._0_4_;
          fVar82 = (float)local_208._4_4_;
          fVar72 = (float)uStack_200;
          fVar73 = uStack_200._4_4_;
          fVar75 = (float)local_238._0_4_;
          fVar78 = (float)local_238._4_4_;
          fVar81 = (float)uStack_230;
          fVar83 = uStack_230._4_4_;
          fVar84 = (float)local_218._0_4_;
          fVar85 = (float)local_218._4_4_;
          fVar88 = (float)uStack_210;
          fVar89 = uStack_210._4_4_;
          fVar91 = (float)local_2a8._0_4_;
          fVar52 = (float)local_2a8._4_4_;
          fVar55 = (float)uStack_2a0;
          fVar57 = uStack_2a0._4_4_;
          fVar92 = (float)local_298;
          fVar93 = local_298._4_4_;
          fVar94 = (float)uStack_290;
          fVar95 = uStack_290._4_4_;
          auVar86 = local_268;
          auVar87 = auStack_264;
          fVar96 = (float)uStack_260;
          fVar97 = uStack_260._4_4_;
        }
        pfVar22 = DAT_1014b32d8;
        fVar59 = fVar66 * fVar92 +
                 fVar65 * (float)auVar86 +
                 (float)auVar61 * (float)auVar46 + (float)auVar58 * (float)auVar42;
        fVar62 = fVar66 * fVar93 +
                 fVar65 * (float)auVar87 + (float)auVar61 * fVar40 + (float)auVar58 * fVar53;
        fVar64 = fVar66 * fVar94 +
                 fVar65 * fVar96 + (float)auVar61 * fVar44 + (float)auVar58 * fVar60;
        fVar65 = fVar66 * fVar95 +
                 fVar65 * fVar97 + (float)auVar61 * fVar45 + (float)auVar58 * fVar63;
        fVar66 = fVar77 * fVar92 +
                 fVar71 * (float)auVar86 + fVar69 * (float)auVar46 + fVar67 * (float)auVar42;
        fVar68 = fVar77 * fVar93 + fVar71 * (float)auVar87 + fVar69 * fVar40 + fVar67 * fVar53;
        fVar70 = fVar77 * fVar94 + fVar71 * fVar96 + fVar69 * fVar44 + fVar67 * fVar60;
        fVar67 = fVar77 * fVar95 + fVar71 * fVar97 + fVar69 * fVar45 + fVar67 * fVar63;
        fVar69 = fVar73 * fVar92 +
                 fVar72 * (float)auVar86 + fVar82 * (float)auVar46 + fVar80 * (float)auVar42;
        fVar71 = fVar73 * fVar93 + fVar72 * (float)auVar87 + fVar82 * fVar40 + fVar80 * fVar53;
        fVar77 = fVar73 * fVar94 + fVar72 * fVar96 + fVar82 * fVar44 + fVar80 * fVar60;
        fVar80 = fVar73 * fVar95 + fVar72 * fVar97 + fVar82 * fVar45 + fVar80 * fVar63;
        fVar82 = fVar83 * fVar92 +
                 fVar81 * (float)auVar86 + fVar78 * (float)auVar46 + fVar75 * (float)auVar42;
        fVar40 = fVar83 * fVar93 + fVar81 * (float)auVar87 + fVar78 * fVar40 + fVar75 * fVar53;
        fVar44 = fVar83 * fVar94 + fVar81 * fVar96 + fVar78 * fVar44 + fVar75 * fVar60;
        fVar45 = fVar83 * fVar95 + fVar81 * fVar97 + fVar78 * fVar45 + fVar75 * fVar63;
        *DAT_1014b32d8 = fVar65 * fVar84 + fVar64 * fVar91 + fVar62 * 0.0 + fVar59 * 0.5;
        pfVar22[1] = fVar65 * fVar85 + fVar64 * fVar52 + fVar62 * 0.5 + fVar59 * 0.0;
        pfVar22[2] = fVar65 * fVar88 + fVar64 * fVar55 + fVar62 * 0.0 + fVar59 * 0.0;
        pfVar22[3] = fVar65 * fVar89 + fVar64 * fVar57 + fVar62 * 0.0 + fVar59 * 0.0;
        pfVar22[4] = fVar67 * fVar84 + fVar70 * fVar91 + fVar68 * 0.0 + fVar66 * 0.5;
        pfVar22[5] = fVar67 * fVar85 + fVar70 * fVar52 + fVar68 * 0.5 + fVar66 * 0.0;
        pfVar22[6] = fVar67 * fVar88 + fVar70 * fVar55 + fVar68 * 0.0 + fVar66 * 0.0;
        pfVar22[7] = fVar67 * fVar89 + fVar70 * fVar57 + fVar68 * 0.0 + fVar66 * 0.0;
        pfVar22[8] = fVar80 * fVar84 + fVar77 * fVar91 + fVar71 * 0.0 + fVar69 * 0.5;
        pfVar22[9] = fVar80 * fVar85 + fVar77 * fVar52 + fVar71 * 0.5 + fVar69 * 0.0;
        pfVar22[10] = fVar80 * fVar88 + fVar77 * fVar55 + fVar71 * 0.0 + fVar69 * 0.0;
        pfVar22[0xb] = fVar80 * fVar89 + fVar77 * fVar57 + fVar71 * 0.0 + fVar69 * 0.0;
        pfVar22[0xc] = fVar45 * fVar84 + fVar44 * fVar91 + fVar40 * 0.0 + fVar82 * 0.5;
        pfVar22[0xd] = fVar45 * fVar85 + fVar44 * fVar52 + fVar40 * 0.5 + fVar82 * 0.0;
        pfVar22[0xe] = fVar45 * fVar88 + fVar44 * fVar55 + fVar40 * 0.0 + fVar82 * 0.0;
        pfVar22[0xf] = fVar45 * fVar89 + fVar44 * fVar57 + fVar40 * 0.0 + fVar82 * 0.0;
      }
    }
    if (*(long *)(param_5 + 0x68) != 0) {
      _local_1d8 = *(undefined1 (*) [16])(param_5 + 0x2d0);
      _local_2a8 = ZEXT416(*(uint *)(param_5 + 0x2e8));
      _local_1e8 = ZEXT416(*(uint *)(param_5 + 0x2ec));
      _local_218 = ZEXT416(*(uint *)(param_5 + 0x2f0));
      _local_208 = ZEXT416(*(uint *)(param_5 + 0x2fc));
      _local_238 = ZEXT416(*(uint *)(param_5 + 0x310));
      auVar46 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(param_5 + 0x2a0);
      fVar40 = *(float *)(param_5 + 0x2a4);
      fVar44 = *(float *)(param_5 + 0x2a8);
      fVar45 = *(float *)(param_5 + 0x2ac);
      fVar53 = *(float *)(param_5 + 0x2f8);
      fVar60 = *(float *)(param_5 + 0x2e4);
      fVar63 = *(float *)(param_5 + 0x2f4);
      fVar65 = *(float *)(param_5 + 0x304);
      auVar42 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(param_5 + 0x2b0);
      fVar66 = *(float *)(param_5 + 0x2b4);
      fVar67 = *(float *)(param_5 + 0x2b8);
      fVar69 = *(float *)(param_5 + 700);
      fVar71 = *(float *)(param_5 + 0x2e0);
      fVar77 = *(float *)(param_5 + 0x2c0);
      fVar80 = *(float *)(param_5 + 0x2c4);
      fVar82 = *(float *)(param_5 + 0x2c8);
      fVar72 = *(float *)(param_5 + 0x2cc);
      fVar73 = *(float *)(param_5 + 0x318);
      auVar58 = (undefined1  [4])*(float *)(param_5 + 0x31c);
      fVar75 = *(float *)(param_5 + 0x300);
      fVar78 = *(float *)(param_5 + 0x314);
      fVar81 = *(float *)(param_5 + 0x308);
      auVar61 = (undefined1  [4])*(float *)(param_5 + 0x30c);
      if (DAT_1014b3318 == (float *)0x0) {
        _local_308 = ZEXT416((uint)*(float *)(param_5 + 0x2e0));
        _local_318 = ZEXT416((uint)*(float *)(param_5 + 0x2e4));
        _local_328 = ZEXT416((uint)*(float *)(param_5 + 0x2f4));
        _local_338 = ZEXT416((uint)*(float *)(param_5 + 0x2f8));
        local_348 = ZEXT416((uint)*(float *)(param_5 + 0x300));
        local_358 = ZEXT416((uint)*(float *)(param_5 + 0x304));
        local_368 = ZEXT416((uint)*(float *)(param_5 + 0x308));
        local_378 = ZEXT416((uint)*(float *)(param_5 + 0x314));
        local_2b8 = ZEXT416((uint)*(float *)(param_5 + 0x318));
        _local_248 = ZEXT416((uint)*(float *)(param_5 + 0x31c));
        _local_268 = ZEXT416((uint)*(float *)(param_5 + 0x30c));
        local_298 = *(long *)(param_5 + 0x2c0);
        uStack_290 = *(undefined8 *)(param_5 + 0x2c8);
        _local_288 = *(undefined1 (*) [16])(param_5 + 0x2a0);
        _local_258 = *(undefined1 (*) [16])(param_5 + 0x2b0);
        DAT_1014b3318 = operator_new__(0x100);
        auVar46 = local_288;
        fVar40 = (float)auStack_284._0_4_;
        fVar44 = (float)auStack_284._4_4_;
        fVar45 = fStack_27c;
        fVar53 = (float)local_338._0_4_;
        fVar60 = (float)local_318._0_4_;
        fVar63 = (float)local_328._0_4_;
        fVar65 = (float)local_358._0_4_;
        auVar42 = local_258;
        fVar66 = (float)auStack_254._0_4_;
        fVar67 = (float)auStack_254._4_4_;
        fVar69 = fStack_24c;
        fVar71 = (float)local_308._0_4_;
        fVar77 = (float)local_298;
        fVar80 = local_298._4_4_;
        fVar82 = (float)uStack_290;
        fVar72 = uStack_290._4_4_;
        fVar73 = (float)local_2b8._0_4_;
        auVar58 = local_248;
        fVar75 = (float)local_348._0_4_;
        fVar78 = (float)local_378._0_4_;
        fVar81 = (float)local_368._0_4_;
        auVar61 = local_268;
      }
      pfVar22 = DAT_1014b3318;
      *DAT_1014b3318 =
           (float)local_1e8._0_4_ * (float)local_1d8 +
           (float)local_2a8._0_4_ * fVar77 + fVar60 * (float)auVar42 + fVar71 * (float)auVar46;
      pfVar22[1] = (float)local_1e8._0_4_ * (float)auStack_1d4 +
                   (float)local_2a8._0_4_ * fVar80 + fVar60 * fVar66 + fVar71 * fVar40;
      pfVar22[2] = (float)local_1e8._0_4_ * (float)uStack_1d0 +
                   (float)local_2a8._0_4_ * fVar82 + fVar60 * fVar67 + fVar71 * fVar44;
      pfVar22[3] = (float)local_1e8._0_4_ * uStack_1d0._4_4_ +
                   (float)local_2a8._0_4_ * fVar72 + fVar60 * fVar69 + fVar71 * fVar45;
      pfVar22[4] = (float)local_208._0_4_ * (float)local_1d8 +
                   fVar53 * fVar77 +
                   fVar63 * (float)auVar42 + (float)local_218._0_4_ * (float)auVar46;
      pfVar22[5] = (float)local_208._0_4_ * (float)auStack_1d4 +
                   fVar53 * fVar80 + fVar63 * fVar66 + (float)local_218._0_4_ * fVar40;
      pfVar22[6] = (float)local_208._0_4_ * (float)uStack_1d0 +
                   fVar53 * fVar82 + fVar63 * fVar67 + (float)local_218._0_4_ * fVar44;
      pfVar22[7] = (float)local_208._0_4_ * uStack_1d0._4_4_ +
                   fVar53 * fVar72 + fVar63 * fVar69 + (float)local_218._0_4_ * fVar45;
      pfVar22[8] = (float)auVar61 * (float)local_1d8 +
                   fVar81 * fVar77 + fVar65 * (float)auVar42 + fVar75 * (float)auVar46;
      pfVar22[9] = (float)auVar61 * (float)auStack_1d4 +
                   fVar81 * fVar80 + fVar65 * fVar66 + fVar75 * fVar40;
      pfVar22[10] = (float)auVar61 * (float)uStack_1d0 +
                    fVar81 * fVar82 + fVar65 * fVar67 + fVar75 * fVar44;
      pfVar22[0xb] = (float)auVar61 * uStack_1d0._4_4_ +
                     fVar81 * fVar72 + fVar65 * fVar69 + fVar75 * fVar45;
      pfVar22[0xc] = (float)auVar58 * (float)local_1d8 +
                     fVar73 * fVar77 +
                     fVar78 * (float)auVar42 + (float)local_238._0_4_ * (float)auVar46;
      pfVar22[0xd] = (float)auVar58 * (float)auStack_1d4 +
                     fVar73 * fVar80 + fVar78 * fVar66 + (float)local_238._0_4_ * fVar40;
      pfVar22[0xe] = (float)auVar58 * (float)uStack_1d0 +
                     fVar73 * fVar82 + fVar78 * fVar67 + (float)local_238._0_4_ * fVar44;
      pfVar22[0xf] = (float)auVar58 * uStack_1d0._4_4_ +
                     fVar73 * fVar72 + fVar78 * fVar69 + (float)local_238._0_4_ * fVar45;
    }
  }
  else {
    if (*(int *)(param_5 + 0x1e4) == 0) {
      FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27a8);
      FUN_10090392c(&DAT_1014b2580,1);
    }
    else {
LAB_1008fa414:
      FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27c0);
      FUN_10090392c(&DAT_1014b2580,0);
    }
LAB_1008fa435:
    DAT_1014b25c8 = 0;
    if (DAT_1014b2585 != '\0') {
      DAT_1014b2585 = '\0';
      DAT_1014b2678 = DAT_1014b2b10;
      DAT_1014b2b10 = 0;
    }
    local_220 = 0;
  }
  FUN_1008fd990(&local_3c8,param_5 + 0xb8);
  FUN_1008fdc34(&local_1b8,param_5 + 0xb8);
  fVar40 = DAT_102826708;
  _local_308 = ZEXT416((uint)(float)local_1b8);
  _local_318 = ZEXT416((uint)local_1b8._4_4_);
  auStack_264 = (undefined1  [4])fStack_3c4;
  local_268 = (undefined1  [4])local_3c8;
  uStack_260._4_4_ = fStack_3bc;
  uStack_260._0_4_ = fStack_3c0;
  local_298._0_4_ = local_3b8;
  local_298._4_4_ = fStack_3b4;
  uStack_290._0_4_ = fStack_3b0;
  uStack_290._4_4_ = fStack_3ac;
  local_2a8._4_4_ = fStack_3a4;
  local_2a8._0_4_ = local_3a8;
  uStack_2a0._4_4_ = fStack_39c;
  uStack_2a0._0_4_ = fStack_3a0;
  local_218._4_4_ = fStack_394;
  local_218._0_4_ = local_398;
  uStack_210._4_4_ = fStack_38c;
  uStack_210._0_4_ = fStack_390;
  _local_328 = ZEXT416((uint)(float)uStack_1b0);
  _local_1d8 = ZEXT416((uint)uStack_1b0._4_4_);
  _local_338 = ZEXT416((uint)(float)local_1a8);
  local_348 = ZEXT416((uint)local_1a8._4_4_);
  local_358 = ZEXT416((uint)(float)uStack_1a0);
  _local_1e8 = ZEXT416((uint)uStack_1a0._4_4_);
  local_378 = ZEXT416((uint)local_198);
  _local_288 = ZEXT416((uint)fStack_194);
  local_380 = *(undefined4 *)(param_5 + 0x1b8);
  local_388 = *(undefined8 *)(param_5 + 0x1b0);
  fVar44 = *(float *)(param_5 + 0x204) * DAT_102826708;
  local_368 = ZEXT416((uint)fStack_190);
  _local_208 = ZEXT416((uint)fStack_18c);
  local_2b8 = ZEXT416((uint)local_188);
  _local_248 = ZEXT416((uint)fStack_184);
  _local_258 = ZEXT416((uint)fStack_180);
  _local_238 = ZEXT416((uint)fStack_17c);
  uVar1 = *(undefined8 *)(param_5 + 0x1fc);
  if (DAT_1014b2958 == (undefined8 *)0x0) {
    DAT_1014b2958 = operator_new__(0x40);
  }
  puVar21 = DAT_1014b2958;
  *DAT_1014b2958 = CONCAT44(fVar40 * (float)((ulong)uVar1 >> 0x20),fVar40 * (float)uVar1);
  puVar21[1] = CONCAT44(0x3f800000,fVar44);
  if (DAT_1014b2998 == (undefined8 *)0x0) {
    DAT_1014b2998 = operator_new__(0x40);
  }
  puVar21 = DAT_1014b2998;
  uVar1 = *(undefined8 *)(param_5 + 0x20c);
  DAT_1014b2998[1] = *(undefined8 *)(param_5 + 0x214);
  *puVar21 = uVar1;
  if (DAT_1014b33d8 == (undefined8 *)0x0) {
    DAT_1014b33d8 = operator_new__(0x40);
  }
  puVar21 = DAT_1014b33d8;
  *(undefined4 *)(DAT_1014b33d8 + 1) = local_380;
  *puVar21 = local_388;
  *(undefined4 *)((long)puVar21 + 0xc) = 0;
  if (DAT_1014b3298 == (undefined8 *)0x0) {
    DAT_1014b3298 = operator_new__(0x100);
  }
  puVar21 = DAT_1014b3298;
  DAT_1014b3298[7] = CONCAT44(fStack_17c,fStack_180);
  puVar21[6] = CONCAT44(fStack_184,local_188);
  puVar21[5] = CONCAT44(fStack_18c,fStack_190);
  puVar21[4] = CONCAT44(fStack_194,local_198);
  puVar21[3] = uStack_1a0;
  puVar21[2] = local_1a8;
  puVar21[1] = uStack_1b0;
  *puVar21 = local_1b8;
  if (DAT_1014b3218 == (float *)0x0) {
    DAT_1014b3218 = operator_new__(0x100);
  }
  pfVar22 = DAT_1014b3218;
  fVar40 = (float)local_1d8 * (float)local_218._0_4_ +
           (float)local_328._0_4_ * (float)local_2a8._0_4_ +
           (float)local_318._0_4_ * (float)local_298 + (float)local_308._0_4_ * (float)local_268;
  auStack_1d4 = (undefined1  [4])
                ((float)local_1d8 * (float)local_218._4_4_ +
                (float)local_328._0_4_ * (float)local_2a8._4_4_ +
                (float)local_318._0_4_ * local_298._4_4_ +
                (float)local_308._0_4_ * (float)auStack_264);
  uStack_1d0._0_4_ =
       (float)local_1d8 * (float)uStack_210 +
       (float)local_328._0_4_ * (float)uStack_2a0 +
       (float)local_318._0_4_ * (float)uStack_290 + (float)local_308._0_4_ * (float)uStack_260;
  uStack_1d0._4_4_ =
       (float)local_1d8 * uStack_210._4_4_ +
       (float)local_328._0_4_ * uStack_2a0._4_4_ +
       (float)local_318._0_4_ * uStack_290._4_4_ + (float)local_308._0_4_ * uStack_260._4_4_;
  fVar44 = (float)local_1e8._0_4_ * (float)local_218._0_4_ +
           (float)local_358._0_4_ * (float)local_2a8._0_4_ +
           (float)local_348._0_4_ * (float)local_298 + (float)local_338._0_4_ * (float)local_268;
  local_1e8._4_4_ =
       (float)local_1e8._0_4_ * (float)local_218._4_4_ +
       (float)local_358._0_4_ * (float)local_2a8._4_4_ +
       (float)local_348._0_4_ * local_298._4_4_ + (float)local_338._0_4_ * (float)auStack_264;
  uStack_1e0._0_4_ =
       (float)local_1e8._0_4_ * (float)uStack_210 +
       (float)local_358._0_4_ * (float)uStack_2a0 +
       (float)local_348._0_4_ * (float)uStack_290 + (float)local_338._0_4_ * (float)uStack_260;
  uStack_1e0._4_4_ =
       (float)local_1e8._0_4_ * uStack_210._4_4_ +
       (float)local_358._0_4_ * uStack_2a0._4_4_ +
       (float)local_348._0_4_ * uStack_290._4_4_ + (float)local_338._0_4_ * uStack_260._4_4_;
  fVar45 = (float)local_208._0_4_ * (float)local_218._0_4_ +
           (float)local_368._0_4_ * (float)local_2a8._0_4_ +
           (float)local_288 * (float)local_298 + (float)local_378._0_4_ * (float)local_268;
  local_208._4_4_ =
       (float)local_208._0_4_ * (float)local_218._4_4_ +
       (float)local_368._0_4_ * (float)local_2a8._4_4_ +
       (float)local_288 * local_298._4_4_ + (float)local_378._0_4_ * (float)auStack_264;
  uStack_200._0_4_ =
       (float)local_208._0_4_ * (float)uStack_210 +
       (float)local_368._0_4_ * (float)uStack_2a0 +
       (float)local_288 * (float)uStack_290 + (float)local_378._0_4_ * (float)uStack_260;
  uStack_200._4_4_ =
       (float)local_208._0_4_ * uStack_210._4_4_ +
       (float)local_368._0_4_ * uStack_2a0._4_4_ +
       (float)local_288 * uStack_290._4_4_ + (float)local_378._0_4_ * uStack_260._4_4_;
  fVar53 = (float)local_238._0_4_ * (float)local_218._0_4_ +
           (float)local_258 * (float)local_2a8._0_4_ +
           (float)local_248 * (float)local_298 + (float)local_2b8._0_4_ * (float)local_268;
  local_238._4_4_ =
       (float)local_238._0_4_ * (float)local_218._4_4_ +
       (float)local_258 * (float)local_2a8._4_4_ +
       (float)local_248 * local_298._4_4_ + (float)local_2b8._0_4_ * (float)auStack_264;
  uStack_230._0_4_ =
       (float)local_238._0_4_ * (float)uStack_210 +
       (float)local_258 * (float)uStack_2a0 +
       (float)local_248 * (float)uStack_290 + (float)local_2b8._0_4_ * (float)uStack_260;
  uStack_230._4_4_ =
       (float)local_238._0_4_ * uStack_210._4_4_ +
       (float)local_258 * uStack_2a0._4_4_ +
       (float)local_248 * uStack_290._4_4_ + (float)local_2b8._0_4_ * uStack_260._4_4_;
  local_1d8 = (undefined1  [4])fVar40;
  *DAT_1014b3218 = fVar40;
  pfVar22[1] = (float)auStack_1d4;
  pfVar22[2] = (float)uStack_1d0;
  pfVar22[3] = uStack_1d0._4_4_;
  local_1e8._0_4_ = fVar44;
  pfVar22[4] = fVar44;
  pfVar22[5] = (float)local_1e8._4_4_;
  pfVar22[6] = (float)uStack_1e0;
  pfVar22[7] = uStack_1e0._4_4_;
  local_208._0_4_ = fVar45;
  pfVar22[8] = fVar45;
  pfVar22[9] = (float)local_208._4_4_;
  pfVar22[10] = (float)uStack_200;
  pfVar22[0xb] = uStack_200._4_4_;
  local_238._0_4_ = fVar53;
  pfVar22[0xc] = fVar53;
  pfVar22[0xd] = (float)local_238._4_4_;
  pfVar22[0xe] = (float)uStack_230;
  pfVar22[0xf] = uStack_230._4_4_;
  if ((char)param_6 != '\0') {
    lVar20 = *(long *)(param_4 + 0xca18);
    puVar21 = *(undefined8 **)(lVar20 + 0x228);
    if (puVar21 == (undefined8 *)0x0) {
      puVar21 = operator_new__(0x100);
      *(undefined8 **)(lVar20 + 0x228) = puVar21;
    }
    *puVar21 = _local_1d8;
    puVar21[1] = uStack_1d0;
    puVar21[2] = local_1e8;
    puVar21[3] = uStack_1e0;
    puVar21[4] = local_208;
    puVar21[5] = uStack_200;
    puVar21[6] = local_238;
    puVar21[7] = uStack_230;
    *(undefined4 *)(lVar20 + 0x20c) = 1;
  }
  fVar40 = (float)(DAT_101843d90 % 1000000000) / 100000.0;
  if (DAT_1014b264c == fVar40) {
    if (!(NAN(DAT_1014b264c) || NAN(fVar40))) goto LAB_1008fa95b;
  }
  DAT_1014b264c = fVar40;
  DAT_1014b2a50 = fVar40;
LAB_1008fa95b:
  *(undefined8 *)(param_4 + 0x48) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(param_4 + 0x40) = 0;
  if ((char)param_6 != '\0') {
    uVar1 = *(undefined8 *)(param_4 + 0xd618);
    if ((char)param_7 != '\0') {
      uVar3 = *(undefined8 *)(*(long *)(param_5 + 0x298) + 8);
      if (*(int *)(param_4 + 0xd608) == 0) {
        FUN_1008f386c(param_4,uVar3,*(undefined8 *)(*(long *)(param_5 + 0x298) + 0x48),0xffffffff);
      }
      else {
        FUN_1008f386c(param_4,uVar3,0,0xffffffff);
      }
      FUN_1008fdd52(0x3f800000,&DAT_1014b2580,0,0,3,0xffffffff,0);
    }
    if (DAT_1014b2585 != '\0') {
      DAT_1014b2585 = '\0';
      DAT_1014b2678 = DAT_1014b2b10;
      DAT_1014b2b10 = 0;
    }
    local_2a8 = (undefined1  [8])uVar1;
    local_26c = param_7;
    FUN_10090392c(&DAT_1014b2580,0);
    DAT_1014b25c8 = 0;
    FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27a8);
    *(undefined4 *)(*(long *)(param_4 + 0xca18) + 0x1f8) = *(undefined4 *)(param_5 + 0x1d4);
    lVar20 = *(long *)(param_5 + 600);
    lVar29 = *(long *)(param_5 + 0x260);
    if (lVar29 != lVar20) {
      lVar39 = 0;
      uVar37 = 0;
      do {
        lVar30 = *(long *)(lVar20 + (lVar39 >> 0x1d));
        lVar28 = *(long *)(*(long *)(lVar30 + 0x938) + 8);
        if (((*(uint *)(lVar28 + 0xb0) & 0x1000c) == 0) &&
           ((*(byte *)(*(long *)(lVar28 + 0x168) + 0xad) & 1) == 0)) {
          FUN_1008fde5c(param_5,*(long *)(lVar30 + 0x938),&local_2f8);
          lVar20 = *(long *)(lVar30 + 0x938);
          uVar33 = *(uint *)(*(long *)(*(long *)(lVar20 + 8) + 0x168) + 0xac);
          if ((int)uVar33 < 0) {
            uVar31 = (uint)CONCAT71((int7)((ulong)lVar20 >> 8),*(long *)(lVar20 + 0x120) != 0);
          }
          else {
            uVar31 = 0;
          }
          uVar34 = 0;
          if (DAT_101465278 != 0) {
            uVar34 = (ulong)(uVar33 >> 0xd & 1);
          }
          uVar33 = *(uint *)(*(long *)(lVar20 + 8) + 0xb0) >> 0xc & 3;
          local_218._0_4_ = uVar31;
          lVar20 = (ulong)(uVar31 & 0xff) * 0x10 + local_1c0 + (ulong)(uVar33 != 0) * 8;
          iVar18 = *(int *)(lVar20 + 0x9c + uVar34 * 4);
          if (*(int *)(local_1c0 + 0x40) != iVar18) {
            *(int *)(local_1c0 + 0x40) = iVar18;
            lVar29 = *(long *)(local_1c0 + 0xca18);
            *(undefined4 *)(lVar29 + 0x314) = *(undefined4 *)(lVar20 + 0x9c + uVar34 * 4);
            *(undefined8 *)(lVar29 + 0x308) = 0;
            *(undefined4 *)(lVar29 + 0x310) = 0;
            (**(code **)PTR____glewUseProgram_100c10780)();
          }
          if ((uVar33 != 0) &&
             (lVar20 = *(long *)(*(long *)(*(long *)(lVar30 + 0x938) + 8) + 0x170), lVar20 != 0)) {
            uVar41 = 0x3d008081;
            if (uVar33 != 1) {
              uVar41 = *(undefined4 *)(&DAT_100b4d3b8 + (ulong)(uVar33 == 2) * 4);
            }
            *(undefined4 *)(*(long *)(local_1c0 + 0xca18) + 0x1d0) = uVar41;
            if (((*(byte *)(lVar20 + 0xbb) & 0x10) == 0) || (*(int *)(lVar20 + 0xf4) != 2)) {
              if (*(char *)(lVar20 + 0xac) == '\0') {
                uVar41 = 0;
              }
              else {
                uVar41 = **(undefined4 **)(lVar20 + 0xd8);
              }
            }
            else {
              uVar41 = *(undefined4 *)(lVar20 + 0xf8);
            }
            FUN_100903712(9,uVar41,DAT_1014b2720,0);
          }
          FUN_1008fddfc(*(undefined4 *)(*(long *)(lVar30 + 0x938) + 0x2c));
          lVar20 = *(long *)(local_1c0 + 0xca18);
          pfVar22 = *(float **)(lVar20 + 0x250);
          auVar46 = (undefined1  [4])local_2d8;
          fVar40 = fStack_2d4;
          fVar44 = fStack_2d0;
          fVar45 = fStack_2cc;
          auVar42 = (undefined1  [4])local_2c8;
          fVar53 = fStack_2c4;
          fVar60 = fStack_2c0;
          fVar63 = fStack_2bc;
          fVar65 = (float)local_2f8;
          fVar66 = local_2f8._4_4_;
          fVar67 = fStack_2f0;
          uStack_290._4_4_ = fStack_2ec;
          auVar58 = (undefined1  [4])local_2e8;
          auVar61 = (undefined1  [4])fStack_2e4;
          fVar69 = fStack_2e0;
          fVar71 = fStack_2dc;
          if (pfVar22 == (float *)0x0) {
            auStack_244._0_4_ = fStack_2c4;
            local_248 = (undefined1  [4])local_2c8;
            auStack_244._4_4_ = fStack_2c0;
            fStack_23c = fStack_2bc;
            auStack_254._0_4_ = fStack_2d4;
            local_258 = (undefined1  [4])local_2d8;
            auStack_254._4_4_ = fStack_2d0;
            fStack_24c = fStack_2cc;
            auStack_264 = (undefined1  [4])fStack_2e4;
            local_268 = (undefined1  [4])local_2e8;
            uStack_260._0_4_ = fStack_2e0;
            uStack_260._4_4_ = fStack_2dc;
            local_298._0_4_ = (float)local_2f8;
            local_298._4_4_ = local_2f8._4_4_;
            uStack_290._0_4_ = fStack_2f0;
            pfVar22 = operator_new__(0x100);
            *(float **)(lVar20 + 0x250) = pfVar22;
            auVar46 = local_258;
            fVar40 = (float)auStack_254._0_4_;
            fVar44 = (float)auStack_254._4_4_;
            fVar45 = fStack_24c;
            auVar42 = local_248;
            fVar53 = (float)auStack_244._0_4_;
            fVar60 = (float)auStack_244._4_4_;
            fVar63 = fStack_23c;
            fVar65 = (float)local_298;
            fVar66 = local_298._4_4_;
            fVar67 = (float)uStack_290;
            auVar58 = local_268;
            auVar61 = auStack_264;
            fVar69 = (float)uStack_260;
            fVar71 = uStack_260._4_4_;
          }
          *pfVar22 = uStack_290._4_4_ * (float)local_238._0_4_ +
                     fVar67 * (float)local_208._0_4_ +
                     fVar66 * (float)local_1e8._0_4_ + fVar65 * (float)local_1d8;
          pfVar22[1] = uStack_290._4_4_ * (float)local_238._4_4_ +
                       fVar67 * (float)local_208._4_4_ +
                       fVar66 * (float)local_1e8._4_4_ + fVar65 * (float)auStack_1d4;
          pfVar22[2] = uStack_290._4_4_ * (float)uStack_230 +
                       fVar67 * (float)uStack_200 +
                       fVar66 * (float)uStack_1e0 + fVar65 * (float)uStack_1d0;
          pfVar22[3] = uStack_290._4_4_ * uStack_230._4_4_ +
                       fVar67 * uStack_200._4_4_ +
                       fVar66 * uStack_1e0._4_4_ + fVar65 * uStack_1d0._4_4_;
          pfVar22[4] = fVar71 * (float)local_238._0_4_ +
                       fVar69 * (float)local_208._0_4_ +
                       (float)auVar61 * (float)local_1e8._0_4_ + (float)auVar58 * (float)local_1d8;
          pfVar22[5] = fVar71 * (float)local_238._4_4_ +
                       fVar69 * (float)local_208._4_4_ +
                       (float)auVar61 * (float)local_1e8._4_4_ + (float)auVar58 * (float)auStack_1d4
          ;
          pfVar22[6] = fVar71 * (float)uStack_230 +
                       fVar69 * (float)uStack_200 +
                       (float)auVar61 * (float)uStack_1e0 + (float)auVar58 * (float)uStack_1d0;
          pfVar22[7] = fVar71 * uStack_230._4_4_ +
                       fVar69 * uStack_200._4_4_ +
                       (float)auVar61 * uStack_1e0._4_4_ + (float)auVar58 * uStack_1d0._4_4_;
          pfVar22[8] = fVar45 * (float)local_238._0_4_ +
                       fVar44 * (float)local_208._0_4_ +
                       fVar40 * (float)local_1e8._0_4_ + (float)auVar46 * (float)local_1d8;
          pfVar22[9] = fVar45 * (float)local_238._4_4_ +
                       fVar44 * (float)local_208._4_4_ +
                       fVar40 * (float)local_1e8._4_4_ + (float)auVar46 * (float)auStack_1d4;
          pfVar22[10] = fVar45 * (float)uStack_230 +
                        fVar44 * (float)uStack_200 +
                        fVar40 * (float)uStack_1e0 + (float)auVar46 * (float)uStack_1d0;
          pfVar22[0xb] = fVar45 * uStack_230._4_4_ +
                         fVar44 * uStack_200._4_4_ +
                         fVar40 * uStack_1e0._4_4_ + (float)auVar46 * uStack_1d0._4_4_;
          pfVar22[0xc] = fVar63 * (float)local_238._0_4_ +
                         fVar60 * (float)local_208._0_4_ +
                         fVar53 * (float)local_1e8._0_4_ + (float)auVar42 * (float)local_1d8;
          pfVar22[0xd] = fVar63 * (float)local_238._4_4_ +
                         fVar60 * (float)local_208._4_4_ +
                         fVar53 * (float)local_1e8._4_4_ + (float)auVar42 * (float)auStack_1d4;
          pfVar22[0xe] = fVar63 * (float)uStack_230 +
                         fVar60 * (float)uStack_200 +
                         fVar53 * (float)uStack_1e0 + (float)auVar42 * (float)uStack_1d0;
          pfVar22[0xf] = fVar63 * uStack_230._4_4_ +
                         fVar60 * uStack_200._4_4_ +
                         fVar53 * uStack_1e0._4_4_ + (float)auVar42 * uStack_1d0._4_4_;
          *(undefined4 *)(lVar20 + 0x234) = 1;
          if (local_218[0] != '\0') {
            pvVar4 = *(void **)(*(long *)(lVar30 + 0x938) + 0x120);
            lVar20 = *(long *)(local_1c0 + 0xca18);
            local_218 = (undefined1  [8])lVar20;
            if (pvVar4 == (void *)0x0) {
              pvVar4 = *(void **)(local_1c0 + 0x50);
              pvVar23 = *(void **)(lVar20 + 0x2a0);
              if (pvVar23 == (void *)0x0) {
                pvVar23 = operator_new__(0x2000);
                *(void **)((long)local_218 + 0x2a0) = pvVar23;
              }
              _memcpy(pvVar23,pvVar4,0x800);
              uVar33 = 0x20;
            }
            else {
              uVar33 = *(uint *)(*(long *)(lVar30 + 0x938) + 0x118);
              pvVar23 = *(void **)(lVar20 + 0x2a0);
              if (pvVar23 == (void *)0x0) {
                pvVar23 = operator_new__((ulong)uVar33 << 8);
                *(void **)((long)local_218 + 0x2a0) = pvVar23;
              }
              _memcpy(pvVar23,pvVar4,(ulong)uVar33 << 6);
            }
            *(uint *)((long)local_218 + 0x284) = uVar33;
          }
          lVar20 = *(long *)(lVar30 + 0x938);
          (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,*(undefined4 *)(lVar20 + 0x40));
          (**(code **)PTR____glewBindBuffer_100c10668)(0x8893,*(undefined4 *)(lVar20 + 0x54));
          FUN_100a53888(*(undefined8 *)(local_1c0 + 0xca18));
          uVar41 = *(undefined4 *)(lVar20 + 0x38);
          *(undefined4 *)(local_1c0 + 0x10) = uVar41;
          FUN_1008f3aee(uVar41,*(undefined8 *)(local_1c0 + 0xca18));
          _glDrawElements(4,*(undefined4 *)(lVar20 + 0x92c),0x1403,0);
          lVar20 = *(long *)(local_1f0 + 600);
          lVar29 = *(long *)(local_1f0 + 0x260);
          param_5 = local_1f0;
        }
        uVar37 = uVar37 + 1;
        lVar39 = lVar39 + 0x100000000;
      } while (uVar37 < (ulong)(lVar29 - lVar20 >> 3));
    }
    param_4 = local_1c0;
    param_7 = local_26c;
    if ((char)local_26c != '\0') {
      puVar21 = (undefined8 *)(*(long *)(param_5 + 0x298) + 0x48);
      if (*(int *)(local_1c0 + 0xd608) != 0) {
        puVar21 = (undefined8 *)(*(long *)(param_5 + 0x298) + 0x10);
      }
      FUN_1008f386c(local_1c0,local_2a8,*puVar21,0xffffffff);
      FUN_1008fdd52(0x3f800000,&DAT_1014b2580,0,0,2,0,0);
    }
    *(undefined4 *)(param_4 + 0x40) = 0;
  }
  lVar20 = *(long *)(*(long *)(param_5 + 0x298) + 8);
  if (((lVar20 == 0) || ((char)param_7 == '\0')) || (*(char *)(lVar20 + 0xac) == '\0')) {
    DAT_1014b2d80 = 0;
    uVar33 = (uint)local_220;
  }
  else {
    if (((*(uint *)(lVar20 + 0xb8) & 0x10000000) == 0) || (*(int *)(lVar20 + 0xf4) != 2)) {
      piVar24 = *(int **)(lVar20 + 0xd8);
    }
    else {
      piVar24 = (int *)(lVar20 + 0xf8);
    }
    iVar18 = *piVar24;
    auVar46 = (undefined1  [4])(float)*(int *)(lVar20 + 0xc4);
    fVar40 = (float)*(int *)(lVar20 + 0xc0);
    if (DAT_1014b2618 != iVar18) {
      local_1e8._0_4_ = (float)*(int *)(lVar20 + 0xc0);
      local_1d8 = (undefined1  [4])(float)*(int *)(lVar20 + 0xc4);
      DAT_1014b2618 = iVar18;
      FUN_100903712(5,iVar18,DAT_1014b2700);
      DAT_1014b2d00 = 5;
      auVar46 = local_1d8;
      fVar40 = (float)local_1e8._0_4_;
    }
    DAT_1014b2d80 = 1;
    DAT_1014b2dd0 = 1.0 / *(float *)(param_5 + 0x1d4);
    if (DAT_1014b2e18 == (float *)0x0) {
      local_1e8._0_4_ = fVar40;
      local_1d8 = auVar46;
      DAT_1014b2e18 = operator_new__(0x40);
      auVar46 = local_1d8;
      fVar40 = (float)local_1e8._0_4_;
    }
    pfVar22 = DAT_1014b2e18;
    *DAT_1014b2e18 = (1.0 / fVar40) * 0.5;
    pfVar22[1] = (1.0 / (float)auVar46) * 0.5;
    pfVar22[2] = 1.0 / fVar40;
    pfVar22[3] = 1.0 / (float)auVar46;
    lVar20 = *(long *)(param_4 + 0x90);
    uVar33 = (uint)local_220;
    if ((lVar20 != 0) && (*(char *)(lVar20 + 0xac) != '\0')) {
      if (((*(uint *)(lVar20 + 0xb8) & 0x10000000) == 0) || (*(int *)(lVar20 + 0xf4) != 2)) {
        piVar24 = *(int **)(lVar20 + 0xd8);
      }
      else {
        piVar24 = (int *)(lVar20 + 0xf8);
      }
      iVar18 = *piVar24;
      if (DAT_1014b2620 != iVar18) {
        DAT_1014b2620 = iVar18;
        FUN_100903712(8,iVar18,DAT_1014b2718);
        DAT_1014b2d40 = 8;
      }
    }
  }
  DAT_1014b2e50 = DAT_101465270;
  DAT_1014b3450 = DAT_102826710;
  if ((char)uVar33 != '\0') {
    if ((*(long *)(param_5 + 0x250) == 0) || (*(char *)(*(long *)(param_5 + 0x250) + 0x2c) == '\0'))
    {
      uVar33 = 0;
    }
    else {
      uVar33 = (uint)(DAT_101465170 != 0);
    }
  }
  lVar20 = *(long *)(param_5 + 600);
  lVar29 = *(long *)(param_5 + 0x260);
  if (lVar29 != lVar20) {
    local_298._0_4_ = (float)(uVar33 & 0xff);
    local_378._0_8_ = local_1c0 + 0x80;
    local_368._0_8_ = local_1c0 + 0x88;
    local_2b8._0_8_ = local_1c0 + 0x60;
    local_358._0_8_ = local_1c0 + 0x68;
    local_348._0_8_ = local_1c0 + 0x58;
    local_218 = (undefined1  [8])(local_1c0 + 0x78);
    local_2a8 = (undefined1  [8])(local_1c0 + 0x70);
    uVar37 = 0;
    do {
      lVar39 = *(long *)(lVar20 + (long)(int)uVar37 * 8);
      lVar30 = *(long *)(*(long *)(lVar39 + 0x938) + 8);
      if ((*(char *)(param_5 + 0x1e3) == '\0') || ((*(uint *)(lVar30 + 0xb0) & 0x1011c) == 0)) {
        if ((*(byte *)(*(long *)(lVar30 + 0x168) + 0xad) & 1) != 0) {
          param_5 = local_1f0;
          if (*(long *)(*(long *)(local_1f0 + 0x298) + 0x40) == 0) goto LAB_1008fbfb4;
          lVar20 = *(long *)(*(long *)(local_1f0 + 0x298) + 8);
          if ((((lVar20 == 0) || (*(long *)(local_1c0 + 0xd618) == 0)) ||
              (*(char *)(lVar20 + 0xac) == '\0')) ||
             (((*(byte *)(lVar30 + 0xb0) & 4) == 0 ||
              (*(int *)(local_1c0 + 0x98) == *(int *)(local_1c0 + 0x30))))) goto LAB_1008fb2ef;
          *(int *)(local_1c0 + 0x98) = *(int *)(local_1c0 + 0x30);
          lVar29 = *(long *)(local_1c0 + 0x90);
          if (lVar29 == 0) {
            iVar18 = *(int *)(lVar20 + 0xc0);
LAB_1008fc740:
            lVar29 = FUN_100a5cfd8(&DAT_10384ba20,iVar18 / 2,*(int *)(lVar20 + 0xc4) / 2,0x16,1,0,0)
            ;
            *(long *)(local_1c0 + 0x90) = lVar29;
          }
          else {
            iVar18 = *(int *)(lVar20 + 0xc0);
            if ((*(int *)(lVar29 + 0xc0) != iVar18 / 2) ||
               (*(int *)(lVar29 + 0xc4) != *(int *)(lVar20 + 0xc4) / 2)) {
              *(undefined4 *)(lVar29 + 0xa0) = 0;
              goto LAB_1008fc740;
            }
          }
          if (*(char *)(lVar29 + 0xac) != '\0') {
            uVar1 = *(undefined8 *)(local_1c0 + 0xd618);
            uVar3 = *(undefined8 *)(local_1c0 + 0xd620);
            FUN_1008f386c(local_1c0,0,0,0xffffffff);
            FUN_1008f386c(local_1c0,uVar1,uVar3,0xffffffff);
          }
        }
LAB_1008fb2ef:
        plVar38 = (long *)(lVar39 + 0x938);
        iVar18 = *(int *)(local_1f0 + 0x1e4);
        if (((*(char *)(local_1f0 + 0x1e2) == '\0') && (iVar18 == 0)) &&
           (iVar18 = 0, *(char *)(local_1f0 + 0x1e3) == '\0')) {
          lVar20 = *(long *)(*plVar38 + 8);
          if (*(long *)(local_1c0 + 0x48) != lVar20) {
            *(long *)(local_1c0 + 0x48) = lVar20;
            if (((*(long *)(local_1f0 + 0x250) == 0) ||
                (*(char *)(*(long *)(local_1f0 + 0x250) + 0x10) == '\0')) ||
               ((*(byte *)(lVar20 + 0xb0) & 1) != 0)) {
              if (DAT_1014b2585 != '\0') {
                DAT_1014b2585 = '\0';
                DAT_1014b2678 = DAT_1014b2b10;
                DAT_1014b2b10 = 0;
              }
            }
            else if (DAT_1014b2585 != '\x01') {
              DAT_1014b2585 = '\x01';
              DAT_1014b2b10 = DAT_1014b2678;
            }
            if ((*(uint *)(lVar20 + 0xb0) & 0x10) == 0) {
              FUN_1008fd80a();
            }
            else {
              FUN_1008fd80a();
            }
            uVar33 = *(uint *)(lVar20 + 0xb0) >> 0xc & 3;
            if ((uVar33 != 0) && (DAT_1014b25c8 != uVar33)) {
              DAT_1014b2a90 = 0x3d000000;
              if (uVar33 != 1) {
                DAT_1014b2a90 = *(undefined4 *)(&DAT_100b4d3c0 + (ulong)(uVar33 == 2) * 4);
              }
            }
            DAT_1014b25c8 = uVar33;
            if ((*(byte *)(*(long *)(lVar20 + 0x168) + 0xac) & 0x20) != 0) {
              fVar40 = *(float *)(lVar20 + 0x160);
              if (fVar40 == _DAT_1014b2638) {
                if (NAN(fVar40) || NAN(_DAT_1014b2638)) goto LAB_1008fc129;
              }
              else {
LAB_1008fc129:
                _DAT_1014b2638 = fVar40;
                DAT_1014b28d0 = fVar40;
              }
              fVar40 = *(float *)(lVar20 + 0x150);
              if ((DAT_1014b2650 == fVar40) && (!NAN(DAT_1014b2650) && !NAN(fVar40))) {
                if ((DAT_1014b2654 == *(float *)(lVar20 + 0x154)) &&
                   (!NAN(DAT_1014b2654) && !NAN(*(float *)(lVar20 + 0x154)))) {
                  if ((DAT_1014b2658 == *(float *)(lVar20 + 0x158)) &&
                     (!NAN(DAT_1014b2658) && !NAN(*(float *)(lVar20 + 0x158)))) goto LAB_1008fc20c;
                }
              }
              DAT_1014b2654 = *(float *)(lVar20 + 0x154);
              DAT_1014b2658 = *(float *)(lVar20 + 0x158);
              DAT_1014b2650 = fVar40;
              if (DAT_1014b2918 == (undefined8 *)0x0) {
                DAT_1014b2918 = operator_new__(0x40);
              }
              puVar21 = DAT_1014b2918;
              uVar1 = *(undefined8 *)(lVar20 + 0x150);
              DAT_1014b2918[1] = *(undefined8 *)(lVar20 + 0x158);
              *puVar21 = uVar1;
            }
LAB_1008fc20c:
            lVar29 = *(long *)(lVar20 + 0x170);
            if (((lVar29 != 0) &&
                (iVar18 = FUN_100905b88(*(undefined4 *)(*plVar38 + 0x28)), iVar18 != 0)) &&
               (DAT_1014b2600 != iVar18)) {
              DAT_1014b2600 = iVar18;
              if (*(int *)(lVar29 + 0xb4) == 1) {
                FUN_100903712(9,iVar18,DAT_1014b2738);
              }
              else {
                FUN_100903712(9,iVar18,DAT_1014b2720);
              }
              DAT_1014b2b40 = 9;
            }
            if ((*(long *)(lVar20 + 0x178) != 0) &&
               (iVar18 = FUN_100905b88(*(undefined4 *)(*plVar38 + 0x28)), DAT_1014b2608 != iVar18))
            {
              DAT_1014b2608 = iVar18;
              FUN_100903712(2,iVar18,DAT_1014b26e8);
              DAT_1014b2b80 = 2;
            }
            if ((*(long *)(lVar20 + 0x180) != 0) &&
               (iVar18 = FUN_100905b88(*(undefined4 *)(*plVar38 + 0x28)), DAT_1014b260c != iVar18))
            {
              DAT_1014b260c = iVar18;
              FUN_100903712(3,iVar18,DAT_1014b26f0);
              DAT_1014b2c00 = 3;
            }
            if ((*(long *)(lVar20 + 400) != 0) &&
               (iVar18 = FUN_100905b88(*(undefined4 *)(*plVar38 + 0x28)), DAT_1014b2610 != iVar18))
            {
              DAT_1014b2610 = iVar18;
              FUN_100903712(4,iVar18,DAT_1014b26f8);
              DAT_1014b2bc0 = 4;
            }
            lVar29 = *(long *)(lVar20 + 0x188);
            if (lVar29 != 0) {
              if ((*(uint *)(lVar29 + 0xb8) & 0x40) == 0) {
                iVar18 = FUN_100905b88(*(undefined4 *)(*plVar38 + 0x28));
                if (DAT_1014b2614 != iVar18) {
                  DAT_1014b2614 = iVar18;
                  FUN_100903712(1,iVar18,DAT_1014b26e0);
                  DAT_1014b2c40 = 1;
                }
              }
              else {
                iVar18 = *(int *)(lVar29 + 0xe8);
                if (DAT_1014b261c != iVar18) {
                  DAT_1014b261c = iVar18;
                  FUN_100903712(6,iVar18,DAT_1014b2708);
                  DAT_1014b2cc0 = 6;
                }
              }
            }
            if ((*(byte *)(*(long *)(lVar20 + 0x168) + 0xad) & 1) != 0) {
              lVar29 = *(long *)(*(long *)(local_1f0 + 0x298) + 0x40);
              if (((*(uint *)(lVar29 + 0xb8) & 0x10000000) == 0) || (*(int *)(lVar29 + 0xf4) != 2))
              {
                if (*(char *)(lVar29 + 0xac) == '\0') {
                  iVar18 = 0;
                }
                else {
                  iVar18 = **(int **)(lVar29 + 0xd8);
                }
              }
              else {
                iVar18 = *(int *)(lVar29 + 0xf8);
              }
              if (DAT_1014b2614 != iVar18) {
                DAT_1014b2614 = iVar18;
                FUN_100903712(1,iVar18,DAT_1014b26e0);
                DAT_1014b2c40 = 1;
              }
            }
          }
          lVar20 = *(long *)(lVar20 + 0x168);
          iVar18 = 0;
          if ((*(char *)(local_1f0 + 0x1e0) != '\0') && (-1 < *(char *)(lVar20 + 0xac))) {
            lVar29 = *(long *)(local_1f0 + 0x228);
            iVar18 = 0;
            lVar39 = *(long *)(local_1f0 + 0x230) - lVar29;
            auVar46 = (undefined1  [4])0;
            if (lVar39 == 0) {
LAB_1008fc681:
              _memset_pattern16(&DAT_10145c960 + (int)auVar46,&DAT_100b4d1f0,
                                (ulong)(3 - (int)auVar46) * 4 + 4);
            }
            else {
              lVar30 = *plVar38;
              fVar40 = *(float *)(lVar30 + 0x24);
              uVar35 = lVar39 >> 3;
              uVar34 = 0;
              iVar18 = 0;
              auVar7._12_4_ = 0;
              auVar7._0_12_ = _auStack_1d4;
              _local_1d8 = auVar7 << 0x20;
              iVar36 = 0;
              local_1e8 = (undefined1  [8])lVar29;
              local_208 = (undefined1  [8])uVar35;
              do {
                piVar24 = *(int **)(lVar29 + uVar34 * 8);
                if (*piVar24 == 0) {
                  fVar53 = (float)piVar24[10] - *(float *)(lVar30 + 0x8c);
                  fVar44 = (float)piVar24[9] - *(float *)(lVar30 + 0x88);
                  fVar45 = (float)piVar24[0xb] - *(float *)(lVar30 + 0x90);
                  fVar44 = fVar45 * fVar45 + fVar53 * fVar53 + fVar44 * fVar44;
                  if (fVar44 - fVar40 * fVar40 < (float)piVar24[0x15] * (float)piVar24[0x15]) {
                    fVar44 = ((float)piVar24[1] + (float)piVar24[2] + (float)piVar24[3]) / fVar44;
                    iVar19 = iVar18;
                    if (iVar18 < 1) {
LAB_1008fc607:
                      lVar39 = (long)iVar19;
                      lVar28 = 3;
                      do {
                        *(undefined4 *)(&DAT_10145c970 + lVar28 * 4) = (&DAT_10145c96c)[lVar28];
                        (&DAT_10145c960)[lVar28] = (&DAT_10145c95c)[lVar28];
                        lVar28 = lVar28 + -1;
                      } while (lVar39 < lVar28);
                    }
                    else {
                      lVar39 = (long)iVar18;
                      bVar32 = false;
                      iVar26 = iVar18;
                      do {
                        iVar26 = iVar26 + -1;
                        bVar6 = true;
                        if ((float)(&DAT_10145c96c)[lVar39] <= fVar44) {
                          iVar19 = iVar26;
                          bVar6 = bVar32;
                        }
                        if (bVar6) break;
                        bVar5 = 1 < lVar39;
                        lVar39 = lVar39 + -1;
                        bVar32 = bVar6;
                      } while (bVar5);
                      if (3 < iVar19) goto LAB_1008fc661;
                      if (iVar19 != 3) goto LAB_1008fc607;
                      lVar39 = 3;
                    }
                    *(float *)(&DAT_10145c970 + lVar39 * 4) = fVar44;
                    (&DAT_10145c960)[lVar39] = iVar36;
                    iVar18 = iVar18 + 1;
                    if (4 < iVar18) {
                      iVar18 = 4;
                    }
                    local_1d8 = (undefined1  [4])((int)local_1d8 + 1);
                  }
LAB_1008fc661:
                  iVar36 = iVar36 + 1;
                }
              } while ((iVar36 < 10) && (uVar34 = uVar34 + 1, uVar34 < uVar35));
              auVar46 = local_1d8;
              if ((int)local_1d8 < 4) goto LAB_1008fc681;
            }
            if (0 < iVar18) {
              piVar24 = &DAT_10145c960;
              lVar29 = 0;
              do {
                if ((&DAT_1014b2628)[lVar29] != *piVar24) {
                  (&DAT_1014b2628)[lVar29] = *piVar24;
                  if (DAT_1014b2e88 == (undefined8 *)0x0) {
                    DAT_1014b2e88 = operator_new__(0x10);
                  }
                  puVar21 = DAT_1014b2e88;
                  DAT_1014b2e88[1] = _DAT_10145c968;
                  *puVar21 = _DAT_10145c960;
                  break;
                }
                lVar29 = lVar29 + 1;
                piVar24 = piVar24 + 1;
              } while (lVar29 < iVar18);
            }
          }
          if (DAT_1014b2624 != iVar18) {
            DAT_1014b2624 = iVar18;
            DAT_1014b3140 = iVar18;
          }
        }
        else {
          uVar33 = *(uint *)(*(long *)(*(long *)(*plVar38 + 8) + 0x168) + 0xac);
          if (iVar18 == 0) {
            if (*(char *)(local_1f0 + 0x1e2) == '\0') {
              plVar27 = (long *)local_368._0_8_;
              if ((uVar33 & 0x80000000) != 0) {
                plVar27 = (long *)local_378._0_8_;
              }
            }
            else {
              plVar27 = (long *)local_2b8._0_8_;
              if ((uVar33 & 0x80000000) == 0) {
                plVar27 = (long *)local_348._0_8_;
                if ((short)uVar33 < 0) {
                  plVar27 = (long *)local_358._0_8_;
                }
              }
            }
            lVar20 = *plVar27;
            lVar29 = *(long *)(*(long *)(*plVar38 + 8) + 0x170);
            if (lVar29 != 0) {
              if (((*(uint *)(lVar29 + 0xb8) & 0x10000000) == 0) || (*(int *)(lVar29 + 0xf4) != 2))
              {
                if (*(char *)(lVar29 + 0xac) == '\0') {
                  iVar18 = 0;
                }
                else {
                  iVar18 = **(int **)(lVar29 + 0xd8);
                }
              }
              else {
                iVar18 = *(int *)(lVar29 + 0xf8);
              }
              if (DAT_1014b2600 != iVar18) {
                DAT_1014b2600 = iVar18;
                FUN_100903712(9,iVar18,DAT_1014b2720);
                DAT_1014b2b40 = 9;
              }
            }
          }
          else {
            auVar25 = local_218;
            if ((uVar33 & 0x80000000) == 0) {
              auVar25 = local_2a8;
            }
            lVar20 = *(long *)auVar25;
          }
        }
        *(long *)(local_1c0 + 0x38) = lVar20;
        lVar29 = *(long *)(lVar20 + 0x378);
        if (((*(byte *)(lVar29 + 0xb0) & 1) == 0) || (fVar40 = 4.2039e-45, DAT_102822d79 == '\0')) {
          fVar40 = (float)local_298;
          if (DAT_1014651cc != 2) {
            fVar40 = 2.8026e-45;
          }
          if ((*(byte *)(lVar20 + 0xad) & 0x10) == 0) {
            fVar40 = (float)local_298;
          }
        }
        lVar20 = *plVar38;
        fVar44 = (float)(fVar40 == 1.4013e-45 | 4);
        if ((*(byte *)(*(long *)(lVar20 + 8) + 0xb1) & 0x30) == 0) {
          fVar44 = fVar40;
        }
        iVar18 = *(int *)(lVar29 + 0xb4 + (ulong)(uint)fVar44 * 4);
        if (*(int *)(local_1c0 + 0x40) != iVar18) {
          *(int *)(local_1c0 + 0x40) = iVar18;
          lVar20 = DAT_1014a4030;
          *(int *)(DAT_1014a4030 + 0x314) = iVar18;
          *(long *)(lVar20 + 0x308) = lVar29;
          *(float *)(lVar20 + 0x310) = fVar44;
          (**(code **)PTR____glewUseProgram_100c10780)();
          lVar20 = *plVar38;
        }
        fVar40 = *(float *)(lVar20 + 0xb8);
        if ((DAT_1014b263c != fVar40) || (NAN(DAT_1014b263c) || NAN(fVar40))) {
LAB_1008fb42a:
          DAT_1014b2640 = *(float *)(lVar20 + 0xbc);
          DAT_1014b263c = fVar40;
          if (DAT_1014b3418 == (undefined8 *)0x0) {
            DAT_1014b3418 = operator_new__(0x40);
          }
          puVar21 = DAT_1014b3418;
          uVar1 = *(undefined8 *)(lVar20 + 0xb8);
          DAT_1014b3418[1] = *(undefined8 *)(lVar20 + 0xc0);
          *puVar21 = uVar1;
          lVar20 = *plVar38;
        }
        else if ((DAT_1014b2640 != *(float *)(lVar20 + 0xbc)) ||
                (NAN(DAT_1014b2640) || NAN(*(float *)(lVar20 + 0xbc)))) goto LAB_1008fb42a;
        FUN_1008fddfc(*(undefined4 *)(lVar20 + 0x2c));
        bVar2 = *(byte *)(*plVar38 + 0x30);
        if (DAT_1014b25ec != bVar2) {
          DAT_1014b3480 = (uint)bVar2;
          DAT_1014b25ec = bVar2;
        }
        FUN_1008fde5c(local_1f0,*plVar38,&local_2f8);
        if (((*(byte *)(*(long *)(*(long *)(*plVar38 + 8) + 0x168) + 0xad) & 1) != 0) &&
           (*(long *)(local_1f0 + 0x68) != 0)) {
          auVar46 = (undefined1  [4])(float)local_2f8;
          auVar42 = (undefined1  [4])local_2f8._4_4_;
          fVar40 = fStack_2f0;
          fVar44 = fStack_2ec;
          fVar45 = local_2e8;
          fVar53 = fStack_2e4;
          fVar60 = fStack_2e0;
          fVar63 = fStack_2dc;
          fVar65 = local_2d8;
          fVar66 = fStack_2d4;
          fVar67 = fStack_2d0;
          fVar69 = fStack_2cc;
          fVar71 = local_2c8;
          fVar77 = fStack_2c4;
          fVar80 = fStack_2c0;
          fVar82 = fStack_2bc;
          fVar72 = *(float *)*(undefined1 (*) [16])(local_1f0 + 0x2e0);
          fVar73 = *(float *)(local_1f0 + 0x2e4);
          fVar75 = *(float *)(local_1f0 + 0x2e8);
          fVar78 = *(float *)(local_1f0 + 0x2ec);
          fVar81 = *(float *)*(undefined1 (*) [16])(local_1f0 + 0x2f0);
          fVar83 = *(float *)(local_1f0 + 0x2f4);
          fVar84 = *(float *)(local_1f0 + 0x2f8);
          fVar85 = *(float *)(local_1f0 + 0x2fc);
          auVar58 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(local_1f0 + 0x2d0);
          auVar61 = (undefined1  [4])*(float *)(local_1f0 + 0x2d4);
          fVar88 = *(float *)(local_1f0 + 0x2d8);
          fVar89 = *(float *)(local_1f0 + 0x2dc);
          auVar86 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(local_1f0 + 0x2c0);
          fVar91 = *(float *)(local_1f0 + 0x2c4);
          fVar52 = *(float *)(local_1f0 + 0x2c8);
          fVar55 = *(float *)(local_1f0 + 0x2cc);
          auVar87 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(local_1f0 + 0x2b0);
          fVar57 = *(float *)(local_1f0 + 0x2b4);
          fVar92 = *(float *)(local_1f0 + 0x2b8);
          fVar93 = *(float *)(local_1f0 + 700);
          auVar90 = (undefined1  [4])*(float *)*(undefined1 (*) [16])(local_1f0 + 0x2a0);
          fVar94 = *(float *)(local_1f0 + 0x2a4);
          fVar95 = *(float *)(local_1f0 + 0x2a8);
          fVar96 = *(float *)(local_1f0 + 0x2ac);
          fVar97 = *(float *)*(undefined1 (*) [16])(local_1f0 + 0x310);
          fVar59 = *(float *)(local_1f0 + 0x314);
          fVar62 = *(float *)(local_1f0 + 0x318);
          fVar64 = *(float *)(local_1f0 + 0x31c);
          fVar68 = *(float *)*(undefined1 (*) [16])(local_1f0 + 0x300);
          fVar70 = *(float *)(local_1f0 + 0x304);
          fVar98 = *(float *)(local_1f0 + 0x308);
          fVar99 = *(float *)(local_1f0 + 0x30c);
          if (DAT_1014b3358 == (float *)0x0) {
            local_238._4_4_ = fStack_2c4;
            local_238._0_4_ = local_2c8;
            uStack_230._0_4_ = fStack_2c0;
            uStack_230._4_4_ = fStack_2bc;
            local_208._4_4_ = fStack_2d4;
            local_208._0_4_ = local_2d8;
            uStack_200._0_4_ = fStack_2d0;
            uStack_200._4_4_ = fStack_2cc;
            local_1e8._4_4_ = fStack_2e4;
            local_1e8._0_4_ = local_2e8;
            uStack_1e0._0_4_ = fStack_2e0;
            uStack_1e0._4_4_ = fStack_2dc;
            uStack_1d0._0_4_ = fStack_2f0;
            _local_1d8 = local_2f8;
            uStack_1d0._4_4_ = fStack_2ec;
            _local_338 = *(undefined1 (*) [16])(local_1f0 + 0x310);
            _local_328 = *(undefined1 (*) [16])(local_1f0 + 0x300);
            _local_318 = *(undefined1 (*) [16])(local_1f0 + 0x2e0);
            _local_308 = *(undefined1 (*) [16])(local_1f0 + 0x2f0);
            _local_288 = *(undefined1 (*) [16])(local_1f0 + 0x2a0);
            _local_268 = *(undefined1 (*) [16])(local_1f0 + 0x2d0);
            _local_258 = *(undefined1 (*) [16])(local_1f0 + 0x2c0);
            _local_248 = *(undefined1 (*) [16])(local_1f0 + 0x2b0);
            DAT_1014b3358 = operator_new__(0x100);
            auVar46 = local_1d8;
            auVar42 = auStack_1d4;
            fVar40 = (float)uStack_1d0;
            fVar44 = uStack_1d0._4_4_;
            fVar45 = (float)local_1e8._0_4_;
            fVar53 = (float)local_1e8._4_4_;
            fVar60 = (float)uStack_1e0;
            fVar63 = uStack_1e0._4_4_;
            fVar65 = (float)local_208._0_4_;
            fVar66 = (float)local_208._4_4_;
            fVar67 = (float)uStack_200;
            fVar69 = uStack_200._4_4_;
            fVar71 = (float)local_238._0_4_;
            fVar77 = (float)local_238._4_4_;
            fVar80 = (float)uStack_230;
            fVar82 = uStack_230._4_4_;
            fVar72 = (float)local_318._0_4_;
            fVar73 = (float)local_318._4_4_;
            fVar75 = fStack_310;
            fVar78 = fStack_30c;
            fVar81 = (float)local_308._0_4_;
            fVar83 = (float)local_308._4_4_;
            fVar84 = fStack_300;
            fVar85 = fStack_2fc;
            auVar58 = local_268;
            auVar61 = auStack_264;
            fVar88 = (float)uStack_260;
            fVar89 = uStack_260._4_4_;
            auVar86 = local_258;
            fVar91 = (float)auStack_254._0_4_;
            fVar52 = (float)auStack_254._4_4_;
            fVar55 = fStack_24c;
            auVar87 = local_248;
            fVar57 = (float)auStack_244._0_4_;
            fVar92 = (float)auStack_244._4_4_;
            fVar93 = fStack_23c;
            auVar90 = local_288;
            fVar94 = (float)auStack_284._0_4_;
            fVar95 = (float)auStack_284._4_4_;
            fVar96 = fStack_27c;
            fVar97 = (float)local_338._0_4_;
            fVar59 = (float)local_338._4_4_;
            fVar62 = fStack_330;
            fVar64 = fStack_32c;
            fVar68 = (float)local_328._0_4_;
            fVar70 = (float)local_328._4_4_;
            fVar98 = fStack_320;
            fVar99 = fStack_31c;
          }
          pfVar22 = DAT_1014b3358;
          fVar47 = fVar44 * fVar97 +
                   fVar40 * fVar68 + (float)auVar42 * fVar81 + (float)auVar46 * fVar72;
          fVar49 = fVar44 * fVar59 +
                   fVar40 * fVar70 + (float)auVar42 * fVar83 + (float)auVar46 * fVar73;
          fVar51 = fVar44 * fVar62 +
                   fVar40 * fVar98 + (float)auVar42 * fVar84 + (float)auVar46 * fVar75;
          fVar40 = fVar44 * fVar64 +
                   fVar40 * fVar99 + (float)auVar42 * fVar85 + (float)auVar46 * fVar78;
          fVar44 = fVar63 * fVar97 + fVar60 * fVar68 + fVar53 * fVar81 + fVar45 * fVar72;
          fVar54 = fVar63 * fVar59 + fVar60 * fVar70 + fVar53 * fVar83 + fVar45 * fVar73;
          fVar56 = fVar63 * fVar62 + fVar60 * fVar98 + fVar53 * fVar84 + fVar45 * fVar75;
          fVar45 = fVar63 * fVar64 + fVar60 * fVar99 + fVar53 * fVar85 + fVar45 * fVar78;
          fVar53 = fVar69 * fVar97 + fVar67 * fVar68 + fVar66 * fVar81 + fVar65 * fVar72;
          fVar60 = fVar69 * fVar59 + fVar67 * fVar70 + fVar66 * fVar83 + fVar65 * fVar73;
          fVar63 = fVar69 * fVar62 + fVar67 * fVar98 + fVar66 * fVar84 + fVar65 * fVar75;
          fVar65 = fVar69 * fVar64 + fVar67 * fVar99 + fVar66 * fVar85 + fVar65 * fVar78;
          fVar66 = fVar82 * fVar97 + fVar80 * fVar68 + fVar77 * fVar81 + fVar71 * fVar72;
          fVar67 = fVar82 * fVar59 + fVar80 * fVar70 + fVar77 * fVar83 + fVar71 * fVar73;
          fVar69 = fVar82 * fVar62 + fVar80 * fVar98 + fVar77 * fVar84 + fVar71 * fVar75;
          fVar71 = fVar82 * fVar64 + fVar80 * fVar99 + fVar77 * fVar85 + fVar71 * fVar78;
          *DAT_1014b3358 =
               fVar40 * (float)auVar58 +
               fVar51 * (float)auVar86 + fVar49 * (float)auVar87 + fVar47 * (float)auVar90;
          pfVar22[1] = fVar40 * (float)auVar61 + fVar51 * fVar91 + fVar49 * fVar57 + fVar47 * fVar94
          ;
          pfVar22[2] = fVar40 * fVar88 + fVar51 * fVar52 + fVar49 * fVar92 + fVar47 * fVar95;
          pfVar22[3] = fVar40 * fVar89 + fVar51 * fVar55 + fVar49 * fVar93 + fVar47 * fVar96;
          pfVar22[4] = fVar45 * (float)auVar58 +
                       fVar56 * (float)auVar86 + fVar54 * (float)auVar87 + fVar44 * (float)auVar90;
          pfVar22[5] = fVar45 * (float)auVar61 + fVar56 * fVar91 + fVar54 * fVar57 + fVar44 * fVar94
          ;
          pfVar22[6] = fVar45 * fVar88 + fVar56 * fVar52 + fVar54 * fVar92 + fVar44 * fVar95;
          pfVar22[7] = fVar45 * fVar89 + fVar56 * fVar55 + fVar54 * fVar93 + fVar44 * fVar96;
          pfVar22[8] = fVar65 * (float)auVar58 +
                       fVar63 * (float)auVar86 + fVar60 * (float)auVar87 + fVar53 * (float)auVar90;
          pfVar22[9] = fVar65 * (float)auVar61 + fVar63 * fVar91 + fVar60 * fVar57 + fVar53 * fVar94
          ;
          pfVar22[10] = fVar65 * fVar88 + fVar63 * fVar52 + fVar60 * fVar92 + fVar53 * fVar95;
          pfVar22[0xb] = fVar65 * fVar89 + fVar63 * fVar55 + fVar60 * fVar93 + fVar53 * fVar96;
          pfVar22[0xc] = fVar71 * (float)auVar58 +
                         fVar69 * (float)auVar86 + fVar67 * (float)auVar87 + fVar66 * (float)auVar90
          ;
          pfVar22[0xd] = fVar71 * (float)auVar61 +
                         fVar69 * fVar91 + fVar67 * fVar57 + fVar66 * fVar94;
          pfVar22[0xe] = fVar71 * fVar88 + fVar69 * fVar52 + fVar67 * fVar92 + fVar66 * fVar95;
          pfVar22[0xf] = fVar71 * fVar89 + fVar69 * fVar55 + fVar67 * fVar93 + fVar66 * fVar96;
        }
        if (DAT_1014b3258 == (ulong *)0x0) {
          DAT_1014b3258 = operator_new__(0x100);
        }
        puVar17 = DAT_1014b3258;
        DAT_1014b3258[7] = CONCAT44(fStack_2bc,fStack_2c0);
        puVar17[6] = CONCAT44(fStack_2c4,local_2c8);
        puVar17[5] = CONCAT44(fStack_2cc,fStack_2d0);
        puVar17[4] = CONCAT44(fStack_2d4,local_2d8);
        puVar17[3] = CONCAT44(fStack_2dc,fStack_2e0);
        puVar17[2] = CONCAT44(fStack_2e4,local_2e8);
        puVar17[1] = CONCAT44(fStack_2ec,fStack_2f0);
        *puVar17 = local_2f8;
        auVar46 = (undefined1  [4])(float)local_2f8;
        auVar42 = (undefined1  [4])local_2f8._4_4_;
        fVar40 = fStack_2f0;
        fVar44 = fStack_2ec;
        fVar45 = local_2e8;
        fVar53 = fStack_2e4;
        fVar60 = fStack_2e0;
        fVar63 = fStack_2dc;
        fVar65 = local_2d8;
        fVar66 = fStack_2d4;
        fVar67 = fStack_2d0;
        fVar69 = fStack_2cc;
        fVar71 = local_2c8;
        fVar77 = fStack_2c4;
        fVar80 = fStack_2c0;
        fVar82 = fStack_2bc;
        auVar58 = (undefined1  [4])(float)local_1a8;
        fVar72 = local_1a8._4_4_;
        fVar73 = (float)uStack_1a0;
        fVar75 = uStack_1a0._4_4_;
        auVar61 = (undefined1  [4])(float)local_1b8;
        fVar78 = local_1b8._4_4_;
        fVar81 = (float)uStack_1b0;
        fVar83 = uStack_1b0._4_4_;
        auVar86 = (undefined1  [4])local_188;
        auVar87 = (undefined1  [4])fStack_184;
        fVar84 = fStack_180;
        fVar85 = fStack_17c;
        auVar90 = (undefined1  [4])local_198;
        fVar88 = fStack_194;
        fVar89 = fStack_190;
        fVar91 = fStack_18c;
        if (DAT_1014b31d8 == (float *)0x0) {
          auStack_284._4_4_ = (float)uStack_1b0;
          _local_288 = local_1b8;
          fStack_27c = uStack_1b0._4_4_;
          auStack_244._4_4_ = (float)uStack_1a0;
          _local_248 = local_1a8;
          fStack_23c = uStack_1a0._4_4_;
          auStack_254._0_4_ = fStack_194;
          local_258 = (undefined1  [4])local_198;
          auStack_254._4_4_ = fStack_190;
          fStack_24c = fStack_18c;
          auStack_264 = (undefined1  [4])fStack_184;
          local_268 = (undefined1  [4])local_188;
          uStack_260._0_4_ = fStack_180;
          uStack_260._4_4_ = fStack_17c;
          local_238._4_4_ = fStack_2c4;
          local_238._0_4_ = local_2c8;
          uStack_230._0_4_ = fStack_2c0;
          uStack_230._4_4_ = fStack_2bc;
          local_208._4_4_ = fStack_2d4;
          local_208._0_4_ = local_2d8;
          uStack_200._0_4_ = fStack_2d0;
          uStack_200._4_4_ = fStack_2cc;
          local_1e8._4_4_ = fStack_2e4;
          local_1e8._0_4_ = local_2e8;
          uStack_1e0._0_4_ = fStack_2e0;
          uStack_1e0._4_4_ = fStack_2dc;
          uStack_1d0._0_4_ = fStack_2f0;
          _local_1d8 = local_2f8;
          uStack_1d0._4_4_ = fStack_2ec;
          DAT_1014b31d8 = operator_new__(0x100);
          auVar46 = local_1d8;
          auVar42 = auStack_1d4;
          fVar40 = (float)uStack_1d0;
          fVar44 = uStack_1d0._4_4_;
          fVar45 = (float)local_1e8._0_4_;
          fVar53 = (float)local_1e8._4_4_;
          fVar60 = (float)uStack_1e0;
          fVar63 = uStack_1e0._4_4_;
          fVar65 = (float)local_208._0_4_;
          fVar66 = (float)local_208._4_4_;
          fVar67 = (float)uStack_200;
          fVar69 = uStack_200._4_4_;
          fVar71 = (float)local_238._0_4_;
          fVar77 = (float)local_238._4_4_;
          fVar80 = (float)uStack_230;
          fVar82 = uStack_230._4_4_;
          auVar58 = local_248;
          fVar72 = (float)auStack_244._0_4_;
          fVar73 = (float)auStack_244._4_4_;
          fVar75 = fStack_23c;
          auVar61 = local_288;
          fVar78 = (float)auStack_284._0_4_;
          fVar81 = (float)auStack_284._4_4_;
          fVar83 = fStack_27c;
          auVar86 = local_268;
          auVar87 = auStack_264;
          fVar84 = (float)uStack_260;
          fVar85 = uStack_260._4_4_;
          auVar90 = local_258;
          fVar88 = (float)auStack_254._0_4_;
          fVar89 = (float)auStack_254._4_4_;
          fVar91 = fStack_24c;
        }
        pfVar22 = DAT_1014b31d8;
        auVar48 = (undefined1  [4])
                  (fVar44 * (float)auVar86 +
                  fVar40 * (float)auVar90 +
                  (float)auVar42 * (float)auVar58 + (float)auVar46 * (float)auVar61);
        auVar50 = (undefined1  [4])
                  (fVar44 * (float)auVar87 +
                  fVar40 * fVar88 + (float)auVar42 * fVar72 + (float)auVar46 * fVar78);
        fVar52 = fVar44 * fVar84 +
                 fVar40 * fVar89 + (float)auVar42 * fVar73 + (float)auVar46 * fVar81;
        fVar40 = fVar44 * fVar85 +
                 fVar40 * fVar91 + (float)auVar42 * fVar75 + (float)auVar46 * fVar83;
        fVar44 = fVar63 * (float)auVar86 +
                 fVar60 * (float)auVar90 + fVar53 * (float)auVar58 + fVar45 * (float)auVar61;
        fVar55 = fVar63 * (float)auVar87 + fVar60 * fVar88 + fVar53 * fVar72 + fVar45 * fVar78;
        fVar57 = fVar63 * fVar84 + fVar60 * fVar89 + fVar53 * fVar73 + fVar45 * fVar81;
        fVar45 = fVar63 * fVar85 + fVar60 * fVar91 + fVar53 * fVar75 + fVar45 * fVar83;
        fVar53 = fVar69 * (float)auVar86 +
                 fVar67 * (float)auVar90 + fVar66 * (float)auVar58 + fVar65 * (float)auVar61;
        fVar60 = fVar69 * (float)auVar87 + fVar67 * fVar88 + fVar66 * fVar72 + fVar65 * fVar78;
        fVar63 = fVar69 * fVar84 + fVar67 * fVar89 + fVar66 * fVar73 + fVar65 * fVar81;
        fVar65 = fVar69 * fVar85 + fVar67 * fVar91 + fVar66 * fVar75 + fVar65 * fVar83;
        fVar66 = fVar82 * (float)auVar86 +
                 fVar80 * (float)auVar90 + fVar77 * (float)auVar58 + fVar71 * (float)auVar61;
        fVar67 = fVar82 * (float)auVar87 + fVar80 * fVar88 + fVar77 * fVar72 + fVar71 * fVar78;
        fVar69 = fVar82 * fVar84 + fVar80 * fVar89 + fVar77 * fVar73 + fVar71 * fVar81;
        fVar71 = fVar82 * fVar85 + fVar80 * fVar91 + fVar77 * fVar75 + fVar71 * fVar83;
        *DAT_1014b31d8 = (float)auVar48;
        pfVar22[1] = (float)auVar50;
        pfVar22[2] = fVar52;
        pfVar22[3] = fVar40;
        pfVar22[4] = fVar44;
        pfVar22[5] = fVar55;
        pfVar22[6] = fVar57;
        pfVar22[7] = fVar45;
        pfVar22[8] = fVar53;
        pfVar22[9] = fVar60;
        pfVar22[10] = fVar63;
        pfVar22[0xb] = fVar65;
        pfVar22[0xc] = fVar66;
        pfVar22[0xd] = fVar67;
        pfVar22[0xe] = fVar69;
        pfVar22[0xf] = fVar71;
        auVar46 = (undefined1  [4])local_3b8;
        fVar77 = fStack_3b4;
        fVar80 = fStack_3b0;
        fVar82 = fStack_3ac;
        auVar42 = (undefined1  [4])local_3c8;
        fVar72 = fStack_3c4;
        fVar73 = fStack_3c0;
        fVar75 = fStack_3bc;
        auVar58 = (undefined1  [4])local_398;
        auVar61 = (undefined1  [4])fStack_394;
        fVar78 = fStack_390;
        fVar81 = fStack_38c;
        auVar86 = (undefined1  [4])local_3a8;
        fVar83 = fStack_3a4;
        fVar84 = fStack_3a0;
        fVar85 = fStack_39c;
        if (DAT_1014b3198 == (float *)0x0) {
          auStack_284._0_4_ = fStack_3c4;
          local_288 = (undefined1  [4])local_3c8;
          auStack_284._4_4_ = fStack_3c0;
          fStack_27c = fStack_3bc;
          auStack_244._0_4_ = fStack_3b4;
          local_248 = (undefined1  [4])local_3b8;
          auStack_244._4_4_ = fStack_3b0;
          fStack_23c = fStack_3ac;
          auStack_254._0_4_ = fStack_3a4;
          local_258 = (undefined1  [4])local_3a8;
          auStack_254._4_4_ = fStack_3a0;
          fStack_24c = fStack_39c;
          auStack_264 = (undefined1  [4])fStack_394;
          local_268 = (undefined1  [4])local_398;
          uStack_260._0_4_ = fStack_390;
          uStack_260._4_4_ = fStack_38c;
          local_238._4_4_ = fVar67;
          local_238._0_4_ = fVar66;
          uStack_230._0_4_ = fVar69;
          uStack_230._4_4_ = fVar71;
          local_208._4_4_ = fVar60;
          local_208._0_4_ = fVar53;
          uStack_200._0_4_ = fVar63;
          uStack_200._4_4_ = fVar65;
          local_1e8._4_4_ = fVar55;
          local_1e8._0_4_ = fVar44;
          uStack_1e0._0_4_ = fVar57;
          uStack_1e0._4_4_ = fVar45;
          auStack_1d4 = auVar50;
          local_1d8 = auVar48;
          uStack_1d0._0_4_ = fVar52;
          uStack_1d0._4_4_ = fVar40;
          DAT_1014b3198 = operator_new__(0x100);
          auVar48 = local_1d8;
          auVar50 = auStack_1d4;
          fVar52 = (float)uStack_1d0;
          fVar40 = uStack_1d0._4_4_;
          fVar44 = (float)local_1e8._0_4_;
          fVar55 = (float)local_1e8._4_4_;
          fVar57 = (float)uStack_1e0;
          fVar45 = uStack_1e0._4_4_;
          fVar53 = (float)local_208._0_4_;
          fVar60 = (float)local_208._4_4_;
          fVar63 = (float)uStack_200;
          fVar65 = uStack_200._4_4_;
          fVar66 = (float)local_238._0_4_;
          fVar67 = (float)local_238._4_4_;
          fVar69 = (float)uStack_230;
          fVar71 = uStack_230._4_4_;
          auVar46 = local_248;
          fVar77 = (float)auStack_244._0_4_;
          fVar80 = (float)auStack_244._4_4_;
          fVar82 = fStack_23c;
          auVar42 = local_288;
          fVar72 = (float)auStack_284._0_4_;
          fVar73 = (float)auStack_284._4_4_;
          fVar75 = fStack_27c;
          auVar58 = local_268;
          auVar61 = auStack_264;
          fVar78 = (float)uStack_260;
          fVar81 = uStack_260._4_4_;
          auVar86 = local_258;
          fVar83 = (float)auStack_254._0_4_;
          fVar84 = (float)auStack_254._4_4_;
          fVar85 = fStack_24c;
        }
        pfVar22 = DAT_1014b3198;
        *DAT_1014b3198 =
             fVar40 * (float)auVar58 +
             fVar52 * (float)auVar86 +
             (float)auVar50 * (float)auVar46 + (float)auVar48 * (float)auVar42;
        pfVar22[1] = fVar40 * (float)auVar61 +
                     fVar52 * fVar83 + (float)auVar50 * fVar77 + (float)auVar48 * fVar72;
        pfVar22[2] = fVar40 * fVar78 +
                     fVar52 * fVar84 + (float)auVar50 * fVar80 + (float)auVar48 * fVar73;
        pfVar22[3] = fVar40 * fVar81 +
                     fVar52 * fVar85 + (float)auVar50 * fVar82 + (float)auVar48 * fVar75;
        pfVar22[4] = fVar45 * (float)auVar58 +
                     fVar57 * (float)auVar86 + fVar55 * (float)auVar46 + fVar44 * (float)auVar42;
        pfVar22[5] = fVar45 * (float)auVar61 + fVar57 * fVar83 + fVar55 * fVar77 + fVar44 * fVar72;
        pfVar22[6] = fVar45 * fVar78 + fVar57 * fVar84 + fVar55 * fVar80 + fVar44 * fVar73;
        pfVar22[7] = fVar45 * fVar81 + fVar57 * fVar85 + fVar55 * fVar82 + fVar44 * fVar75;
        pfVar22[8] = fVar65 * (float)auVar58 +
                     fVar63 * (float)auVar86 + fVar60 * (float)auVar46 + fVar53 * (float)auVar42;
        pfVar22[9] = fVar65 * (float)auVar61 + fVar63 * fVar83 + fVar60 * fVar77 + fVar53 * fVar72;
        pfVar22[10] = fVar65 * fVar78 + fVar63 * fVar84 + fVar60 * fVar80 + fVar53 * fVar73;
        pfVar22[0xb] = fVar65 * fVar81 + fVar63 * fVar85 + fVar60 * fVar82 + fVar53 * fVar75;
        pfVar22[0xc] = fVar71 * (float)auVar58 +
                       fVar69 * (float)auVar86 + fVar67 * (float)auVar46 + fVar66 * (float)auVar42;
        pfVar22[0xd] = fVar71 * (float)auVar61 + fVar69 * fVar83 + fVar67 * fVar77 + fVar66 * fVar72
        ;
        pfVar22[0xe] = fVar71 * fVar78 + fVar69 * fVar84 + fVar67 * fVar80 + fVar66 * fVar73;
        pfVar22[0xf] = fVar71 * fVar81 + fVar69 * fVar85 + fVar67 * fVar82 + fVar66 * fVar75;
        if (*(int *)(*(long *)(local_1c0 + 0x38) + 0xac) < 0) {
          pvVar4 = *(void **)(*plVar38 + 0x120);
          if (pvVar4 == (void *)0x0) {
            pvVar4 = *(void **)(local_1c0 + 0x50);
            if (DAT_1014b3398 == (void *)0x0) {
              DAT_1014b3398 = operator_new__(0x2000);
            }
            _memcpy(DAT_1014b3398,pvVar4,0x800);
            uVar33 = 0x20;
          }
          else {
            uVar33 = *(uint *)(*plVar38 + 0x118);
            if (DAT_1014b3398 == (void *)0x0) {
              DAT_1014b3398 = operator_new__((ulong)uVar33 << 8);
            }
            _memcpy(DAT_1014b3398,pvVar4,(ulong)uVar33 << 6);
          }
          DAT_1014b33a0 = uVar33;
        }
        lVar20 = *plVar38;
        iVar18 = *(int *)(lVar20 + 0x1c);
        if (DAT_1014b25cc != iVar18) {
          uVar33 = *(uint *)(lVar20 + 0x1c);
          DAT_1014b25cc = iVar18;
          if (DAT_1014b2858 == (undefined8 *)0x0) {
            DAT_1014b2858 = operator_new__(0x40);
          }
          puVar21 = DAT_1014b2858;
          *DAT_1014b2858 =
               CONCAT44((float)(uVar33 >> 8 & 0xff) / 255.0,(float)(uVar33 >> 0x10 & 0xff) / 255.0);
          puVar21[1] = CONCAT44((float)(uVar33 >> 0x18) / 255.0,(float)(uVar33 & 0xff) / 255.0);
          lVar20 = *plVar38;
        }
        iVar18 = *(int *)(lVar20 + 0x20);
        if (DAT_1014b25d0 != iVar18) {
          uVar33 = *(uint *)(lVar20 + 0x20);
          DAT_1014b25d0 = iVar18;
          if (DAT_1014b2898 == (undefined8 *)0x0) {
            DAT_1014b2898 = operator_new__(0x40);
          }
          puVar21 = DAT_1014b2898;
          *DAT_1014b2898 =
               CONCAT44((float)(uVar33 >> 8 & 0xff) / 255.0,(float)(uVar33 >> 0x10 & 0xff) / 255.0);
          puVar21[1] = CONCAT44((float)(uVar33 >> 0x18) / 255.0,(float)(uVar33 & 0xff) / 255.0);
          lVar20 = *plVar38;
        }
        uVar33 = 1;
        if (*(char *)(lVar20 + 0x18) == '\0') {
          uVar33 = *(uint *)(*(long *)(lVar20 + 8) + 0xb0) & 0x700;
          if (uVar33 == 0x700) {
            uVar33 = (uint)(*(uint *)(lVar20 + 0x1c) < 0xff000000);
          }
          else {
            uVar33 = uVar33 >> 8;
          }
        }
        FUN_10090392c(&DAT_1014b2580,uVar33);
        lVar20 = *plVar38;
        *(undefined4 *)(local_1c0 + 0x10) = *(undefined4 *)(lVar20 + 0x38);
        (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,*(undefined4 *)(lVar20 + 0x40));
        (**(code **)PTR____glewBindBuffer_100c10668)(0x8893,*(undefined4 *)(lVar20 + 0x54));
        lVar29 = *plVar38;
        if (*(char *)(lVar29 + 0x30) != '\0') {
          *(undefined4 *)(lVar29 + 0xe4) = 0;
          *(undefined4 *)(lVar29 + 0xf4) = 0;
          *(undefined4 *)(lVar29 + 0x104) = 0;
          *(undefined4 *)(lVar29 + 0x114) = 0x3f800000;
          lVar29 = *plVar38;
          if (DAT_1014b34d8 == (undefined8 *)0x0) {
            DAT_1014b34d8 = operator_new__(0x100);
          }
          puVar21 = DAT_1014b34d8;
          DAT_1014b34d8[7] = *(undefined8 *)(lVar29 + 0x110);
          puVar21[6] = *(undefined8 *)(lVar29 + 0x108);
          puVar21[5] = *(undefined8 *)(lVar29 + 0x100);
          puVar21[4] = *(undefined8 *)(lVar29 + 0xf8);
          puVar21[3] = *(undefined8 *)(lVar29 + 0xf0);
          puVar21[2] = *(undefined8 *)(lVar29 + 0xe8);
          uVar1 = *(undefined8 *)(lVar29 + 0xd8);
          puVar21[1] = *(undefined8 *)(lVar29 + 0xe0);
          *puVar21 = uVar1;
        }
        FUN_1008f3aee(*(undefined4 *)(local_1c0 + 0x10),0);
        FUN_100a53888(DAT_1014a4030);
        _glDrawElements(4,*(undefined4 *)(lVar20 + 0x92c),0x1403,0);
        lVar20 = *(long *)(local_1f0 + 600);
        lVar29 = *(long *)(local_1f0 + 0x260);
        param_5 = local_1f0;
      }
LAB_1008fbfb4:
      uVar37 = uVar37 + 1;
    } while (uVar37 < (ulong)(lVar29 - lVar20 >> 3));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_d8[0x14]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

