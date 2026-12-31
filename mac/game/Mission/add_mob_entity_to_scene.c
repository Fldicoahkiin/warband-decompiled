// Mission::add_mob_entity_to_scene(int const&, bool, int const&)  macOS 0x100a2da42

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a2da42(undefined8 *param_1,uint *param_2,char param_3,uint *param_4)

{
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  byte bVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  char *pcVar26;
  undefined4 *puVar27;
  ulong uVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  undefined4 *puVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  bool bVar36;
  float fVar37;
  undefined4 extraout_XMM0_Db;
  float extraout_XMM0_Dc;
  float fVar38;
  float fVar39;
  float fVar40;
  void *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  long local_238;
  undefined8 local_230;
  uint *local_228;
  uint *local_220;
  undefined8 local_218;
  float fStack_210;
  float fStack_20c;
  undefined8 local_208;
  float fStack_200;
  float fStack_1fc;
  long local_1f8;
  long *local_1f0;
  undefined1 local_1e8 [8];
  undefined8 uStack_1e0;
  float local_1cc;
  long *local_1c8;
  undefined8 *local_1c0;
  undefined8 local_1b8;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  float fStack_1a0;
  void *local_190;
  undefined1 local_188 [16];
  long local_178;
  long local_170;
  undefined4 local_168 [2];
  char *local_160;
  int local_154;
  char local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar24 = *(long *)(param_1[0x1b36] + (ulong)(*param_2 >> 4) * 8);
  lVar23 = (ulong)(*param_2 & 0xf) * 0x2b8;
  *(undefined8 *)(lVar24 + 0x54 + lVar23) = *(undefined8 *)(lVar24 + 0xd4 + lVar23);
  *(undefined8 *)(lVar24 + 0x4c + lVar23) = *(undefined8 *)(lVar24 + 0xcc + lVar23);
  *(undefined8 *)(lVar24 + 0x44 + lVar23) = *(undefined8 *)(lVar24 + 0xc4 + lVar23);
  *(undefined8 *)(lVar24 + 0x3c + lVar23) = *(undefined8 *)(lVar24 + 0xbc + lVar23);
  *(undefined8 *)(lVar24 + 0x34 + lVar23) = *(undefined8 *)(lVar24 + 0xb4 + lVar23);
  *(undefined8 *)(lVar24 + 0x2c + lVar23) = *(undefined8 *)(lVar24 + 0xac + lVar23);
  *(undefined8 *)(lVar24 + 0x24 + lVar23) = *(undefined8 *)(lVar24 + 0xa4 + lVar23);
  *(undefined8 *)(lVar24 + 0x1c + lVar23) = *(undefined8 *)(lVar24 + 0x9c + lVar23);
  puVar20 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_228 = param_4;
  local_220 = param_2;
  local_1c0 = param_1;
  local_c8 = puVar20;
  FUN_100ab16ee(local_168,"0");
  lVar34 = DAT_102826718;
  iVar30 = DAT_102826200;
  iVar10 = DAT_1028261f0;
  lVar31 = DAT_1028261e8;
  iVar21 = *(int *)(lVar24 + 0x1b4 + lVar23);
  local_178 = lVar24;
  local_170 = lVar23;
  if (param_3 == '\0') {
    if (iVar21 != 2) {
LAB_100a2dc37:
      local_230 = 0;
      goto LAB_100a2dc39;
    }
LAB_100a2db7a:
    lVar23 = lVar24 + 0x1c0 + lVar23;
    lVar24 = (long)*(int *)(lVar23 + -8);
    if (((lVar24 < 0) || (DAT_1028261f0 <= *(int *)(lVar23 + -8))) ||
       (cVar8 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + lVar24 * 0xd28,lVar23), cVar8 == '\0')) {
      lVar31 = DAT_1028261e8;
      if (0 < iVar10) {
        lVar34 = DAT_1028261e8 + 0x130;
        lVar24 = 0;
        do {
          cVar8 = FUN_100ab18fe(lVar34,lVar23);
          if (cVar8 != '\0') goto LAB_100a2dc00;
          lVar24 = lVar24 + 1;
          lVar34 = lVar34 + 0xd28;
        } while (lVar24 < iVar10);
      }
      lVar24 = 0;
    }
LAB_100a2dc00:
    uVar17 = FUN_1008dae88((long)(int)lVar24 * 0xd28 + lVar31,0);
    local_230 = 0;
    plVar13 = (long *)FUN_1008dc33c(uVar17,0);
LAB_100a2de66:
    bVar22 = 0;
    uVar28 = 0xffffffff;
    plVar14 = (long *)0x0;
    goto switchD_100a2dd29_caseD_2;
  }
  local_230 = CONCAT71((int7)((ulong)puVar20 >> 8),1);
  if (1 < iVar21 - 8U) {
    if (iVar21 == 2) goto LAB_100a2db7a;
    if (iVar21 != 6) goto LAB_100a2dc37;
  }
LAB_100a2dc39:
  if (iVar21 - 6U < 3) {
    lVar23 = lVar24 + 0x1c0 + lVar23;
    iVar30 = *(int *)(lVar23 + -8);
    if (((long)iVar30 < 0) || (DAT_1028261f0 <= iVar30)) {
LAB_100a2dca1:
      if (iVar10 < 1) {
        iVar30 = 0;
        lVar31 = DAT_1028261e8;
      }
      else {
        local_1a8 = (undefined8 *)CONCAT44(local_1a8._4_4_,iVar10);
        local_188._0_8_ = DAT_1028261e8;
        lVar24 = DAT_1028261e8 + 0x130;
        lVar31 = 0;
        do {
          cVar8 = FUN_100ab18fe(lVar24,lVar23);
          if (cVar8 != '\0') goto LAB_100a2dced;
          lVar31 = lVar31 + 1;
          lVar24 = lVar24 + 0xd28;
        } while (lVar31 < iVar10);
        lVar31 = 0;
LAB_100a2dced:
        iVar30 = (int)lVar31;
        lVar31 = local_188._0_8_;
        iVar10 = (int)(float)local_1a8;
      }
    }
    else {
      cVar8 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + (long)iVar30 * 0xd28,lVar23);
      if (cVar8 == '\0') goto LAB_100a2dca1;
    }
    uVar33 = *(uint *)(local_178 + 600 + local_170);
    lVar24 = (long)iVar30 * 0xd28;
    lVar23 = lVar31 + lVar24;
    if (iVar21 == 8) {
      uVar28 = (ulong)*(byte *)(lVar31 + 0xcb0 + lVar24);
      if (((uVar28 < 0x13) && ((0x40460UL >> (uVar28 & 0x3f) & 1) != 0)) &&
         ((-1 < iVar30 && (iVar30 < iVar10)))) {
        lVar23 = FUN_1008dd46a(lVar23,&DAT_100b4f6b0,uVar33 >> 0x18);
        goto LAB_100a2de2a;
      }
LAB_100a2de3b:
      if (iVar30 < 0) {
        uVar33 = 0;
      }
      else {
LAB_100a2de40:
        uVar33 = uVar33 >> 0x18;
      }
      lVar23 = FUN_1008dae88(lVar23,uVar33);
    }
    else {
      if ((((iVar21 != 6) || (*(char *)(lVar31 + 0xcb0 + lVar24) == '\b')) || (iVar30 < 0)) ||
         (iVar10 <= iVar30)) goto LAB_100a2de3b;
      lVar23 = FUN_1008dd46a(lVar23,&DAT_100b4f6b0,uVar33 >> 0x18);
LAB_100a2de2a:
      if (lVar23 == 0) {
        lVar23 = lVar24 + DAT_1028261e8;
        goto LAB_100a2de40;
      }
    }
    plVar13 = (long *)FUN_1008dc33c(lVar23,0);
    goto LAB_100a2de66;
  }
  uVar28 = 0xffffffff;
  bVar22 = 0;
  plVar13 = (long *)0x0;
  plVar14 = (long *)0x0;
  switch(iVar21) {
  case 0:
  case 10:
    lVar31 = (long)DAT_102826200;
    if (lVar31 < 1) {
LAB_100a2e722:
      uVar33 = *(uint *)(local_178 + 0x1b8 + local_170);
    }
    else {
      lVar35 = 0;
      lVar34 = DAT_1028261f8;
      do {
        cVar8 = FUN_100ab18fe(lVar34,lVar24 + 0x1c0 + lVar23);
        uVar33 = (uint)lVar35;
        uVar9 = 0xffffffff;
        if (cVar8 != '\0') {
          uVar9 = uVar33;
        }
        lVar35 = lVar35 + 1;
      } while ((uVar9 == 0xffffffff) && (lVar34 = lVar34 + 0x118, lVar35 < lVar31));
      if ((int)uVar9 < 0) goto LAB_100a2e722;
    }
    lVar23 = DAT_1028261f8;
    uVar28 = 0xffffffff;
    bVar22 = 0;
    if (((int)uVar33 < 0) || (iVar30 <= (int)uVar33)) {
      plVar13 = (long *)0x0;
      plVar14 = (long *)0x0;
    }
    else {
      lVar24 = (long)(int)uVar33 * 0x118;
      uVar28 = *(ulong *)(DAT_1028261f8 + 0x98 + lVar24);
      if (((DAT_101465204 == 0) && ((uVar28 & 0x4000) != 0)) ||
         (lVar31 = *(long *)(DAT_1028261f8 + 0xd0 + lVar24), lVar31 == 0)) {
        plVar13 = (long *)0x0;
      }
      else {
        plVar13 = (long *)FUN_1008dc33c(lVar31,0);
      }
      bVar22 = (byte)(uVar28 >> 0x11) & 1;
      uVar28 = (ulong)uVar33;
      plVar14 = *(long **)(lVar23 + 0xd8 + lVar24);
    }
    break;
  case 1:
    if (DAT_101465204 == 0) {
      pcVar26 = "";
    }
    else {
      pcVar26 = "entry_arrow";
    }
    puVar27 = local_d0;
    goto LAB_100a2fb9f;
  case 4:
    lVar31 = (long)DAT_102826720;
    if (0 < lVar31) {
      lVar29 = 0;
      lVar35 = DAT_102826718;
      do {
        cVar8 = FUN_100ab18fe(lVar35,lVar24 + 0x1c0 + lVar23);
        if (cVar8 != '\0') goto LAB_100a2f018;
        lVar29 = lVar29 + 1;
        lVar35 = lVar35 + 0xb8;
      } while (lVar29 < lVar31);
    }
    lVar29 = 0;
LAB_100a2f018:
    lVar23 = (long)(int)lVar29 * 0xb8;
    iVar21 = *(int *)(local_178 + 600 + local_170) % *(int *)(lVar34 + 0xa0 + lVar23);
    *(int *)(local_178 + 600 + local_170) = iVar21;
    lVar23 = *(long *)(lVar34 + 0xb0 + lVar23);
    lVar24 = (long)iVar21 * 0xd0;
    plVar14 = *(long **)(lVar23 + 0xa0 + lVar24);
    plVar13 = (long *)FUN_1008dc33c(*(undefined8 *)(lVar23 + 0x98 + lVar24),0);
    FUN_100ab186c(local_d0,"");
    goto LAB_100a2fbad;
  case 5:
    if (DAT_101465204 == 0) {
      pcVar26 = "";
    }
    else {
      pcVar26 = "_mesh_passage";
    }
    FUN_100ab186c(local_d0,pcVar26);
    pcVar26 = "bo_mesh_passage";
    puVar27 = local_168;
LAB_100a2fb9f:
    FUN_100ab186c(puVar27,pcVar26);
    plVar14 = (long *)0x0;
    plVar13 = (long *)0x0;
LAB_100a2fbad:
    bVar22 = 0;
    uVar28 = 0xffffffff;
    break;
  case 9:
    lVar23 = lVar24 + 0x1c0 + lVar23;
    lVar24 = (long)*(int *)(lVar23 + -8);
    if (((lVar24 < 0) || (DAT_1028261f0 <= *(int *)(lVar23 + -8))) ||
       (cVar8 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + lVar24 * 0xd28,lVar23), cVar8 == '\0')) {
      lVar31 = DAT_1028261e8;
      if (0 < iVar10) {
        lVar34 = DAT_1028261e8 + 0x130;
        lVar24 = 0;
        do {
          cVar8 = FUN_100ab18fe(lVar34,lVar23);
          if (cVar8 != '\0') goto LAB_100a2ec53;
          lVar24 = lVar24 + 1;
          lVar34 = lVar34 + 0xd28;
        } while (lVar24 < iVar10);
      }
      lVar24 = 0;
    }
LAB_100a2ec53:
    lVar24 = (long)(int)lVar24 * 0xd28;
    uVar17 = FUN_1008dae88(lVar31 + lVar24,*(undefined4 *)(local_178 + 600 + local_170));
    plVar13 = (long *)FUN_1008dc33c(uVar17,0);
    lVar23 = DAT_1028261e8;
    if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar24) != '\a') {
      FUN_100ab186c(local_168,"boshield");
      plVar14 = (long *)0x0;
      goto LAB_100a2fbad;
    }
    local_218 = plVar13;
    FUN_100ab186c(local_168,"");
    local_1a8._0_4_ = (float)*(int *)(lVar23 + 0xcf0 + lVar24);
    local_188._0_4_ = (float)*(int *)(lVar23 + 0xcdc + lVar24);
    fStack_1a0 = extraout_XMM0_Dc;
    local_1a8._4_4_ = extraout_XMM0_Db;
    local_208 = operator_new(0xb8);
    local_208[2] = (long)(local_208 + 4);
    local_208[3] = 0x80;
    *(undefined1 *)(local_208 + 4) = 0;
    *(undefined4 *)(local_208 + 1) = 0;
    local_208[0x14] = -0x100000000;
    *(undefined4 *)(local_208 + 0x15) = 0;
    *local_208 = (long)&PTR_FUN_1012c4690;
    local_208[0x16] = 0;
    puVar18 = operator_new(0x60);
    puVar18[1] = 0x8ffffffff;
    puVar18[2] = 0x5f5e100ffffffff;
    puVar18[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar18 + 4) = 0xfa0a1f00;
    puVar18[8] = 0;
    *(undefined4 *)(puVar18 + 9) = 0;
    *(undefined4 *)(puVar18 + 7) = 0;
    puVar18[6] = 0;
    puVar18[5] = 0;
    *puVar18 = &PTR_FUN_100dd6ba0;
    puVar18[10] = 0;
    *(undefined4 *)(puVar18 + 0xb) = 2;
    puVar19 = operator_new__(0x10);
    puVar18[10] = puVar19;
    puVar15 = operator_new(0x98);
    local_1a8._0_4_ = (float)local_1a8 * 0.01;
    fVar37 = (float)local_1a8;
    if ((float)local_1a8 <= (float)local_188._0_4_ * 0.01) {
      fVar37 = (float)local_188._0_4_ * 0.01;
    }
    fVar38 = (fVar37 + -0.2) * 0.04564;
    local_1a8._0_4_ = (float)local_1a8 * 0.5;
    local_1e8._0_4_ = (float)local_1a8 * 0.70711356;
    local_1e8._4_4_ = (float)local_1a8 * -0.70711356;
    local_1a8._0_4_ = (float)local_1a8 * 0.078563;
    fVar37 = (fVar37 + -0.2) * -0.70711356;
    uVar17 = CONCAT44((float)local_1e8._4_4_ + 0.14142272,(float)local_1e8._0_4_ + 0.14142272);
    uStack_1e0._0_4_ = fStack_1a0 * 0.0;
    uStack_1e0._4_4_ = fStack_1a0 * 0.0;
    local_1b8 = (long *)CONCAT44(fVar37,fVar37);
    fStack_1b0 = fStack_1a0;
    fStack_1ac = fStack_1a0;
    local_188 = ZEXT416((uint)fVar38);
    fVar38 = (float)local_1a8 + fVar38;
    puVar15[1] = 0x8ffffffff;
    puVar15[2] = 0x5f5e100ffffffff;
    puVar15[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar15 + 4) = 0xfa0a1f00;
    puVar15[8] = 0;
    *(undefined4 *)(puVar15 + 9) = 0;
    *(undefined4 *)(puVar15 + 7) = 0;
    puVar15[6] = 0;
    puVar15[5] = 0;
    *puVar15 = &PTR_FUN_1012c2418;
    *(undefined4 *)(puVar15 + 0x12) = 0x3da3d70a;
    puVar15[0xe] = uVar17;
    puVar15[0xf] = (ulong)(uint)((float)local_1a8 + -0.009128);
    puVar15[0x10] = CONCAT44((float)local_1e8._4_4_ + fVar37,(float)local_1e8._0_4_ + fVar37);
    puVar15[0x11] = CONCAT44(local_1a8._4_4_,fVar38);
    puVar15[10] = uVar17;
    puVar15[0xb] = (ulong)(uint)((float)local_1a8 + -0.009128);
    puVar15[0xd] = CONCAT44(local_1a8._4_4_,fVar38);
    puVar15[0xc] = CONCAT44((float)local_1e8._4_4_ + fVar37,(float)local_1e8._0_4_ + fVar37);
    *puVar19 = puVar15;
    puVar15 = operator_new(0x98);
    auVar5._4_8_ = SUB128(ZEXT812(0xbc158d9b),4);
    auVar5._0_4_ = SUB124(ZEXT812(0xbc158d9b),0) - (float)local_1a8;
    *(undefined4 *)(puVar15 + 1) = 0xffffffff;
    *(undefined4 *)((long)puVar15 + 0xc) = 8;
    *(undefined4 *)(puVar15 + 2) = 0xffffffff;
    *(undefined4 *)((long)puVar15 + 0x14) = 100000000;
    puVar15[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar15 + 4) = 0xfa0a1f00;
    puVar15[8] = 0;
    *(undefined4 *)(puVar15 + 9) = 0;
    *(undefined4 *)(puVar15 + 7) = 0;
    puVar15[6] = 0;
    puVar15[5] = 0;
    *puVar15 = &PTR_FUN_1012c2418;
    *(undefined4 *)(puVar15 + 0x12) = 0x3da3d70a;
    puVar15[0xe] = CONCAT44(0.14142272 - (float)local_1e8._4_4_,0.14142272 - (float)local_1e8._0_4_)
    ;
    puVar15[0xf] = auVar5._0_8_;
    puVar15[0x10] =
         CONCAT44(local_1b8._4_4_ - (float)local_1e8._4_4_,(float)local_1b8 - (float)local_1e8._0_4_
                 );
    puVar15[0x11] = CONCAT44(local_188._4_4_,(float)local_188._0_4_ - (float)local_1a8);
    puVar15[10] = CONCAT44(0.14142272 - (float)local_1e8._4_4_,0.14142272 - (float)local_1e8._0_4_);
    puVar15[0xb] = auVar5._0_8_;
    puVar15[0xc] = CONCAT44(local_1b8._4_4_ - (float)local_1e8._4_4_,
                            (float)local_1b8 - (float)local_1e8._0_4_);
    puVar15[0xd] = CONCAT44(local_188._4_4_,(float)local_188._0_4_ - (float)local_1a8);
    puVar19[1] = puVar15;
    local_2b8 = (void *)0x3f800000;
    local_2b0 = (ulong)local_2b0._4_4_ << 0x20;
    local_2a8 = 0x3f80000000000000;
    local_2a0 = 0;
    local_298 = 0;
    local_290 = 0x3f800000;
    local_288 = 0;
    local_280 = 0;
    FUN_100aab3ee(puVar18);
    local_208[0x16] = (long)puVar18;
    bVar22 = 0;
    uVar28 = 0xffffffff;
    plVar13 = local_218;
    plVar14 = local_208;
  }
switchD_100a2dd29_caseD_2:
  local_188._0_8_ = uVar28;
  if (local_c0._4_4_ < 1) {
    local_190 = (void *)0x0;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uStack_1e0;
    _local_1e8 = auVar7 << 0x40;
  }
  else {
    FUN_100a5e1f0(&local_2b8,local_d0);
    local_190 = local_2b8;
    local_1e8 = (undefined1  [8])local_2b0;
    uVar28 = local_188._0_8_;
  }
  iVar21 = local_154;
  iVar10 = (int)uVar28;
  if (local_154 != 0) {
    iVar10 = _strcmp(local_160,"0");
    if (iVar10 != 0) {
      iVar10 = local_188._0_4_;
      if (iVar21 == 0) goto LAB_100a2df05;
      plVar14 = (long *)FUN_100a5e5fe(local_168);
    }
    iVar10 = local_188._0_4_;
  }
LAB_100a2df05:
  local_1a8 = (undefined8 *)(local_178 + 0x1c + local_170);
  local_1c8 = (long *)0x0;
  iVar21 = *(int *)(local_1a8 + 0x33);
  local_218 = plVar13;
  local_208 = plVar14;
  if (iVar21 == 0) {
    if (-1 < iVar10) {
LAB_100a2dfc4:
      if (((iVar10 < DAT_102826200) &&
          ((plVar13 != (long *)0x0 &&
           ((*(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar10 * 0x118) & 0x1000000) != 0)))) &&
         (1 < (int)plVar13[0x18])) {
        if (DAT_102822d78 == 1) {
          local_1c8 = (long *)FUN_100a45d54();
          iVar21 = DAT_102826200;
          lVar23 = (long)DAT_102826200;
          local_1b8 = local_1c8;
          if (lVar23 < 1) {
LAB_100a2f24e:
            uVar25 = (ulong)*(uint *)(local_178 + 0x1b8 + local_170);
          }
          else {
            lVar24 = local_178 + 0x1c0 + local_170;
            uVar28 = 0;
            lVar31 = DAT_1028261f8;
            do {
              uVar25 = uVar28;
              cVar8 = FUN_100ab18fe(lVar31,lVar24);
              iVar10 = -1;
              if (cVar8 != '\0') {
                iVar10 = (int)uVar25;
              }
              if (iVar10 != -1) break;
              lVar31 = lVar31 + 0x118;
              uVar28 = uVar25 + 1;
            } while ((long)(uVar25 + 1) < lVar23);
            if (iVar10 < 0) goto LAB_100a2f24e;
          }
          local_188._0_8_ = uVar25;
          if ((-1 < (int)uVar25) && ((int)uVar25 < iVar21)) {
            *(uint *)(local_1b8 + 0x2f) = *(uint *)(local_1b8 + 0x2f) | DAT_101465274 * 0x10 + 0x10U
            ;
            plVar13 = (long *)FUN_100a45afc(*local_1c0,1);
            *(byte *)((long)plVar13 + 0x179) = *(byte *)((long)plVar13 + 0x179) | 1;
            (**(code **)(*plVar13 + 200))(plVar13,local_1a8,local_178 + 0x15c + local_170);
            lVar23 = DAT_1028261f8;
            lVar31 = (long)(int)local_188._0_4_;
            local_1f8 = *(long *)(DAT_1028261f8 + 0xd0 + lVar31 * 0x118);
            iVar21 = *(int *)(local_1f8 + 0xc0);
            local_1f0 = plVar13;
            pvVar16 = operator_new(0x1a8);
            FUN_1008dc55a(pvVar16);
            lVar24 = local_1f8;
            plVar14 = (long *)(lVar23 + 0xd0 + lVar31 * 0x118);
            lVar23 = (long)iVar21 + -1;
            local_238 = lVar23 * 3;
            plVar13 = (long *)(local_1f8 + 0x48 + lVar23 * 0x18);
            FUN_100ab1816((long)pvVar16 + 0x110,*plVar14 + 0x110);
            lVar23 = *plVar14;
            *(undefined4 *)((long)pvVar16 + 0x44) = *(undefined4 *)(lVar23 + 0x44);
            *(undefined8 *)((long)pvVar16 + 0x3c) = *(undefined8 *)(lVar23 + 0x3c);
            *(undefined8 *)((long)pvVar16 + 0x34) = *(undefined8 *)(lVar23 + 0x34);
            *(undefined8 *)((long)pvVar16 + 0x2c) = *(undefined8 *)(lVar23 + 0x2c);
            *(undefined8 *)((long)pvVar16 + 0x24) = *(undefined8 *)(lVar23 + 0x24);
            uVar17 = *(undefined8 *)(lVar23 + 0x14);
            *(undefined8 *)((long)pvVar16 + 0x1c) = *(undefined8 *)(lVar23 + 0x1c);
            *(undefined8 *)((long)pvVar16 + 0x14) = uVar17;
            *(undefined4 *)((long)pvVar16 + 0x108) = *(undefined4 *)(*plVar14 + 0x108);
            lVar23 = *plVar13;
            if (plVar13[1] != lVar23) {
              lVar31 = local_238 * 8;
              uVar28 = 0;
              do {
                uVar17 = FUN_1008d7db0(*(undefined8 *)(lVar23 + uVar28 * 8));
                FUN_1008d7332(pvVar16,0,uVar17);
                uVar28 = uVar28 + 1;
                lVar23 = *plVar13;
              } while (uVar28 < (ulong)(*(long *)(lVar24 + 0x50 + lVar31) - lVar23 >> 3));
            }
            FUN_100978644(local_1f0,pvVar16);
            local_1b8[0x32] = (long)local_1f0;
          }
        }
        else {
          local_1c8 = (long *)FUN_100a45afc(*local_1c0,9);
          *(uint *)(local_1c8 + 0x2f) = *(uint *)(local_1c8 + 0x2f) | DAT_101465274 * 0x10 + 0x10U;
          local_1b8 = local_1c8;
        }
        goto LAB_100a2e0cf;
      }
    }
LAB_100a2e0ad:
    local_1c8 = (long *)FUN_100a45afc(*local_1c0,9);
LAB_100a2e0c1:
    local_1b8 = local_1c8;
  }
  else {
    if (iVar21 != 4) {
      if ((-1 < iVar10) && (iVar21 == 10)) goto LAB_100a2dfc4;
      goto LAB_100a2e0ad;
    }
    lVar23 = local_178 + 0x1c0 + local_170;
    lVar24 = (long)DAT_102826720;
    if (lVar24 < 1) {
      iVar21 = 0;
      lVar24 = DAT_102826718;
    }
    else {
      local_1b8 = (long *)DAT_102826718;
      lVar34 = 0;
      lVar31 = DAT_102826718;
      while (cVar8 = FUN_100ab18fe(lVar31,lVar23), cVar8 == '\0') {
        lVar34 = lVar34 + 1;
        if (lVar24 <= lVar34) {
          lVar34 = 0;
          break;
        }
        lVar31 = lVar31 + 0xb8;
      }
      iVar21 = (int)lVar34;
      lVar24 = (long)local_1b8;
    }
    plVar13 = (long *)(local_178 + 600 + local_170);
    uVar28 = *(ulong *)(lVar24 + 0x98 + (long)iVar21 * 0xb8);
    if (((uVar28 & 0x80000) == 0) && ((DAT_102822d78 & 1) != 0)) {
      uVar17 = *local_1c0;
      if (((uVar28 & 0x600000) == 0) ||
         (*(int *)(*(long *)(*(long *)(lVar24 + 0xb0 + (long)iVar21 * 0xb8) + 0x98 +
                            (long)(int)*plVar13 * 0xd0) + 0xc0) < 2)) goto LAB_100a2e332;
      local_1c8 = (long *)FUN_100a45d54();
      goto LAB_100a2e0c1;
    }
    uVar17 = *local_1c0;
LAB_100a2e332:
    local_1c8 = (long *)FUN_100a45afc(uVar17,9);
    lVar24 = (long)DAT_102826720;
    local_1b8 = local_1c8;
    if (lVar24 < 1) {
      iVar21 = 0;
      lVar23 = DAT_102826718;
    }
    else {
      local_1f8 = DAT_102826718;
      lVar34 = 0;
      lVar31 = DAT_102826718;
      local_1f0 = plVar13;
      while (cVar8 = FUN_100ab18fe(lVar31,lVar23), cVar8 == '\0') {
        lVar34 = lVar34 + 1;
        if (lVar24 <= lVar34) {
          lVar34 = 0;
          break;
        }
        lVar31 = lVar31 + 0xb8;
      }
      iVar21 = (int)lVar34;
      plVar13 = local_1f0;
      lVar23 = local_1f8;
    }
    uVar28 = *(ulong *)(lVar23 + 0x98 + (long)iVar21 * 0xb8);
    if (((((uVar28 & 0x80000) == 0) && ((uVar28 & 0x600000) != 0)) &&
        (1 < *(int *)(*(long *)(*(long *)(lVar23 + 0xb0 + (long)iVar21 * 0xb8) + 0x98 +
                               (long)(int)*plVar13 * 0xd0) + 0xc0))) && (DAT_101465274 != -1)) {
      *(uint *)(local_1b8 + 0x2f) = *(uint *)(local_1b8 + 0x2f) | DAT_101465274 * 0x10 + 0x10U;
    }
  }
LAB_100a2e0cf:
  pvVar16 = local_190;
  uVar28 = (long)local_1e8 - (long)local_190 >> 3;
  if (uVar28 != 0) {
    pfVar1 = (float *)(local_178 + 0x15c + local_170);
    uVar25 = 0;
    local_1e8 = (undefined1  [8])((long)(int)local_188._0_4_ * 0x118);
    do {
      lVar23 = FUN_1008d7db0(*(undefined8 *)((long)pvVar16 + uVar25 * 8));
      iVar21 = local_188._0_4_;
      if (*(int *)(local_1a8 + 0x33) == 0) {
        if ((-1 < iVar21) && (iVar21 < DAT_102826200)) goto LAB_100a2e161;
LAB_100a2e18f:
        uVar11 = 0x1ffff;
      }
      else {
        if ((iVar21 < 0) || ((*(int *)(local_1a8 + 0x33) != 10 || (DAT_102826200 <= iVar21))))
        goto LAB_100a2e18f;
LAB_100a2e161:
        uVar4 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)local_1e8);
        if (((uVar4 & 0x12000) == 0) || (uVar11 = 0xffff, (uVar4 & 0x100000) != 0))
        goto LAB_100a2e18f;
      }
      *(undefined4 *)(lVar23 + 0x2b8) = uVar11;
      if (*pfVar1 * pfVar1[1] * pfVar1[2] < 0.0) {
        *(undefined4 *)(lVar23 + 0x170) = 1;
      }
      if (bVar22 != 0) {
        *(undefined4 *)(lVar23 + 0x15c) = 1;
      }
      FUN_1009018aa(local_1b8,lVar23);
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar28);
  }
  if (local_218 != (long *)0x0) {
    iVar21 = *(int *)(local_1a8 + 0x33);
    iVar10 = local_188._0_4_;
    uVar11 = 0x1ffff;
    if (((iVar10 < DAT_102826200) && (-1 < iVar10)) && (iVar21 == 0 || iVar21 == 10)) {
      uVar28 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar10 * 0x118);
      uVar11 = 0xffff;
      if (((0xe < (byte)uVar28) || ((0x6100UL >> (uVar28 & 0x3f) & 1) == 0)) &&
         (((iVar21 != 10 && (iVar21 != 0)) ||
          (((uVar28 & 0x52000) == 0 || ((uVar28 & 0x100000) != 0)))))) {
        uVar11 = 0x1ffff;
      }
    }
    *(undefined4 *)(local_218 + 0x21) = uVar11;
    lVar23 = local_218[0x18];
    if (0 < (long)(int)lVar23) {
      lVar24 = 0;
      do {
        plVar14 = (long *)local_218[lVar24 * 3 + 10];
        for (plVar13 = (long *)local_218[lVar24 * 3 + 9]; plVar13 < plVar14; plVar13 = plVar13 + 1)
        {
          lVar31 = *plVar13;
          *(undefined4 *)(lVar31 + 0x2b8) = uVar11;
          if (bVar22 != 0) {
            *(undefined4 *)(lVar31 + 0x15c) = 1;
          }
        }
        lVar24 = lVar24 + 1;
      } while (lVar24 != (int)lVar23);
    }
    FUN_100978644(local_1b8);
  }
  plVar13 = local_1b8;
  iVar21 = DAT_1028261f0;
  lVar23 = DAT_1028261e8;
  if (local_208 == (long *)0x0) {
    if (*(int *)(local_1a8 + 0x33) == 2) {
      lVar24 = local_178 + 0x1c0 + local_170;
      iVar10 = *(int *)(lVar24 + -8);
      if (((long)iVar10 < 0) || (DAT_1028261f0 <= iVar10)) {
LAB_100a2e4bc:
        lVar23 = DAT_1028261e8;
        if (iVar21 < 1) {
          iVar10 = 0;
        }
        else {
          lVar31 = DAT_1028261e8 + 0x130;
          lVar34 = 0;
          do {
            cVar8 = FUN_100ab18fe(lVar31,lVar24);
            if (cVar8 != '\0') goto LAB_100a2e4f9;
            lVar34 = lVar34 + 1;
            lVar31 = lVar31 + 0xd28;
          } while (lVar34 < iVar21);
          lVar34 = 0;
LAB_100a2e4f9:
          iVar10 = (int)lVar34;
          plVar13 = local_1b8;
        }
      }
      else {
        cVar8 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + (long)iVar10 * 0xd28,lVar24);
        if (cVar8 == '\0') goto LAB_100a2e4bc;
      }
      *(int *)(lVar24 + -8) = iVar10;
      cVar8 = *(char *)(lVar23 + 0xcb0 + (long)iVar10 * 0xd28);
      if (cVar8 == '\v') {
        plVar14 = operator_new(0x78);
        local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3e99999a);
        FUN_100919a94(0,plVar14);
      }
      else {
        if (cVar8 != '\x01') goto LAB_100a2f5d5;
        plVar14 = operator_new(0x98);
        *(undefined4 *)(plVar14 + 1) = 0xffffffff;
        *(undefined4 *)((long)plVar14 + 0xc) = 8;
        *(undefined4 *)(plVar14 + 2) = 0xffffffff;
        *(undefined4 *)((long)plVar14 + 0x14) = 100000000;
        plVar14[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar14 + 4) = 0xfa0a1f00;
        plVar14[8] = 0;
        *(undefined4 *)(plVar14 + 9) = 0;
        *(undefined4 *)(plVar14 + 7) = 0;
        plVar14[6] = 0;
        plVar14[5] = 0;
        *plVar14 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar14 + 0x12) = 0x3ecccccd;
        plVar14[0xe] = -0x4166666600000000;
        *(undefined4 *)(plVar14 + 0xf) = 0x3f866666;
        plVar14[0x10] = 0x3f2b851f00000000;
        *(undefined4 *)(plVar14 + 0x11) = 0x3f933333;
        plVar14[10] = -0x4166666600000000;
        plVar14[0xb] = plVar14[0xf];
        plVar14[0xd] = plVar14[0x11];
        plVar14[0xc] = 0x3f2b851f00000000;
      }
      puVar18 = local_1c0;
      (**(code **)(*plVar14 + 0x40))(plVar14,local_178 + 0x15c + local_170);
      (**(code **)(*plVar14 + 0x48))(plVar14,local_1a8);
      bVar36 = true;
      if (DAT_102822d74 == 0 && DAT_101465204 == 0) {
        bVar36 = (*(byte *)((long)plVar14 + 0xe) & 0x86) != 0;
      }
      FUN_100a47c5a(*puVar18,plVar14,local_1a8,bVar36);
    }
    else {
      if (2 < *(int *)(local_1a8 + 0x33) - 6U) goto LAB_100a2f5d5;
      lVar23 = (long)*(int *)(local_178 + 0x1b8 + local_170) * 0xd28;
      uVar28 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar23);
      bVar22 = (byte)uVar28;
      if (bVar22 == 0xb) {
        plVar14 = operator_new(0x78);
        local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3e99999a);
        FUN_100919a94(0,plVar14);
      }
      else if (bVar22 == 1) {
        plVar14 = operator_new(0x98);
        *(undefined4 *)(plVar14 + 1) = 0xffffffff;
        *(undefined4 *)((long)plVar14 + 0xc) = 8;
        *(undefined4 *)(plVar14 + 2) = 0xffffffff;
        *(undefined4 *)((long)plVar14 + 0x14) = 100000000;
        plVar14[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar14 + 4) = 0xfa0a1f00;
        plVar14[8] = 0;
        *(undefined4 *)(plVar14 + 9) = 0;
        *(undefined4 *)(plVar14 + 7) = 0;
        plVar14[6] = 0;
        plVar14[5] = 0;
        *plVar14 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar14 + 0x12) = 0x3ecccccd;
        plVar14[0xe] = -0x4166666600000000;
        *(undefined4 *)(plVar14 + 0xf) = 0x3f866666;
        plVar14[0x10] = 0x3f2b851f00000000;
        *(undefined4 *)(plVar14 + 0x11) = 0x3f933333;
        plVar14[10] = -0x4166666600000000;
        plVar14[0xb] = plVar14[0xf];
        plVar14[0xd] = plVar14[0x11];
        plVar14[0xc] = 0x3f2b851f00000000;
      }
      else {
        uVar33 = (uint)uVar28 & 0xff;
        if (2 < uVar33 - 2) {
          if (0x12 < bVar22) goto LAB_100a2f5d5;
          if ((0x30700UL >> (uVar28 & 0x3f) & 1) == 0) {
            if ((0x40060UL >> (uVar28 & 0x3f) & 1) == 0) {
              if ((uVar28 & 0xff) != 7) goto LAB_100a2f5d5;
              local_188 = ZEXT416((uint)(float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar23));
              local_1e8._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcdc + lVar23);
              plVar14 = operator_new(0x60);
              plVar14[1] = 0x8ffffffff;
              plVar14[2] = 0x5f5e100ffffffff;
              plVar14[3] = -0x5f5e0fffa0a1f00;
              *(undefined4 *)(plVar14 + 4) = 0xfa0a1f00;
              plVar14[8] = 0;
              *(undefined4 *)(plVar14 + 9) = 0;
              *(undefined4 *)(plVar14 + 7) = 0;
              plVar14[6] = 0;
              plVar14[5] = 0;
              *plVar14 = (long)&PTR_FUN_100dd6ba0;
              plVar14[10] = 0;
              *(undefined4 *)(plVar14 + 0xb) = 2;
              puVar18 = operator_new__(0x10);
              plVar14[10] = (long)puVar18;
              puVar19 = operator_new(0x98);
              local_188._0_4_ = (float)local_188._0_4_ * 0.01;
              fVar37 = (float)local_188._0_4_;
              if ((float)local_188._0_4_ <= (float)local_1e8._0_4_ * 0.01) {
                fVar37 = (float)local_1e8._0_4_ * 0.01;
              }
              fVar38 = (fVar37 + -0.2) * 0.04564;
              local_188._0_4_ = (float)local_188._0_4_ * 1.1 * 0.5;
              fVar39 = (float)local_188._0_4_ * 0.70711356;
              fVar40 = (float)local_188._0_4_ * -0.70711356;
              fStack_210 = (float)local_188._8_4_ * 0.0;
              fStack_20c = (float)local_188._8_4_ * 0.0;
              local_188._0_4_ = (float)local_188._0_4_ * 0.078563;
              fVar37 = (fVar37 + -0.2) * -0.70711356;
              uVar17 = CONCAT44(fVar40 + 0.14142272,fVar39 + 0.14142272);
              local_218 = (long *)CONCAT44(fVar40,fVar39);
              local_208 = (long *)CONCAT44(fVar37,fVar37);
              fStack_200 = (float)local_188._8_4_;
              fStack_1fc = (float)local_188._8_4_;
              _local_1e8 = ZEXT416((uint)fVar38);
              fVar38 = (float)local_188._0_4_ + fVar38;
              puVar19[1] = 0x8ffffffff;
              puVar19[2] = 0x5f5e100ffffffff;
              puVar19[3] = 0xfa0a1f0005f5e100;
              *(undefined4 *)(puVar19 + 4) = 0xfa0a1f00;
              puVar19[8] = 0;
              *(undefined4 *)(puVar19 + 9) = 0;
              *(undefined4 *)(puVar19 + 7) = 0;
              puVar19[6] = 0;
              puVar19[5] = 0;
              *puVar19 = &PTR_FUN_1012c2418;
              *(undefined4 *)(puVar19 + 0x12) = 0x3dcccccd;
              puVar19[0xe] = uVar17;
              puVar19[0xf] = (ulong)(uint)((float)local_188._0_4_ + -0.009128);
              puVar19[0x10] = CONCAT44(fVar40 + fVar37,fVar39 + fVar37);
              puVar19[0x11] = CONCAT44(local_188._4_4_,fVar38);
              puVar19[10] = uVar17;
              puVar19[0xb] = (ulong)(uint)((float)local_188._0_4_ + -0.009128);
              puVar19[0xd] = CONCAT44(local_188._4_4_,fVar38);
              puVar19[0xc] = CONCAT44(fVar40 + fVar37,fVar39 + fVar37);
              *puVar18 = puVar19;
              puVar19 = operator_new(0x98);
              auVar6._4_8_ = SUB128(ZEXT812(0xbc158d9b),4);
              auVar6._0_4_ = SUB124(ZEXT812(0xbc158d9b),0) - (float)local_188._0_4_;
              *(undefined4 *)(puVar19 + 1) = 0xffffffff;
              *(undefined4 *)((long)puVar19 + 0xc) = 8;
              *(undefined4 *)(puVar19 + 2) = 0xffffffff;
              *(undefined4 *)((long)puVar19 + 0x14) = 100000000;
              puVar19[3] = 0xfa0a1f0005f5e100;
              *(undefined4 *)(puVar19 + 4) = 0xfa0a1f00;
              puVar19[8] = 0;
              *(undefined4 *)(puVar19 + 9) = 0;
              *(undefined4 *)(puVar19 + 7) = 0;
              puVar19[6] = 0;
              puVar19[5] = 0;
              *puVar19 = &PTR_FUN_1012c2418;
              *(undefined4 *)(puVar19 + 0x12) = 0x3dcccccd;
              puVar19[0xe] = CONCAT44(0.14142272 - local_218._4_4_,0.14142272 - (float)local_218);
              puVar19[0xf] = auVar6._0_8_;
              puVar19[0x10] =
                   CONCAT44(local_208._4_4_ - local_218._4_4_,(float)local_208 - (float)local_218);
              puVar19[0x11] =
                   CONCAT44(local_1e8._4_4_,(float)local_1e8._0_4_ - (float)local_188._0_4_);
              puVar19[10] = CONCAT44(0.14142272 - local_218._4_4_,0.14142272 - (float)local_218);
              puVar19[0xb] = auVar6._0_8_;
              puVar19[0xc] = CONCAT44(local_208._4_4_ - local_218._4_4_,
                                      (float)local_208 - (float)local_218);
              puVar19[0xd] = CONCAT44(local_1e8._4_4_,
                                      (float)local_1e8._0_4_ - (float)local_188._0_4_);
              puVar18[1] = puVar19;
              local_2b8 = (void *)0x3f800000;
              local_2b0 = local_2b0 & 0xffffffff00000000;
              local_2a8 = 0x3f80000000000000;
              local_2a0 = 0;
              local_298 = 0;
              local_290 = 0x3f800000;
              local_288 = 0;
              local_280 = 0;
              FUN_100aab3ee(plVar14);
              plVar13 = local_1b8;
            }
            else {
              plVar14 = operator_new(0x78);
              local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3f000000);
              FUN_100919a94(0,plVar14);
            }
            goto LAB_100a2f5ae;
          }
        }
        local_188._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar23);
        plVar14 = operator_new(0x98);
        uVar11 = 0xbe19999a;
        if (uVar33 == 4) {
          uVar11 = 0xbee66666;
        }
        fVar37 = 0.42749998;
        if (0.0 < (float)local_188._0_4_ * 0.01) {
          fVar37 = (float)local_188._0_4_ * 0.01 * 0.95;
        }
        bVar36 = uVar33 == 8;
        uVar3 = *(undefined4 *)(&DAT_100b4d5e8 + (ulong)bVar36 * 4);
        uVar12 = 0xbf19999a;
        if (!bVar36) {
          uVar12 = uVar11;
        }
        fVar38 = 0.6;
        if (!bVar36) {
          fVar38 = fVar37;
        }
        plVar14[1] = 0x8ffffffff;
        plVar14[2] = 0x5f5e100ffffffff;
        plVar14[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar14 + 4) = 0xfa0a1f00;
        plVar14[8] = 0;
        *(undefined4 *)(plVar14 + 9) = 0;
        *(undefined4 *)(plVar14 + 7) = 0;
        plVar14[6] = 0;
        plVar14[5] = 0;
        *plVar14 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar14 + 0x12) = uVar3;
        *(undefined4 *)(plVar14 + 0xe) = 0;
        *(undefined4 *)((long)plVar14 + 0x74) = uVar12;
        *(undefined4 *)(plVar14 + 0xf) = 0;
        *(undefined4 *)(plVar14 + 0x10) = 0;
        *(float *)((long)plVar14 + 0x84) = fVar38;
        *(undefined4 *)(plVar14 + 0x11) = 0;
        plVar14[0xb] = plVar14[0xf];
        plVar14[10] = plVar14[0xe];
        plVar14[0xd] = plVar14[0x11];
        plVar14[0xc] = plVar14[0x10];
      }
LAB_100a2f5ae:
      (**(code **)(*plVar14 + 0x40))(plVar14,local_178 + 0x15c + local_170);
      plVar13[0x15] = (long)plVar14;
    }
  }
  else {
    plVar14 = (long *)FUN_10090b54a();
    plVar13 = local_1b8;
    iVar21 = *(int *)(local_1a8 + 0x33);
    iVar10 = local_188._0_4_;
    if (iVar21 == 0) {
      if (-1 < iVar10) goto LAB_100a2e50d;
      uVar33 = 8;
    }
    else {
      uVar33 = 8;
      if ((-1 < iVar10) && (iVar21 == 10)) {
LAB_100a2e50d:
        uVar28 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar10 * 0x118);
        bVar22 = (char)uVar28 - 8;
        uVar33 = 8;
        if (bVar22 < 7) {
          uVar33 = *(uint *)(&DAT_100b4f6c0 + (long)(char)bVar22 * 4);
        }
        uVar9 = uVar33 & 0x1390104;
        if (-1 < (short)uVar28) {
          uVar9 = uVar33;
        }
        uVar33 = ((uint)(uVar28 >> 2) & 0x800000) + ((uint)uVar28 & 0x10000) * 4 |
                 (uint)(uVar28 >> 0xc) & 4 | uVar9;
        if (DAT_101464ca8 == 0) {
          uVar33 = uVar33 | (uint)(uVar28 >> 1) & 0x20000;
        }
      }
    }
    uVar9 = uVar33 | 4;
    if (iVar21 != 5) {
      uVar9 = uVar33;
    }
    bVar36 = iVar21 == 9;
    uVar33 = 0x60000;
    if (!bVar36) {
      uVar33 = uVar9;
    }
    local_2b8 = (void *)CONCAT44(local_2b8._4_4_,uVar33);
    local_1cc = (float)((uint)local_1cc & 0xffffff00);
    (**(code **)(*plVar14 + 0x80))(plVar14);
    local_1e8 = (undefined1  [8])(local_178 + 0x15c + local_170);
    (**(code **)(*plVar14 + 0x40))(plVar14);
    (**(code **)(*plVar14 + 0x48))(plVar14,local_1a8);
    local_218 = plVar13 + 2;
    (**(code **)(*plVar14 + 0x50))(plVar14);
    iVar21 = local_188._0_4_;
    if (*(int *)(local_1a8 + 0x33) == 0) {
      if (-1 < iVar21) goto LAB_100a2e862;
    }
    else if ((-1 < iVar21) && (*(int *)(local_1a8 + 0x33) == 10)) {
LAB_100a2e862:
      bVar36 = true;
      if ((DAT_102822d74 == 0 && DAT_101465204 == 0) &&
         ((*(ushort *)(DAT_1028261f8 + 0x9a + (long)iVar21 * 0x118) & 0x205) == 0)) {
        bVar36 = (*(byte *)((long)plVar14 + 0xe) & 0x86) != 0;
      }
    }
    local_240 = local_1a8[7];
    local_248 = local_1a8[6];
    local_250 = local_1a8[5];
    local_258 = local_1a8[4];
    local_260 = local_1a8[3];
    local_268 = local_1a8[2];
    local_278 = *local_1a8;
    local_270 = local_1a8[1];
    (**(code **)(*plVar13 + 0x108))(plVar13,plVar14,bVar36);
    iVar21 = *(int *)(local_1a8 + 0x33);
    if (iVar21 == 9) {
      lVar23 = plVar13[0x2a];
      if (lVar23 == 0) goto LAB_100a2f5d5;
      if (local_154 == 0) {
        (**(code **)(*local_208 + 8))();
        lVar23 = plVar13[0x2a];
        local_208 = (long *)0x0;
      }
      FUN_1007ab950(0x41000000,lVar23);
      FUN_1007ab990(0x3e4ccccd,plVar13[0x2a]);
      FUN_1007ab9a0(0x3f266666,plVar13[0x2a]);
      lVar23 = plVar13[0x2a];
      *(undefined2 *)(lVar23 + 0x214) = 0x3f00;
      *(undefined4 *)(lVar23 + 0x4c) = 9;
      iVar21 = *(int *)(local_1a8 + 0x33);
    }
    iVar10 = local_188._0_4_;
    if (iVar21 == 0) {
      if (-1 < iVar10) {
LAB_100a2ea50:
        lVar23 = (long)iVar10 * 0x118;
        cVar8 = *(char *)(DAT_1028261f8 + 0x98 + lVar23);
        if ((cVar8 == '\x05') || (cVar8 == '\n')) goto LAB_100a2eb36;
        lVar24 = (long)*(int *)(DAT_1028261f8 + 0x100 + lVar23);
        plVar13 = local_1b8;
        if (0 < lVar24) {
          puVar27 = *(undefined4 **)(DAT_1028261f8 + 0x108 + lVar23);
          lVar23 = 0;
          puVar32 = puVar27;
          do {
            local_188._0_4_ = *puVar32;
            fVar37 = (float)_floorf();
            plVar13 = local_1b8;
            if ((int)fVar37 + (uint)(0.5 < (float)local_188._0_4_ - fVar37) == -0x2c)
            goto LAB_100a2eb36;
            lVar23 = lVar23 + 1;
            puVar32 = puVar32 + 0x30;
          } while (lVar23 < lVar24);
          lVar23 = 0;
          do {
            local_188._0_4_ = *puVar27;
            fVar37 = (float)_floorf();
            if ((int)fVar37 + (uint)(0.5 < (float)local_188._0_4_ - fVar37) == -0x2a)
            goto LAB_100a2eb36;
            lVar23 = lVar23 + 1;
            puVar27 = puVar27 + 0x30;
          } while (lVar23 < lVar24);
        }
      }
    }
    else if ((iVar21 == 3) || (iVar21 == 5)) {
LAB_100a2eb36:
      plVar14 = (long *)FUN_1009ebf6e(local_208);
      plVar13 = local_1b8;
      local_1b8[0x15] = (long)plVar14;
      local_2b8 = (void *)CONCAT44(local_2b8._4_4_,uVar33);
      local_1cc = (float)((uint)local_1cc & 0xffffff00);
      (**(code **)(*plVar14 + 0x80))(plVar14);
      (**(code **)(*(long *)plVar13[0x15] + 0x40))((long *)plVar13[0x15],local_1e8);
      (**(code **)(*(long *)plVar13[0x15] + 0x48))((long *)plVar13[0x15],local_1a8);
      (**(code **)(*(long *)plVar13[0x15] + 0x50))((long *)plVar13[0x15],local_218);
    }
    else {
      plVar13 = local_1b8;
      if ((-1 < iVar10) && (iVar21 == 10)) goto LAB_100a2ea50;
    }
  }
LAB_100a2f5d5:
  local_188._0_8_ = local_178 + 0x15c + local_170;
  (**(code **)(*plVar13 + 200))(plVar13,local_1a8);
  *(undefined8 *)(local_178 + 0x94 + local_170) = local_1a8[7];
  *(undefined8 *)(local_178 + 0x8c + local_170) = local_1a8[6];
  *(undefined8 *)(local_178 + 0x84 + local_170) = local_1a8[5];
  *(undefined8 *)(local_178 + 0x7c + local_170) = local_1a8[4];
  *(undefined8 *)(local_178 + 0x74 + local_170) = local_1a8[3];
  *(undefined8 *)(local_178 + 0x6c + local_170) = local_1a8[2];
  uVar17 = *local_1a8;
  *(undefined8 *)(local_178 + 100 + local_170) = local_1a8[1];
  *(undefined8 *)(local_178 + 0x5c + local_170) = uVar17;
  *(undefined4 *)(plVar13 + 3) = 0xc;
  *(uint *)((long)plVar13 + 0x14) = *local_220;
  *(long **)(local_178 + 0x268 + local_170) = plVar13;
  if ((undefined8 *)local_1c0[0x19d7] == (undefined8 *)local_1c0[0x19d8]) {
    FUN_100a3028c(local_1c0 + 0x19d6,&local_1c8);
  }
  else {
    *(undefined8 *)local_1c0[0x19d7] = plVar13;
    local_1c0[0x19d7] = local_1c0[0x19d7] + 8;
  }
  lVar31 = DAT_1028261f8;
  lVar24 = DAT_1028261e8;
  lVar23 = DAT_1018450c0;
  plVar13 = (long *)(local_178 + 0x268 + local_170);
  uVar33 = *(uint *)(local_1a8 + 0x33);
  if (10 < uVar33) goto LAB_100a2f9e0;
  if ((0x3c4U >> (uVar33 & 0x1f) & 1) == 0) {
    if ((0x401U >> (uVar33 & 0x1f) & 1) != 0) {
      iVar21 = *(int *)(local_178 + 0x1b8 + local_170);
      if (((-1 < (long)iVar21) && (iVar21 < DAT_102826200)) &&
         (lVar24 = (long)iVar21 * 0x118, 0 < *(int *)(DAT_1028261f8 + 0x100 + lVar24))) {
        piVar2 = (int *)(DAT_1028261f8 + 0x100 + lVar24);
        *(undefined8 *)(DAT_1018450c0 + 0x16450) = 0;
        *(undefined4 *)(lVar23 + 0x16458) = 0;
        *(undefined8 *)(lVar23 + 0x16440) = 0x3f8000003f800000;
        *(undefined4 *)(lVar23 + 0x16448) = 0x3f800000;
        *(undefined8 *)(lVar23 + 0x164d8) = local_1a8[7];
        *(undefined8 *)(lVar23 + 0x164d0) = local_1a8[6];
        *(undefined8 *)(lVar23 + 0x164c8) = local_1a8[5];
        *(undefined8 *)(lVar23 + 0x164c0) = local_1a8[4];
        *(undefined8 *)(lVar23 + 0x164b8) = local_1a8[3];
        *(undefined8 *)(lVar23 + 0x164b0) = local_1a8[2];
        uVar17 = *local_1a8;
        *(undefined8 *)(lVar23 + 0x164a8) = local_1a8[1];
        *(undefined8 *)(lVar23 + 0x164a0) = uVar17;
        *(uint *)(lVar23 + 0x197cc) = *local_220;
        *(undefined8 *)(lVar23 + 0x197d8) = 0;
        lVar34 = *plVar13;
        if (*(undefined8 **)(lVar34 + 0x128) == *(undefined8 **)(lVar34 + 0x120)) {
          *(undefined8 *)(lVar23 + 0x197e0) = 0;
          if (*(undefined8 **)(lVar34 + 0x110) != *(undefined8 **)(lVar34 + 0x108)) {
            *(undefined8 *)(lVar23 + 0x197d8) = **(undefined8 **)(lVar34 + 0x108);
          }
        }
        else {
          *(undefined8 *)(lVar23 + 0x197e0) = **(undefined8 **)(lVar34 + 0x120);
        }
        _DAT_10145d638 = (long)(int)*local_220;
        if (0 < *piVar2) {
          lVar23 = 0;
          lVar34 = 0;
          do {
            FUN_100ae6ea2(*(long *)(lVar31 + 0x108 + lVar24) + lVar23,0xffffffd8);
            lVar34 = lVar34 + 1;
            lVar23 = lVar23 + 0xc0;
          } while (lVar34 < *piVar2);
        }
      }
    }
    goto LAB_100a2f9e0;
  }
  iVar21 = *(int *)(local_178 + 0x1b8 + local_170);
  if ((((long)iVar21 < 0) || (DAT_1028261f0 <= iVar21)) ||
     (lVar31 = (long)iVar21 * 0xd28, *(int *)(DAT_1028261e8 + 0xd10 + lVar31) < 1))
  goto LAB_100a2f9e0;
  uVar33 = *local_228;
  if ((int)uVar33 < 0) {
    iVar21 = -1;
  }
  else {
    iVar21 = *(int *)(*(long *)(local_1c0[5] + (ulong)(uVar33 >> 4) * 8) + 0x2d0 +
                     (ulong)(uVar33 & 0xf) * 0x94a0);
  }
  *(uint *)(DAT_1018450c0 + 0x197d0) = uVar33;
  *(int *)(lVar23 + 0x197d4) = iVar21;
  *(undefined4 *)(lVar23 + 0x197e8) = 0xfffffc18;
  lVar34 = *plVar13;
  if (lVar34 == 0) {
    *(undefined8 *)(lVar23 + 0x197e0) = 0;
LAB_100a2f929:
    uVar17 = 0;
LAB_100a2f92b:
    *(undefined8 *)(lVar23 + 0x197d8) = uVar17;
  }
  else {
    if (*(undefined8 **)(lVar34 + 0x128) == *(undefined8 **)(lVar34 + 0x120)) {
      *(undefined8 *)(lVar23 + 0x197e0) = 0;
      if (*(undefined8 **)(lVar34 + 0x110) == *(undefined8 **)(lVar34 + 0x108)) goto LAB_100a2f929;
      uVar17 = **(undefined8 **)(lVar34 + 0x108);
      goto LAB_100a2f92b;
    }
    *(undefined8 *)(lVar23 + 0x197e0) = **(undefined8 **)(lVar34 + 0x120);
  }
  piVar2 = (int *)(lVar24 + 0xd10 + lVar31);
  _DAT_10145d638 = (long)(int)*local_228;
  _DAT_10145d640 = (long)iVar21;
  lVar24 = 0;
  lVar23 = 0;
  do {
    FUN_100ae6ea2(*(long *)(piVar2 + 2) + lVar24,0xffffffce);
    lVar23 = lVar23 + 1;
    lVar24 = lVar24 + 0xc0;
  } while (lVar23 < *piVar2);
LAB_100a2f9e0:
  fVar37 = *(float *)(local_178 + 0x270 + local_170);
  uVar33 = -(uint)(0.0 < fVar37);
  *(uint *)(local_178 + 0x274 + local_170) = ~uVar33 & 0x42c80000 | (uint)fVar37 & uVar33;
  if (((char)local_230 != '\0') && (lVar23 = *plVar13, lVar23 != 0)) {
    local_1c8 = (long *)0x0;
    local_2b8 = *(void **)(lVar23 + 0x98);
    local_2b0._0_4_ = (float)*(undefined8 *)(lVar23 + 0xa0);
    local_2b0._4_4_ = (uint)((ulong)*(undefined8 *)(lVar23 + 0xa0) >> 0x20);
    local_2b0 = CONCAT44(local_2b0._4_4_,(float)local_2b0 + 1.0);
    FUN_1009a86dc(*DAT_1018450c8,&local_2b8,&local_1cc);
    if ((local_1c8 != (long *)0x0) && (-1 < (int)local_1c8[2])) {
      lVar23 = FUN_10090cc2a(*DAT_1018450c8);
      if ((*(long **)(lVar23 + 0x140) != *(long **)(lVar23 + 0x138)) &&
         ((*(byte *)(**(long **)(lVar23 + 0x138) + 0xe) & 4) != 0)) {
        *(long *)(*plVar13 + 0x1a8) = lVar23;
      }
      *(float *)(local_178 + 0x54 + local_170) = local_1cc + 0.1;
      (**(code **)(*(long *)*plVar13 + 0xd0))((long *)*plVar13,local_1a8,local_188._0_8_);
    }
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  pvVar16 = local_190;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

