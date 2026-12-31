// Face_gen_window::check(float)  macOS 0x10092f98c

void FUN_10092f98c(float param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  undefined1 auVar5 [12];
  bool bVar6;
  char cVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  bool bVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  undefined4 uVar22;
  float extraout_XMM0_Da;
  float fVar23;
  float extraout_XMM0_Db;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  undefined8 local_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  undefined4 local_178;
  float local_174;
  long local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar23 = *(float *)(param_2 + 0x290);
  lVar11 = *(long *)(param_2 + 0x158);
  *(float *)(lVar11 + 0x390) = (3.0 - fVar23) * 10.0;
  *(float *)(lVar11 + 0x394) = fVar23 / *(float *)(param_2 + 0x27c);
  uVar15 = *(uint *)(DAT_1037df838 + 0x168 + (long)*(int *)(param_2 + 0x298) * 0x478);
  local_188 = param_1;
  if ((((DAT_101465204 != 0) && (DAT_1014a4320 != 0)) && (DAT_1014a454c != 0 || DAT_1014a434c != 0))
     && (DAT_1014a4720 == 0)) {
    if (*(int *)(DAT_1018450c0 + 0x19634) == 0) {
      *(undefined4 *)(DAT_1018450c0 + 0x19634) = 1;
      (**(code **)(**(long **)(param_2 + 0x2c0) + 0x1c0))();
    }
    else {
      *(undefined4 *)(DAT_1018450c0 + 0x19634) = 0;
      (**(code **)(**(long **)(param_2 + 0x2c0) + 0x1b8))();
    }
  }
  cVar7 = FUN_100930bfa(param_2);
  if ((cVar7 == '\0') && (DAT_10383f008 != 0)) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_2 + 0x2a8) + 0x820));
    plVar2 = *(long **)(*(long *)(param_2 + 0x2a8) + 0x820);
    (**(code **)(*plVar2 + 0xc0))(plVar2,0x10000);
  }
  plVar2 = *(long **)(param_2 + 0x2c0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
  }
  local_1a8 = (float)(uVar15 - 1);
  local_174 = *(float *)(param_2 + 0x654);
  local_1b8 = (ulong)uVar15;
  local_170 = param_2;
  if ((int)uVar15 < 2) {
    bVar17 = false;
  }
  else {
    uVar21 = (ulong)(uint)local_1a8;
    local_1c8 = (undefined8 *)(param_2 + 0x2c8);
    uVar19 = 0;
    bVar17 = false;
    do {
      plVar2 = *(long **)(param_2 + 0x2c8 + uVar19 * 8);
      cVar7 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if (cVar7 != '\0') {
        local_198 = (float)(**(code **)(**(long **)(param_2 + 0x2c8 + uVar19 * 8) + 0xa0))();
        plVar2 = *(long **)(param_2 + 0x2c8 + uVar19 * 8);
        cVar7 = (**(code **)(*plVar2 + 0xb8))(plVar2,4);
        if (((cVar7 != '\0') || (0.05 <= (float)(&DAT_1037df854)[uVar19] - local_198)) ||
           ((float)(&DAT_1037df854)[uVar19] - local_198 <= -0.05)) {
          (&DAT_1037df854)[uVar19] = local_198;
          FUN_100930cec((long)DAT_1037df828 * 0x478 + DAT_1037df838,uVar19 & 0xffffffff,
                        &DAT_1037df854);
          puVar14 = local_1c8;
          uVar18 = uVar21;
          do {
            (**(code **)(*(long *)*puVar14 + 0x98))();
            puVar14 = puVar14 + 1;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
          bVar17 = true;
          param_2 = local_170;
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar21);
  }
  plVar2 = *(long **)(param_2 + 0x5c8);
  if (plVar2 == (long *)0x0) {
    iVar20 = (int)local_1b8;
  }
  else {
    cVar7 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
    iVar20 = (int)local_1b8;
    if (cVar7 != '\0') {
      *(int *)(param_2 + 0x648) = *(int *)(param_2 + 0x648) + 1;
      bVar17 = true;
    }
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x5d0) + 0xb8))(*(long **)(param_2 + 0x5d0),0x10000);
  if (cVar7 != '\0') {
    *(int *)(param_2 + 0x64c) = *(int *)(param_2 + 0x64c) + 1;
    bVar17 = true;
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x5d8) + 0xb8))(*(long **)(param_2 + 0x5d8),0x10000);
  if (cVar7 != '\0') {
    *(int *)(param_2 + 0x654) = *(int *)(param_2 + 0x654) + 1;
    bVar17 = true;
  }
  plVar2 = *(long **)(param_2 + 0x5e0);
  if ((plVar2 != (long *)0x0) &&
     (cVar7 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000), cVar7 != '\0')) {
    iVar1 = *(int *)(DAT_1037df838 + 0x1e0 + (long)DAT_1037df828 * 0x478);
    *(int *)(param_2 + 0x648) = (*(int *)(param_2 + 0x648) + iVar1) % (iVar1 + 1);
    bVar17 = true;
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x5e8) + 0xb8))(*(long **)(param_2 + 0x5e8),0x10000);
  if (cVar7 != '\0') {
    iVar1 = *(int *)(DAT_1037df838 + 1000 + (long)DAT_1037df828 * 0x478);
    *(int *)(param_2 + 0x64c) = (*(int *)(param_2 + 0x64c) + iVar1) % (iVar1 + 1);
    bVar17 = true;
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x5f0) + 0xb8))(*(long **)(param_2 + 0x5f0),0x10000);
  if (cVar7 != '\0') {
    iVar1 = *(int *)(DAT_1037df838 + 0x3ec + (long)DAT_1037df828 * 0x478);
    *(int *)(param_2 + 0x654) = (*(int *)(param_2 + 0x654) + -1 + iVar1) % iVar1;
    bVar17 = true;
  }
  cVar7 = (**(code **)(**(long **)(param_2 + 0x610) + 0xb8))(*(long **)(param_2 + 0x610),0x10000);
  cVar8 = (**(code **)(**(long **)(param_2 + 0x618) + 0xb8))(*(long **)(param_2 + 0x618),0x10000);
  lVar11 = local_170;
  bVar6 = true;
  if (cVar8 == '\0') {
    bVar6 = bVar17;
  }
  bVar17 = true;
  if (cVar7 == '\0') {
    bVar17 = bVar6;
  }
  cVar7 = (**(code **)(**(long **)(local_170 + 0x640) + 0xb8))
                    (*(long **)(local_170 + 0x640),0x10000);
  if (cVar7 == '\0') {
    bVar6 = false;
  }
  else {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    DAT_1037df954 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    lVar11 = 0;
    do {
      uVar15 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      (&DAT_1037df854)[lVar11] =
           ((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + DAT_1037df954) * 0.5;
      lVar11 = lVar11 + 1;
      DAT_1012c4b10 = uVar15 * 0x343fd + 0x269ec3;
      DAT_1037df954 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    } while (lVar11 != 0x3f);
    FUN_100930cec((long)DAT_1037df828 * 0x478 + DAT_1037df838,0xffffffff,&DAT_1037df854);
    if (1 < iVar20) {
      uVar19 = (ulong)(uint)local_1a8;
      puVar14 = (undefined8 *)(local_170 + 0x2c8);
      do {
        (**(code **)(*(long *)*puVar14 + 0x98))();
        puVar14 = puVar14 + 1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    lVar11 = local_170;
    iVar1 = *(int *)(DAT_1037df838 + 1000 + (long)DAT_1037df828 * 0x478);
    iVar13 = 0;
    if (1 < iVar1) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      iVar13 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar1);
    }
    *(int *)(local_170 + 0x64c) = iVar13 + 1;
    uVar15 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    *(uint *)(local_170 + 0x648) = uVar15 >> 0x10 & 0x7fff;
    uVar15 = uVar15 * 0x343fd + 0x269ec3;
    *(uint *)(local_170 + 0x654) = uVar15 >> 0x10 & 0x7fff;
    DAT_1012c4b10 = uVar15 * 0x343fd + 0x269ec3;
    *(uint *)(local_170 + 0x650) = DAT_1012c4b10 >> 0x10 & 0x7fff;
    (**(code **)(**(long **)(local_170 + 0x618) + 0x98))();
    bVar6 = true;
    bVar17 = false;
  }
  cVar7 = (**(code **)(**(long **)(lVar11 + 0x638) + 0xb8))(*(long **)(lVar11 + 0x638),0x10000);
  if (cVar7 != '\0') {
    _memset_pattern16(&DAT_1037df854,&DAT_100b4d210,0xfc);
    FUN_100930cec((long)DAT_1037df828 * 0x478 + DAT_1037df838,0xffffffff,&DAT_1037df854);
    bVar6 = true;
    if (1 < iVar20) {
      uVar19 = (ulong)(uint)local_1a8;
      puVar14 = (undefined8 *)(lVar11 + 0x2c8);
      do {
        (**(code **)(*(long *)*puVar14 + 0x98))();
        puVar14 = puVar14 + 1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    bVar17 = false;
  }
  lVar4 = local_170;
  fVar23 = local_174;
  lVar11 = DAT_1037df838;
  lVar16 = (long)DAT_1037df828 * 0x478;
  *(int *)(local_170 + 0x648) =
       *(int *)(local_170 + 0x648) % (*(int *)(DAT_1037df838 + 0x1e0 + lVar16) + 1);
  *(int *)(local_170 + 0x64c) = *(int *)(local_170 + 0x64c) % (*(int *)(lVar11 + 1000 + lVar16) + 1)
  ;
  iVar20 = *(int *)(local_170 + 0x654) % *(int *)(lVar11 + 0x3ec + lVar16);
  *(int *)(local_170 + 0x654) = iVar20;
  if ((bVar6) || (local_174 != (float)iVar20)) {
    lVar11 = *(long *)(local_170 + 0x780);
    lVar16 = *(long *)(*(long *)(lVar11 + 0x338) + 0x70);
    local_198 = *(float *)(lVar16 + 0x20);
    if ((1.0 <= local_198) && (*(int *)(lVar16 + 0xb4) != 0x14)) {
      if (*(int *)(lVar16 + 0xb4) == 0x16) {
        *(undefined4 *)(lVar16 + 0xb8) = 0;
      }
      local_198 = 1.0;
    }
    FUN_100a479f6(*(undefined8 *)(local_170 + 0x2a0),*(undefined4 *)(lVar11 + 0x10));
    FUN_100930e60(lVar4);
    lVar11 = (long)*(int *)(lVar4 + 0x18);
    if (-1 < lVar11) {
      lVar16 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar12 = 0;
      do {
        *(undefined8 *)(lVar16 + 0x600 + lVar11 * 0x1070 + lVar12 * 8) =
             *(undefined8 *)(lVar4 + 0x660 + lVar12 * 8);
        lVar12 = lVar12 + 1;
      } while (lVar12 != 4);
    }
    local_158 = 0xffffffff;
    uStack_154 = 0xffffffff;
    uStack_150 = 0xffffffff;
    uStack_14c = 0xffffffff;
    local_168 = 0xffffffff;
    uStack_164 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uStack_15c = 0xffffffff;
    local_148 = 0xffffffffffffffff;
    local_d0 = 0x3f800000;
    local_c8 = 0;
    local_c0 = 0x3f80000000000000;
    local_b8[0] = 0;
    local_b0 = 0;
    local_a8 = 0x3f800000;
    local_a0 = 0;
    local_98 = 0;
    local_1d8 = 1;
    local_1d0 = 0xffffffff;
    lVar11 = FUN_100a3a998(*(undefined8 *)(lVar4 + 0x2a0),lVar11,0xffffffff);
    *(long *)(lVar4 + 0x780) = lVar11;
    lVar11 = *(long *)(*(long *)(lVar11 + 0x338) + 0x70);
    *(undefined4 *)(lVar11 + 0xb4) = 0x14;
    fVar25 = 0.0;
    if (0.0 <= local_198) {
      if (local_198 <= 1.0) {
        fVar25 = local_198;
      }
      else {
        fVar25 = 1.0;
      }
    }
    *(float *)(lVar11 + 0x20) = fVar25;
    *(undefined4 *)(lVar11 + 0x24) = 0;
  }
  lVar11 = local_170;
  if ((bVar17) && (fVar23 == (float)iVar20)) {
    FUN_100930e60(local_170);
    pvVar3 = *(void **)(lVar11 + 0x6a0);
    if (pvVar3 != (void *)0x0) {
      FUN_100932062(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),pvVar3);
      FUN_10090b22e(pvVar3);
      operator_delete(pvVar3);
    }
    pvVar3 = *(void **)(lVar11 + 0x6a8);
    if (pvVar3 != (void *)0x0) {
      FUN_100932062(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),pvVar3);
      FUN_10090b22e(pvVar3);
      operator_delete(pvVar3);
    }
    pvVar3 = *(void **)(lVar11 + 0x6b0);
    if (pvVar3 != (void *)0x0) {
      FUN_100932062(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),pvVar3);
      FUN_10090b22e(pvVar3);
      operator_delete(pvVar3);
    }
    *(undefined8 *)(lVar11 + 0x6b0) = 0;
    *(undefined8 *)(lVar11 + 0x6a8) = 0;
    *(undefined8 *)(lVar11 + 0x6a0) = 0;
    FUN_1009321a8(&DAT_1037df820,DAT_1014b36c8 != 0,0,&local_168,&local_1d8,&local_1d0);
    local_a0 = 0;
    local_98 = 0;
    local_d0 = 0x3f733333;
    local_c8 = 0;
    local_c0 = 0x3f73333300000000;
    local_b8[0] = 0;
    local_b0 = 0;
    local_a8 = 0x3f733333;
    *(ulong *)(lVar11 + 0x6a0) = CONCAT44(uStack_164,local_168);
    *(ulong *)(lVar11 + 0x6a8) = CONCAT44(uStack_1d4,local_1d8);
    *(ulong *)(lVar11 + 0x6b0) = CONCAT44(uStack_1cc,local_1d0);
    FUN_100932270();
    local_178 = 9;
    FUN_100932426(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),&local_178,
                  *(undefined8 *)(lVar11 + 0x6a0));
    if (*(long *)(lVar11 + 0x6b0) != 0) {
      FUN_100932270(*(long *)(lVar11 + 0x6b0),&local_d0);
      local_178 = 9;
      FUN_100932426(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),&local_178,
                    *(undefined8 *)(lVar11 + 0x6b0));
    }
    if (*(long *)(lVar11 + 0x6a8) != 0) {
      FUN_100932270(*(long *)(lVar11 + 0x6a8),&local_d0);
      local_178 = 9;
      FUN_100932426(*(undefined8 *)(*(long *)(lVar11 + 0x780) + 0x338),&local_178,
                    *(undefined8 *)(lVar11 + 0x6a8));
    }
  }
  if (DAT_1014a4408 != 0) {
    *(float *)(lVar11 + 0x28c) = local_188 * -1.1 + *(float *)(lVar11 + 0x28c);
  }
  if (DAT_1014a4418 != 0) {
    *(float *)(lVar11 + 0x28c) = local_188 * 1.1 + *(float *)(lVar11 + 0x28c);
  }
  if (DAT_1014a4410 != 0) {
    *(float *)(lVar11 + 0x290) = local_188 * -2.1 + *(float *)(lVar11 + 0x290);
  }
  if (DAT_1014a4400 != 0) {
    *(float *)(lVar11 + 0x290) = local_188 * 2.1 + *(float *)(lVar11 + 0x290);
  }
  cVar7 = FUN_100930bfa(lVar11);
  if (cVar7 == '\0') {
    iVar20 = DAT_1014a4658;
  }
  else {
    *(float *)(lVar11 + 0x290) = (float)DAT_10383f008 * -0.00125 + *(float *)(lVar11 + 0x290);
    if ((DAT_1014a465c != 0) && (DAT_1014a4a5c == 0)) {
      *(undefined1 *)(lVar11 + 0x295) = 1;
    }
    iVar20 = DAT_1014a4658;
    if (((DAT_1014a4658 != 0) && (DAT_1014a4a58 == 0)) ||
       ((DAT_1014a46cc != 0 && (DAT_1014a4acc == 0)))) {
      *(undefined1 *)(lVar11 + 0x294) = 1;
    }
  }
  if (((iVar20 == 0) && (DAT_1014a4a58 != 0)) || ((DAT_1014a46cc == 0 && (DAT_1014a4acc != 0)))) {
    *(undefined1 *)(lVar11 + 0x294) = 0;
  }
  if ((DAT_1014a465c == 0) && (DAT_1014a4a5c != 0)) {
    *(undefined1 *)(lVar11 + 0x295) = 0;
  }
  if (*(char *)(lVar11 + 0x294) != '\0') {
    *(float *)(lVar11 + 0x288) = (float)DAT_1014a4f28 * local_188 * 1.7 + *(float *)(lVar11 + 0x288)
    ;
    *(float *)(lVar11 + 0x28c) = *(float *)(lVar11 + 0x28c) - (float)DAT_1014a4f2c * local_188 * 1.7
    ;
  }
  if (*(char *)(lVar11 + 0x295) != '\0') {
    *(float *)(lVar11 + 0x290) = (float)DAT_1014a4f2c * 1.7 * local_188 + *(float *)(lVar11 + 0x290)
    ;
  }
  uVar22 = 0xbf886fbc;
  if ((*(float *)(lVar11 + 0x28c) < -1.0659099) ||
     (uVar22 = 0x3f74e62b, 0.9566371 < *(float *)(lVar11 + 0x28c))) {
    *(undefined4 *)(lVar11 + 0x28c) = uVar22;
  }
  uVar22 = 0x3f000000;
  if ((*(float *)(lVar11 + 0x290) < 0.5) || (uVar22 = 0x40000000, 2.0 < *(float *)(lVar11 + 0x290)))
  {
    *(undefined4 *)(lVar11 + 0x290) = uVar22;
  }
  FUN_100a45ed0(*(undefined8 *)(lVar11 + 0x2a0));
  auVar5._4_8_ = SUB128(ZEXT812(0x40490fdb),4);
  auVar5._0_4_ = SUB124(ZEXT812(0x40490fdb),0) - *(float *)(lVar11 + 0x288);
  ___sincosf_stret(auVar5._0_8_);
  local_1a8 = extraout_XMM0_Da * 0.0;
  fStack_1a4 = extraout_XMM0_Db * 0.0;
  fStack_1b0 = extraout_XMM0_Db * 0.0;
  fStack_1ac = extraout_XMM0_Db * 0.0;
  local_198 = extraout_XMM0_Db + local_1a8;
  fStack_194 = extraout_XMM0_Da + fStack_1a4;
  fStack_190 = extraout_XMM0_Db + fStack_1b0;
  fStack_18c = extraout_XMM0_Db + fStack_1ac;
  local_188 = extraout_XMM0_Da * 4.371139e-08 + fStack_1a4;
  local_1c8 = (undefined8 *)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da - fStack_1a4);
  local_1b8 = CONCAT44(fStack_1a4,local_1a8 - extraout_XMM0_Db);
  local_1a8 = local_1a8 - extraout_XMM0_Db * 4.371139e-08;
  local_174 = *(float *)(lVar11 + 0x290);
  fStack_1a0 = fStack_1b0;
  fStack_19c = fStack_1ac;
  fStack_184 = extraout_XMM0_Db;
  uVar24 = ___sincosf_stret();
  fVar25 = (float)((ulong)uVar24 >> 0x20);
  fVar23 = (float)uVar24;
  fVar26 = local_1a8 * fVar25 - fVar23;
  fVar28 = (float)local_1c8 * fVar25 - fVar23 * 0.0;
  fVar27 = fVar23 * 4.371139e-08 + (float)local_1b8 * fVar25;
  pvVar3 = (void *)(local_170 + 0x160);
  *(ulong *)(local_170 + 0x228) = CONCAT44(fStack_194,local_198);
  *(ulong *)(local_170 + 0x230) = CONCAT44(fStack_184,local_188);
  *(ulong *)(local_170 + 0x238) =
       CONCAT44((float)local_1b8 * fVar23 - fVar25 * 4.371139e-08,
                fVar23 * (float)local_1c8 + fVar25 * 0.0);
  *(ulong *)(local_170 + 0x240) = CONCAT44(fVar25,fVar23 * local_1a8 + fVar25);
  *(ulong *)(local_170 + 0x248) = CONCAT44(fVar27,fVar28);
  *(ulong *)(local_170 + 0x250) = CONCAT44(fStack_1a4,fVar26);
  *(float *)(local_170 + 600) = local_174 * fVar28 + 0.0;
  *(float *)(local_170 + 0x25c) = fVar27 * local_174 + 0.0;
  *(float *)(local_170 + 0x260) = fVar26 * local_174 + 1.625;
  FUN_100907c2e(pvVar3);
  FUN_100931fde(pvVar3);
  lVar11 = local_170;
  _memcpy((void *)(*(long *)(local_170 + 0x158) + 0x3d8),pvVar3,0x128);
  if ((*(int *)(lVar11 + 8) == 0) && (*(int *)(lVar11 + 0xc) == 0)) {
    *(undefined4 *)(lVar11 + 0xc) = 1;
    uVar24 = DAT_101846b18;
    FUN_100ab16ee(&local_d0,"ui_tutorial");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100ab16ee(&local_168,"ui_tutorial_face_generator");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    FUN_100931110(uVar24,uVar9,uVar10);
    if ((undefined4 *)CONCAT44(uStack_15c,uStack_160) != &uStack_150) {
      _free((undefined4 *)CONCAT44(uStack_15c,uStack_160));
    }
    if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
    }
    FUN_100924b96(&DAT_101846b18,0);
    goto LAB_100930b91;
  }
  cVar7 = (**(code **)(**(long **)(lVar11 + 0x630) + 0xb8))(*(long **)(lVar11 + 0x630),0x10000);
  if (cVar7 == '\0') goto LAB_100930b91;
  iVar20 = *(int *)(lVar11 + 0x18);
  if (-1 < (long)iVar20) {
    lVar4 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar16 = 0;
    do {
      *(undefined8 *)(lVar4 + 0x600 + (long)iVar20 * 0x1070 + lVar16 * 8) =
           *(undefined8 *)(lVar11 + 0x660 + lVar16 * 8);
      lVar16 = lVar16 + 1;
    } while (lVar16 != 4);
  }
  if (*(int *)(lVar11 + 8) == 0) {
    if (*(int *)(lVar11 + 0xc) != 1) goto LAB_100930adc;
    *(undefined4 *)(lVar11 + 0xc) = 0xffffffff;
    *(undefined4 *)(DAT_1018450c0 + 0x14464) = 1;
    *(undefined4 *)(DAT_101846ba8 + 0x1c) = 6;
    uVar22 = 0x12;
  }
  else if (*(int *)(lVar11 + 8) < 1) {
LAB_100930adc:
    uVar22 = *(undefined4 *)(lVar11 + 0x1c);
  }
  else {
    lVar16 = (long)DAT_101846dd0;
    lVar4 = DAT_101846dd8 + 0xa0;
    lVar12 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar16 * 0x118 + lVar12 * 8) =
           *(undefined8 *)(lVar11 + 0x660 + lVar12 * 8);
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    FUN_100931160();
    iVar20 = *(int *)(lVar11 + 0x18);
    if (-1 < (long)iVar20) {
      lVar4 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar16 = 0;
      do {
        *(undefined8 *)(lVar4 + 0x600 + (long)iVar20 * 0x1070 + lVar16 * 8) =
             *(undefined8 *)(lVar11 + 0x680 + lVar16 * 8);
        lVar16 = lVar16 + 1;
      } while (lVar16 != 4);
    }
    uVar22 = 0x1c;
  }
  FUN_1009249b0(&DAT_101846b18,uVar22);
LAB_100930b91:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

