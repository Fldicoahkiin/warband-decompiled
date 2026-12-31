// Agent::shoot_missile()  macOS 0x100a8db1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a8db1c(long param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  byte bVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  float *pfVar15;
  long lVar16;
  bool bVar17;
  undefined1 uVar18;
  float fVar19;
  undefined8 uVar20;
  float extraout_XMM0_Dc;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_XMM0_Dd;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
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
  undefined4 in_XMM13_Db;
  undefined8 local_328;
  undefined8 local_320;
  float local_318;
  float fStack_314;
  undefined8 local_310;
  undefined1 local_304 [4];
  undefined1 local_300 [4];
  undefined1 local_2fc [4];
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined1 local_2e8 [16];
  undefined8 local_2d0;
  float local_2c8;
  undefined4 local_2bc;
  undefined1 local_2b8 [8];
  float fStack_2b0;
  float fStack_2ac;
  undefined1 local_2a8 [8];
  float fStack_2a0;
  float fStack_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 local_288 [16];
  undefined1 local_278 [8];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  ulong local_260;
  float local_258;
  undefined4 local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  float local_238;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0x2a8) == 1) {
    *(undefined4 *)(param_1 + 0x9050) = 0xffffffff;
  }
  iVar7 = FUN_100a6fa64(param_1,0);
  lVar16 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
  if (*(char *)(lVar16 + 0x8c) == '\0') {
    FUN_1008e1a3c(lVar16);
  }
  lVar16 = *(long *)(lVar16 + 8);
  fVar32 = SUB124(ZEXT812(0x3e19999a),0);
  fVar19 = *(float *)(param_1 + 0x2c0);
  fVar27 = *(float *)(lVar16 + 0x1520) * fVar32 * fVar19 + *(float *)(lVar16 + 0x1540);
  fVar23 = *(float *)(lVar16 + 0x1524) * fVar32 * fVar19 + *(float *)(lVar16 + 0x1544);
  fVar19 = fVar32 * *(float *)(lVar16 + 0x1528) * fVar19 + *(float *)(lVar16 + 0x1548);
  auVar4._4_8_ = SUB128(ZEXT812(0x3e19999a),4);
  auVar4._0_4_ = fVar19 * *(float *)(param_1 + 0xf0) +
                 fVar23 * *(float *)(param_1 + 0xe0) + fVar27 * *(float *)(param_1 + 0xd0) +
                 *(float *)(param_1 + 0x100);
  local_328 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0xf8) >> 0x20) +
                       fVar19 * (float)((ulong)*(undefined8 *)(param_1 + 0xe8) >> 0x20) +
                       fVar23 * (float)((ulong)*(undefined8 *)(param_1 + 0xd8) >> 0x20) +
                       fVar27 * (float)((ulong)*(undefined8 *)(param_1 + 200) >> 0x20),
                       (float)*(undefined8 *)(param_1 + 0xf8) +
                       fVar19 * (float)*(undefined8 *)(param_1 + 0xe8) +
                       fVar23 * (float)*(undefined8 *)(param_1 + 0xd8) +
                       fVar27 * (float)*(undefined8 *)(param_1 + 200));
  local_320 = auVar4._0_8_;
  _uStack_270 = 0;
  local_278 = (undefined1  [8])*(ulong *)(param_1 + 0x14);
  _fStack_2a0 = 0;
  local_2a8 = (undefined1  [8])*(ulong *)(param_1 + 0x1c);
  uVar20 = ___sincosf_stret();
  fVar32 = (float)((ulong)uVar20 >> 0x20);
  fVar19 = (float)local_278._0_4_ * fVar32 - (float)local_278._4_4_ * (float)uVar20;
  fVar32 = (float)local_278._0_4_ * (float)uVar20 + (float)local_278._4_4_ * fVar32;
  fVar23 = SQRT(fVar32 * fVar32 + fVar19 * fVar19 + 0.0);
  if (fVar23 <= 1e-10) {
    fVar19 = 0.0;
    fVar32 = 1.0;
    fVar23 = 0.0;
  }
  else {
    fVar23 = 1.0 / fVar23;
    fVar19 = fVar19 * fVar23;
    fVar32 = fVar32 * fVar23;
    fVar23 = (float)local_278._4_4_;
  }
  fVar24 = (float)*(undefined8 *)(param_1 + 0x9458);
  fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 0x9458) >> 0x20);
  fVar27 = SQRT(fVar27 * fVar27 + fVar24 * fVar24);
  local_2b8._0_4_ = fVar27 * fVar19;
  local_2b8._4_4_ = fVar27 * fVar32;
  fStack_2b0 = fVar23 * 0.0;
  fStack_2ac = fVar23 * 0.0;
  auVar5._4_8_ = local_2b8._8_8_;
  auVar5._0_4_ = local_2a8._4_4_;
  auVar21._0_8_ = auVar5._0_8_ << 0x20;
  auVar21._8_4_ = fStack_2a0;
  auVar21._12_4_ = fStack_29c;
  register0x00001204 = auVar21._4_12_;
  local_2a8._0_4_ = *(undefined4 *)(param_1 + 0x9460);
  fVar19 = *(float *)(param_1 + 0x90d8);
  local_278._0_4_ = fVar19;
  if ((*(int *)(param_1 + 0x2a8) == 1) && (uVar9 = *(uint *)(param_1 + 0xb4c), -1 < (int)uVar9)) {
    local_288._0_4_ = *(undefined4 *)(param_1 + 0x9460);
    lVar16 = *(long *)(DAT_1018450c0 + 0x141a8);
    iVar2 = *(int *)(param_1 + 0x2d0);
    uVar8 = FUN_100a6fa64(param_1,1);
    bVar11 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar7 * 0xd28) - 2;
    if ((bVar11 < 0x10) && ((0xc1c5U >> (bVar11 & 0x1f) & 1) != 0)) {
      uVar8 = *(uint *)(&DAT_100b4fcd0 + (long)(char)bVar11 * 4);
    }
    else {
      uVar8 = uVar8 >> 0x1f;
    }
    fVar35 = (float)(int)*(float *)(lVar16 + (long)iVar2 * 0x1070 + 0x2b8 + (long)(int)uVar8 * 4) +
             20.0;
    fVar33 = 0.0;
    lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar9 >> 4) * 8);
    lVar13 = (ulong)(uVar9 & 0xf) * 0x94a0;
    fVar36 = *(float *)(lVar16 + 0x9200 + lVar13) - *(float *)(param_1 + 0x9200);
    uVar20 = *(undefined8 *)(lVar16 + 0x9204 + lVar13);
    fVar30 = (float)uVar20 - (float)*(undefined8 *)(param_1 + 0x9204);
    fVar31 = (float)((ulong)uVar20 >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_1 + 0x9204) >> 0x20);
    uVar20 = *(undefined8 *)(lVar16 + 0x44 + lVar13);
    fVar28 = (float)uVar20 - (float)*(undefined8 *)(param_1 + 0x44);
    fVar29 = (float)((ulong)uVar20 >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
    fVar24 = *(float *)(lVar16 + 0x4c + lVar13) - *(float *)(param_1 + 0x4c);
    fVar37 = SQRT(fVar24 * fVar24 + fVar29 * fVar29 + fVar28 * fVar28);
    fVar19 = 0.0;
    fVar32 = 1.0;
    fVar34 = 0.0;
    fVar23 = fVar19;
    fVar27 = fVar32;
    if (1e-10 < fVar37) {
      fVar34 = 1.0 / fVar37;
      fVar23 = fVar34 * fVar28;
      fVar27 = fVar34 * fVar29;
      fVar34 = fVar34 * fVar24;
    }
    fVar28 = fVar36 + fVar28;
    fVar29 = fVar30 + fVar29;
    fVar24 = fVar31 + fVar24;
    fVar25 = SQRT(fVar24 * fVar24 + fVar29 * fVar29 + fVar28 * fVar28);
    if (1e-10 < fVar25) {
      fVar25 = 1.0 / fVar25;
      fVar19 = fVar28 * fVar25;
      fVar32 = fVar29 * fVar25;
      fVar33 = fVar24 * fVar25;
    }
    fVar24 = fVar34 * fVar19 - fVar23 * fVar33;
    fVar19 = fVar32 * fVar23 - fVar27 * fVar19;
    fVar32 = fVar33 * fVar27 - fVar34 * fVar32;
    fVar32 = ((float)DAT_101465188 * 0.5 + 1.0) * (0.65 / fVar35) + 0.0 +
             ((float)DAT_101465188 * 0.5 + 0.5) *
             (((10.0 / (fVar37 + 10.0)) *
               SQRT(fVar31 * fVar31 + fVar36 * fVar36 + fVar30 * fVar30) *
               SQRT(fVar32 * fVar32 + fVar24 * fVar24 + fVar19 * fVar19) * 0.3) / fVar35);
    fVar19 = 0.2;
    if (fVar32 <= 0.2) {
      fVar19 = fVar32;
    }
    fVar32 = *(float *)(DAT_1018450c8 + 0xd8d8);
    local_298 = CONCAT44(in_XMM13_Db,fVar37);
    if ((0.0 < fVar32) && (fVar32 < 200.0)) {
      fVar19 = fVar19 + (fVar37 * 0.05) / fVar32;
    }
    local_2e8 = ZEXT416((uint)fVar19);
    fVar19 = (float)_fmodf((float)DAT_101843d98 / 100000.0);
    fVar32 = (float)local_298 * 0.001 + (float)local_2e8._0_4_;
    fVar19 = (float)(~-(uint)(20.0 <= fVar19) &
                     (~-(uint)(fVar19 < 4.0) & local_2e8._0_4_ |
                     (uint)fVar32 & -(uint)(fVar19 < 4.0)) | -(uint)(20.0 <= fVar19) & (uint)fVar32)
    ;
    uVar9 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fStack_2ac = (float)local_2b8._4_4_;
    local_2b8._0_4_ =
         (0.5 - (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar19 +
         (float)local_2b8._0_4_;
    uVar9 = uVar9 * 0x343fd + 0x269ec3;
    local_2b8._4_4_ =
         (float)local_2b8._4_4_ +
         (0.5 - (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar19;
    DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
    fVar32 = (0.5 - (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar19 +
             (float)local_288._0_4_;
    fVar19 = SQRT(fVar32 * fVar32 +
                  (float)local_2b8._4_4_ * (float)local_2b8._4_4_ +
                  (float)local_2b8._0_4_ * (float)local_2b8._0_4_);
    if (fVar19 <= 1e-10) {
      _local_2b8 = _DAT_100b4bf30;
      fVar23 = 0.0;
      auVar21 = _DAT_100b4bf30;
    }
    else {
      fVar23 = 1.0 / fVar19;
      local_2b8._4_4_ = (float)local_2b8._4_4_ * fVar23;
      local_2b8._0_4_ = (float)local_2b8._0_4_ * fVar23;
      fVar23 = fVar23 * fVar32;
      fStack_2b0 = 0.0;
      auVar21 = ZEXT416((uint)fVar19);
    }
    auVar6._4_8_ = auVar21._8_8_;
    auVar6._0_4_ = local_2a8._4_4_;
    auVar22._0_8_ = auVar6._0_8_ << 0x20;
    auVar22._8_4_ = fStack_2a0;
    auVar22._12_4_ = fStack_29c;
    register0x00001204 = auVar22._4_12_;
    local_2a8._0_4_ = fVar23;
  }
  local_2f8 = FUN_100a74e98(param_1,0xffffffff,local_304,local_300,local_2fc);
  if (DAT_101464ca8 == 0) {
LAB_100a8e311:
    uVar9 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar19 = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
             ((float)local_278._0_4_ + (float)local_278._0_4_);
    DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
    fVar32 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  }
  else {
    if (DAT_101464ca8 == 1) {
      uVar10 = 0;
LAB_100a8e264:
      local_278._0_4_ = (float)local_278._0_4_ + (float)local_278._0_4_;
      iVar7 = FUN_100a8d4cc(&DAT_101856478 + (long)(int)uVar10 * 0x40f2);
      local_288._0_4_ = (float)(iVar7 % 0x4ef9a) / 323482.0;
      uVar9 = FUN_100a8d4cc(&DAT_101856478 + (long)(int)uVar10 * 0x40f2);
      fVar32 = 323482.0;
      iVar7 = ((int)uVar9 / 0x4ef9a) * 0x4ef9a;
      fVar19 = (float)local_278._0_4_;
      fVar23 = (float)local_288._0_4_;
    }
    else {
      if (*(int *)(param_1 + 0x2a8) != 0) goto LAB_100a8e311;
      piVar14 = &DAT_1018562ac;
      uVar10 = 0;
      do {
        if ((piVar14[-0x3ce1] == 2) && (*piVar14 == *(int *)(param_1 + 0xc))) {
          if (-1 < (int)uVar10) goto LAB_100a8e264;
          break;
        }
        piVar14 = piVar14 + 0x40f2;
        bVar17 = uVar10 < 0xf9;
        uVar10 = uVar10 + 1;
      } while (bVar17);
      fVar19 = (float)local_278._0_4_ + (float)local_278._0_4_;
      uVar9 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar32 = 15817.0;
      fVar23 = (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
      uVar9 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      iVar7 = (uVar9 / 0x3dc9) * 0x3dc9;
    }
    fVar32 = (float)(int)(uVar9 - iVar7) / fVar32;
    fVar19 = (fVar23 + -0.5) * fVar19;
  }
  local_298 = CONCAT44(local_298._4_4_,fVar32 * 6.2831855);
  uVar20 = ___sincosf_stret(fVar19);
  local_278._4_4_ = SUB84((ulong)uVar20 >> 0x20,0);
  auVar26._4_4_ = local_278._4_4_;
  auVar26._0_4_ = local_278._4_4_;
  auVar26._8_4_ = extraout_XMM0_Dd;
  auVar26._12_4_ = extraout_XMM0_Dd;
  local_278._0_4_ = (float)local_278._4_4_ * 0.0 + (float)uVar20;
  uStack_270 = extraout_XMM0_Dd;
  uStack_26c = extraout_XMM0_Dd;
  local_288._4_12_ = auVar26._4_12_;
  local_288._0_4_ = (float)local_278._4_4_ - (float)uVar20 * 0.0;
  uVar20 = ___sincosf_stret();
  fVar19 = (float)((ulong)uVar20 >> 0x20);
  local_298 = CONCAT44(fVar19,(float)uVar20 * (float)local_278._0_4_ + fVar19 * 0.0);
  local_278._0_4_ = (float)local_278._0_4_ * fVar19 - (float)uVar20 * 0.0;
  local_250 = local_2b8;
  local_248 = local_2a8;
  local_240 = 0;
  local_238 = 1.0;
  uStack_290._0_4_ = extraout_XMM0_Dc;
  FUN_100994f1a(&local_260);
  lVar16 = DAT_1018450c8;
  fVar19 = local_278._0_4_;
  fVar32 = local_278._8_4_;
  local_318 = fVar19 * (float)local_240 +
              (float)local_288._0_4_ * (float)local_250 + (float)local_298 * (float)local_260;
  fStack_314 = fVar19 * (float)((ulong)local_240 >> 0x20) +
               (float)local_288._0_4_ * (float)((ulong)local_250 >> 0x20) +
               (float)local_298 * (float)(local_260 >> 0x20);
  fStack_2a0 = fVar32 * 0.0 + (float)local_288._8_4_ * 0.0 + (float)uStack_290 * 0.0;
  local_2a8._4_4_ = fStack_314;
  local_2a8._0_4_ = fStack_314;
  fStack_29c = fStack_2a0;
  local_278._0_4_ =
       fVar19 * local_238 + (float)local_288._0_4_ * (float)local_248 + (float)local_298 * local_258
  ;
  local_2b8._4_4_ = fStack_314;
  local_2b8._0_4_ = local_318;
  fStack_2b0 = fVar32 * 0.0 + (float)local_288._8_4_ * 0.0 + (float)uStack_290 * 0.0;
  fStack_2ac = fStack_2a0;
  local_310 = local_278;
  uVar18 = DAT_101464ca8 == 1;
  local_2f0 = FUN_100a6fa64(param_1,0);
  uVar9 = *(uint *)(param_1 + 0xc);
  if ((int)uVar9 < 0) {
    if ((int)local_2f0 < 0) {
      local_298 = 0;
      uStack_290 = 0;
      local_288 = ZEXT816(0);
      fVar19 = 0.0;
      goto LAB_100a8e6da;
    }
    fVar19 = (float)*(int *)(DAT_1028261e8 + 0xcdc + (long)(int)local_2f0 * 0xd28);
    local_298 = 0;
    uStack_290 = 0;
    local_288 = ZEXT816(0);
  }
  else {
    local_2e8[0] = uVar18;
    lVar13 = *(long *)(lVar16 + 0x28);
    lVar3 = *(long *)(lVar13 + (ulong)(uVar9 >> 4) * 8);
    lVar12 = (ulong)(uVar9 & 0xf) * 0x94a0;
    uVar8 = *(uint *)(lVar3 + 0x120 + lVar12);
    if ((int)uVar8 < 0) {
      pfVar15 = (float *)(lVar3 + 0x2f4 + lVar12);
    }
    else {
      pfVar15 = (float *)(*(long *)(lVar13 + (ulong)(uVar8 >> 4) * 8) + 0x2f4 +
                         (ulong)(uVar8 & 0xf) * 0x94a0);
    }
    fVar19 = *pfVar15;
    fVar32 = pfVar15[1];
    lVar13 = *(long *)(lVar3 + 0xa38 + lVar12);
    local_298 = CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x88) >> 0x20) * 0.0 +
                         fVar32 * (float)((ulong)*(undefined8 *)(lVar13 + 0x78) >> 0x20) +
                         fVar19 * (float)((ulong)*(undefined8 *)(lVar13 + 0x68) >> 0x20),
                         (float)*(undefined8 *)(lVar13 + 0x88) * 0.0 +
                         fVar32 * (float)*(undefined8 *)(lVar13 + 0x78) +
                         fVar19 * (float)*(undefined8 *)(lVar13 + 0x68));
    uStack_290 = 0;
    local_288 = ZEXT416((uint)(*(float *)(lVar13 + 0x90) * 0.0 +
                              fVar32 * *(float *)(lVar13 + 0x80) +
                              fVar19 * *(float *)(lVar13 + 0x70)));
    fVar19 = (float)FUN_100a6f846(lVar3 + lVar12);
    uVar18 = local_2e8[0];
  }
LAB_100a8e6da:
  fVar32 = SQRT((float)local_278._0_4_ * (float)local_278._0_4_ +
                (float)local_2a8._0_4_ * (float)local_2a8._0_4_ +
                (float)local_2b8._0_4_ * (float)local_2b8._0_4_);
  if (fVar32 <= 1e-10) {
    fVar27 = 0.0;
    fVar32 = 0.0;
    fVar23 = 1.0;
  }
  else {
    fVar32 = 1.0 / fVar32;
    fVar23 = (float)local_2a8._0_4_ * fVar32;
    fVar27 = fVar32 * (float)local_278._0_4_;
    fVar32 = fVar32 * (float)local_2b8._0_4_;
  }
  fVar24 = (float)local_288._0_4_ * fVar27 + local_298._4_4_ * fVar23 + fVar32 * (float)local_298;
  fVar23 = (local_298._4_4_ - fVar23 * fVar24) * 0.1 + fVar23 * fVar24 + fVar19 * fVar23;
  fVar27 = ((float)local_288._0_4_ - fVar24 * fVar27) * 0.1 + fVar24 * fVar27 + fVar19 * fVar27;
  fVar19 = ((float)local_298 - fVar24 * fVar32) * 0.1 + fVar24 * fVar32 + fVar19 * fVar32;
  local_2c8 = SQRT(fVar19 * fVar19 + fVar23 * fVar23 + fVar27 * fVar27);
  if (local_2c8 <= 1e-10) {
    local_2d0 = 0x3f80000000000000;
    local_2c8 = 0.0;
  }
  else {
    local_2c8 = 1.0 / local_2c8;
    local_2d0 = CONCAT44(fVar23 * local_2c8,fVar19 * local_2c8);
    local_2c8 = local_2c8 * fVar27;
  }
  local_2bc = FUN_100a36262(lVar16,uVar18,&local_328,&local_2d0,&local_318,&local_2f0,&local_2f8,
                            uVar9,0xffffffffffffffff);
  if ((DAT_101464ca8 | 1) == 3) {
    local_254 = 0;
    local_40 = 0xbff0000000000000;
    local_44 = 0;
    local_4c = 0;
    local_54 = 0;
    local_260 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008ecd82(&local_260,&local_2bc);
    lVar16 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar16,&local_260);
      lVar16 = lVar16 + 0x103c8;
    } while (lVar16 != 0xfdb2a8);
  }
  puVar1 = (uint *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8);
  *puVar1 = *puVar1 & 0xfffff0ff;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

