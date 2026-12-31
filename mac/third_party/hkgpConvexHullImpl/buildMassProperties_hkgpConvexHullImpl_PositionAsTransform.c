// hkResult hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>()  macOS 0x100003ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_100003ba0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  float *pfVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  float local_3e0;
  undefined1 local_3a8 [8];
  float fStack_3a0;
  float fStack_39c;
  undefined1 local_388 [8];
  float fStack_380;
  float fStack_37c;
  float *local_370;
  int local_368;
  int iStack_364;
  undefined1 local_360 [24];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined4 local_330 [2];
  undefined8 local_328;
  ulong uStack_320;
  undefined8 local_318;
  ulong uStack_310;
  undefined8 local_308;
  ulong uStack_300;
  float local_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float local_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float local_298;
  float fStack_294;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  float local_238;
  float fStack_234;
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar4 = *(byte *)(param_1 + 0x1d4);
  if (bVar4 != 0) goto LAB_1000051d4;
  *(undefined1 *)(param_1 + 0x1d5) = 0;
  if (*(int *)(param_1 + 0x1c8) == 2) {
    local_370 = (float *)0x0;
    local_368 = 0;
    iStack_364 = -0x80000000;
    iVar8 = *(int *)(param_1 + 0x38);
    if (iVar8 < 1) {
      local_368 = 0;
    }
    else {
      FUN_1007fb270(&DAT_103b87f60,&local_370,iVar8,0x10);
    }
    plVar6 = *(long **)(param_1 + 0x30);
    if (plVar6 != (long *)0x0) {
      pfVar5 = local_370;
      do {
        iVar10 = *(int *)((long)plVar6 + 0x24);
        lVar1 = plVar6[5];
        fVar19 = *(float *)(param_1 + 0x134);
        fVar30 = *(float *)(param_1 + 0x138);
        fVar23 = *(float *)(param_1 + 0x13c);
        fVar33 = *(float *)(param_1 + 0x114);
        fVar43 = *(float *)(param_1 + 0x118);
        fVar17 = *(float *)(param_1 + 0x11c);
        *pfVar5 = (float)(int)plVar6[4] * *(float *)(param_1 + 0x130) + *(float *)(param_1 + 0x110);
        pfVar5[1] = (float)iVar10 * fVar19 + fVar33;
        *(ulong *)(pfVar5 + 2) = CONCAT44(fVar23 * 0.0 + fVar17,(float)(int)lVar1 * fVar30 + fVar43)
        ;
        plVar6 = (long *)*plVar6;
        pfVar5 = pfVar5 + 4;
      } while (plVar6 != (long *)0x0);
    }
    if (local_368 + iVar8 + -1 < 2) {
      fVar19 = 0.0;
      fVar30 = 0.0;
      fVar23 = 0.0;
      fVar33 = 0.0;
      fVar43 = 0.0;
    }
    else {
      fVar12 = local_370[4];
      fVar17 = local_370[5];
      fVar26 = local_370[6];
      fVar28 = local_370[7];
      pfVar5 = local_370 + 0xb;
      fVar19 = 0.0;
      fVar30 = 0.0;
      fVar23 = 0.0;
      fVar33 = 0.0;
      fVar43 = 0.0;
      iVar10 = 1;
      do {
        fVar32 = fVar12 - *local_370;
        fVar39 = fVar17 - local_370[1];
        fVar40 = fVar26 - local_370[2];
        fVar12 = pfVar5[-3];
        fVar17 = pfVar5[-2];
        fVar18 = fVar12 - *local_370;
        fVar22 = fVar17 - local_370[1];
        fVar26 = pfVar5[-1];
        fVar34 = fVar26 - local_370[2];
        fVar29 = fVar28 - local_370[3];
        fVar28 = *pfVar5;
        fVar25 = ABS((fVar32 * fVar22 - fVar39 * fVar18) * *(float *)(param_1 + 0x108) +
                     (fVar40 * fVar18 - fVar32 * fVar34) * *(float *)(param_1 + 0x104) +
                     (fVar39 * fVar34 - fVar40 * fVar22) * *(float *)(param_1 + 0x100));
        fVar43 = fVar43 + fVar25;
        fVar25 = fVar25 * 0.33333334;
        fVar19 = fVar19 + fVar25 * (fVar18 + fVar32);
        fVar30 = fVar25 * (fVar22 + fVar39) + fVar30;
        fVar23 = fVar25 * (fVar34 + fVar40) + fVar23;
        fVar33 = fVar25 * ((fVar28 - local_370[3]) + fVar29) + fVar33;
        iVar10 = iVar10 + 1;
        pfVar5 = pfVar5 + 4;
      } while (iVar10 < local_368 + iVar8 + -1);
    }
    *(undefined1 *)(param_1 + 0x1d4) = 1;
    *(float *)(param_1 + 0x1c4) = fVar43 * 0.5;
    *(undefined4 *)(param_1 + 400) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x180) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x188) = 0;
    fVar43 = 1.0 / fVar43;
    fVar17 = local_370[2];
    fVar28 = local_370[3];
    *(ulong *)(param_1 + 0x170) =
         CONCAT44(fVar43 * fVar30 + local_370[1],*local_370 + fVar43 * fVar19);
    *(float *)(param_1 + 0x178) = fVar43 * fVar23 + fVar17;
    *(float *)(param_1 + 0x17c) = fVar43 * fVar33 + fVar28;
    local_368 = 0;
    bVar4 = 1;
    if (-1 < iStack_364) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_370,iStack_364 << 4);
      bVar4 = *(byte *)(param_1 + 0x1d4);
    }
    local_370 = (float *)0x0;
    iStack_364 = 0x80000000;
    goto LAB_1000051d4;
  }
  if (*(int *)(param_1 + 0x1c8) == 3) {
                    /* WARNING: Read-only address (ram,0x000100b47200) is written */
    pfVar5 = (float *)FUN_100005200(param_1);
    fVar19 = *pfVar5;
    fVar30 = pfVar5[1];
    fVar23 = pfVar5[2];
    fVar33 = pfVar5[3];
    fVar43 = 0.0;
    fVar17 = 0.0;
    fVar28 = 0.0;
    fVar12 = 0.0;
    local_2d8 = 0.0;
    fStack_2d4 = 0.0;
    fStack_2d0 = 0.0;
    fStack_2cc = 0.0;
    _local_388 = _DAT_100af1720 ^ _DAT_100b47200;
    plVar6 = *(long **)(param_1 + 0x48);
    if (plVar6 == (long *)0x0) {
      local_3e0 = 0.0;
      fVar22 = 0.0;
      fVar25 = 0.0;
      fVar18 = 0.0;
      fVar29 = 0.0;
      fVar34 = 0.0;
      fVar32 = 0.0;
      fVar26 = 0.0;
      _local_3a8 = _DAT_100b47200;
    }
    else {
      local_3e0 = 0.0;
      fVar22 = 0.0;
      fVar25 = 0.0;
      fVar18 = 0.0;
      fVar29 = 0.0;
      fVar34 = 0.0;
      fVar32 = 0.0;
      fVar26 = 0.0;
      auVar45 = _DAT_100b47200;
      do {
        lVar1 = plVar6[2];
        auVar36._4_12_ = auVar45._4_12_;
        fVar12 = *(float *)(param_1 + 0x13c) * 0.0 + *(float *)(param_1 + 0x11c);
        lVar2 = plVar6[3];
        lVar3 = plVar6[4];
        fVar39 = ((float)*(int *)(lVar1 + 0x20) * *(float *)(param_1 + 0x130) +
                 *(float *)(param_1 + 0x110)) - fVar19;
        fVar40 = ((float)*(int *)(lVar1 + 0x24) * *(float *)(param_1 + 0x134) +
                 *(float *)(param_1 + 0x114)) - fVar30;
        fVar13 = ((float)*(int *)(lVar1 + 0x28) * *(float *)(param_1 + 0x138) +
                 *(float *)(param_1 + 0x118)) - fVar23;
        fVar14 = fVar12 - fVar33;
        fVar20 = ((float)*(int *)(lVar2 + 0x20) * *(float *)(param_1 + 0x130) +
                 *(float *)(param_1 + 0x110)) - fVar19;
        fVar16 = ((float)*(int *)(lVar2 + 0x24) * *(float *)(param_1 + 0x134) +
                 *(float *)(param_1 + 0x114)) - fVar30;
        fVar27 = ((float)*(int *)(lVar2 + 0x28) * *(float *)(param_1 + 0x138) +
                 *(float *)(param_1 + 0x118)) - fVar23;
        fVar24 = ((float)*(int *)(lVar3 + 0x20) * *(float *)(param_1 + 0x130) +
                 *(float *)(param_1 + 0x110)) - fVar19;
        fVar21 = ((float)*(int *)(lVar3 + 0x28) * *(float *)(param_1 + 0x138) +
                 *(float *)(param_1 + 0x118)) - fVar23;
        auVar37 = auVar45;
        if (fVar39 <= auVar45._0_4_) {
          auVar36._0_4_ = fVar39;
          auVar37 = auVar36;
        }
        auVar41._8_8_ = auVar45._8_8_;
        auVar41._0_8_ = auVar45._8_8_;
        if (fVar13 <= auVar45._8_4_) {
          auVar41._0_4_ = fVar13;
        }
        if (fVar20 <= auVar37._0_4_) {
          auVar37._0_4_ = fVar20;
        }
        if (fVar27 <= auVar41._0_4_) {
          auVar41._0_4_ = fVar27;
        }
        local_3a8._0_4_ = auVar37._0_4_;
        if (fVar24 <= auVar37._0_4_) {
          local_3a8._0_4_ = fVar24;
        }
        fStack_3a0 = auVar41._0_4_;
        if (fVar21 <= auVar41._0_4_) {
          fStack_3a0 = fVar21;
        }
        fVar12 = fVar12 - fVar33;
        fVar31 = ((float)*(int *)(lVar3 + 0x24) * *(float *)(param_1 + 0x134) +
                 *(float *)(param_1 + 0x114)) - fVar30;
        fVar44 = (*(float *)(param_1 + 0x13c) * 0.0 + *(float *)(param_1 + 0x11c)) - fVar33;
        local_3a8._4_4_ = auVar45._4_4_;
        if (fVar40 <= auVar45._4_4_) {
          local_3a8._4_4_ = fVar40;
        }
        fStack_39c = auVar45._12_4_;
        if (fVar14 <= auVar45._12_4_) {
          fStack_39c = fVar14;
        }
        if (fVar16 <= (float)local_3a8._4_4_) {
          local_3a8._4_4_ = fVar16;
        }
        if (fVar12 <= fStack_39c) {
          fStack_39c = fVar12;
        }
        if (fVar31 <= (float)local_3a8._4_4_) {
          local_3a8._4_4_ = fVar31;
        }
        if (fVar44 <= fStack_39c) {
          fStack_39c = fVar44;
        }
        if ((float)local_388._0_4_ <= fVar39) {
          local_388._0_4_ = fVar39;
        }
        if (fStack_380 <= fVar13) {
          fStack_380 = fVar13;
        }
        if ((float)local_388._0_4_ <= fVar20) {
          local_388._0_4_ = fVar20;
        }
        if (fStack_380 <= fVar27) {
          fStack_380 = fVar27;
        }
        if ((float)local_388._0_4_ <= fVar24) {
          local_388._0_4_ = fVar24;
        }
        if (fStack_380 <= fVar21) {
          fStack_380 = fVar21;
        }
        if ((float)local_388._4_4_ <= fVar40) {
          local_388._4_4_ = fVar40;
        }
        if (fStack_37c <= fVar14) {
          fStack_37c = fVar14;
        }
        if ((float)local_388._4_4_ <= fVar16) {
          local_388._4_4_ = fVar16;
        }
        if (fStack_37c <= fVar12) {
          fStack_37c = fVar12;
        }
        if ((float)local_388._4_4_ <= fVar31) {
          local_388._4_4_ = fVar31;
        }
        if (fStack_37c <= fVar44) {
          fStack_37c = fVar44;
        }
        fVar42 = fVar16 * fVar21 - fVar27 * fVar31;
        fVar35 = fVar27 * fVar24 - fVar20 * fVar21;
        fVar38 = fVar20 * fVar31 - fVar16 * fVar24;
        fVar15 = fVar13 * fVar38 + fVar40 * fVar35 + fVar39 * fVar42;
        _local_238 = CONCAT44(fVar40,fVar39);
        _local_2c8 = CONCAT44(fVar16,fVar20);
        _local_298 = CONCAT44(fVar14,fVar13);
        _local_2e0 = CONCAT44(fVar12,fVar27);
        _local_2e8 = CONCAT44(fVar31,fVar24);
        _local_2f0 = CONCAT44(fVar44,fVar21);
        fVar43 = (fVar20 + fVar39 + fVar24) * fVar15 + local_2d8;
        fVar17 = (fVar16 + fVar40 + fVar31) * fVar15 + fStack_2d4;
        fVar28 = (fVar27 + fVar13 + fVar21) * fVar15 + fStack_2d0;
        fVar12 = (fVar12 + fVar14 + fVar44) * fVar15 + fStack_2cc;
        fVar42 = (fVar40 * (fVar27 - fVar21) - (fVar16 - fVar31) * fVar13) + fVar42;
        fVar35 = ((fVar20 - fVar24) * fVar13 - (fVar27 - fVar21) * fVar39) + fVar35;
        fVar38 = ((fVar16 - fVar31) * fVar39 - (fVar20 - fVar24) * fVar40) + fVar38;
        fVar14 = fVar38 * fVar38 + fVar35 * fVar35 + fVar42 * fVar42;
        fVar44 = 0.0;
        if (0.0 < fVar14) {
          fVar44 = SQRT(fVar14);
        }
        local_3e0 = local_3e0 + fVar44;
        fVar34 = fVar34 + ((fVar39 + fVar24) * fVar24 +
                          (fVar20 + fVar24) * fVar20 + fVar39 * (fVar39 + fVar20)) * fVar15;
        fVar14 = fVar40 + fVar16 + fVar31;
        fVar44 = fVar13 + fVar27 + fVar21;
        fVar25 = fVar25 + (fVar14 * fVar44 + fVar31 * fVar21 + fVar16 * fVar27 + fVar40 * fVar13) *
                          fVar15;
        fVar32 = fVar32 + ((fVar40 + fVar31) * fVar31 +
                          (fVar16 + fVar31) * fVar16 + (fVar40 + fVar16) * fVar40) * fVar15;
        fVar38 = fVar39 + fVar20 + fVar24;
        fVar18 = fVar18 + (fVar44 * fVar38 + fVar24 * fVar21 + fVar20 * fVar27 + fVar39 * fVar13) *
                          fVar15;
        fVar26 = fVar26 + ((fVar13 + fVar21) * fVar21 +
                          (fVar27 + fVar21) * fVar27 + (fVar13 + fVar27) * fVar13) * fVar15;
        fVar22 = fVar22 + fVar15;
        fVar29 = fVar29 + (fVar38 * fVar14 + fVar24 * fVar31 + fVar20 * fVar16 + fVar39 * fVar40) *
                          fVar15;
        plVar6 = (long *)*plVar6;
        auVar45 = _local_3a8;
        local_2d8 = fVar43;
        fStack_2d4 = fVar17;
        fStack_2d0 = fVar28;
        fStack_2cc = fVar12;
      } while (plVar6 != (long *)0x0);
    }
    fVar39 = 1.0 / fVar22;
    fStack_2cc = fVar39 * 0.25;
    local_2d8 = fStack_2cc * fVar43;
    fStack_2d4 = fStack_2cc * fVar17;
    fStack_2d0 = fStack_2cc * fVar28;
    fStack_2cc = fStack_2cc * fVar12;
    fVar19 = fVar19 + local_2d8;
    fVar30 = fVar30 + fStack_2d4;
    fVar23 = fVar23 + fStack_2d0;
    *(float *)(param_1 + 0x170) = fVar19;
    *(float *)(param_1 + 0x174) = fVar30;
    *(float *)(param_1 + 0x178) = fVar23;
    *(float *)(param_1 + 0x17c) = fVar33 + fStack_2cc;
    if (*(char *)(param_1 + 0xd) != '\0') {
      fVar33 = 0.0;
      for (puVar9 = *(undefined8 **)(param_1 + 0x48); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)*puVar9) {
        auVar45 = FUN_100005360(param_1,puVar9,1);
        fVar43 = auVar45._12_4_ +
                 fVar23 * auVar45._8_4_ + auVar45._4_4_ * fVar30 + fVar19 * auVar45._0_4_;
        if (fVar33 <= fVar43) {
          fVar33 = fVar43;
        }
      }
      if (0.0 < fVar33) {
        *(undefined1 *)(param_1 + 0x1d5) = 1;
      }
      if (*(char *)(param_1 + 0x1d6) != '\0') {
        fVar33 = 0.0;
        if (0 < *(int *)(param_1 + 0x70)) {
          pfVar5 = (float *)(*(long *)(param_1 + 0x68) + 0xc);
          iVar8 = 0;
          fVar33 = 0.0;
          do {
            fVar43 = pfVar5[-1] * fVar23 + pfVar5[-2] * fVar30 + pfVar5[-3] * fVar19 + *pfVar5;
            if (fVar33 <= fVar43) {
              fVar33 = fVar43;
            }
            pfVar5 = pfVar5 + 4;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(param_1 + 0x70));
        }
      }
      if (0.0 < fVar33) {
        *(undefined1 *)(param_1 + 0x1d5) = 1;
      }
    }
    *(float *)(param_1 + 0x1c4) = local_3e0 * 0.5;
    fVar19 = local_388._0_4_ - local_3a8._0_4_;
    fVar30 = local_388._4_4_ - local_3a8._4_4_;
    fVar23 = local_388._8_4_ - local_3a8._8_4_;
    if (fVar19 <= fVar30) {
      fVar19 = fVar30;
    }
    if (fVar19 <= fVar23) {
      fVar19 = fVar23;
    }
    fVar30 = fVar19 * fVar19 * fVar19;
    fVar22 = fVar22 * 0.16666667;
    *(float *)(param_1 + 0x1c0) = fVar22;
    if (fVar22 <= fVar30 * 1.1920929e-07) {
      *(undefined8 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x148) = 0;
      *(undefined8 *)(param_1 + 0x150) = 0x3f80000000000000;
      *(undefined8 *)(param_1 + 0x158) = 0;
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined8 *)(param_1 + 0x168) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x1d5) = 1;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined8 *)(param_1 + 0x1b8) = 0;
      *(undefined8 *)(param_1 + 0x1b0) = 0;
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 0x198) = 0;
      *(undefined8 *)(param_1 + 400) = 0;
      *(undefined8 *)(param_1 + 0x188) = 0;
      *(undefined8 *)(param_1 + 0x180) = 0;
    }
    else {
      fVar33 = fVar39 * 0.1;
      fVar39 = fVar39 * -0.05;
      fVar23 = fVar32 * fVar33 + fVar26 * fVar33;
      fVar43 = fVar26 * fVar33 + fVar34 * fVar33;
      fVar33 = fVar32 * fVar33 + fVar34 * fVar33;
      local_328 = CONCAT44(fVar29 * fVar39,fVar23);
      uStack_320 = (ulong)(uint)(fVar18 * fVar39);
      local_318 = CONCAT44(fVar43,fVar29 * fVar39);
      uStack_310 = (ulong)(uint)(fVar25 * fVar39);
      local_308 = CONCAT44(fVar25 * fVar39,fVar18 * fVar39);
      uStack_300 = (ulong)(uint)fVar33;
      local_330[0] = 0x3f800000;
      FUN_100800220(&local_238,&local_2d8);
      FUN_100800220(&local_268,&DAT_100b47010);
      FUN_1007ffe00(&local_298,&local_238,&local_238);
      FUN_1007ffe00(&local_2c8,&local_268,&local_268);
      FUN_1007ff970(&local_2c8);
      FUN_1008008c0(&local_298,&local_2c8);
      FUN_100800340(&local_328,local_330,&local_298);
      local_248 = 0;
      uStack_240 = 0;
      local_258 = 0;
      uStack_250 = 0;
      local_268 = 0;
      uStack_260 = 0;
      local_348 = 0;
      uStack_340 = 0;
      iVar8 = FUN_100800a20(&local_328,&local_268,&local_348,0x80);
      if (iVar8 == 1) {
        *(undefined1 *)(param_1 + 0x1d5) = 1;
        local_268 = 0x3f800000;
        uStack_260 = 0;
        local_258 = 0x3f80000000000000;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0x3f800000;
        local_348 = 0x3f8000003f800000;
        uStack_340 = 0x3f8000003f800000;
        FUN_1007f0e10(local_360,&local_238,0x200);
        uVar7 = FUN_1008177c0(local_360,"Failed to diagonalize inertia matrix (");
        uVar7 = FUN_1008178b0(uVar7,*(undefined4 *)(param_1 + 0x1d0));
        FUN_1008177c0(uVar7,")");
        FUN_1008121e0(0x45465,&local_238,
                      "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                      ,0x7cb);
        FUN_1007f0eb0(local_360);
      }
      FUN_1007ff970(&local_268);
      FUN_1008063e0(&local_268);
      *(undefined8 *)(param_1 + 400) = local_328;
      *(ulong *)(param_1 + 0x198) = uStack_320;
      *(undefined8 *)(param_1 + 0x1a0) = local_318;
      *(ulong *)(param_1 + 0x1a8) = uStack_310;
      *(undefined8 *)(param_1 + 0x1b0) = local_308;
      *(ulong *)(param_1 + 0x1b8) = uStack_300;
      FUN_1007ffea0(&local_328,&local_268);
      *(undefined4 *)(param_1 + 0x180) = (undefined4)local_328;
      *(undefined4 *)(param_1 + 0x184) = local_318._4_4_;
      *(undefined4 *)(param_1 + 0x188) = (undefined4)uStack_300;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      FUN_1007ff970(&local_268);
      *(undefined8 *)(param_1 + 0x140) = local_268;
      *(undefined8 *)(param_1 + 0x148) = uStack_260;
      *(undefined8 *)(param_1 + 0x150) = local_258;
      *(undefined8 *)(param_1 + 0x158) = uStack_250;
      *(undefined8 *)(param_1 + 0x160) = local_248;
      *(undefined8 *)(param_1 + 0x168) = uStack_240;
      plVar11 = (long *)PTR____stack_chk_guard_100c10798;
      fVar23 = ABS(fVar23);
      fVar43 = ABS(fVar43);
      fVar33 = ABS(fVar33);
      if (fVar43 <= fVar23) {
        fVar23 = fVar43;
      }
      if (fVar33 <= fVar23) {
        fVar23 = fVar33;
      }
      if (fVar22 * fVar23 <= fVar19 * fVar19 * 1.1920929e-07 * fVar30 * 0.16666667) {
        *(undefined1 *)(param_1 + 0x1d5) = 1;
        *(undefined1 *)(param_1 + 0x1d4) = 1;
        goto LAB_1000051d2;
      }
    }
    *(undefined1 *)(param_1 + 0x1d4) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x1d4) = 1;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 400) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
LAB_1000051d2:
  bVar4 = 1;
LAB_1000051d4:
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar4 ^ 1;
}

