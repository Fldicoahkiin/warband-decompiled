// hkgpConvexHull::expandByPlanarMargin(float)  macOS 0x100001c40

undefined8 FUN_100001c40(float param_1,long param_2)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined8 uVar12;
  float *pfVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  long *plVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined1 extraout_var [12];
  float fVar24;
  float fVar25;
  undefined8 extraout_XMM1_Qa;
  undefined1 auVar26 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qb;
  undefined8 extraout_XMM1_Qb_00;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 local_320 [24];
  long local_308;
  uint local_300;
  undefined4 local_2fc;
  long local_2f8;
  uint local_2f0;
  uint uStack_2ec;
  long local_2e8;
  int local_2e0;
  undefined4 local_2dc;
  long local_2d8;
  uint local_2d0;
  undefined4 local_2cc;
  long local_2c8;
  uint local_2c0;
  uint uStack_2bc;
  float *local_2b8;
  int local_2b0;
  undefined4 local_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float *local_288;
  uint local_280;
  uint uStack_27c;
  float *local_278;
  undefined4 local_270;
  undefined4 local_26c;
  float *local_268;
  undefined4 local_260;
  int local_25c;
  undefined8 local_258;
  undefined8 local_250;
  undefined1 local_248 [512];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar24 = param_1 * 0.5;
  auVar26 = ZEXT416((uint)fVar24);
  puVar21 = *(undefined8 **)(param_2 + 0x10);
  local_258 = *puVar21;
  local_250 = puVar21[1];
  cVar1 = *(char *)((long)puVar21 + 0x1d6);
  cVar2 = *(char *)((long)puVar21 + 0x1d4);
  switch(*(undefined4 *)(puVar21 + 0x39)) {
  case 0:
    local_268 = (float *)0x0;
    local_260 = 0;
    local_25c = -0x80000000;
    lVar15 = puVar21[6];
    fVar37 = *(float *)(lVar15 + 0x10);
    fVar11 = *(float *)(lVar15 + 0x14);
    fVar25 = *(float *)(lVar15 + 0x18);
    fVar29 = *(float *)(lVar15 + 0x1c);
    FUN_1007fb270(&DAT_103b87f60,&local_268,6,0x10);
    local_260 = 6;
    *local_268 = fVar24 * 1.0 + fVar37;
    local_268[1] = fVar24 * 0.0 + fVar11;
    local_268[2] = fVar24 * 0.0 + fVar25;
    local_268[3] = fVar24 * 0.0 + fVar29;
    local_268[4] = fVar37 - fVar24 * 1.0;
    local_268[5] = fVar11 - fVar24 * 0.0;
    local_268[6] = fVar25 - fVar24 * 0.0;
    local_268[7] = fVar29 - fVar24 * 0.0;
    local_268[8] = fVar24 * 0.0 + fVar37;
    local_268[9] = fVar24 * 1.0 + fVar11;
    local_268[10] = fVar24 * 0.0 + fVar25;
    local_268[0xb] = fVar24 * 0.0 + fVar29;
    local_268[0xc] = fVar37 - fVar24 * 0.0;
    local_268[0xd] = fVar11 - fVar24 * 1.0;
    local_268[0xe] = fVar25 - fVar24 * 0.0;
    local_268[0xf] = fVar29 - fVar24 * 0.0;
    local_268[0x10] = fVar24 * 0.0 + fVar37;
    local_268[0x11] = fVar24 * 0.0 + fVar11;
    local_268[0x12] = fVar24 * 1.0 + fVar25;
    local_268[0x13] = fVar24 * 0.0 + fVar29;
    local_268[0x14] = fVar37 - fVar24 * 0.0;
    local_268[0x15] = fVar11 - fVar24 * 0.0;
    local_268[0x16] = fVar25 - fVar24 * 1.0;
    local_268[0x17] = fVar29 - fVar24 * 0.0;
    local_278 = local_268;
    local_270 = 6;
    local_26c = 0x10;
    FUN_100001930(param_2,&local_278,&local_258);
    local_260 = 0;
    if (-1 < local_25c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_268,local_25c << 4);
    }
    local_268 = (float *)0x0;
    local_25c = 0x80000000;
    break;
  case 1:
    local_288 = (float *)0x0;
    local_280 = 0;
    uStack_27c = 0x80000000;
    FUN_1007fb270(&DAT_103b87f60,&local_288,10,0x10);
    uVar19 = local_280;
    lVar15 = *(long *)(param_2 + 0x10);
    iVar9 = *(int *)(lVar15 + 0x38);
    iVar10 = local_280 + iVar9;
    if ((int)(uStack_27c & 0x3fffffff) < iVar10) {
      iVar4 = (uStack_27c & 0x3fffffff) * 2;
      if (iVar4 < iVar10) {
        iVar4 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_288,iVar4,0x10);
    }
    pfVar13 = local_288;
    local_280 = local_280 + iVar9;
    plVar14 = *(long **)(lVar15 + 0x30);
    if (plVar14 != (long *)0x0) {
      pfVar17 = local_288 + (long)(int)uVar19 * 4;
      do {
        lVar15 = plVar14[3];
        *(long *)pfVar17 = plVar14[2];
        *(long *)(pfVar17 + 2) = lVar15;
        pfVar17 = pfVar17 + 4;
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    fVar11 = *local_288;
    fVar25 = local_288[1];
    fVar29 = local_288[2];
    fVar5 = local_288[3];
    auVar26 = *(undefined1 (*) [16])(local_288 + 4);
    fVar30 = *(float *)*(undefined1 (*) [16])(local_288 + 4) - fVar11;
    fVar32 = local_288[5] - fVar25;
    fVar34 = local_288[6] - fVar29;
    fStack_28c = local_288[7] - fVar5;
    fVar28 = ABS(fVar30);
    fVar36 = ABS(fVar32);
    fVar37 = fVar36;
    if (fVar28 <= fVar36) {
      fVar37 = fVar28;
    }
    local_2a8 = 0;
    uStack_2a0 = 0;
    uVar23 = 2;
    if (ABS(fVar34) < fVar37) {
      uVar23 = (ulong)(fVar36 < fVar28);
    }
    uVar20 = ((ulong)(fVar36 < fVar28) ^ 1) * 4;
    local_298 = fVar30;
    fStack_294 = fVar32;
    fStack_290 = fVar34;
    *(undefined4 *)((long)&local_2a8 + uVar20) = *(undefined4 *)((ulong)&local_298 | uVar23 << 2);
    *(uint *)(uVar23 << 2 | (ulong)&local_2a8) = *(uint *)(uVar20 | (ulong)&local_298) ^ 0x80000000;
    fVar36 = fVar32 * (float)uStack_2a0 - fVar34 * local_2a8._4_4_;
    fVar28 = fVar34 * (float)local_2a8 - (float)uStack_2a0 * fVar30;
    fVar37 = local_2a8._4_4_ * fVar30 - fVar32 * (float)local_2a8;
    fVar30 = (float)uStack_2a0 * (float)uStack_2a0 +
             local_2a8._4_4_ * local_2a8._4_4_ + (float)local_2a8 * (float)local_2a8;
    fVar34 = 0.0;
    fVar32 = 0.0;
    if (0.0 < fVar30) {
      fVar32 = fVar30 * 0.5;
      fVar30 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
      fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar32 * fVar30;
      fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar32 * fVar30;
      fVar32 = fVar30 * 1.5 - fVar30 * fVar30 * fVar32 * fVar30;
    }
    fVar31 = fVar32 * (float)local_2a8 * fVar24;
    fVar33 = fVar32 * local_2a8._4_4_ * fVar24;
    fVar35 = fVar32 * (float)uStack_2a0 * fVar24;
    fVar32 = fVar32 * uStack_2a0._4_4_ * fVar24;
    local_2a8 = CONCAT44(fVar33,fVar31);
    uStack_2a0 = CONCAT44(fVar32,fVar35);
    fVar30 = fVar37 * fVar37 + fVar28 * fVar28 + fVar36 * fVar36;
    if (0.0 < fVar30) {
      fVar34 = fVar30 * 0.5;
      fVar30 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
      fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar34 * fVar30;
      fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar34 * fVar30;
      fVar34 = fVar30 * 1.5 - fVar30 * fVar30 * fVar34 * fVar30;
    }
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
      pfVar13 = local_288;
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = pfVar13 + lVar15 * 4;
    *pfVar13 = fVar11 + fVar31;
    pfVar13[1] = fVar25 + fVar33;
    pfVar13[2] = fVar29 + fVar35;
    pfVar13[3] = fVar5 + fVar32;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    fVar30 = fVar24 * fVar36 * fVar34;
    fVar28 = fVar24 * fVar28 * fVar34;
    fVar37 = fVar24 * fVar37 * fVar34;
    fVar24 = fVar24 * fVar34 * 0.0;
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = fVar11 - fVar31;
    pfVar13[1] = fVar25 - fVar33;
    pfVar13[2] = fVar29 - fVar35;
    pfVar13[3] = fVar5 - fVar32;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = fVar11 + fVar30;
    pfVar13[1] = fVar25 + fVar28;
    pfVar13[2] = fVar29 + fVar37;
    pfVar13[3] = fVar5 + fVar24;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = fVar11 - fVar30;
    pfVar13[1] = fVar25 - fVar28;
    pfVar13[2] = fVar29 - fVar37;
    pfVar13[3] = fVar5 - fVar24;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    local_348 = auVar26._0_4_;
    fStack_344 = auVar26._4_4_;
    fStack_340 = auVar26._8_4_;
    fStack_33c = auVar26._12_4_;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = local_348 + fVar31;
    pfVar13[1] = fStack_344 + fVar33;
    pfVar13[2] = fStack_340 + fVar35;
    pfVar13[3] = fStack_33c + fVar32;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = local_348 - fVar31;
    pfVar13[1] = fStack_344 - fVar33;
    pfVar13[2] = fStack_340 - fVar35;
    pfVar13[3] = fStack_33c - fVar32;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    lVar15 = (long)(int)local_280;
    local_280 = local_280 + 1;
    pfVar13 = local_288 + lVar15 * 4;
    *pfVar13 = local_348 + fVar30;
    pfVar13[1] = fStack_344 + fVar28;
    pfVar13[2] = fStack_340 + fVar37;
    pfVar13[3] = fStack_33c + fVar24;
    if (local_280 == (uStack_27c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_288,0x10);
    }
    local_2b0 = local_280 + 1;
    pfVar13 = local_288 + (long)(int)local_280 * 4;
    *pfVar13 = local_348 - fVar30;
    pfVar13[1] = fStack_344 - fVar28;
    pfVar13[2] = fStack_340 - fVar37;
    pfVar13[3] = fStack_33c - fVar24;
    local_2b8 = local_288;
    local_2ac = 0x10;
    local_280 = local_2b0;
    FUN_100001930(param_2,&local_2b8,&local_258);
    local_280 = 0;
    if (-1 < (int)uStack_27c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_288,uStack_27c << 4);
    }
    local_288 = (float *)0x0;
    uStack_27c = 0x80000000;
    break;
  case 2:
    local_2c8 = 0;
    local_2c0 = 0;
    uStack_2bc = 0x80000000;
    puVar22 = puVar21;
    if ((*(float *)((long)puVar21 + 0x9c) == 3.40282e+38) &&
       (!NAN(*(float *)((long)puVar21 + 0x9c)))) {
      pfVar13 = (float *)(puVar21 + 0x12);
      puVar21[0x13] = 0;
      pfVar13[0] = 0.0;
      pfVar13[1] = 0.0;
      plVar14 = (long *)puVar21[6];
      if (plVar14 != (long *)0x0) {
        fVar24 = 0.0;
        fVar37 = 0.0;
        fVar11 = 0.0;
        fVar25 = 0.0;
        do {
          fVar25 = fVar25 + *(float *)(plVar14 + 2);
          *(float *)(puVar21 + 0x12) = fVar25;
          fVar11 = fVar11 + *(float *)((long)plVar14 + 0x14);
          *(float *)((long)puVar21 + 0x94) = fVar11;
          fVar37 = fVar37 + *(float *)(plVar14 + 3);
          *(float *)(puVar21 + 0x13) = fVar37;
          fVar24 = fVar24 + *(float *)((long)plVar14 + 0x1c);
          *(float *)((long)puVar21 + 0x9c) = fVar24;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      if (*(int *)(puVar21 + 7) != 0) {
        fVar24 = 1.0 / (float)*(int *)(puVar21 + 7);
        *pfVar13 = fVar24 * *pfVar13;
        *(float *)((long)puVar21 + 0x94) = fVar24 * *(float *)((long)puVar21 + 0x94);
        *(float *)(puVar21 + 0x13) = fVar24 * *(float *)(puVar21 + 0x13);
        *(float *)((long)puVar21 + 0x9c) = fVar24 * *(float *)((long)puVar21 + 0x9c);
      }
      *(undefined4 *)((long)puVar21 + 0x9c) = 0;
      puVar22 = *(undefined8 **)(param_2 + 0x10);
    }
    local_48 = puVar21[0x12];
    uStack_40 = puVar21[0x13];
    fVar24 = *(float *)(puVar22 + 0x20);
    fVar37 = *(float *)((long)puVar22 + 0x104);
    fVar11 = *(float *)(puVar22 + 0x21);
    fVar25 = *(float *)((long)puVar22 + 0x10c);
    iVar9 = *(int *)(puVar22 + 7);
    iVar10 = iVar9 * 3;
    if (0 < iVar10) {
      iVar9 = 0;
      if (0 < iVar10) {
        iVar9 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_2c8,iVar9,0x10);
      puVar22 = *(undefined8 **)(param_2 + 0x10);
      iVar9 = *(int *)(puVar22 + 7);
    }
    uVar19 = local_2c0;
    iVar10 = local_2c0 + iVar9;
    if ((int)(uStack_2bc & 0x3fffffff) < iVar10) {
      iVar4 = (uStack_2bc & 0x3fffffff) * 2;
      if (iVar4 < iVar10) {
        iVar4 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_2c8,iVar4,0x10);
    }
    local_2c0 = local_2c0 + iVar9;
    plVar14 = (long *)puVar22[6];
    if (plVar14 != (long *)0x0) {
      plVar18 = (long *)((long)(int)uVar19 * 0x10 + local_2c8);
      do {
        lVar15 = plVar14[3];
        *plVar18 = plVar14[2];
        plVar18[1] = lVar15;
        plVar18 = plVar18 + 2;
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    plVar14 = *(long **)(*(long *)(param_2 + 0x10) + 0x30);
    if (plVar14 != (long *)0x0) {
      fVar29 = -param_1;
      do {
        if (local_2c0 == (uStack_2bc & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_2c8,0x10);
        }
        lVar15 = (long)(int)local_2c0;
        local_2c0 = local_2c0 + 1;
        lVar15 = lVar15 * 0x10;
        *(float *)(local_2c8 + lVar15) = *(float *)(plVar14 + 2) + fVar24 * param_1;
        *(float *)(local_2c8 + 4 + lVar15) = *(float *)((long)plVar14 + 0x14) + fVar37 * param_1;
        *(float *)(local_2c8 + 8 + lVar15) = *(float *)(plVar14 + 3) + fVar11 * param_1;
        *(float *)(local_2c8 + 0xc + lVar15) = *(float *)((long)plVar14 + 0x1c) + fVar25 * param_1;
        if (local_2c0 == (uStack_2bc & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_2c8,0x10);
        }
        lVar15 = (long)(int)local_2c0;
        local_2c0 = local_2c0 + 1;
        lVar15 = lVar15 * 0x10;
        *(float *)(local_2c8 + lVar15) = *(float *)(plVar14 + 2) + fVar24 * fVar29;
        *(float *)(local_2c8 + 4 + lVar15) = *(float *)((long)plVar14 + 0x14) + fVar37 * fVar29;
        *(float *)(local_2c8 + 8 + lVar15) = *(float *)(plVar14 + 3) + fVar11 * fVar29;
        *(float *)(local_2c8 + 0xc + lVar15) = *(float *)((long)plVar14 + 0x1c) + fVar29 * fVar25;
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    local_2d8 = local_2c8;
    local_2d0 = local_2c0;
    local_2cc = 0x10;
    iVar9 = FUN_100001930(param_2,&local_2d8,&local_258);
    local_2c0 = 0;
    if (iVar9 != 3) {
      lVar15 = 0;
      if ((uStack_2bc & 0x3fffffff) == 0) {
        FUN_1007fb310(&DAT_103b87f60,&local_2c8,0x10);
        lVar15 = (long)(int)local_2c0;
      }
      puVar21 = (undefined8 *)(local_2c8 + lVar15 * 0x10);
      *puVar21 = local_48;
      puVar21[1] = uStack_40;
      local_2e0 = local_2c0 + 1;
      local_2e8 = local_2c8;
      local_2dc = 0x10;
      local_2c0 = local_2e0;
      FUN_100001930(param_2,&local_2e8,&local_258);
      uVar8 = FUN_100001c40(param_2);
      local_2c0 = 0;
      if (-1 < (int)uStack_2bc) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2c8,uStack_2bc << 4);
      }
      local_2c8 = 0;
      uStack_2bc = 0x80000000;
      goto LAB_1000030ed;
    }
    if (-1 < (int)uStack_2bc) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2c8,uStack_2bc << 4);
    }
    local_2c8 = 0;
    uStack_2bc = 0x80000000;
    break;
  case 3:
    local_2f8 = 0;
    local_2f0 = 0;
    uStack_2ec = 0x80000000;
    uVar19 = 0;
    if (0 < *(int *)(puVar21 + 10)) {
      iVar10 = *(int *)(puVar21 + 10) * 6;
      iVar9 = 0;
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_2f8,iVar9,0x10);
      auVar26._8_8_ = extraout_XMM1_Qb;
      auVar26._0_8_ = extraout_XMM1_Qa;
      puVar21 = *(undefined8 **)(param_2 + 0x10);
      uVar19 = uStack_2ec & 0x3fffffff;
    }
    uVar7 = local_2f0;
    iVar9 = *(int *)(puVar21 + 7);
    iVar10 = local_2f0 + iVar9;
    if ((int)uVar19 < iVar10) {
      iVar4 = uVar19 * 2;
      if ((int)(uVar19 * 2) < iVar10) {
        iVar4 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_2f8,iVar4,0x10);
      auVar26._8_8_ = extraout_XMM1_Qb_00;
      auVar26._0_8_ = extraout_XMM1_Qa_00;
    }
    local_300 = local_2f0 + iVar9;
    plVar14 = (long *)puVar21[6];
    if (plVar14 != (long *)0x0) {
      plVar18 = (long *)((long)(int)uVar7 * 0x10 + local_2f8);
      do {
        lVar15 = plVar14[3];
        *plVar18 = plVar14[2];
        plVar18[1] = lVar15;
        plVar18 = plVar18 + 2;
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    local_308 = local_2f8;
    for (puVar21 = *(undefined8 **)(*(long *)(param_2 + 0x10) + 0x48); local_2f8 = local_308,
        local_2f0 = local_300, puVar21 != (undefined8 *)0x0; puVar21 = (undefined8 *)*puVar21) {
      fVar24 = FUN_100001ac0((int)param_2,puVar21);
      if ((((((uint)fVar24 & 0x7f800000) != 0x7f800000) &&
           (fVar37 = extraout_var._0_4_, ((uint)fVar37 & 0x7f800000) != 0x7f800000)) &&
          (fVar11 = auVar26._0_4_, ((uint)fVar11 & 0x7f800000) != 0x7f800000)) &&
         (fVar25 = auVar26._4_4_,
         ABS((fVar11 * fVar11 + fVar37 * fVar37 + fVar24 * fVar24) - 1.0) < 0.0001)) {
        fVar24 = fVar24 * param_1;
        fVar37 = fVar37 * param_1;
        fVar29 = fVar11 * param_1;
        auVar27._4_4_ = fVar11;
        auVar27._0_4_ = fVar25;
        auVar27._8_4_ = fVar11;
        auVar27._12_4_ = fVar11;
        auVar26._4_12_ = auVar27._4_12_;
        fVar25 = fVar25 * param_1;
        lVar15 = puVar21[2];
        if (local_2f0 == (uStack_2ec & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_2f8,0x10);
        }
        lVar16 = (long)(int)local_2f0;
        local_2f0 = local_2f0 + 1;
        lVar16 = lVar16 * 0x10;
        *(float *)(local_2f8 + lVar16) = *(float *)(lVar15 + 0x10) + fVar24;
        *(float *)(local_2f8 + 4 + lVar16) = *(float *)(lVar15 + 0x14) + fVar37;
        *(float *)(local_2f8 + 8 + lVar16) = *(float *)(lVar15 + 0x18) + fVar29;
        *(float *)(local_2f8 + 0xc + lVar16) = *(float *)(lVar15 + 0x1c) + fVar25;
        lVar15 = puVar21[3];
        if (local_2f0 == (uStack_2ec & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_2f8,0x10);
        }
        lVar16 = (long)(int)local_2f0;
        local_2f0 = local_2f0 + 1;
        lVar16 = lVar16 * 0x10;
        *(float *)(local_2f8 + lVar16) = *(float *)(lVar15 + 0x10) + fVar24;
        *(float *)(local_2f8 + 4 + lVar16) = *(float *)(lVar15 + 0x14) + fVar37;
        *(float *)(local_2f8 + 8 + lVar16) = *(float *)(lVar15 + 0x18) + fVar29;
        *(float *)(local_2f8 + 0xc + lVar16) = *(float *)(lVar15 + 0x1c) + fVar25;
        lVar15 = puVar21[4];
        if (local_2f0 == (uStack_2ec & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_2f8,0x10);
        }
        lVar16 = (long)(int)local_2f0;
        local_2f0 = local_2f0 + 1;
        lVar16 = lVar16 * 0x10;
        *(float *)(local_2f8 + lVar16) = fVar24 + *(float *)(lVar15 + 0x10);
        *(float *)(local_2f8 + 4 + lVar16) = fVar37 + *(float *)(lVar15 + 0x14);
        *(float *)(local_2f8 + 8 + lVar16) = fVar29 + *(float *)(lVar15 + 0x18);
        auVar26._0_4_ = fVar25 + *(float *)(lVar15 + 0x1c);
        *(float *)(local_2f8 + 0xc + lVar16) = auVar26._0_4_;
      }
      local_300 = local_2f0;
      local_308 = local_2f8;
    }
    local_2fc = 0x10;
    FUN_100001930(param_2,&local_308,&local_258);
    local_2f0 = 0;
    if (-1 < (int)uStack_2ec) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_2f8,uStack_2ec << 4);
    }
    local_2f8 = 0;
    uStack_2ec = 0x80000000;
    break;
  default:
    FUN_1007f0e10(local_320,local_248,0x200);
    FUN_1008177c0(local_320,"Invalid dimemsions for that operation");
    iVar9 = FUN_100812210(0x172cdf48,local_248,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp"
                          ,0x518);
    if (iVar9 != 0) {
      pcVar3 = (code *)swi(3);
      uVar12 = (*pcVar3)();
      return uVar12;
    }
    FUN_1007f0eb0(local_320);
  }
  if (*(int *)(*(long *)(param_2 + 0x10) + 0x1c8) == 3) {
    if (cVar1 != '\0') {
      *(undefined4 *)(*(long *)(param_2 + 0x10) + 4) = 0x3f7fff58;
      FUN_1000056b0(*(undefined8 *)(param_2 + 0x10));
    }
    uVar8 = 1;
    if (cVar2 != '\0') {
      FUN_100003ba0(*(undefined8 *)(param_2 + 0x10));
    }
  }
  else {
    uVar8 = 0;
  }
LAB_1000030ed:
  if (*(long *)puVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar6 >> 8),uVar8);
}

