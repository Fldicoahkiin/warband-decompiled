// Mission::add_missile_aux(bool const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int, float, int)  macOS 0x100a36262

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_100a36262(undefined8 param_1,undefined8 *param_2,char param_3,long *param_4,long *param_5,
                   undefined8 *param_6,int *param_7,long *param_8,uint param_9,uint param_10)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  float fVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  void *extraout_RAX;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  size_t sVar18;
  uint *puVar19;
  float *pfVar20;
  float *pfVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  void *pvVar25;
  undefined8 unaff_R14;
  int *piVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float in_XMM0_Dc;
  float fVar30;
  float in_XMM0_Dd;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint uVar36;
  uint uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float in_XMM14_Dc;
  undefined4 local_21d0 [40];
  undefined8 local_2130;
  undefined8 local_2128;
  undefined8 local_2120;
  long *local_2118;
  long *local_2110;
  long local_2108;
  long local_2100;
  float local_20f8;
  float fStack_20f4;
  float fStack_20f0;
  float fStack_20ec;
  undefined8 local_20e8;
  float fStack_20e0;
  float fStack_20dc;
  undefined8 local_20d0;
  undefined4 local_20c8;
  long local_20c0;
  long local_20b8;
  ulong local_20b0;
  undefined8 local_20a8;
  undefined8 uStack_20a0;
  undefined1 local_2098 [8];
  float fStack_2090;
  float fStack_208c;
  void *local_2080;
  long local_2078;
  int *local_2070;
  void *local_2068;
  undefined8 *local_2060;
  undefined8 local_2058;
  ulong *local_2050;
  long local_2048;
  ulong local_2040;
  undefined8 local_2038;
  undefined8 local_2030;
  undefined8 local_2028;
  ulong local_2020;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  pvVar11 = DAT_101843da0;
  fStack_20f4 = (float)((ulong)param_1 >> 0x20);
  local_20f8 = (float)param_1;
  uVar22 = (ulong)param_10;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_20c0 = *param_4;
  local_20b8 = param_4[1];
  local_20a8._0_4_ = local_20f8 * (float)*param_5;
  local_20a8._4_4_ = local_20f8 * (float)((ulong)*param_5 >> 0x20);
  uStack_20a0._0_4_ = in_XMM0_Dc * 0.0;
  uStack_20a0._4_4_ = in_XMM0_Dc * 0.0;
  local_2098._4_4_ = 0;
  fStack_2090 = 0.0;
  fStack_208c = 0.0;
  local_2098._0_4_ = *(float *)(param_5 + 1) * local_20f8;
  local_2118 = param_5;
  local_2110 = param_4;
  fStack_20f0 = in_XMM0_Dc;
  fStack_20ec = in_XMM0_Dd;
  local_20e8 = param_6;
  local_2070 = param_7;
  local_2060 = param_2;
  if (param_3 == '\0') {
    lVar24 = param_2[9];
    uVar28 = (undefined4)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
    if (param_2[10] - lVar24 != 0) {
      lVar13 = 0;
      uVar16 = 0;
LAB_100a36432:
      if (*(uint *)(lVar24 + 0x202c + lVar13) != param_9) goto code_r0x000100a3643f;
      local_20c0 = *(long *)(lVar24 + 0x90 + lVar13);
      local_20b8 = *(long *)(lVar24 + 0x98 + lVar13);
      lVar23 = (long)*(int *)(lVar24 + 0x18 + lVar13) * 0x10 + lVar24;
      uVar2 = *(undefined8 *)(lVar13 + 0xe0 + lVar23);
      lVar17 = (long)*(int *)(lVar24 + 0x14 + lVar13) * 0x10 + lVar24;
      uVar3 = *(undefined8 *)(lVar13 + 0xe0 + lVar17);
      local_20a8 = CONCAT44((float)((ulong)uVar2 >> 0x20) - (float)((ulong)uVar3 >> 0x20),
                            (float)uVar2 - (float)uVar3);
      uStack_20a0 = 0;
      _local_2098 = ZEXT416((uint)((*(float *)(lVar13 + 0xe8 + lVar23) -
                                   *(float *)(lVar13 + 0xe8 + lVar17)) * 50.0));
      FUN_100a18f18(lVar24 + lVar13);
      lVar23 = local_2060[9];
      lVar17 = local_2060[10];
      lVar24 = lVar23 + lVar13;
      if ((lVar23 - lVar17) + lVar13 == -0x2110) {
        lVar13 = lVar23 + 0x2110 + lVar13;
        goto LAB_100a3680d;
      }
      do {
        *(undefined4 *)(lVar24 + 0x10) = *(undefined4 *)(lVar24 + 0x2120);
        *(undefined8 *)(lVar24 + 8) = *(undefined8 *)(lVar24 + 0x2118);
        _memcpy((void *)(lVar24 + 0x14),(void *)(lVar24 + 0x2124),0x20fc);
        lVar24 = lVar24 + 0x2110;
      } while (lVar17 + -0x2110 != lVar24);
      lVar13 = local_2060[10];
      if (lVar13 != lVar24) {
LAB_100a3680d:
        do {
          puVar6 = (undefined8 *)(lVar13 + -0x2110);
          lVar13 = lVar13 + -0x2110;
          (**(code **)*puVar6)(lVar13);
        } while (lVar24 != lVar13);
      }
      local_20a8._0_4_ = (float)local_20a8 * 50.0;
      local_20a8._4_4_ = local_20a8._4_4_ * 50.0;
      uStack_20a0._0_4_ = (float)uStack_20a0 * 0.0;
      uStack_20a0._4_4_ = uStack_20a0._4_4_ * 0.0;
      local_2060[10] = lVar24;
      uVar28 = 0;
    }
LAB_100a3684b:
    puVar6 = local_2060;
    if ((DAT_101464ca8 == 1) && (*(uint *)(local_2060 + 0x1a) == param_9)) {
      if ((-1 < (long)*param_7) &&
         ((uVar16 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*param_7 * 0xd28), uVar16 < 0x12
          && ((0x30200UL >> (uVar16 & 0x3f) & 1) != 0)))) {
        lVar24 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_9 >> 4) * 8);
        lVar23 = (ulong)(param_9 & 0xf) * 0x94a0;
        lVar13 = (long)*(int *)(lVar24 + 0xa00 + lVar23);
        if ((-1 < lVar13) && (lVar24 = lVar24 + lVar23, -1 < *(int *)(lVar24 + 0x9a4 + lVar13 * 8)))
        {
          FUN_10091a24a(lVar24 + 0x9a4 + lVar13 * 8,1);
        }
      }
      puVar6[0x95] = (&DAT_101843d90)[*(int *)(puVar6 + 0x94)];
    }
    local_2078 = CONCAT44(local_2078._4_4_,uVar28);
    piVar26 = (int *)(puVar6 + 0xc);
    if ((int)param_10 < 0) {
      lVar24 = puVar6[0xe];
      if (lVar24 == puVar6[0xd]) {
        FUN_100a3753e(piVar26);
        lVar24 = puVar6[0xe];
      }
      uVar36 = *(uint *)(lVar24 + -4);
      uVar22 = (ulong)uVar36;
      puVar6[0xe] = lVar24 + -4;
      lVar24 = *(long *)(puVar6[0x10] + (ulong)(uVar36 >> 4) * 8);
      lVar13 = (ulong)(uVar36 & 0xf) * 0x2110;
      *(undefined4 *)(lVar24 + 8 + lVar13) = 1;
      iVar9 = *(int *)((long)puVar6 + 0x9c);
      *(int *)(lVar24 + 0x10 + lVar13) = iVar9;
      *(int *)((long)puVar6 + 0x9c) = iVar9 + 1;
      if (*(int *)(puVar6 + 0xc) <= (int)uVar36) {
        *piVar26 = uVar36 + 1;
      }
      plVar12 = (long *)(lVar24 + lVar13);
      lVar24 = *(long *)(lVar24 + lVar13);
    }
    else {
      while (*(int *)((long)puVar6 + 100) <= (int)param_10) {
        FUN_100a3753e(piVar26);
      }
      puVar19 = (uint *)puVar6[0xd];
      lVar24 = puVar6[0xe] - (long)puVar19;
      if (lVar24 != 0) {
        uVar16 = 0;
        do {
          if (*puVar19 == param_10) {
            sVar18 = puVar6[0xe] - (long)(puVar19 + 1);
            lVar24 = (long)sVar18 >> 2;
            if (lVar24 != 0) {
              _memmove(puVar19,puVar19 + 1,sVar18);
            }
            local_2060[0xe] = puVar19 + lVar24;
            break;
          }
          uVar16 = uVar16 + 1;
          puVar19 = puVar19 + 1;
        } while (uVar16 < (ulong)(lVar24 >> 2));
      }
      lVar24 = *(long *)(local_2060[0x10] + (ulong)(param_10 >> 4) * 8);
      lVar13 = (ulong)(param_10 & 0xf) * 0x2110;
      plVar12 = (long *)(lVar24 + lVar13);
      *(undefined4 *)(lVar24 + 8 + lVar13) = 1;
      iVar9 = *(int *)((long)local_2060 + 0x9c);
      *(int *)(lVar24 + 0x10 + lVar13) = iVar9;
      *(int *)((long)local_2060 + 0x9c) = iVar9 + 1;
      if (*(int *)(local_2060 + 0xc) <= (int)param_10) {
        *piVar26 = param_10 + 1;
      }
      lVar24 = *plVar12;
      puVar6 = local_2060;
    }
    (**(code **)(lVar24 + 0x10))(plVar12);
    lVar24 = (ulong)((uint)uVar22 & 0xf) * 0x2110 +
             *(long *)(puVar6[0x10] + (ulong)((uint)uVar22 >> 4) * 8);
    param_2 = local_2060;
    local_20b0 = uVar22;
  }
  else {
    puVar6 = (undefined8 *)param_2[10];
    _local_2098 = ZEXT416((uint)local_2098._0_4_);
    local_20b0 = uVar22;
    if (puVar6 == (undefined8 *)param_2[0xb]) {
      uVar16 = 0x7be2f6ce27aeb;
      lVar24 = (long)puVar6 - param_2[9] >> 4;
      uVar22 = lVar24 * -0x2353b860c950d10f + 1;
      if (0x7be2f6ce27aeb < uVar22) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar13 = (long)param_2[0xb] - param_2[9] >> 4;
      local_2068 = DAT_101843da0;
      if ((ulong)(lVar13 * -0x2353b860c950d10f) < 0x3df17b6713d75) {
        uVar16 = lVar13 * -0x46a770c192a1a21e;
        if (uVar16 < uVar22) {
          uVar16 = uVar22;
        }
        if (uVar16 != 0) goto LAB_100a364db;
        uVar16 = 0;
        pvVar11 = (void *)0x0;
      }
      else {
LAB_100a364db:
        local_2080 = (void *)0x0;
        pvVar11 = operator_new(uVar16 * 0x2110);
      }
      lVar24 = lVar24 * 0x10;
      pvVar10 = (void *)((long)pvVar11 + lVar24);
      local_2080 = (void *)(uVar16 * 0x2110 + (long)pvVar11);
      pvVar25 = (void *)((long)pvVar11 + lVar24 + 0x1d);
      *(undefined4 *)((long)pvVar25 + -0xd) = local_40;
      *(undefined8 *)((long)pvVar25 + -0x15) = local_48;
      *(undefined ***)((long)pvVar25 + -0x1d) = &PTR_FUN_100dd3ff8;
      *(undefined8 *)((long)pvVar25 + -9) = local_2130;
      *(undefined1 *)((long)pvVar25 + -1) = 0;
      _memcpy(pvVar25,&local_2058,0x2003);
      *(undefined8 *)((long)pvVar25 + 0x2003) = 0;
      *(undefined8 *)((long)pvVar25 + 0x2013) = local_2120;
      *(undefined8 *)((long)pvVar25 + 0x200b) = local_2128;
      *(undefined4 *)((long)pvVar25 + 0x201b) = 2;
      *(void **)((long)pvVar25 + 0x2023) = local_2068;
      *(undefined4 *)((long)pvVar25 + 0x202b) = 0xffffffff;
      *(undefined4 *)((long)pvVar25 + 0x2033) = 0xffffffff;
      *(undefined4 *)((long)pvVar25 + 0x203f) = 0;
      *(undefined4 *)((long)pvVar25 + 0x204b) = local_20c8;
      *(undefined8 *)((long)pvVar25 + 0x2043) = local_20d0;
      *(undefined8 *)((long)pvVar25 + 0x204f) = 0xffffffff00000000;
      _memcpy((void *)((long)pvVar11 + lVar24 + 0x2074),local_21d0,0x9c);
      lVar24 = (long)pvVar11 + lVar24 + 0x2110;
      pvVar11 = (void *)local_2060[9];
      pvVar25 = (void *)local_2060[10];
      if (pvVar25 != pvVar11) {
        local_2078 = lVar24;
        local_2068 = pvVar11;
        do {
          *(undefined ***)((long)pvVar10 + -0x2110) = &PTR_FUN_1012c42f0;
          *(undefined4 *)((long)pvVar10 + -0x2100) = *(undefined4 *)((long)pvVar25 + -0x2100);
          *(undefined8 *)((long)pvVar10 + -0x2108) = *(undefined8 *)((long)pvVar25 + -0x2108);
          *(undefined ***)((long)pvVar10 + -0x2110) = &PTR_FUN_100dd3ff8;
          pvVar11 = (void *)((long)pvVar25 + -0x2110);
          _memcpy((void *)((long)pvVar10 + -0x20fc),(void *)((long)pvVar25 + -0x20fc),0x20fc);
          pvVar10 = (void *)((long)pvVar10 + -0x2110);
          pvVar25 = pvVar11;
        } while (local_2068 != pvVar11);
        pvVar11 = (void *)local_2060[9];
        pvVar25 = (void *)local_2060[10];
        lVar24 = local_2078;
      }
      param_2 = local_2060;
      param_7 = local_2070;
      local_2060[9] = pvVar10;
      local_2060[10] = lVar24;
      pvVar10 = (void *)local_2060[0xb];
      local_2060[0xb] = local_2080;
      local_2080 = pvVar10;
      while (pvVar25 != pvVar11) {
        puVar6 = (undefined8 *)((long)pvVar25 + -0x2110);
        pvVar25 = (void *)((long)pvVar25 + -0x2110);
        pvVar10 = (void *)(**(code **)*puVar6)(pvVar25);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
        pvVar10 = extraout_RAX;
      }
      lVar24 = param_2[10];
    }
    else {
      *(undefined4 *)(puVar6 + 2) = local_40;
      puVar6[1] = local_48;
      *puVar6 = &PTR_FUN_100dd3ff8;
      *(undefined8 *)((long)puVar6 + 0x14) = local_2130;
      *(undefined1 *)((long)puVar6 + 0x1c) = 0;
      _memcpy((void *)((long)puVar6 + 0x1d),&local_2058,0x2003);
      puVar6[0x404] = 0;
      puVar6[0x406] = local_2120;
      puVar6[0x405] = local_2128;
      *(undefined4 *)(puVar6 + 0x407) = 2;
      puVar6[0x408] = pvVar11;
      *(undefined4 *)(puVar6 + 0x409) = 0xffffffff;
      *(undefined4 *)(puVar6 + 0x40a) = 0xffffffff;
      *(undefined4 *)((long)puVar6 + 0x205c) = 0;
      *(undefined4 *)(puVar6 + 0x40d) = local_20c8;
      puVar6[0x40c] = local_20d0;
      *(undefined8 *)((long)puVar6 + 0x206c) = 0xffffffff00000000;
      pvVar10 = _memcpy((void *)((long)puVar6 + 0x2074),local_21d0,0x9c);
      lVar24 = param_2[10] + 0x2110;
      param_2[10] = lVar24;
    }
    *(undefined1 *)(lVar24 + -0x20f4) = 1;
    lVar24 = lVar24 + -0x2110;
    local_2078 = CONCAT44(local_2078._4_4_,(int)CONCAT71((int7)((ulong)pvVar10 >> 8),1));
  }
  plVar12 = (long *)FUN_100a45afc(*param_2,9);
  *(undefined4 *)(plVar12 + 3) = 2;
  local_2100 = (long)*param_7 * 0xd28;
  local_2108 = DAT_1028261e8;
  cVar4 = *(char *)(DAT_1028261e8 + 0xcb0 + local_2100);
  lVar13 = FUN_1008dc308(param_8,&DAT_100b4f6e0);
  if (cVar4 == '\n') {
    if (lVar13 == 0) {
      iVar9 = *local_2070;
      if (((long)iVar9 < 0) || (DAT_1028261f0 <= iVar9)) goto LAB_100a36c10;
      lVar13 = FUN_1008dae88((long)iVar9 * 0xd28 + DAT_1028261e8,
                             *(undefined1 *)((long)local_2070 + 7));
      goto LAB_100a36b57;
    }
  }
  else if (lVar13 == 0) {
    FUN_100ab16ee(&local_2058,"flying_missile");
    lVar13 = FUN_100a5da48(&local_2058);
    if (local_2050 != &local_2040) {
      _free(local_2050);
    }
LAB_100a36b57:
    if (lVar13 == 0) goto LAB_100a36c10;
  }
  lVar13 = FUN_1008dc33c(lVar13,0);
  iVar9 = *(int *)(lVar13 + 0xc0);
  if (0 < iVar9) {
    lVar23 = 0;
    do {
      lVar17 = *(long *)(lVar13 + 0x48 + lVar23 * 0x18);
      if (*(long *)(lVar13 + 0x50 + lVar23 * 0x18) != lVar17) {
        plVar1 = (long *)(lVar13 + 0x48 + lVar23 * 0x18);
        uVar22 = 0;
        do {
          lVar17 = *(long *)(lVar17 + uVar22 * 8);
          *(undefined8 *)(lVar17 + 0x278) = 0x3f800000;
          *(undefined4 *)(lVar17 + 0x280) = 0;
          *(undefined8 *)(lVar17 + 0x288) = 0x3f80000000000000;
          *(undefined4 *)(lVar17 + 0x290) = 0;
          *(undefined8 *)(lVar17 + 0x298) = 0;
          *(undefined4 *)(lVar17 + 0x2a0) = 0x3f800000;
          *(undefined8 *)(lVar17 + 0x2a8) = 0;
          *(undefined4 *)(lVar17 + 0x2b0) = 0;
          uVar22 = uVar22 + 1;
          lVar17 = *plVar1;
        } while (uVar22 < (ulong)(plVar1[1] - lVar17 >> 3));
        iVar9 = *(int *)(lVar13 + 0xc0);
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 < iVar9);
  }
  FUN_100978644(plVar12,lVar13);
LAB_100a36c10:
  plVar1 = local_2118;
  lVar13 = *local_2118;
  plVar12[0x10] = local_2118[1];
  plVar12[0xf] = lVar13;
  plVar12[0x11] = 0;
  *(undefined4 *)(plVar12 + 0x12) = 0x3f800000;
  FUN_100994f1a(plVar12 + 0xd);
  plVar8 = local_2110;
  lVar13 = *local_2110;
  plVar12[0x14] = local_2110[1];
  plVar12[0x13] = lVar13;
  local_2058 = CONCAT44(local_2058._4_4_,0x3f000000);
  (**(code **)(*plVar12 + 0x38))(plVar12,&local_2058,1);
  puVar14 = (undefined4 *)(**(code **)(*plVar12 + 0x30))(plVar12);
  piVar26 = local_2070;
  uVar28 = *puVar14;
  *(undefined4 *)((long)plVar12 + 0xf4) = 0;
  *(undefined4 *)(plVar12 + 0x1f) = uVar28;
  *(undefined4 *)((long)plVar12 + 0xfc) = 0;
  *(undefined1 *)(plVar12 + 0x2e) = 0;
  *(long **)(lVar24 + 0x2020) = plVar12;
  lVar13 = *plVar8;
  *(long *)(lVar24 + 0x98) = plVar8[1];
  *(long *)(lVar24 + 0x90) = lVar13;
  *(long *)(lVar24 + 0x78) = local_20b8;
  *(long *)(lVar24 + 0x70) = local_20c0;
  lVar13 = *plVar8;
  *(long *)(lVar24 + 0x88) = plVar8[1];
  *(long *)(lVar24 + 0x80) = lVar13;
  lVar13 = *plVar1;
  *(long *)(lVar24 + 0xb8) = plVar1[1];
  *(long *)(lVar24 + 0xb0) = lVar13;
  *(undefined8 *)(lVar24 + 0xc0) = local_20a8;
  *(undefined4 *)(lVar24 + 200) = local_2098._0_4_;
  *(undefined4 *)(lVar24 + 0xcc) = local_2098._4_4_;
  *(undefined8 *)(lVar24 + 0xd0) = *local_20e8;
  *(undefined8 *)(lVar24 + 0xd8) = local_20e8[1];
  iVar9 = FUN_1008db6c4(local_2070,1);
  *(float *)(lVar24 + 0x2034) = (float)iVar9;
  lVar13 = DAT_1028261e8;
  if (((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*piVar26 * 0xd28) & 0xfe) == 8) ||
     ((DAT_1014b37cc != 0 && (-1 < (int)*param_8)))) {
    local_2068 = (void *)CONCAT44(local_2068._4_4_,(float)iVar9);
    iVar9 = FUN_1008db6c4(param_8,1);
    *(float *)(lVar24 + 0x2034) = local_2068._0_4_ + (float)iVar9;
  }
  uVar22 = local_20b0;
  *(float *)(lVar24 + 0x2030) = local_20f8;
  *(uint *)(lVar24 + 0x202c) = param_9;
  *(undefined8 *)(lVar24 + 0x2048) = *(undefined8 *)piVar26;
  lVar23 = *param_8;
  *(long *)(lVar24 + 0x2050) = lVar23;
  *(undefined8 *)(lVar24 + 0x2040) = (&DAT_101843d90)[*(int *)(lVar24 + 0x2038)];
  lVar17 = DAT_1018450c8;
  fVar39 = *(float *)(lVar24 + 0x88);
  *(bool *)(lVar24 + 0x1d) =
       *(float *)(DAT_1018450c8 + 0xd7a0) <= fVar39 && fVar39 != *(float *)(DAT_1018450c8 + 0xd7a0);
  *(undefined8 *)(lVar24 + 0x20) = 0xffffffff00000000;
  *(undefined8 *)(lVar24 + 0x28) = 0xffffffffffffffff;
  *(undefined4 *)(lVar24 + 0x2028) = 0x3c23d70a;
  *(undefined1 *)(lVar24 + 0x2058) = 0;
  *(undefined8 *)(lVar24 + 0x2074) = 0;
  *(undefined8 *)(lVar24 + 0x2088) = 0;
  *(undefined8 *)(lVar24 + 0x207c) = 0x3f80000000000000;
  *(undefined8 *)(lVar24 + 0x2060) = 0xffffffff00000000;
  if (0.1 < (float)((ulong)*(undefined8 *)(lVar24 + 0xb4) >> 0x20) *
            ((float)((ulong)*(undefined8 *)(lVar17 + 0xd920) >> 0x20) -
            (float)((ulong)*(undefined8 *)(lVar24 + 0x94) >> 0x20)) +
            (*(float *)(lVar17 + 0xd91c) - *(float *)(lVar24 + 0x90)) * *(float *)(lVar24 + 0xb0) +
            (float)*(undefined8 *)(lVar24 + 0xb4) *
            ((float)*(undefined8 *)(lVar17 + 0xd920) - (float)*(undefined8 *)(lVar24 + 0x94))) {
    *(undefined4 *)(lVar24 + 0x2060) = 1;
  }
  *(undefined8 *)(lVar24 + 0x14) = 0x100000000;
  fVar41 = *(float *)(lVar24 + 0x80);
  fVar42 = *(float *)(lVar24 + 0x84);
  fVar43 = 0.0;
  fVar44 = 0.0;
  fVar5 = *(float *)(lVar24 + 0x8c);
  *(undefined8 *)(lVar24 + 0xe0) = *(undefined8 *)(lVar24 + 0x80);
  *(undefined8 *)(lVar24 + 0xe8) = *(undefined8 *)(lVar24 + 0x88);
  fVar32 = (float)*(undefined8 *)(lVar24 + 0x70);
  fVar33 = (float)((ulong)*(undefined8 *)(lVar24 + 0x70) >> 0x20);
  fVar34 = 0.0;
  fVar35 = 0.0;
  fVar45 = *(float *)(lVar24 + 0x78);
  fVar63 = SQRT((float)local_2098._0_4_ * (float)local_2098._0_4_ +
                local_20a8._4_4_ * local_20a8._4_4_ + (float)local_20a8 * (float)local_20a8);
  fVar47 = 0.0;
  fVar48 = 1.0;
  fVar49 = 0.0;
  fVar50 = 0.0;
  fVar55 = 0.0;
  if (1e-10 < fVar63) {
    fVar55 = 1.0 / fVar63;
    fVar47 = (float)local_20a8 * fVar55;
    fVar48 = local_20a8._4_4_ * fVar55;
    fVar49 = (float)uStack_20a0 * 0.0;
    fVar50 = uStack_20a0._4_4_ * 0.0;
    fVar55 = (float)local_2098._0_4_ * fVar55;
  }
  pfVar21 = (float *)(lVar24 + 0xf0);
  iVar9 = 0x18;
  uVar16 = 1;
  fVar27 = (float)*(undefined8 *)(lVar24 + 0xb8);
  fVar29 = (float)((ulong)*(undefined8 *)(lVar24 + 0xb8) >> 0x20);
  fVar38 = 0.0;
  fVar64 = 0.0;
  fVar30 = fStack_20f0;
  fVar31 = fStack_20ec;
  fVar54 = (float)*(undefined8 *)(lVar24 + 0xb0);
  fVar61 = (float)((ulong)*(undefined8 *)(lVar24 + 0xb0) >> 0x20);
  fVar62 = 0.0;
  fVar51 = 0.0;
  do {
    fStack_20ec = fVar51;
    fStack_20f0 = fVar62;
    fVar58 = fVar61;
    fVar56 = fVar54;
    fStack_20dc = fVar64;
    fStack_20e0 = fVar38;
    fVar59 = local_20f8 * fVar56;
    fVar60 = local_20f8 * fVar58;
    fVar61 = fVar30 * fStack_20f0;
    fVar62 = fVar30 * fStack_20ec;
    local_20e8 = (undefined8 *)CONCAT44(fVar29,fVar27);
    fVar38 = local_20f8 * fVar27;
    fVar51 = fVar63 * fVar47;
    fVar53 = fVar63 * fVar48;
    fVar54 = in_XMM14_Dc * fVar49;
    in_XMM14_Dc = in_XMM14_Dc * fVar50;
    fVar64 = fVar63 * fVar55;
    if (((int)lVar23 < 0) || ((*(byte *)(lVar13 + 0xcb5 + (long)(int)lVar23 * 0xd28) & 0x80) == 0))
    {
      fVar59 = fVar59 + 0.0;
      fVar60 = fVar60 + 0.0;
      fVar61 = fVar61 + 0.0;
      fVar62 = fVar62 + 0.0;
      fVar38 = fVar38 + -0.196;
      fVar51 = fVar51 + 0.0;
      fVar53 = fVar53 + 0.0;
      fVar54 = fVar54 + 0.0;
      in_XMM14_Dc = in_XMM14_Dc + 0.0;
      fVar64 = fVar64 + -0.196;
    }
    fVar52 = 0.0;
    fVar40 = 1.0;
    fVar41 = fVar41 + fVar59 * 0.02;
    fVar42 = fVar42 + fVar60 * 0.02;
    fVar43 = fVar43 + fVar61 * 0.0;
    fVar44 = fVar44 + fVar62 * 0.0;
    fVar39 = fVar39 + fVar38 * 0.02;
    fVar32 = fVar32 + fVar51 * 0.02;
    fVar33 = fVar33 + fVar53 * 0.02;
    fVar34 = fVar34 + fVar54 * 0.0;
    fVar35 = fVar35 + in_XMM14_Dc * 0.0;
    fVar45 = fVar45 + fVar64 * 0.02;
    local_2068 = (void *)CONCAT44(local_2068._4_4_,fVar39);
    local_20a8 = CONCAT44(fVar33,fVar32);
    uStack_20a0 = CONCAT44(fVar35,fVar34);
    local_2098._4_4_ = fVar42;
    local_2098._0_4_ = fVar41;
    fStack_2090 = fVar43;
    fStack_208c = fVar44;
    local_2060 = (undefined8 *)CONCAT44(local_2060._4_4_,fVar45);
    if (uVar16 < 0x19) {
      iVar15 = (int)uVar16;
      *(ulong *)pfVar21 =
           CONCAT44(((float)iVar9 * fVar33 + (float)iVar15 * fVar42) * 0.04,
                    ((float)iVar9 * fVar32 + (float)iVar15 * fVar41) * 0.04);
      *(ulong *)(pfVar21 + 2) =
           (ulong)(uint)(((float)iVar9 * fVar45 + (float)iVar15 * fVar39) * 0.04);
    }
    else {
      *pfVar21 = fVar41;
      pfVar21[1] = fVar42;
      pfVar21[2] = fVar39;
      pfVar21[3] = fVar5;
    }
    local_20f8 = SQRT(fVar38 * fVar38 + fVar60 * fVar60 + fVar59 * fVar59);
    fVar57 = 0.0;
    fVar46 = 0.0;
    fVar54 = fVar52;
    fVar61 = fVar40;
    fVar62 = 0.0;
    if (1e-10 < local_20f8) {
      fVar46 = 1.0 / local_20f8;
      fVar54 = fVar59 * fVar46;
      fVar61 = fVar60 * fVar46;
      fVar46 = fVar46 * fVar38;
      fVar62 = fVar60;
    }
    fVar63 = SQRT(fVar64 * fVar64 + fVar53 * fVar53 + fVar51 * fVar51);
    if (1e-10 < fVar63) {
      fVar57 = 1.0 / fVar63;
      fVar52 = fVar51 * fVar57;
      fVar40 = fVar53 * fVar57;
      fVar57 = fVar64 * fVar57;
    }
    lVar23 = (long)*(int *)(lVar24 + 0x2050);
    if (lVar23 < 0) {
      fVar38 = DAT_1014b377c;
LAB_100a3722a:
      fVar63 = fVar63 - fVar38 * fVar63 * fVar63 * 0.02;
      local_20f8 = local_20f8 - fVar38 * local_20f8 * local_20f8 * 0.02;
    }
    else {
      uVar7 = *(ulong *)(lVar13 + 0xcb0 + lVar23 * 0xd28);
      if ((uVar7 >> 0x30 & 1) == 0) {
        pfVar20 = &DAT_1014b377c;
        if ((char)uVar7 == '\x12') {
          pfVar20 = (float *)&DAT_1014b3780;
        }
        fVar38 = *pfVar20;
        goto LAB_100a3722a;
      }
    }
    in_XMM14_Dc = 0.0;
    if (1e-05 < local_20f8) {
      fVar51 = fVar62;
    }
    else {
      fVar46 = fVar27;
      fStack_20f4 = fVar29;
      fVar30 = fStack_20e0;
      fVar31 = fStack_20dc;
      fVar54 = fVar56;
      fVar61 = fVar58;
      fVar62 = fStack_20f0;
      fVar51 = fStack_20ec;
    }
    uVar36 = (int)((uint)(1e-05 < fVar63) << 0x1f) >> 0x1f;
    uVar37 = (int)((uint)(1e-05 < fVar63) << 0x1f) >> 0x1f;
    if (fVar63 <= 1e-05) {
      fVar57 = fVar55;
    }
    fVar55 = fVar57;
    fVar47 = (float)((uint)fVar52 & uVar36 | ~uVar36 & (uint)fVar47);
    fVar48 = (float)((uint)fVar40 & uVar37 | ~uVar37 & (uint)fVar48);
    uVar16 = uVar16 + 1;
    pfVar21 = pfVar21 + 4;
    iVar9 = iVar9 + -1;
    fVar27 = fVar46;
    fVar29 = fStack_20f4;
    fVar38 = fVar30;
    fVar64 = fVar31;
    fStack_20f4 = local_20f8;
    fVar30 = 0.0;
    fVar31 = 0.0;
    if (uVar16 == 500) {
      uVar16 = *(ulong *)(local_2108 + 0xcb8 + local_2100) & 0xff000;
      if (uVar16 == 0x20000) {
        uVar28 = 0x41400000;
      }
      else {
        uVar28 = 0;
      }
      if (uVar16 == 0x30000) {
        uVar28 = 0x40c00000;
      }
      *(undefined4 *)(lVar24 + 0x205c) = uVar28;
      local_20f8 = fVar56;
      fStack_20f4 = fVar58;
      if ((((byte)local_2078 & -1 < (int)param_9) == 1) && ((int)param_9 < *(int *)(lVar17 + 0xc)))
      {
        lVar24 = *(long *)(*(long *)(lVar17 + 0x28) + (ulong)(param_9 >> 4) * 8);
        lVar13 = (ulong)(param_9 & 0xf) * 0x94a0;
        if (*(int *)(lVar24 + 8 + lVar13) != 0) {
          lVar23 = *(long *)(lVar24 + 0xa38 + lVar13);
          if (lVar23 == 0) {
            _DAT_10145db78 = 0x3f800000;
            _DAT_10145db80 = (ulong *)((ulong)_DAT_10145db80 & 0xffffffff00000000);
            _DAT_10145db88 = 0x3f80000000000000;
            _DAT_10145db90 = _DAT_10145db90 & 0xffffffff00000000;
            _DAT_10145db98 = 0;
            _DAT_10145dba0 = CONCAT44(DAT_10145dba0_4,0x3f800000);
            _DAT_10145dba8 = 0;
            _DAT_10145dbb0 = _DAT_10145dbb0 & 0xffffffff00000000;
          }
          else {
            lVar23 = *(long *)(lVar23 + 0x338);
            if (*(char *)(lVar23 + 0x8c) == '\0') {
              FUN_1008e1a3c(lVar23);
            }
            FUN_1008e1484(&local_2058,lVar24 + 200 + lVar13,*(long *)(lVar23 + 8) + 0x2be0);
            _DAT_10145dbb0 = local_2020;
            _DAT_10145dba8 = local_2028;
            _DAT_10145dba0 = local_2030;
            _DAT_10145db98 = local_2038;
            _DAT_10145db90 = local_2040;
            _DAT_10145db88 = local_2048;
            _DAT_10145db80 = local_2050;
            _DAT_10145db78 = local_2058;
            lVar17 = DAT_1018450c8;
            piVar26 = local_2070;
          }
          iVar9 = FUN_100a6fa64(lVar13 + *(long *)(*(long *)(lVar17 + 0x28) +
                                                  (ulong)(param_9 >> 4) * 8),0);
          local_2048 = (long)*piVar26;
          local_2040 = (ulong)(int)*param_8;
          local_2058 = (long)(int)param_9;
          local_2050 = (ulong *)(long)iVar9;
          local_21d0[0] = 4;
          if (-1 < (long)DAT_101846dbc) {
            FUN_100ae83da(DAT_101846ce0 + 0xa8 + (long)DAT_101846dbc * 0x150,0x200000,0,local_21d0,
                          &local_2058);
          }
        }
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return uVar22 & 0xffffffff;
    }
  } while( true );
code_r0x000100a3643f:
  uVar16 = uVar16 + 1;
  lVar13 = lVar13 + 0x2110;
  if ((ulong)((param_2[10] - lVar24 >> 4) * -0x2353b860c950d10f) <= uVar16) goto LAB_100a3684b;
  goto LAB_100a36432;
}

