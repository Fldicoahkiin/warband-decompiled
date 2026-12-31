// Mission::add_mob_entity_to_scene(int const&, bool, int const&)  macOS 0x100a2da42

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a2da42(long *param_1,uint *param_2,char param_3,uint *param_4)

{
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  long *plVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  byte bVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  char *pcVar27;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  undefined4 *puVar33;
  uint uVar34;
  long lVar35;
  long lVar36;
  bool bVar37;
  float fVar38;
  undefined4 extraout_XMM0_Db;
  float extraout_XMM0_Dc;
  float fVar39;
  float fVar40;
  float fVar41;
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
  long *local_1c0;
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
  lVar25 = *(long *)(param_1[0x1b36] + (ulong)(*param_2 >> 4) * 8);
  lVar24 = (ulong)(*param_2 & 0xf) * 0x2b8;
  *(undefined8 *)(lVar25 + 0x54 + lVar24) = *(undefined8 *)(lVar25 + 0xd4 + lVar24);
  *(undefined8 *)(lVar25 + 0x4c + lVar24) = *(undefined8 *)(lVar25 + 0xcc + lVar24);
  *(undefined8 *)(lVar25 + 0x44 + lVar24) = *(undefined8 *)(lVar25 + 0xc4 + lVar24);
  *(undefined8 *)(lVar25 + 0x3c + lVar24) = *(undefined8 *)(lVar25 + 0xbc + lVar24);
  *(undefined8 *)(lVar25 + 0x34 + lVar24) = *(undefined8 *)(lVar25 + 0xb4 + lVar24);
  *(undefined8 *)(lVar25 + 0x2c + lVar24) = *(undefined8 *)(lVar25 + 0xac + lVar24);
  *(undefined8 *)(lVar25 + 0x24 + lVar24) = *(undefined8 *)(lVar25 + 0xa4 + lVar24);
  *(undefined8 *)(lVar25 + 0x1c + lVar24) = *(undefined8 *)(lVar25 + 0x9c + lVar24);
  puVar21 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_228 = param_4;
  local_220 = param_2;
  local_1c0 = param_1;
  local_c8 = puVar21;
  FUN_100ab16ee(local_168,"0");
  lVar35 = DAT_102826718;
  iVar31 = DAT_102826200;
  iVar11 = DAT_1028261f0;
  lVar32 = DAT_1028261e8;
  iVar22 = *(int *)(lVar25 + 0x1b4 + lVar24);
  local_178 = lVar25;
  local_170 = lVar24;
  if (param_3 == '\0') {
    if (iVar22 != 2) {
LAB_100a2dc37:
      local_230 = 0;
      goto LAB_100a2dc39;
    }
LAB_100a2db7a:
    lVar24 = lVar25 + 0x1c0 + lVar24;
    lVar25 = (long)*(int *)(lVar24 + -8);
    if (((lVar25 < 0) || (DAT_1028261f0 <= *(int *)(lVar24 + -8))) ||
       (cVar9 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + lVar25 * 0xd28,lVar24), cVar9 == '\0')) {
      lVar32 = DAT_1028261e8;
      if (0 < iVar11) {
        lVar35 = DAT_1028261e8 + 0x130;
        lVar25 = 0;
        do {
          cVar9 = FUN_100ab18fe(lVar35,lVar24);
          if (cVar9 != '\0') goto LAB_100a2dc00;
          lVar25 = lVar25 + 1;
          lVar35 = lVar35 + 0xd28;
        } while (lVar25 < iVar11);
      }
      lVar25 = 0;
    }
LAB_100a2dc00:
    uVar18 = FUN_1008dae88((long)(int)lVar25 * 0xd28 + lVar32,0);
    local_230 = 0;
    plVar14 = (long *)FUN_1008dc33c(uVar18,0);
LAB_100a2de66:
    bVar23 = 0;
    uVar29 = 0xffffffff;
    plVar15 = (long *)0x0;
    goto switchD_100a2dd29_caseD_2;
  }
  local_230 = CONCAT71((int7)((ulong)puVar21 >> 8),1);
  if (1 < iVar22 - 8U) {
    if (iVar22 == 2) goto LAB_100a2db7a;
    if (iVar22 != 6) goto LAB_100a2dc37;
  }
LAB_100a2dc39:
  if (iVar22 - 6U < 3) {
    lVar24 = lVar25 + 0x1c0 + lVar24;
    iVar31 = *(int *)(lVar24 + -8);
    if (((long)iVar31 < 0) || (DAT_1028261f0 <= iVar31)) {
LAB_100a2dca1:
      if (iVar11 < 1) {
        iVar31 = 0;
        lVar32 = DAT_1028261e8;
      }
      else {
        local_1a8 = (undefined8 *)CONCAT44(local_1a8._4_4_,iVar11);
        local_188._0_8_ = DAT_1028261e8;
        lVar25 = DAT_1028261e8 + 0x130;
        lVar32 = 0;
        do {
          cVar9 = FUN_100ab18fe(lVar25,lVar24);
          if (cVar9 != '\0') goto LAB_100a2dced;
          lVar32 = lVar32 + 1;
          lVar25 = lVar25 + 0xd28;
        } while (lVar32 < iVar11);
        lVar32 = 0;
LAB_100a2dced:
        iVar31 = (int)lVar32;
        lVar32 = local_188._0_8_;
        iVar11 = (int)(float)local_1a8;
      }
    }
    else {
      cVar9 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + (long)iVar31 * 0xd28,lVar24);
      if (cVar9 == '\0') goto LAB_100a2dca1;
    }
    uVar34 = *(uint *)(local_178 + 600 + local_170);
    lVar25 = (long)iVar31 * 0xd28;
    lVar24 = lVar32 + lVar25;
    if (iVar22 == 8) {
      uVar29 = (ulong)*(byte *)(lVar32 + 0xcb0 + lVar25);
      if (((uVar29 < 0x13) && ((0x40460UL >> (uVar29 & 0x3f) & 1) != 0)) &&
         ((-1 < iVar31 && (iVar31 < iVar11)))) {
        lVar24 = FUN_1008dd46a(lVar24,&DAT_100b4f6b0,uVar34 >> 0x18);
        goto LAB_100a2de2a;
      }
LAB_100a2de3b:
      if (iVar31 < 0) {
        uVar34 = 0;
      }
      else {
LAB_100a2de40:
        uVar34 = uVar34 >> 0x18;
      }
      lVar24 = FUN_1008dae88(lVar24,uVar34);
    }
    else {
      if ((((iVar22 != 6) || (*(char *)(lVar32 + 0xcb0 + lVar25) == '\b')) || (iVar31 < 0)) ||
         (iVar11 <= iVar31)) goto LAB_100a2de3b;
      lVar24 = FUN_1008dd46a(lVar24,&DAT_100b4f6b0,uVar34 >> 0x18);
LAB_100a2de2a:
      if (lVar24 == 0) {
        lVar24 = lVar25 + DAT_1028261e8;
        goto LAB_100a2de40;
      }
    }
    plVar14 = (long *)FUN_1008dc33c(lVar24,0);
    goto LAB_100a2de66;
  }
  uVar29 = 0xffffffff;
  bVar23 = 0;
  plVar14 = (long *)0x0;
  plVar15 = (long *)0x0;
  switch(iVar22) {
  case 0:
  case 10:
    lVar32 = (long)DAT_102826200;
    if (lVar32 < 1) {
LAB_100a2e722:
      uVar34 = *(uint *)(local_178 + 0x1b8 + local_170);
    }
    else {
      lVar36 = 0;
      lVar35 = DAT_1028261f8;
      do {
        cVar9 = FUN_100ab18fe(lVar35,lVar25 + 0x1c0 + lVar24);
        uVar34 = (uint)lVar36;
        uVar10 = 0xffffffff;
        if (cVar9 != '\0') {
          uVar10 = uVar34;
        }
        lVar36 = lVar36 + 1;
      } while ((uVar10 == 0xffffffff) && (lVar35 = lVar35 + 0x118, lVar36 < lVar32));
      if ((int)uVar10 < 0) goto LAB_100a2e722;
    }
    lVar24 = DAT_1028261f8;
    uVar29 = 0xffffffff;
    bVar23 = 0;
    if (((int)uVar34 < 0) || (iVar31 <= (int)uVar34)) {
      plVar14 = (long *)0x0;
      plVar15 = (long *)0x0;
    }
    else {
      lVar25 = (long)(int)uVar34 * 0x118;
      uVar29 = *(ulong *)(DAT_1028261f8 + 0x98 + lVar25);
      if (((DAT_101465204 == 0) && ((uVar29 & 0x4000) != 0)) ||
         (lVar32 = *(long *)(DAT_1028261f8 + 0xd0 + lVar25), lVar32 == 0)) {
        plVar14 = (long *)0x0;
      }
      else {
        plVar14 = (long *)FUN_1008dc33c(lVar32,0);
      }
      bVar23 = (byte)(uVar29 >> 0x11) & 1;
      uVar29 = (ulong)uVar34;
      plVar15 = *(long **)(lVar24 + 0xd8 + lVar25);
    }
    break;
  case 1:
    if (DAT_101465204 == 0) {
      pcVar27 = "";
    }
    else {
      pcVar27 = "entry_arrow";
    }
    puVar28 = local_d0;
    goto LAB_100a2fb9f;
  case 4:
    lVar32 = (long)DAT_102826720;
    if (0 < lVar32) {
      lVar30 = 0;
      lVar36 = DAT_102826718;
      do {
        cVar9 = FUN_100ab18fe(lVar36,lVar25 + 0x1c0 + lVar24);
        if (cVar9 != '\0') goto LAB_100a2f018;
        lVar30 = lVar30 + 1;
        lVar36 = lVar36 + 0xb8;
      } while (lVar30 < lVar32);
    }
    lVar30 = 0;
LAB_100a2f018:
    lVar24 = (long)(int)lVar30 * 0xb8;
    iVar22 = *(int *)(local_178 + 600 + local_170) % *(int *)(lVar35 + 0xa0 + lVar24);
    *(int *)(local_178 + 600 + local_170) = iVar22;
    lVar24 = *(long *)(lVar35 + 0xb0 + lVar24);
    lVar25 = (long)iVar22 * 0xd0;
    plVar15 = *(long **)(lVar24 + 0xa0 + lVar25);
    plVar14 = (long *)FUN_1008dc33c(*(undefined8 *)(lVar24 + 0x98 + lVar25),0);
    FUN_100ab186c(local_d0,"");
    goto LAB_100a2fbad;
  case 5:
    if (DAT_101465204 == 0) {
      pcVar27 = "";
    }
    else {
      pcVar27 = "_mesh_passage";
    }
    FUN_100ab186c(local_d0,pcVar27);
    pcVar27 = "bo_mesh_passage";
    puVar28 = local_168;
LAB_100a2fb9f:
    FUN_100ab186c(puVar28,pcVar27);
    plVar15 = (long *)0x0;
    plVar14 = (long *)0x0;
LAB_100a2fbad:
    bVar23 = 0;
    uVar29 = 0xffffffff;
    break;
  case 9:
    lVar24 = lVar25 + 0x1c0 + lVar24;
    lVar25 = (long)*(int *)(lVar24 + -8);
    if (((lVar25 < 0) || (DAT_1028261f0 <= *(int *)(lVar24 + -8))) ||
       (cVar9 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + lVar25 * 0xd28,lVar24), cVar9 == '\0')) {
      lVar32 = DAT_1028261e8;
      if (0 < iVar11) {
        lVar35 = DAT_1028261e8 + 0x130;
        lVar25 = 0;
        do {
          cVar9 = FUN_100ab18fe(lVar35,lVar24);
          if (cVar9 != '\0') goto LAB_100a2ec53;
          lVar25 = lVar25 + 1;
          lVar35 = lVar35 + 0xd28;
        } while (lVar25 < iVar11);
      }
      lVar25 = 0;
    }
LAB_100a2ec53:
    lVar25 = (long)(int)lVar25 * 0xd28;
    uVar18 = FUN_1008dae88(lVar32 + lVar25,*(undefined4 *)(local_178 + 600 + local_170));
    plVar14 = (long *)FUN_1008dc33c(uVar18,0);
    lVar24 = DAT_1028261e8;
    if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar25) != '\a') {
      FUN_100ab186c(local_168,"boshield");
      plVar15 = (long *)0x0;
      goto LAB_100a2fbad;
    }
    local_218 = plVar14;
    FUN_100ab186c(local_168,"");
    local_1a8._0_4_ = (float)*(int *)(lVar24 + 0xcf0 + lVar25);
    local_188._0_4_ = (float)*(int *)(lVar24 + 0xcdc + lVar25);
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
    puVar19 = operator_new(0x60);
    puVar19[1] = 0x8ffffffff;
    puVar19[2] = 0x5f5e100ffffffff;
    puVar19[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar19 + 4) = 0xfa0a1f00;
    puVar19[8] = 0;
    *(undefined4 *)(puVar19 + 9) = 0;
    *(undefined4 *)(puVar19 + 7) = 0;
    puVar19[6] = 0;
    puVar19[5] = 0;
    *puVar19 = &PTR_FUN_100dd6ba0;
    puVar19[10] = 0;
    *(undefined4 *)(puVar19 + 0xb) = 2;
    puVar20 = operator_new__(0x10);
    puVar19[10] = puVar20;
    puVar16 = operator_new(0x98);
    local_1a8._0_4_ = (float)local_1a8 * 0.01;
    fVar38 = (float)local_1a8;
    if ((float)local_1a8 <= (float)local_188._0_4_ * 0.01) {
      fVar38 = (float)local_188._0_4_ * 0.01;
    }
    fVar39 = (fVar38 + -0.2) * 0.04564;
    local_1a8._0_4_ = (float)local_1a8 * 0.5;
    local_1e8._0_4_ = (float)local_1a8 * 0.70711356;
    local_1e8._4_4_ = (float)local_1a8 * -0.70711356;
    local_1a8._0_4_ = (float)local_1a8 * 0.078563;
    fVar38 = (fVar38 + -0.2) * -0.70711356;
    uVar18 = CONCAT44((float)local_1e8._4_4_ + 0.14142272,(float)local_1e8._0_4_ + 0.14142272);
    uStack_1e0._0_4_ = fStack_1a0 * 0.0;
    uStack_1e0._4_4_ = fStack_1a0 * 0.0;
    local_1b8 = (long *)CONCAT44(fVar38,fVar38);
    fStack_1b0 = fStack_1a0;
    fStack_1ac = fStack_1a0;
    local_188 = ZEXT416((uint)fVar39);
    fVar39 = (float)local_1a8 + fVar39;
    puVar16[1] = 0x8ffffffff;
    puVar16[2] = 0x5f5e100ffffffff;
    puVar16[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar16 + 4) = 0xfa0a1f00;
    puVar16[8] = 0;
    *(undefined4 *)(puVar16 + 9) = 0;
    *(undefined4 *)(puVar16 + 7) = 0;
    puVar16[6] = 0;
    puVar16[5] = 0;
    *puVar16 = &PTR_FUN_1012c2418;
    *(undefined4 *)(puVar16 + 0x12) = 0x3da3d70a;
    puVar16[0xe] = uVar18;
    puVar16[0xf] = (ulong)(uint)((float)local_1a8 + -0.009128);
    puVar16[0x10] = CONCAT44((float)local_1e8._4_4_ + fVar38,(float)local_1e8._0_4_ + fVar38);
    puVar16[0x11] = CONCAT44(local_1a8._4_4_,fVar39);
    puVar16[10] = uVar18;
    puVar16[0xb] = (ulong)(uint)((float)local_1a8 + -0.009128);
    puVar16[0xd] = CONCAT44(local_1a8._4_4_,fVar39);
    puVar16[0xc] = CONCAT44((float)local_1e8._4_4_ + fVar38,(float)local_1e8._0_4_ + fVar38);
    *puVar20 = puVar16;
    puVar16 = operator_new(0x98);
    auVar5._4_8_ = SUB128(ZEXT812(0xbc158d9b),4);
    auVar5._0_4_ = SUB124(ZEXT812(0xbc158d9b),0) - (float)local_1a8;
    *(undefined4 *)(puVar16 + 1) = 0xffffffff;
    *(undefined4 *)((long)puVar16 + 0xc) = 8;
    *(undefined4 *)(puVar16 + 2) = 0xffffffff;
    *(undefined4 *)((long)puVar16 + 0x14) = 100000000;
    puVar16[3] = 0xfa0a1f0005f5e100;
    *(undefined4 *)(puVar16 + 4) = 0xfa0a1f00;
    puVar16[8] = 0;
    *(undefined4 *)(puVar16 + 9) = 0;
    *(undefined4 *)(puVar16 + 7) = 0;
    puVar16[6] = 0;
    puVar16[5] = 0;
    *puVar16 = &PTR_FUN_1012c2418;
    *(undefined4 *)(puVar16 + 0x12) = 0x3da3d70a;
    puVar16[0xe] = CONCAT44(0.14142272 - (float)local_1e8._4_4_,0.14142272 - (float)local_1e8._0_4_)
    ;
    puVar16[0xf] = auVar5._0_8_;
    puVar16[0x10] =
         CONCAT44(local_1b8._4_4_ - (float)local_1e8._4_4_,(float)local_1b8 - (float)local_1e8._0_4_
                 );
    puVar16[0x11] = CONCAT44(local_188._4_4_,(float)local_188._0_4_ - (float)local_1a8);
    puVar16[10] = CONCAT44(0.14142272 - (float)local_1e8._4_4_,0.14142272 - (float)local_1e8._0_4_);
    puVar16[0xb] = auVar5._0_8_;
    puVar16[0xc] = CONCAT44(local_1b8._4_4_ - (float)local_1e8._4_4_,
                            (float)local_1b8 - (float)local_1e8._0_4_);
    puVar16[0xd] = CONCAT44(local_188._4_4_,(float)local_188._0_4_ - (float)local_1a8);
    puVar20[1] = puVar16;
    local_2b8 = (void *)0x3f800000;
    local_2b0 = (ulong)local_2b0._4_4_ << 0x20;
    local_2a8 = 0x3f80000000000000;
    local_2a0 = 0;
    local_298 = 0;
    local_290 = 0x3f800000;
    local_288 = 0;
    local_280 = 0;
    FUN_100aab3ee(puVar19);
    local_208[0x16] = (long)puVar19;
    bVar23 = 0;
    uVar29 = 0xffffffff;
    plVar14 = local_218;
    plVar15 = local_208;
  }
switchD_100a2dd29_caseD_2:
  local_188._0_8_ = uVar29;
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
    uVar29 = local_188._0_8_;
  }
  iVar22 = local_154;
  iVar11 = (int)uVar29;
  if (local_154 != 0) {
    iVar11 = _strcmp(local_160,"0");
    if (iVar11 != 0) {
      iVar11 = local_188._0_4_;
      if (iVar22 == 0) goto LAB_100a2df05;
      plVar15 = (long *)FUN_100a5e5fe(local_168);
    }
    iVar11 = local_188._0_4_;
  }
LAB_100a2df05:
  local_1a8 = (undefined8 *)(local_178 + 0x1c + local_170);
  local_1c8 = (long *)0x0;
  iVar22 = *(int *)(local_1a8 + 0x33);
  local_218 = plVar14;
  local_208 = plVar15;
  if (iVar22 == 0) {
    if (-1 < iVar11) {
LAB_100a2dfc4:
      if (((iVar11 < DAT_102826200) &&
          ((plVar14 != (long *)0x0 &&
           ((*(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar11 * 0x118) & 0x1000000) != 0)))) &&
         (1 < (int)plVar14[0x18])) {
        if (DAT_102822d78 == 1) {
          local_1c8 = (long *)FUN_100a45d54(*local_1c0);
          iVar22 = DAT_102826200;
          lVar24 = (long)DAT_102826200;
          local_1b8 = local_1c8;
          if (lVar24 < 1) {
LAB_100a2f24e:
            uVar26 = (ulong)*(uint *)(local_178 + 0x1b8 + local_170);
          }
          else {
            lVar25 = local_178 + 0x1c0 + local_170;
            uVar29 = 0;
            lVar32 = DAT_1028261f8;
            do {
              uVar26 = uVar29;
              cVar9 = FUN_100ab18fe(lVar32,lVar25);
              iVar11 = -1;
              if (cVar9 != '\0') {
                iVar11 = (int)uVar26;
              }
              if (iVar11 != -1) break;
              lVar32 = lVar32 + 0x118;
              uVar29 = uVar26 + 1;
            } while ((long)(uVar26 + 1) < lVar24);
            if (iVar11 < 0) goto LAB_100a2f24e;
          }
          local_188._0_8_ = uVar26;
          if ((-1 < (int)uVar26) && ((int)uVar26 < iVar22)) {
            *(uint *)(local_1b8 + 0x2f) = *(uint *)(local_1b8 + 0x2f) | DAT_101465274 * 0x10 + 0x10U
            ;
            plVar14 = (long *)FUN_100a45afc(*local_1c0,1);
            *(byte *)((long)plVar14 + 0x179) = *(byte *)((long)plVar14 + 0x179) | 1;
            (**(code **)(*plVar14 + 200))(plVar14,local_1a8,local_178 + 0x15c + local_170);
            lVar24 = DAT_1028261f8;
            lVar32 = (long)(int)local_188._0_4_;
            local_1f8 = *(long *)(DAT_1028261f8 + 0xd0 + lVar32 * 0x118);
            iVar22 = *(int *)(local_1f8 + 0xc0);
            local_1f0 = plVar14;
            pvVar17 = operator_new(0x1a8);
            FUN_1008dc55a(pvVar17);
            lVar25 = local_1f8;
            plVar15 = (long *)(lVar24 + 0xd0 + lVar32 * 0x118);
            lVar24 = (long)iVar22 + -1;
            local_238 = lVar24 * 3;
            plVar14 = (long *)(local_1f8 + 0x48 + lVar24 * 0x18);
            FUN_100ab1816((long)pvVar17 + 0x110,*plVar15 + 0x110);
            lVar24 = *plVar15;
            *(undefined4 *)((long)pvVar17 + 0x44) = *(undefined4 *)(lVar24 + 0x44);
            *(undefined8 *)((long)pvVar17 + 0x3c) = *(undefined8 *)(lVar24 + 0x3c);
            *(undefined8 *)((long)pvVar17 + 0x34) = *(undefined8 *)(lVar24 + 0x34);
            *(undefined8 *)((long)pvVar17 + 0x2c) = *(undefined8 *)(lVar24 + 0x2c);
            *(undefined8 *)((long)pvVar17 + 0x24) = *(undefined8 *)(lVar24 + 0x24);
            uVar18 = *(undefined8 *)(lVar24 + 0x14);
            *(undefined8 *)((long)pvVar17 + 0x1c) = *(undefined8 *)(lVar24 + 0x1c);
            *(undefined8 *)((long)pvVar17 + 0x14) = uVar18;
            *(undefined4 *)((long)pvVar17 + 0x108) = *(undefined4 *)(*plVar15 + 0x108);
            lVar24 = *plVar14;
            if (plVar14[1] != lVar24) {
              lVar32 = local_238 * 8;
              uVar29 = 0;
              do {
                uVar18 = FUN_1008d7db0(*(undefined8 *)(lVar24 + uVar29 * 8));
                FUN_1008d7332(pvVar17,0,uVar18);
                uVar29 = uVar29 + 1;
                lVar24 = *plVar14;
              } while (uVar29 < (ulong)(*(long *)(lVar25 + 0x50 + lVar32) - lVar24 >> 3));
            }
            FUN_100978644(local_1f0,pvVar17);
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
    if (iVar22 != 4) {
      if ((-1 < iVar11) && (iVar22 == 10)) goto LAB_100a2dfc4;
      goto LAB_100a2e0ad;
    }
    lVar24 = local_178 + 0x1c0 + local_170;
    lVar25 = (long)DAT_102826720;
    if (lVar25 < 1) {
      iVar22 = 0;
      lVar25 = DAT_102826718;
    }
    else {
      local_1b8 = (long *)DAT_102826718;
      lVar35 = 0;
      lVar32 = DAT_102826718;
      while (cVar9 = FUN_100ab18fe(lVar32,lVar24), cVar9 == '\0') {
        lVar35 = lVar35 + 1;
        if (lVar25 <= lVar35) {
          lVar35 = 0;
          break;
        }
        lVar32 = lVar32 + 0xb8;
      }
      iVar22 = (int)lVar35;
      lVar25 = (long)local_1b8;
    }
    plVar14 = (long *)(local_178 + 600 + local_170);
    uVar29 = *(ulong *)(lVar25 + 0x98 + (long)iVar22 * 0xb8);
    if (((uVar29 & 0x80000) == 0) && ((DAT_102822d78 & 1) != 0)) {
      lVar32 = *local_1c0;
      if (((uVar29 & 0x600000) == 0) ||
         (*(int *)(*(long *)(*(long *)(lVar25 + 0xb0 + (long)iVar22 * 0xb8) + 0x98 +
                            (long)(int)*plVar14 * 0xd0) + 0xc0) < 2)) goto LAB_100a2e332;
      local_1c8 = (long *)FUN_100a45d54(lVar32);
      goto LAB_100a2e0c1;
    }
    lVar32 = *local_1c0;
LAB_100a2e332:
    local_1c8 = (long *)FUN_100a45afc(lVar32,9);
    lVar25 = (long)DAT_102826720;
    local_1b8 = local_1c8;
    if (lVar25 < 1) {
      iVar22 = 0;
      lVar24 = DAT_102826718;
    }
    else {
      local_1f8 = DAT_102826718;
      lVar35 = 0;
      lVar32 = DAT_102826718;
      local_1f0 = plVar14;
      while (cVar9 = FUN_100ab18fe(lVar32,lVar24), cVar9 == '\0') {
        lVar35 = lVar35 + 1;
        if (lVar25 <= lVar35) {
          lVar35 = 0;
          break;
        }
        lVar32 = lVar32 + 0xb8;
      }
      iVar22 = (int)lVar35;
      plVar14 = local_1f0;
      lVar24 = local_1f8;
    }
    uVar29 = *(ulong *)(lVar24 + 0x98 + (long)iVar22 * 0xb8);
    if (((((uVar29 & 0x80000) == 0) && ((uVar29 & 0x600000) != 0)) &&
        (1 < *(int *)(*(long *)(*(long *)(lVar24 + 0xb0 + (long)iVar22 * 0xb8) + 0x98 +
                               (long)(int)*plVar14 * 0xd0) + 0xc0))) && (DAT_101465274 != -1)) {
      *(uint *)(local_1b8 + 0x2f) = *(uint *)(local_1b8 + 0x2f) | DAT_101465274 * 0x10 + 0x10U;
    }
  }
LAB_100a2e0cf:
  pvVar17 = local_190;
  uVar29 = (long)local_1e8 - (long)local_190 >> 3;
  if (uVar29 != 0) {
    pfVar1 = (float *)(local_178 + 0x15c + local_170);
    uVar26 = 0;
    local_1e8 = (undefined1  [8])((long)(int)local_188._0_4_ * 0x118);
    do {
      lVar24 = FUN_1008d7db0(*(undefined8 *)((long)pvVar17 + uVar26 * 8));
      iVar22 = local_188._0_4_;
      if (*(int *)(local_1a8 + 0x33) == 0) {
        if ((-1 < iVar22) && (iVar22 < DAT_102826200)) goto LAB_100a2e161;
LAB_100a2e18f:
        uVar12 = 0x1ffff;
      }
      else {
        if ((iVar22 < 0) || ((*(int *)(local_1a8 + 0x33) != 10 || (DAT_102826200 <= iVar22))))
        goto LAB_100a2e18f;
LAB_100a2e161:
        uVar4 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)local_1e8);
        if (((uVar4 & 0x12000) == 0) || (uVar12 = 0xffff, (uVar4 & 0x100000) != 0))
        goto LAB_100a2e18f;
      }
      *(undefined4 *)(lVar24 + 0x2b8) = uVar12;
      if (*pfVar1 * pfVar1[1] * pfVar1[2] < 0.0) {
        *(undefined4 *)(lVar24 + 0x170) = 1;
      }
      if (bVar23 != 0) {
        *(undefined4 *)(lVar24 + 0x15c) = 1;
      }
      FUN_1009018aa(local_1b8,lVar24);
      uVar26 = uVar26 + 1;
    } while (uVar26 < uVar29);
  }
  if (local_218 != (long *)0x0) {
    iVar22 = *(int *)(local_1a8 + 0x33);
    iVar11 = local_188._0_4_;
    uVar12 = 0x1ffff;
    if (((iVar11 < DAT_102826200) && (-1 < iVar11)) && (iVar22 == 0 || iVar22 == 10)) {
      uVar29 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar11 * 0x118);
      uVar12 = 0xffff;
      if (((0xe < (byte)uVar29) || ((0x6100UL >> (uVar29 & 0x3f) & 1) == 0)) &&
         (((iVar22 != 10 && (iVar22 != 0)) ||
          (((uVar29 & 0x52000) == 0 || ((uVar29 & 0x100000) != 0)))))) {
        uVar12 = 0x1ffff;
      }
    }
    *(undefined4 *)(local_218 + 0x21) = uVar12;
    lVar24 = local_218[0x18];
    if (0 < (long)(int)lVar24) {
      lVar25 = 0;
      do {
        plVar15 = (long *)local_218[lVar25 * 3 + 10];
        for (plVar14 = (long *)local_218[lVar25 * 3 + 9]; plVar14 < plVar15; plVar14 = plVar14 + 1)
        {
          lVar32 = *plVar14;
          *(undefined4 *)(lVar32 + 0x2b8) = uVar12;
          if (bVar23 != 0) {
            *(undefined4 *)(lVar32 + 0x15c) = 1;
          }
        }
        lVar25 = lVar25 + 1;
      } while (lVar25 != (int)lVar24);
    }
    FUN_100978644(local_1b8);
  }
  plVar14 = local_1b8;
  iVar22 = DAT_1028261f0;
  lVar24 = DAT_1028261e8;
  if (local_208 == (long *)0x0) {
    if (*(int *)(local_1a8 + 0x33) == 2) {
      lVar25 = local_178 + 0x1c0 + local_170;
      iVar11 = *(int *)(lVar25 + -8);
      if (((long)iVar11 < 0) || (DAT_1028261f0 <= iVar11)) {
LAB_100a2e4bc:
        lVar24 = DAT_1028261e8;
        if (iVar22 < 1) {
          iVar11 = 0;
        }
        else {
          lVar32 = DAT_1028261e8 + 0x130;
          lVar35 = 0;
          do {
            cVar9 = FUN_100ab18fe(lVar32,lVar25);
            if (cVar9 != '\0') goto LAB_100a2e4f9;
            lVar35 = lVar35 + 1;
            lVar32 = lVar32 + 0xd28;
          } while (lVar35 < iVar22);
          lVar35 = 0;
LAB_100a2e4f9:
          iVar11 = (int)lVar35;
          plVar14 = local_1b8;
        }
      }
      else {
        cVar9 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + (long)iVar11 * 0xd28,lVar25);
        if (cVar9 == '\0') goto LAB_100a2e4bc;
      }
      *(int *)(lVar25 + -8) = iVar11;
      cVar9 = *(char *)(lVar24 + 0xcb0 + (long)iVar11 * 0xd28);
      if (cVar9 == '\v') {
        plVar15 = operator_new(0x78);
        local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3e99999a);
        FUN_100919a94(0,plVar15);
      }
      else {
        if (cVar9 != '\x01') goto LAB_100a2f5d5;
        plVar15 = operator_new(0x98);
        *(undefined4 *)(plVar15 + 1) = 0xffffffff;
        *(undefined4 *)((long)plVar15 + 0xc) = 8;
        *(undefined4 *)(plVar15 + 2) = 0xffffffff;
        *(undefined4 *)((long)plVar15 + 0x14) = 100000000;
        plVar15[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar15 + 4) = 0xfa0a1f00;
        plVar15[8] = 0;
        *(undefined4 *)(plVar15 + 9) = 0;
        *(undefined4 *)(plVar15 + 7) = 0;
        plVar15[6] = 0;
        plVar15[5] = 0;
        *plVar15 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar15 + 0x12) = 0x3ecccccd;
        plVar15[0xe] = -0x4166666600000000;
        *(undefined4 *)(plVar15 + 0xf) = 0x3f866666;
        plVar15[0x10] = 0x3f2b851f00000000;
        *(undefined4 *)(plVar15 + 0x11) = 0x3f933333;
        plVar15[10] = -0x4166666600000000;
        plVar15[0xb] = plVar15[0xf];
        plVar15[0xd] = plVar15[0x11];
        plVar15[0xc] = 0x3f2b851f00000000;
      }
      plVar8 = local_1c0;
      (**(code **)(*plVar15 + 0x40))(plVar15,local_178 + 0x15c + local_170);
      (**(code **)(*plVar15 + 0x48))(plVar15,local_1a8);
      bVar37 = true;
      if (DAT_102822d74 == 0 && DAT_101465204 == 0) {
        bVar37 = (*(byte *)((long)plVar15 + 0xe) & 0x86) != 0;
      }
      FUN_100a47c5a(*plVar8,plVar15,local_1a8,bVar37);
    }
    else {
      if (2 < *(int *)(local_1a8 + 0x33) - 6U) goto LAB_100a2f5d5;
      lVar24 = (long)*(int *)(local_178 + 0x1b8 + local_170) * 0xd28;
      uVar29 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar24);
      bVar23 = (byte)uVar29;
      if (bVar23 == 0xb) {
        plVar15 = operator_new(0x78);
        local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3e99999a);
        FUN_100919a94(0,plVar15);
      }
      else if (bVar23 == 1) {
        plVar15 = operator_new(0x98);
        *(undefined4 *)(plVar15 + 1) = 0xffffffff;
        *(undefined4 *)((long)plVar15 + 0xc) = 8;
        *(undefined4 *)(plVar15 + 2) = 0xffffffff;
        *(undefined4 *)((long)plVar15 + 0x14) = 100000000;
        plVar15[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar15 + 4) = 0xfa0a1f00;
        plVar15[8] = 0;
        *(undefined4 *)(plVar15 + 9) = 0;
        *(undefined4 *)(plVar15 + 7) = 0;
        plVar15[6] = 0;
        plVar15[5] = 0;
        *plVar15 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar15 + 0x12) = 0x3ecccccd;
        plVar15[0xe] = -0x4166666600000000;
        *(undefined4 *)(plVar15 + 0xf) = 0x3f866666;
        plVar15[0x10] = 0x3f2b851f00000000;
        *(undefined4 *)(plVar15 + 0x11) = 0x3f933333;
        plVar15[10] = -0x4166666600000000;
        plVar15[0xb] = plVar15[0xf];
        plVar15[0xd] = plVar15[0x11];
        plVar15[0xc] = 0x3f2b851f00000000;
      }
      else {
        uVar34 = (uint)uVar29 & 0xff;
        if (2 < uVar34 - 2) {
          if (0x12 < bVar23) goto LAB_100a2f5d5;
          if ((0x30700UL >> (uVar29 & 0x3f) & 1) == 0) {
            if ((0x40060UL >> (uVar29 & 0x3f) & 1) == 0) {
              if ((uVar29 & 0xff) != 7) goto LAB_100a2f5d5;
              local_188 = ZEXT416((uint)(float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar24));
              local_1e8._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcdc + lVar24);
              plVar15 = operator_new(0x60);
              plVar15[1] = 0x8ffffffff;
              plVar15[2] = 0x5f5e100ffffffff;
              plVar15[3] = -0x5f5e0fffa0a1f00;
              *(undefined4 *)(plVar15 + 4) = 0xfa0a1f00;
              plVar15[8] = 0;
              *(undefined4 *)(plVar15 + 9) = 0;
              *(undefined4 *)(plVar15 + 7) = 0;
              plVar15[6] = 0;
              plVar15[5] = 0;
              *plVar15 = (long)&PTR_FUN_100dd6ba0;
              plVar15[10] = 0;
              *(undefined4 *)(plVar15 + 0xb) = 2;
              puVar19 = operator_new__(0x10);
              plVar15[10] = (long)puVar19;
              puVar20 = operator_new(0x98);
              local_188._0_4_ = (float)local_188._0_4_ * 0.01;
              fVar38 = (float)local_188._0_4_;
              if ((float)local_188._0_4_ <= (float)local_1e8._0_4_ * 0.01) {
                fVar38 = (float)local_1e8._0_4_ * 0.01;
              }
              fVar39 = (fVar38 + -0.2) * 0.04564;
              local_188._0_4_ = (float)local_188._0_4_ * 1.1 * 0.5;
              fVar40 = (float)local_188._0_4_ * 0.70711356;
              fVar41 = (float)local_188._0_4_ * -0.70711356;
              fStack_210 = (float)local_188._8_4_ * 0.0;
              fStack_20c = (float)local_188._8_4_ * 0.0;
              local_188._0_4_ = (float)local_188._0_4_ * 0.078563;
              fVar38 = (fVar38 + -0.2) * -0.70711356;
              uVar18 = CONCAT44(fVar41 + 0.14142272,fVar40 + 0.14142272);
              local_218 = (long *)CONCAT44(fVar41,fVar40);
              local_208 = (long *)CONCAT44(fVar38,fVar38);
              fStack_200 = (float)local_188._8_4_;
              fStack_1fc = (float)local_188._8_4_;
              _local_1e8 = ZEXT416((uint)fVar39);
              fVar39 = (float)local_188._0_4_ + fVar39;
              puVar20[1] = 0x8ffffffff;
              puVar20[2] = 0x5f5e100ffffffff;
              puVar20[3] = 0xfa0a1f0005f5e100;
              *(undefined4 *)(puVar20 + 4) = 0xfa0a1f00;
              puVar20[8] = 0;
              *(undefined4 *)(puVar20 + 9) = 0;
              *(undefined4 *)(puVar20 + 7) = 0;
              puVar20[6] = 0;
              puVar20[5] = 0;
              *puVar20 = &PTR_FUN_1012c2418;
              *(undefined4 *)(puVar20 + 0x12) = 0x3dcccccd;
              puVar20[0xe] = uVar18;
              puVar20[0xf] = (ulong)(uint)((float)local_188._0_4_ + -0.009128);
              puVar20[0x10] = CONCAT44(fVar41 + fVar38,fVar40 + fVar38);
              puVar20[0x11] = CONCAT44(local_188._4_4_,fVar39);
              puVar20[10] = uVar18;
              puVar20[0xb] = (ulong)(uint)((float)local_188._0_4_ + -0.009128);
              puVar20[0xd] = CONCAT44(local_188._4_4_,fVar39);
              puVar20[0xc] = CONCAT44(fVar41 + fVar38,fVar40 + fVar38);
              *puVar19 = puVar20;
              puVar20 = operator_new(0x98);
              auVar6._4_8_ = SUB128(ZEXT812(0xbc158d9b),4);
              auVar6._0_4_ = SUB124(ZEXT812(0xbc158d9b),0) - (float)local_188._0_4_;
              *(undefined4 *)(puVar20 + 1) = 0xffffffff;
              *(undefined4 *)((long)puVar20 + 0xc) = 8;
              *(undefined4 *)(puVar20 + 2) = 0xffffffff;
              *(undefined4 *)((long)puVar20 + 0x14) = 100000000;
              puVar20[3] = 0xfa0a1f0005f5e100;
              *(undefined4 *)(puVar20 + 4) = 0xfa0a1f00;
              puVar20[8] = 0;
              *(undefined4 *)(puVar20 + 9) = 0;
              *(undefined4 *)(puVar20 + 7) = 0;
              puVar20[6] = 0;
              puVar20[5] = 0;
              *puVar20 = &PTR_FUN_1012c2418;
              *(undefined4 *)(puVar20 + 0x12) = 0x3dcccccd;
              puVar20[0xe] = CONCAT44(0.14142272 - local_218._4_4_,0.14142272 - (float)local_218);
              puVar20[0xf] = auVar6._0_8_;
              puVar20[0x10] =
                   CONCAT44(local_208._4_4_ - local_218._4_4_,(float)local_208 - (float)local_218);
              puVar20[0x11] =
                   CONCAT44(local_1e8._4_4_,(float)local_1e8._0_4_ - (float)local_188._0_4_);
              puVar20[10] = CONCAT44(0.14142272 - local_218._4_4_,0.14142272 - (float)local_218);
              puVar20[0xb] = auVar6._0_8_;
              puVar20[0xc] = CONCAT44(local_208._4_4_ - local_218._4_4_,
                                      (float)local_208 - (float)local_218);
              puVar20[0xd] = CONCAT44(local_1e8._4_4_,
                                      (float)local_1e8._0_4_ - (float)local_188._0_4_);
              puVar19[1] = puVar20;
              local_2b8 = (void *)0x3f800000;
              local_2b0 = local_2b0 & 0xffffffff00000000;
              local_2a8 = 0x3f80000000000000;
              local_2a0 = 0;
              local_298 = 0;
              local_290 = 0x3f800000;
              local_288 = 0;
              local_280 = 0;
              FUN_100aab3ee(plVar15);
              plVar14 = local_1b8;
            }
            else {
              plVar15 = operator_new(0x78);
              local_2b8 = (void *)CONCAT44(local_2b8._4_4_,0x3f000000);
              FUN_100919a94(0,plVar15);
            }
            goto LAB_100a2f5ae;
          }
        }
        local_188._0_4_ = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar24);
        plVar15 = operator_new(0x98);
        uVar12 = 0xbe19999a;
        if (uVar34 == 4) {
          uVar12 = 0xbee66666;
        }
        fVar38 = 0.42749998;
        if (0.0 < (float)local_188._0_4_ * 0.01) {
          fVar38 = (float)local_188._0_4_ * 0.01 * 0.95;
        }
        bVar37 = uVar34 == 8;
        uVar3 = *(undefined4 *)(&DAT_100b4d5e8 + (ulong)bVar37 * 4);
        uVar13 = 0xbf19999a;
        if (!bVar37) {
          uVar13 = uVar12;
        }
        fVar39 = 0.6;
        if (!bVar37) {
          fVar39 = fVar38;
        }
        plVar15[1] = 0x8ffffffff;
        plVar15[2] = 0x5f5e100ffffffff;
        plVar15[3] = -0x5f5e0fffa0a1f00;
        *(undefined4 *)(plVar15 + 4) = 0xfa0a1f00;
        plVar15[8] = 0;
        *(undefined4 *)(plVar15 + 9) = 0;
        *(undefined4 *)(plVar15 + 7) = 0;
        plVar15[6] = 0;
        plVar15[5] = 0;
        *plVar15 = (long)&PTR_FUN_1012c2418;
        *(undefined4 *)(plVar15 + 0x12) = uVar3;
        *(undefined4 *)(plVar15 + 0xe) = 0;
        *(undefined4 *)((long)plVar15 + 0x74) = uVar13;
        *(undefined4 *)(plVar15 + 0xf) = 0;
        *(undefined4 *)(plVar15 + 0x10) = 0;
        *(float *)((long)plVar15 + 0x84) = fVar39;
        *(undefined4 *)(plVar15 + 0x11) = 0;
        plVar15[0xb] = plVar15[0xf];
        plVar15[10] = plVar15[0xe];
        plVar15[0xd] = plVar15[0x11];
        plVar15[0xc] = plVar15[0x10];
      }
LAB_100a2f5ae:
      (**(code **)(*plVar15 + 0x40))(plVar15,local_178 + 0x15c + local_170);
      plVar14[0x15] = (long)plVar15;
    }
  }
  else {
    plVar15 = (long *)FUN_10090b54a();
    plVar14 = local_1b8;
    iVar22 = *(int *)(local_1a8 + 0x33);
    iVar11 = local_188._0_4_;
    if (iVar22 == 0) {
      if (-1 < iVar11) goto LAB_100a2e50d;
      uVar34 = 8;
    }
    else {
      uVar34 = 8;
      if ((-1 < iVar11) && (iVar22 == 10)) {
LAB_100a2e50d:
        uVar29 = *(ulong *)(DAT_1028261f8 + 0x98 + (long)iVar11 * 0x118);
        bVar23 = (char)uVar29 - 8;
        uVar34 = 8;
        if (bVar23 < 7) {
          uVar34 = *(uint *)(&DAT_100b4f6c0 + (long)(char)bVar23 * 4);
        }
        uVar10 = uVar34 & 0x1390104;
        if (-1 < (short)uVar29) {
          uVar10 = uVar34;
        }
        uVar34 = ((uint)(uVar29 >> 2) & 0x800000) + ((uint)uVar29 & 0x10000) * 4 |
                 (uint)(uVar29 >> 0xc) & 4 | uVar10;
        if (DAT_101464ca8 == 0) {
          uVar34 = uVar34 | (uint)(uVar29 >> 1) & 0x20000;
        }
      }
    }
    uVar10 = uVar34 | 4;
    if (iVar22 != 5) {
      uVar10 = uVar34;
    }
    bVar37 = iVar22 == 9;
    uVar34 = 0x60000;
    if (!bVar37) {
      uVar34 = uVar10;
    }
    local_2b8 = (void *)CONCAT44(local_2b8._4_4_,uVar34);
    local_1cc = (float)((uint)local_1cc & 0xffffff00);
    (**(code **)(*plVar15 + 0x80))(plVar15);
    local_1e8 = (undefined1  [8])(local_178 + 0x15c + local_170);
    (**(code **)(*plVar15 + 0x40))(plVar15);
    (**(code **)(*plVar15 + 0x48))(plVar15,local_1a8);
    local_218 = plVar14 + 2;
    (**(code **)(*plVar15 + 0x50))(plVar15);
    iVar22 = local_188._0_4_;
    if (*(int *)(local_1a8 + 0x33) == 0) {
      if (-1 < iVar22) goto LAB_100a2e862;
    }
    else if ((-1 < iVar22) && (*(int *)(local_1a8 + 0x33) == 10)) {
LAB_100a2e862:
      bVar37 = true;
      if ((DAT_102822d74 == 0 && DAT_101465204 == 0) &&
         ((*(ushort *)(DAT_1028261f8 + 0x9a + (long)iVar22 * 0x118) & 0x205) == 0)) {
        bVar37 = (*(byte *)((long)plVar15 + 0xe) & 0x86) != 0;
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
    (**(code **)(*plVar14 + 0x108))(plVar14,plVar15,bVar37);
    iVar22 = *(int *)(local_1a8 + 0x33);
    if (iVar22 == 9) {
      lVar24 = plVar14[0x2a];
      if (lVar24 == 0) goto LAB_100a2f5d5;
      if (local_154 == 0) {
        (**(code **)(*local_208 + 8))();
        lVar24 = plVar14[0x2a];
        local_208 = (long *)0x0;
      }
      FUN_1007ab950(0x41000000,lVar24);
      FUN_1007ab990(0x3e4ccccd,plVar14[0x2a]);
      FUN_1007ab9a0(0x3f266666,plVar14[0x2a]);
      lVar24 = plVar14[0x2a];
      *(undefined2 *)(lVar24 + 0x214) = 0x3f00;
      *(undefined4 *)(lVar24 + 0x4c) = 9;
      iVar22 = *(int *)(local_1a8 + 0x33);
    }
    iVar11 = local_188._0_4_;
    if (iVar22 == 0) {
      if (-1 < iVar11) {
LAB_100a2ea50:
        lVar24 = (long)iVar11 * 0x118;
        cVar9 = *(char *)(DAT_1028261f8 + 0x98 + lVar24);
        if ((cVar9 == '\x05') || (cVar9 == '\n')) goto LAB_100a2eb36;
        lVar25 = (long)*(int *)(DAT_1028261f8 + 0x100 + lVar24);
        plVar14 = local_1b8;
        if (0 < lVar25) {
          puVar28 = *(undefined4 **)(DAT_1028261f8 + 0x108 + lVar24);
          lVar24 = 0;
          puVar33 = puVar28;
          do {
            local_188._0_4_ = *puVar33;
            fVar38 = (float)_floorf();
            plVar14 = local_1b8;
            if ((int)fVar38 + (uint)(0.5 < (float)local_188._0_4_ - fVar38) == -0x2c)
            goto LAB_100a2eb36;
            lVar24 = lVar24 + 1;
            puVar33 = puVar33 + 0x30;
          } while (lVar24 < lVar25);
          lVar24 = 0;
          do {
            local_188._0_4_ = *puVar28;
            fVar38 = (float)_floorf();
            if ((int)fVar38 + (uint)(0.5 < (float)local_188._0_4_ - fVar38) == -0x2a)
            goto LAB_100a2eb36;
            lVar24 = lVar24 + 1;
            puVar28 = puVar28 + 0x30;
          } while (lVar24 < lVar25);
        }
      }
    }
    else if ((iVar22 == 3) || (iVar22 == 5)) {
LAB_100a2eb36:
      plVar15 = (long *)FUN_1009ebf6e(local_208);
      plVar14 = local_1b8;
      local_1b8[0x15] = (long)plVar15;
      local_2b8 = (void *)CONCAT44(local_2b8._4_4_,uVar34);
      local_1cc = (float)((uint)local_1cc & 0xffffff00);
      (**(code **)(*plVar15 + 0x80))(plVar15);
      (**(code **)(*(long *)plVar14[0x15] + 0x40))((long *)plVar14[0x15],local_1e8);
      (**(code **)(*(long *)plVar14[0x15] + 0x48))((long *)plVar14[0x15],local_1a8);
      (**(code **)(*(long *)plVar14[0x15] + 0x50))((long *)plVar14[0x15],local_218);
    }
    else {
      plVar14 = local_1b8;
      if ((-1 < iVar11) && (iVar22 == 10)) goto LAB_100a2ea50;
    }
  }
LAB_100a2f5d5:
  local_188._0_8_ = local_178 + 0x15c + local_170;
  (**(code **)(*plVar14 + 200))(plVar14,local_1a8);
  *(undefined8 *)(local_178 + 0x94 + local_170) = local_1a8[7];
  *(undefined8 *)(local_178 + 0x8c + local_170) = local_1a8[6];
  *(undefined8 *)(local_178 + 0x84 + local_170) = local_1a8[5];
  *(undefined8 *)(local_178 + 0x7c + local_170) = local_1a8[4];
  *(undefined8 *)(local_178 + 0x74 + local_170) = local_1a8[3];
  *(undefined8 *)(local_178 + 0x6c + local_170) = local_1a8[2];
  uVar18 = *local_1a8;
  *(undefined8 *)(local_178 + 100 + local_170) = local_1a8[1];
  *(undefined8 *)(local_178 + 0x5c + local_170) = uVar18;
  *(undefined4 *)(plVar14 + 3) = 0xc;
  *(uint *)((long)plVar14 + 0x14) = *local_220;
  *(long **)(local_178 + 0x268 + local_170) = plVar14;
  if ((undefined8 *)local_1c0[0x19d7] == (undefined8 *)local_1c0[0x19d8]) {
    FUN_100a3028c(local_1c0 + 0x19d6,&local_1c8);
  }
  else {
    *(undefined8 *)local_1c0[0x19d7] = plVar14;
    local_1c0[0x19d7] = local_1c0[0x19d7] + 8;
  }
  lVar32 = DAT_1028261f8;
  lVar25 = DAT_1028261e8;
  lVar24 = DAT_1018450c0;
  plVar14 = (long *)(local_178 + 0x268 + local_170);
  uVar34 = *(uint *)(local_1a8 + 0x33);
  if (10 < uVar34) goto LAB_100a2f9e0;
  if ((0x3c4U >> (uVar34 & 0x1f) & 1) == 0) {
    if ((0x401U >> (uVar34 & 0x1f) & 1) != 0) {
      iVar22 = *(int *)(local_178 + 0x1b8 + local_170);
      if (((-1 < (long)iVar22) && (iVar22 < DAT_102826200)) &&
         (lVar25 = (long)iVar22 * 0x118, 0 < *(int *)(DAT_1028261f8 + 0x100 + lVar25))) {
        piVar2 = (int *)(DAT_1028261f8 + 0x100 + lVar25);
        *(undefined8 *)(DAT_1018450c0 + 0x16450) = 0;
        *(undefined4 *)(lVar24 + 0x16458) = 0;
        *(undefined8 *)(lVar24 + 0x16440) = 0x3f8000003f800000;
        *(undefined4 *)(lVar24 + 0x16448) = 0x3f800000;
        *(undefined8 *)(lVar24 + 0x164d8) = local_1a8[7];
        *(undefined8 *)(lVar24 + 0x164d0) = local_1a8[6];
        *(undefined8 *)(lVar24 + 0x164c8) = local_1a8[5];
        *(undefined8 *)(lVar24 + 0x164c0) = local_1a8[4];
        *(undefined8 *)(lVar24 + 0x164b8) = local_1a8[3];
        *(undefined8 *)(lVar24 + 0x164b0) = local_1a8[2];
        uVar18 = *local_1a8;
        *(undefined8 *)(lVar24 + 0x164a8) = local_1a8[1];
        *(undefined8 *)(lVar24 + 0x164a0) = uVar18;
        *(uint *)(lVar24 + 0x197cc) = *local_220;
        *(undefined8 *)(lVar24 + 0x197d8) = 0;
        lVar35 = *plVar14;
        if (*(undefined8 **)(lVar35 + 0x128) == *(undefined8 **)(lVar35 + 0x120)) {
          *(undefined8 *)(lVar24 + 0x197e0) = 0;
          if (*(undefined8 **)(lVar35 + 0x110) != *(undefined8 **)(lVar35 + 0x108)) {
            *(undefined8 *)(lVar24 + 0x197d8) = **(undefined8 **)(lVar35 + 0x108);
          }
        }
        else {
          *(undefined8 *)(lVar24 + 0x197e0) = **(undefined8 **)(lVar35 + 0x120);
        }
        _DAT_10145d638 = (long)(int)*local_220;
        if (0 < *piVar2) {
          lVar24 = 0;
          lVar35 = 0;
          do {
            FUN_100ae6ea2(*(long *)(lVar32 + 0x108 + lVar25) + lVar24,0xffffffd8);
            lVar35 = lVar35 + 1;
            lVar24 = lVar24 + 0xc0;
          } while (lVar35 < *piVar2);
        }
      }
    }
    goto LAB_100a2f9e0;
  }
  iVar22 = *(int *)(local_178 + 0x1b8 + local_170);
  if ((((long)iVar22 < 0) || (DAT_1028261f0 <= iVar22)) ||
     (lVar32 = (long)iVar22 * 0xd28, *(int *)(DAT_1028261e8 + 0xd10 + lVar32) < 1))
  goto LAB_100a2f9e0;
  uVar34 = *local_228;
  if ((int)uVar34 < 0) {
    iVar22 = -1;
  }
  else {
    iVar22 = *(int *)(*(long *)(local_1c0[5] + (ulong)(uVar34 >> 4) * 8) + 0x2d0 +
                     (ulong)(uVar34 & 0xf) * 0x94a0);
  }
  *(uint *)(DAT_1018450c0 + 0x197d0) = uVar34;
  *(int *)(lVar24 + 0x197d4) = iVar22;
  *(undefined4 *)(lVar24 + 0x197e8) = 0xfffffc18;
  lVar35 = *plVar14;
  if (lVar35 == 0) {
    *(undefined8 *)(lVar24 + 0x197e0) = 0;
LAB_100a2f929:
    uVar18 = 0;
LAB_100a2f92b:
    *(undefined8 *)(lVar24 + 0x197d8) = uVar18;
  }
  else {
    if (*(undefined8 **)(lVar35 + 0x128) == *(undefined8 **)(lVar35 + 0x120)) {
      *(undefined8 *)(lVar24 + 0x197e0) = 0;
      if (*(undefined8 **)(lVar35 + 0x110) == *(undefined8 **)(lVar35 + 0x108)) goto LAB_100a2f929;
      uVar18 = **(undefined8 **)(lVar35 + 0x108);
      goto LAB_100a2f92b;
    }
    *(undefined8 *)(lVar24 + 0x197e0) = **(undefined8 **)(lVar35 + 0x120);
  }
  piVar2 = (int *)(lVar25 + 0xd10 + lVar32);
  _DAT_10145d638 = (long)(int)*local_228;
  _DAT_10145d640 = (long)iVar22;
  lVar25 = 0;
  lVar24 = 0;
  do {
    FUN_100ae6ea2(*(long *)(piVar2 + 2) + lVar25,0xffffffce);
    lVar24 = lVar24 + 1;
    lVar25 = lVar25 + 0xc0;
  } while (lVar24 < *piVar2);
LAB_100a2f9e0:
  fVar38 = *(float *)(local_178 + 0x270 + local_170);
  uVar34 = -(uint)(0.0 < fVar38);
  *(uint *)(local_178 + 0x274 + local_170) = ~uVar34 & 0x42c80000 | (uint)fVar38 & uVar34;
  if (((char)local_230 != '\0') && (lVar24 = *plVar14, lVar24 != 0)) {
    local_1c8 = (long *)0x0;
    local_2b8 = *(void **)(lVar24 + 0x98);
    local_2b0._0_4_ = (float)*(undefined8 *)(lVar24 + 0xa0);
    local_2b0._4_4_ = (uint)((ulong)*(undefined8 *)(lVar24 + 0xa0) >> 0x20);
    local_2b0 = CONCAT44(local_2b0._4_4_,(float)local_2b0 + 1.0);
    FUN_1009a86dc(*DAT_1018450c8,&local_2b8,&local_1cc);
    if ((local_1c8 != (long *)0x0) && (-1 < (int)local_1c8[2])) {
      lVar24 = FUN_10090cc2a(*DAT_1018450c8);
      if ((*(long **)(lVar24 + 0x140) != *(long **)(lVar24 + 0x138)) &&
         ((*(byte *)(**(long **)(lVar24 + 0x138) + 0xe) & 4) != 0)) {
        *(long *)(*plVar14 + 0x1a8) = lVar24;
      }
      *(float *)(local_178 + 0x54 + local_170) = local_1cc + 0.1;
      (**(code **)(*(long *)*plVar14 + 0xd0))((long *)*plVar14,local_1a8,local_188._0_8_);
    }
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  pvVar17 = local_190;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

