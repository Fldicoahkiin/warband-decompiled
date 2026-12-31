// Mission::equip_agent_entity(rglStrategic_entity*, int const&, int const&, int const&, Item const&, rglMeta_mesh**, int*, Item const*, int const&, int const&)  macOS 0x100a30a3e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a30a3e(long *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,
                  undefined8 *param_6,undefined8 *param_7,long param_8,int *param_9,int *param_10)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  undefined *puVar12;
  ulong uVar13;
  byte bVar14;
  long lVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long *plVar18;
  undefined1 uVar19;
  undefined *puVar20;
  bool bVar21;
  ulong uVar22;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  long *local_1d8;
  long local_1d0;
  long *local_1c8;
  undefined8 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  uint local_1ac;
  ulong local_1a8;
  ulong local_1a0;
  undefined4 *local_198;
  undefined8 local_190;
  int *local_188;
  undefined4 *local_180;
  long *local_178;
  undefined4 local_170;
  uint local_16c;
  undefined8 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 local_150 [2];
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_d0;
  uint *local_c8;
  undefined8 local_c0;
  uint local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_198 = param_4;
  local_188 = param_3;
  local_178 = param_1;
  if (param_6[0x1b] == 0) {
    pvVar4 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar4);
    *(undefined4 *)((long)pvVar4 + 0x15c) = 2;
    FUN_100ab16ee(&local_d0,"agent_name");
    uVar5 = FUN_100a5d506(&DAT_10384ba20,&local_d0);
    *(undefined8 *)((long)pvVar4 + 0x150) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined4 *)((long)pvVar4 + 0x2b8) = 1;
    pvVar6 = operator_new(0x1a8);
    FUN_1008dc55a(pvVar6);
    FUN_1008d7332(pvVar6,0,pvVar4);
    param_1 = local_178;
    FUN_100978644(local_178,pvVar6);
    param_6[0x1b] = pvVar6;
  }
  if (*param_2 != 0) {
    lVar15 = 0;
    do {
      uVar3 = FUN_100946306(param_5);
      *(undefined4 *)((long)param_7 + lVar15 * 4) = uVar3;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 3);
    uVar19 = *(undefined1 *)((long)param_5 + 7);
    if ((long)*param_5 < 0) {
      uVar19 = 0;
    }
    uVar5 = FUN_1008dae88((long)*param_5 * 0xd28 + DAT_1028261e8,uVar19);
    local_d0 = (int *)FUN_1008dc33c(uVar5,0);
    lVar15 = param_1[0x67];
    if (*(undefined8 **)(lVar15 + 0x60) == *(undefined8 **)(lVar15 + 0x68)) {
      FUN_10093247a(lVar15 + 0x58,&local_d0);
    }
    else {
      **(undefined8 **)(lVar15 + 0x60) = local_d0;
      *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
    }
    lVar15 = *(long *)(param_1[0x67] + 8);
    *(undefined4 *)(lVar15 + 0xb5c) = 0x3e4ccccd;
    *(undefined4 *)(lVar15 + 0xda4) = 0x3e800000;
    *(undefined4 *)(lVar15 + 0xfec) = 0x3e800000;
    *(undefined4 *)(lVar15 + 0x1234) = 0x3e99999a;
    local_d0 = (int *)CONCAT44(local_d0._4_4_,0x40466666);
    (**(code **)(*param_1 + 0x38))(param_1,&local_d0,1);
    *(undefined4 *)(param_1 + 0x1a) = 0x40066666;
    *(undefined8 *)((long)param_1 + 0xf4) = 0;
    *(undefined4 *)((long)param_1 + 0xfc) = 0x3fa66666;
    goto LAB_100a329a9;
  }
  *param_7 = 0;
  *(undefined4 *)(param_7 + 1) = 0;
  iVar11 = DAT_101846cb0;
  if (param_6[0x1a] == 0) {
    local_168 = CONCAT44(local_168._4_4_,*local_188);
    if (DAT_10384c018 == 0) {
      FUN_100ab16ee(&local_d0,"troop_label_banner");
      DAT_10384c018 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    lVar15 = FUN_1008d7db0(DAT_10384c018);
    if (iVar11 != -1) {
      FUN_10095e974(&DAT_101846c70);
      lVar7 = FUN_10095e9cc((long)iVar11 * 0x188 + DAT_101846c70,&local_168);
      *(int *)(lVar7 + 0x198) = iVar11;
      FUN_1008d7250(lVar15,lVar7);
    }
    FUN_1008dcd7a(0x40800000,lVar15);
    param_1 = local_178;
    *(undefined4 *)(lVar15 + 0x15c) = 2;
    *(undefined4 *)(lVar15 + 0x2b8) = 1;
    if (DAT_10384c020 == 0) {
      FUN_100ab16ee(&local_d0,"troop_label_banner_hl");
      DAT_10384c020 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    lVar7 = FUN_1008d7db0(DAT_10384c020);
    FUN_1008dcd7a(0x40800000,lVar7);
    *(undefined4 *)(lVar7 + 0x15c) = 2;
    *(undefined4 *)(lVar7 + 0x2b8) = 0;
    pvVar4 = operator_new(0x1a8);
    FUN_1008dc55a(pvVar4);
    FUN_1008d7332(pvVar4,0,lVar15);
    FUN_1008d7332(pvVar4,0,lVar7);
    FUN_100978644(param_1,pvVar4);
    param_6[0x1a] = pvVar4;
    *(undefined4 *)((long)pvVar4 + 0x108) = 0;
  }
  local_1a8 = *(ulong *)(param_8 + 0x20);
  local_1a0 = *(ulong *)(param_8 + 0x28);
  FUN_100a32d6a(&local_1a8,param_7);
  lVar15 = (long)(int)local_1a8;
  if (((lVar15 < 0) || ((*(ulong *)(DAT_1028261e8 + 0xcb0 + lVar15 * 0xd28) & 0x80001000000) != 0))
     && (((long)(int)local_1a0 < 0 ||
         ((*(byte *)(DAT_1028261e8 + 0xcb4 + (long)(int)local_1a0 * 0xd28) & 0x80) == 0)))) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  if ((int)local_1a8 < 0) {
    uVar3 = 0;
LAB_100a30ed6:
    if ((-1 < (long)(int)local_1a0) &&
       ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_1a0 * 0xd28) & 0x1000000000) != 0))
    goto LAB_100a30efa;
    bVar14 = 0;
  }
  else {
    uVar13 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar15 * 0xd28);
    uVar3 = (undefined4)CONCAT71(0x800000000,(uVar13 & 0x80000000000) != 0);
    if ((uVar13 & 0x1000000000) == 0) goto LAB_100a30ed6;
LAB_100a30efa:
    bVar14 = 1;
  }
  if ((long)*param_10 < 0) {
    local_1ac = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + (long)*local_188 * 0x1070 + 0x268);
  }
  else {
    local_1ac = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                         (ulong)((&DAT_101856210)[(long)*param_10 * 0x40f2] + 1) * 0x1070);
  }
  local_1ac = local_1ac & 0xf;
  DAT_1037df828 = DAT_1037df850 - 1;
  if ((int)local_1ac < (int)DAT_1037df850) {
    DAT_1037df828 = local_1ac;
  }
  local_16c = local_1ac;
  FUN_10090db10(&DAT_1037df820);
  local_170 = *(undefined4 *)
               (*(long *)(DAT_1037df838 + (long)(int)DAT_1037df828 * 0x11e + 0x10a) + 0xa8 +
               (long)DAT_1037df834 * 0x150);
  local_1e8 = 0;
  local_1e0 = 0;
  local_218 = 0x3f733333;
  local_210 = 0;
  local_208 = 0x3f73333300000000;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0x3f733333;
  if (((long)(int)local_1a0 < 0) ||
     (-1 < *(int *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_1a0 * 0xd28))) {
    if ((-1 < (long)(int)local_1a8) &&
       (*(int *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_1a8 * 0xd28) < 0)) goto LAB_100a3117c;
    local_180 = (undefined4 *)CONCAT44(local_180._4_4_,uVar3);
    pvVar4 = (void *)*param_6;
    if (pvVar4 == (void *)0x0) {
LAB_100a310b9:
      pvVar4 = (void *)param_6[2];
      if (pvVar4 != (void *)0x0) {
        FUN_100932062(param_1[0x67],pvVar4);
        FUN_10090b22e(pvVar4);
        operator_delete(pvVar4);
        param_6[2] = 0;
      }
      pvVar4 = (void *)param_6[1];
      if (pvVar4 != (void *)0x0) {
        FUN_100932062(param_1[0x67],pvVar4);
        FUN_10090b22e(pvVar4);
        operator_delete(pvVar4);
        param_6[1] = 0;
      }
      if ((long)*param_10 < 0) {
        puVar12 = (undefined *)
                  (*(long *)(DAT_1018450c0 + 0x141a8) + 0x600 + (long)*local_188 * 0x1070);
        puVar20 = (undefined *)
                  (*(long *)(DAT_1018450c0 + 0x141a8) + 0x620 + (long)*local_188 * 0x1070);
      }
      else {
        puVar12 = &DAT_101856218 + (long)*param_10 * 0x103c8;
        puVar20 = puVar12;
      }
      FUN_100a32da4(&local_1ac,*local_198,param_6,puVar12,puVar20,bVar21,bVar14,&local_170,
                    local_180._0_1_);
      FUN_100932270(*param_6,&local_218);
      local_d0 = (int *)CONCAT44(local_d0._4_4_,9);
      FUN_100932426(param_1[0x67],&local_d0,*param_6);
      if (param_6[2] != 0) {
        FUN_100932270(param_6[2],&local_218);
        local_d0 = (int *)CONCAT44(local_d0._4_4_,9);
        FUN_100932426(param_1[0x67],&local_d0,param_6[2]);
      }
      if (param_6[1] != 0) {
        FUN_100932270(param_6[1],&local_218);
        local_d0 = (int *)CONCAT44(local_d0._4_4_,9);
        FUN_100932426(param_1[0x67],&local_d0,param_6[1]);
      }
    }
    else if (((param_6[2] == 0) != bVar21) || ((param_6[1] == 0 ^ bVar14) == 1)) {
      FUN_100932062(param_1[0x67],pvVar4);
      FUN_10090b22e(pvVar4);
      operator_delete(pvVar4);
      *param_6 = 0;
      goto LAB_100a310b9;
    }
  }
  else {
LAB_100a3117c:
    pvVar4 = (void *)*param_6;
    if (pvVar4 != (void *)0x0) {
      FUN_100932062(param_1[0x67],pvVar4);
      FUN_10090b22e(pvVar4);
      operator_delete(pvVar4);
      *param_6 = 0;
    }
    pvVar4 = (void *)param_6[2];
    if (pvVar4 != (void *)0x0) {
      FUN_100932062(param_1[0x67],pvVar4);
      FUN_10090b22e(pvVar4);
      operator_delete(pvVar4);
      param_6[2] = 0;
    }
    pvVar4 = (void *)param_6[1];
    if (pvVar4 != (void *)0x0) {
      FUN_100932062(param_1[0x67],pvVar4);
      FUN_10090b22e(pvVar4);
      operator_delete(pvVar4);
      param_6[1] = 0;
    }
  }
  if ((int)local_1a8 < 0) {
    pvVar4 = (void *)param_6[3];
    if (pvVar4 != (void *)0x0) {
      FUN_100932062(local_178[0x67],pvVar4);
      FUN_10090b22e(pvVar4);
      operator_delete(pvVar4);
      param_6[3] = 0;
    }
  }
  else {
    local_168 = CONCAT44(local_168._4_4_,3);
    FUN_1008dc508(&local_d0,&local_1a8);
    cVar2 = FUN_100a33386(&local_168,&local_d0,param_1,param_6);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (cVar2 == '\0') {
      uVar13 = local_1a8 >> 0x38;
      if ((long)(int)local_1a8 < 0) {
        uVar13 = 0;
      }
      uVar5 = FUN_1008dae88((long)(int)local_1a8 * 0xd28 + DAT_1028261e8,uVar13);
      puVar8 = (undefined4 *)FUN_1008dc33c(uVar5,0);
      uVar13 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_1a8 * 0xd28);
      uVar10 = (uint)uVar13;
      if ((-1 < (int)uVar10) && ((uVar13 & 0xf00) == 0)) {
        lVar15 = (long)(int)DAT_1037df828;
        local_1c8 = (long *)(lVar15 * 0x478);
        local_180 = DAT_1037df838 + lVar15 * 0x11e;
        local_1b8 = DAT_1037df838;
        local_1d8 = (long *)(DAT_1037df838 + 0x6c + lVar15 * 0x11e);
        lVar15 = *local_1d8;
        uVar22 = (local_1d8[1] - lVar15 >> 4) * 0x2e8ba2e8ba2e8ba3;
        uVar13 = 0;
        local_1d0 = lVar15;
        local_198 = puVar8;
        do {
          uVar16 = uVar13;
          plVar18 = local_1d8;
          if (uVar22 <= uVar16) {
            FUN_1009ec3a4(local_1d8,uVar22 + 1);
            puVar17 = local_180;
            puVar8 = local_198;
            FUN_1009ec440(local_180,(long)(int)uVar22 * 0xb0 + *plVar18,local_198);
            lVar15 = *(long *)((long)(local_1b8 + 0x6c) + (long)local_1c8);
            goto LAB_100a3151f;
          }
          cVar2 = FUN_100ab18fe(lVar15,puVar8 + 0x44);
          lVar15 = lVar15 + 0xb0;
          uVar13 = uVar16 + 1;
        } while (((int)uVar16 == -1) || (cVar2 == '\0'));
        lVar15 = local_1d0;
        puVar17 = local_180;
        puVar8 = local_198;
        uVar22 = uVar16;
LAB_100a3151f:
        FUN_1009336d6(puVar17,puVar8,(long)(int)uVar22 * 0xb0 + lVar15,&DAT_1037df854);
        uVar10 = (uint)*(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_1a8 * 0xd28);
      }
      plVar18 = local_178;
      if ((uVar10 & 0xf00) == 0xf00) {
        lVar15 = local_178[0x67];
        local_d0 = puVar8;
        if (*(long **)(lVar15 + 0x60) == *(long **)(lVar15 + 0x68)) {
          FUN_10093247a(lVar15 + 0x58,&local_d0);
        }
        else {
          **(long **)(lVar15 + 0x60) = (long)puVar8;
          *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
        }
      }
      else {
        FUN_100932270(puVar8,&local_218);
        local_d0 = (int *)CONCAT44(local_d0._4_4_,9);
        FUN_100932426(plVar18[0x67],&local_d0,puVar8);
      }
      param_6[3] = puVar8;
      lVar15 = DAT_1018450c0;
      if (0 < *(int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_1a8 * 0xd28)) {
        piVar1 = (int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_1a8 * 0xd28);
        *(int *)(DAT_1018450c0 + 0x197d0) = *param_9;
        *(int *)(lVar15 + 0x197d4) = *local_188;
        *(undefined4 *)(lVar15 + 0x197e8) = 4;
        *(undefined4 **)(lVar15 + 0x197d8) = puVar8;
        *(undefined8 *)(lVar15 + 0x197e0) = 0;
        _DAT_10145d638 = (long)*param_9;
        _DAT_10145d640 = (long)*local_188;
        lVar7 = 0;
        lVar15 = 0;
        do {
          FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar7,0xffffffce);
          lVar15 = lVar15 + 1;
          lVar7 = lVar7 + 0xc0;
        } while (lVar15 < *piVar1);
      }
    }
  }
  FUN_100a32d6a(&local_1a0,param_7);
  uVar10 = local_16c;
  plVar18 = local_178;
  if ((long)(int)local_1a0 < 0) {
    local_d0 = (int *)CONCAT44(local_d0._4_4_,4);
    uVar13 = (ulong)local_16c;
    if (local_16c < DAT_1037df850) {
      lVar15 = *(long *)(DAT_1037df838 + (ulong)local_16c * 0x11e + 0x28);
    }
    else {
      lVar15 = 0;
    }
    cVar2 = FUN_100a33386(&local_d0,lVar15 + 0x110,local_178,param_6);
    if (cVar2 == '\0') {
      if (uVar10 < DAT_1037df850) {
        uVar5 = *(undefined8 *)(DAT_1037df838 + (ulong)uVar10 * 0x11e + 0x28);
      }
      else {
        uVar5 = 0;
      }
      local_198 = (undefined4 *)CONCAT71(local_198._1_7_,1);
      puVar8 = (undefined4 *)FUN_1008dc33c(uVar5,0);
      FUN_100a333f0(puVar8,local_170);
      lVar15 = plVar18[0x67];
      local_d0 = puVar8;
      if (*(long **)(lVar15 + 0x60) == *(long **)(lVar15 + 0x68)) {
        FUN_10093247a(lVar15 + 0x58,&local_d0);
      }
      else {
        **(long **)(lVar15 + 0x60) = (long)puVar8;
        *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
      }
      param_6[4] = puVar8;
      uVar13 = (ulong)uVar10;
    }
    else {
      local_198 = (undefined4 *)CONCAT71(local_198._1_7_,1);
    }
  }
  else {
    uVar19 = *(undefined1 *)(DAT_1028261e8 + 0xcb3 + (long)(int)local_1a0 * 0xd28);
    local_168 = CONCAT44(local_168._4_4_,4);
    FUN_1008dc508(&local_d0,&local_1a0);
    plVar18 = local_178;
    cVar2 = FUN_100a33386(&local_168,&local_d0,local_178,param_6);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar10 = local_16c;
    uVar13 = (ulong)local_16c;
    local_198 = (undefined4 *)(CONCAT71(local_198._1_7_,uVar19) & 0xffffffffffffff01);
    if (cVar2 == '\0') {
      uVar22 = local_1a0 >> 0x38;
      if ((long)(int)local_1a0 < 0) {
        uVar22 = 0;
      }
      uVar5 = FUN_1008dae88((long)(int)local_1a0 * 0xd28 + DAT_1028261e8,uVar22);
      puVar8 = (undefined4 *)FUN_1008dc33c(uVar5,0);
      local_180 = puVar8;
      if ((uVar10 < DAT_1037df850) && ((DAT_1037df838[(ulong)uVar10 * 0x11e + 0x26] & 7) != 0)) {
        plVar18 = *(long **)(puVar8 + 0x12);
        for (lVar15 = *plVar18; *(char *)(lVar15 + 0x231) == '\0'; lVar15 = *(long *)(lVar15 + 0xb0)
            ) {
        }
        if (*(int *)(lVar15 + 0x270) < 1) {
          local_c8 = local_b8;
          local_c0 = 0x80;
          local_b8[0] = local_b8[0] & 0xffffff00;
          local_d0 = (int *)((ulong)local_d0._4_4_ << 0x20);
          FUN_100ab186c(&local_d0,"_fem");
          if (local_180[0x49] == 0) {
            uVar13 = (ulong)local_16c;
            puVar8 = local_180;
          }
          else {
            FUN_100ab1754((undefined4 *)&local_168,(long)(local_180 + 0x44));
            FUN_100ab192e(&local_168,&local_d0);
            lVar15 = FUN_100a5d7f8(&DAT_10384ba20,&local_168);
            uVar10 = local_16c;
            if (lVar15 == 0) {
              puVar8 = local_180;
            }
            else {
              local_1b8 = (undefined4 *)FUN_100a5dafc(&local_168,0);
              puVar8 = local_180;
              if ((local_1b8[0x30] == 1) && (iVar11 = local_180[0x30], 1 < iVar11)) {
                uVar13 = 1;
                do {
                  plVar18 = (long *)(puVar8 + uVar13 * 6 + 0x14);
                  lVar15 = *(long *)(puVar8 + uVar13 * 6 + 0x14);
                  if (lVar15 != *(long *)(puVar8 + uVar13 * 6 + 0x12)) {
                    local_1c8 = (long *)(puVar8 + uVar13 * 6 + 0x12);
                    uVar22 = 0;
                    lVar15 = *(long *)(puVar8 + uVar13 * 6 + 0x12);
                    do {
                      FUN_1008d7332(local_1b8,uVar13 & 0xffffffff,
                                    *(undefined8 *)(lVar15 + uVar22 * 8));
                      uVar22 = uVar22 + 1;
                      lVar15 = *local_1c8;
                    } while (uVar22 < (ulong)(*plVar18 - lVar15 >> 3));
                    iVar11 = local_180[0x30];
                    puVar8 = local_180;
                    uVar10 = local_16c;
                  }
                  *plVar18 = lVar15;
                  uVar13 = uVar13 + 1;
                } while ((long)uVar13 < (long)iVar11);
              }
              FUN_10090b22e();
              operator_delete(puVar8);
              puVar8 = local_1b8;
            }
            uVar13 = (ulong)uVar10;
            if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
              _free((undefined4 *)CONCAT44(uStack_15c,local_160));
            }
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          local_180 = puVar8;
        }
        else {
          local_d0 = (int *)CONCAT44(local_d0._4_4_,
                                     (float)((DAT_1037df838[(ulong)uVar10 * 0x11e + 0x26] & 7) * 10)
                                    );
          iVar11 = puVar8[0x30];
          if (0 < iVar11) {
            lVar15 = 0;
            while( true ) {
              if (plVar18 < *(long **)(puVar8 + lVar15 * 6 + 0x14)) {
                do {
                  FUN_10093396e(*plVar18,&local_d0);
                  plVar18 = plVar18 + 1;
                } while (plVar18 < *(long **)(puVar8 + lVar15 * 6 + 0x14));
                iVar11 = local_180[0x30];
                puVar8 = local_180;
              }
              lVar15 = lVar15 + 1;
              if (iVar11 <= lVar15) break;
              plVar18 = *(long **)(puVar8 + lVar15 * 6 + 0x12);
            }
          }
          uVar13 = (ulong)local_16c;
        }
      }
      if ((*(byte *)(DAT_1028261e8 + 0xcb5 + (long)(int)local_1a0 * 0xd28) & 1) != 0) {
        if ((uint)uVar13 < DAT_1037df850) {
          uVar5 = *(undefined8 *)(DAT_1037df838 + uVar13 * 0x11e + 0x28);
        }
        else {
          uVar5 = 0;
        }
        uVar5 = FUN_1008dc33c(uVar5,0);
        FUN_100a333f0(uVar5,local_170);
        local_d0 = (undefined4 *)0x3f800000;
        local_c8 = (uint *)((ulong)local_c8 & 0xffffffff00000000);
        local_c0 = 0x3f80000000000000;
        local_b8[0] = 0;
        local_b0 = 0;
        local_a8 = 0x3f800000;
        local_a0 = 0;
        local_98 = 0;
        FUN_100a3345e(local_180,uVar5);
      }
      lVar15 = DAT_1018450c0;
      if (0 < *(int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_1a0 * 0xd28)) {
        piVar1 = (int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_1a0 * 0xd28);
        *(int *)(DAT_1018450c0 + 0x197d0) = *param_9;
        *(int *)(lVar15 + 0x197d4) = *local_188;
        *(undefined4 *)(lVar15 + 0x197e8) = 5;
        *(undefined4 **)(lVar15 + 0x197d8) = local_180;
        *(undefined8 *)(lVar15 + 0x197e0) = 0;
        _DAT_10145d638 = (long)*param_9;
        _DAT_10145d640 = (long)*local_188;
        lVar7 = 0;
        lVar15 = 0;
        do {
          FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar7,0xffffffce);
          lVar15 = lVar15 + 1;
          lVar7 = lVar7 + 0xc0;
        } while (lVar15 < *piVar1);
      }
      plVar18 = local_178;
      lVar15 = local_178[0x67];
      local_d0 = local_180;
      if (*(long **)(lVar15 + 0x60) == *(long **)(lVar15 + 0x68)) {
        FUN_10093247a(lVar15 + 0x58,&local_d0);
      }
      else {
        **(long **)(lVar15 + 0x60) = (long)local_180;
        *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
      }
      param_6[4] = local_180;
      uVar13 = (ulong)local_16c;
    }
  }
  local_1c0 = *(undefined8 *)(param_8 + 0x38);
  FUN_100a32d6a(&local_1c0,param_7);
  local_188 = operator_new(0x1a8);
  FUN_1008dc55a(local_188);
  uVar10 = (uint)uVar13;
  if ((int)local_1c0 < 0) {
    local_d0 = (int *)CONCAT44(local_d0._4_4_,0x16);
    if (uVar10 < DAT_1037df850) {
      lVar15 = *(long *)(DAT_1037df838 + uVar13 * 0x11e + 0x2a);
    }
    else {
      lVar15 = 0;
    }
    cVar2 = FUN_100a33386(&local_d0,lVar15 + 0x110,plVar18,param_6);
    if (cVar2 == '\0') {
      local_168 = CONCAT44(local_168._4_4_,0x17);
      FUN_100ab16ee(&local_d0,"---");
      FUN_100a33386(&local_168,&local_d0,plVar18,param_6);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (uVar10 < DAT_1037df850) {
        uVar5 = *(undefined8 *)(DAT_1037df838 + uVar13 * 0x11e + 0x2a);
      }
      else {
        uVar5 = 0;
      }
      uVar9 = 0;
      uVar5 = FUN_1008dc33c(uVar5,0);
      param_6[0x16] = uVar5;
      if (uVar10 < DAT_1037df850) {
        uVar9 = *(undefined8 *)(DAT_1037df838 + uVar13 * 0x11e + 0x2c);
      }
      uVar5 = FUN_1008dc33c(uVar9,0);
      uVar3 = local_170;
      param_6[0x17] = uVar5;
      if (DAT_102822d78 != '\x01') {
        FUN_100a333f0(param_6[0x16],local_170);
        FUN_100a333f0(param_6[0x17],uVar3);
      }
      local_d0._0_4_ = uVar3;
      FUN_100a3366a(param_6[0x16],&local_d0);
      local_d0._0_4_ = uVar3;
      FUN_100a3366a(param_6[0x17],&local_d0);
      local_d0._0_4_ = 0xd;
      FUN_100932426(plVar18[0x67],&local_d0,param_6[0x16]);
      local_d0 = (int *)CONCAT44(local_d0._4_4_,0x12);
      FUN_100932426(plVar18[0x67],&local_d0,param_6[0x17]);
    }
  }
  else {
    FUN_1008dc508(&local_d0,&local_1c0);
    if (local_c0._4_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    *(undefined1 *)((long)local_c8 + (ulong)(local_c0._4_4_ - 1)) = 0x4c;
    local_168 = CONCAT44(local_168._4_4_,0x16);
    cVar2 = FUN_100a33386(&local_168,&local_d0,plVar18,param_6);
    if (cVar2 == '\0') {
      pvVar4 = (void *)param_6[0x18];
      if (pvVar4 != (void *)0x0) {
        FUN_100932062(plVar18[0x67],pvVar4);
        FUN_10090b22e(pvVar4);
        operator_delete(pvVar4);
        param_6[0x18] = 0;
      }
      uVar5 = FUN_100a5dafc(&local_d0,0);
      param_6[0x16] = uVar5;
      if ((*(byte *)(DAT_1028261e8 + 0xcb5 + (long)(int)local_1c0 * 0xd28) & 2) != 0) {
        if (uVar10 < DAT_1037df850) {
          uVar5 = *(undefined8 *)(DAT_1037df838 + uVar13 * 0x11e + 0x2a);
        }
        else {
          uVar5 = 0;
        }
        uVar5 = FUN_1008dc33c(uVar5,0);
        uVar3 = local_170;
        if (DAT_102822d78 == '\0') {
          FUN_100a333f0(uVar5,local_170);
        }
        local_168 = CONCAT44(local_168._4_4_,uVar3);
        FUN_100a3366a(uVar5);
        local_168 = 0x3f800000;
        local_160 = 0;
        local_158 = 0x3f80000000000000;
        local_150[0] = 0;
        local_148 = 0;
        local_140 = 0x3f800000;
        local_138 = 0;
        local_130 = 0;
        FUN_100a3345e(param_6[0x16],uVar5);
      }
      FUN_100ab1754((undefined4 *)&local_168,(long)&local_d0);
      FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + (long)local_158._4_4_) = 0x78;
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + 1 + (long)local_158._4_4_) = 0;
      local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
      lVar15 = FUN_100a5d7f8(&DAT_10384ba20,&local_168);
      if (lVar15 != 0) {
        if (DAT_102822d78 == '\x01') {
          uVar5 = FUN_100a5da48(&local_168);
          local_190 = CONCAT44(local_190._4_4_,0xffffffff);
          FUN_100a336ce(local_188,uVar5,0xc,*(long *)(plVar18[0x67] + 8) + 0x1b68);
        }
        else {
          uVar5 = FUN_100a5dafc(&local_168,0);
          param_6[0x18] = uVar5;
          local_190 = CONCAT44(local_190._4_4_,0xc);
          FUN_100932426(plVar18[0x67],&local_190,uVar5);
        }
      }
      local_190 = CONCAT44(local_190._4_4_,0xd);
      FUN_100932426(plVar18[0x67],&local_190,param_6[0x16]);
LAB_100a31fe9:
      if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
        _free((undefined4 *)CONCAT44(uStack_15c,local_160));
      }
    }
    else if (DAT_102822d78 == '\x01') {
      FUN_100ab1754((undefined4 *)&local_168,(long)&local_d0);
      FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + (long)local_158._4_4_) = 0x78;
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + 1 + (long)local_158._4_4_) = 0;
      local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
      lVar15 = FUN_100a5d7f8(&DAT_10384ba20,&local_168);
      if (lVar15 != 0) {
        uVar5 = FUN_100a5da48(&local_168);
        local_190 = CONCAT44(local_190._4_4_,0xffffffff);
        FUN_100a336ce(local_188,uVar5,0xc,*(long *)(plVar18[0x67] + 8) + 0x1b68);
      }
      goto LAB_100a31fe9;
    }
    if (local_c0._4_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    *(undefined1 *)((long)local_c8 + (ulong)(local_c0._4_4_ - 1)) = 0x52;
    local_168 = CONCAT44(local_168._4_4_,0x17);
    cVar2 = FUN_100a33386(&local_168,&local_d0,plVar18,param_6);
    if (cVar2 == '\0') {
      pvVar4 = (void *)param_6[0x19];
      if (pvVar4 != (void *)0x0) {
        FUN_100932062(plVar18[0x67],pvVar4);
        FUN_10090b22e(pvVar4);
        operator_delete(pvVar4);
        param_6[0x19] = 0;
      }
      uVar5 = FUN_100a5dafc(&local_d0,0);
      param_6[0x17] = uVar5;
      if ((*(byte *)(DAT_1028261e8 + 0xcb5 + (long)(int)local_1c0 * 0xd28) & 4) != 0) {
        if (uVar10 < DAT_1037df850) {
          uVar5 = *(undefined8 *)(DAT_1037df838 + uVar13 * 0x11e + 0x2c);
        }
        else {
          uVar5 = 0;
        }
        uVar5 = FUN_1008dc33c(uVar5,0);
        uVar3 = local_170;
        if (DAT_102822d78 == '\0') {
          FUN_100a333f0(uVar5,local_170);
        }
        local_168 = CONCAT44(local_168._4_4_,uVar3);
        FUN_100a3366a(uVar5);
        local_168 = 0x3f800000;
        local_160 = 0;
        local_158 = 0x3f80000000000000;
        local_150[0] = 0;
        local_148 = 0;
        local_140 = 0x3f800000;
        local_138 = 0;
        local_130 = 0;
        FUN_100a3345e(param_6[0x17],uVar5);
      }
      FUN_100ab1754((undefined4 *)&local_168,(long)&local_d0);
      FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + (long)local_158._4_4_) = 0x78;
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + 1 + (long)local_158._4_4_) = 0;
      local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
      lVar15 = FUN_100a5d7f8(&DAT_10384ba20,&local_168);
      if (lVar15 != 0) {
        if (DAT_102822d78 == '\x01') {
          uVar5 = FUN_100a5da48(&local_168);
          local_190 = CONCAT44(local_190._4_4_,0xffffffff);
          FUN_100a336ce(local_188,uVar5,0x11,*(long *)(plVar18[0x67] + 8) + 0x26d0);
        }
        else {
          uVar5 = FUN_100a5dafc(&local_168,0);
          param_6[0x19] = uVar5;
          local_190 = CONCAT44(local_190._4_4_,0x11);
          FUN_100932426(plVar18[0x67],&local_190,uVar5);
        }
      }
      local_190 = CONCAT44(local_190._4_4_,0x12);
      FUN_100932426(plVar18[0x67],&local_190,param_6[0x17]);
LAB_100a322e7:
      if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
        _free((undefined4 *)CONCAT44(uStack_15c,local_160));
      }
    }
    else if (DAT_102822d78 == '\x01') {
      FUN_100ab1754((undefined4 *)&local_168,(long)&local_d0);
      FUN_100ab15ea(&local_168,local_158._4_4_ + 1);
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + (long)local_158._4_4_) = 0x78;
      *(undefined1 *)(CONCAT44(uStack_15c,local_160) + 1 + (long)local_158._4_4_) = 0;
      local_158 = CONCAT44(local_158._4_4_ + 1,(undefined4)local_158);
      lVar15 = FUN_100a5d7f8(&DAT_10384ba20,&local_168);
      if (lVar15 != 0) {
        uVar5 = FUN_100a5da48(&local_168);
        local_190 = CONCAT44(local_190._4_4_,0xffffffff);
        FUN_100a336ce(local_188,uVar5,0x11,*(long *)(plVar18[0x67] + 8) + 0x26d0);
      }
      goto LAB_100a322e7;
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  if ((char)local_198 == '\0') {
    local_168 = CONCAT44(local_168._4_4_,5);
    FUN_100ab16ee(&local_d0,"def_trousers");
    cVar2 = FUN_100a33386(&local_168,&local_d0,plVar18,param_6);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (cVar2 == '\0') {
      FUN_100ab16ee(&local_d0,"def_trousers");
      puVar8 = (undefined4 *)FUN_100a5dafc(&local_d0,0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      lVar15 = local_178[0x67];
      local_d0 = puVar8;
      if (*(long **)(lVar15 + 0x60) == *(long **)(lVar15 + 0x68)) {
        FUN_10093247a(lVar15 + 0x58,&local_d0);
      }
      else {
        **(long **)(lVar15 + 0x60) = (long)puVar8;
        *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
      }
      param_6[5] = puVar8;
    }
  }
  else {
    local_168 = CONCAT44(local_168._4_4_,5);
    FUN_100ab16ee(&local_d0,"---");
    FUN_100a33386(&local_168,&local_d0,plVar18,param_6);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  local_190 = *(undefined8 *)(param_8 + 0x30);
  FUN_100a32d6a(&local_190,param_7);
  uVar10 = local_16c;
  plVar18 = local_178;
  if ((int)local_190 < 0) {
    local_d0 = (int *)CONCAT44(local_d0._4_4_,6);
    if (local_16c < DAT_1037df850) {
      lVar15 = *(long *)(DAT_1037df838 + (ulong)local_16c * 0x11e + 0x2e);
    }
    else {
      lVar15 = 0;
    }
    cVar2 = FUN_100a33386(&local_d0,lVar15 + 0x110,local_178,param_6);
    if (cVar2 == '\0') {
      local_168 = CONCAT44(local_168._4_4_,7);
      FUN_100ab16ee(&local_d0,"---");
      FUN_100a33386(&local_168,&local_d0,local_178,param_6);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (uVar10 < DAT_1037df850) {
        uVar5 = *(undefined8 *)(DAT_1037df838 + (ulong)uVar10 * 0x11e + 0x2e);
      }
      else {
        uVar5 = 0;
      }
      uVar9 = 0;
      uVar5 = FUN_1008dc33c(uVar5,0);
      if (uVar10 < DAT_1037df850) {
        uVar9 = *(undefined8 *)(DAT_1037df838 + (ulong)uVar10 * 0x11e + 0x30);
      }
      uVar9 = FUN_1008dc33c(uVar9,0);
      uVar3 = local_170;
      FUN_100a333f0(uVar5,local_170);
      FUN_100a333f0(uVar9,uVar3);
      plVar18 = local_178;
      local_d0._0_4_ = 2;
      FUN_100932426(local_178[0x67],&local_d0,uVar5);
      local_d0 = (int *)CONCAT44(local_d0._4_4_,5);
      FUN_100932426(plVar18[0x67],&local_d0,uVar9);
      param_6[6] = uVar5;
      param_6[7] = uVar9;
    }
  }
  else {
    FUN_1008dc508(&local_d0,&local_190);
    plVar18 = local_178;
    if (local_c0._4_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length")
      ;
    }
    if (*(char *)((long)local_c8 + (ulong)(local_c0._4_4_ - 1)) == 'L') {
      local_1b0 = 6;
      FUN_100ab16ee(&local_168,"---");
      FUN_100a33386(&local_1b0,&local_168,local_178,param_6);
      if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
        _free((undefined4 *)CONCAT44(uStack_15c,local_160));
      }
      local_1b0 = 7;
      FUN_100ab16ee(&local_168,"---");
      FUN_100a33386(&local_1b0,&local_168,local_178,param_6);
      if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
        _free((undefined4 *)CONCAT44(uStack_15c,local_160));
      }
      uVar5 = FUN_100a5da48(&local_d0);
      if (local_c0._4_4_ == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                      "i<str_length");
      }
      *(undefined1 *)((long)local_c8 + (ulong)(local_c0._4_4_ - 1)) = 0x52;
      local_198 = (undefined4 *)FUN_100a5da48();
      plVar18 = local_178;
      piVar1 = local_188;
      uVar13 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_190 * 0xd28) & 0xf00;
      iVar11 = -1;
      if (uVar13 == 0) {
        iVar11 = 2;
      }
      local_168._0_4_ = 0xffffffff;
      FUN_100a336ce(local_188,uVar5,(long)iVar11,
                    *(long *)(local_178[0x67] + 8) + 8 + (long)iVar11 * 0x248);
      lVar15 = (long)(int)(~-(uint)(uVar13 == 0) | 5);
      local_168 = CONCAT44(local_168._4_4_,0xffffffff);
      FUN_100a336ce(piVar1,local_198,lVar15,*(long *)(plVar18[0x67] + 8) + 8 + lVar15 * 0x248);
      plVar18 = local_178;
    }
    else {
      local_168 = CONCAT44(local_168._4_4_,6);
      cVar2 = FUN_100a33386(&local_168,&local_d0,local_178,param_6);
      if (cVar2 == '\0') {
        local_1b0 = 7;
        FUN_100ab16ee(&local_168,"---");
        plVar18 = local_178;
        FUN_100a33386(&local_1b0,&local_168,local_178,param_6);
        if ((undefined4 *)CONCAT44(uStack_15c,local_160) != local_150) {
          _free((undefined4 *)CONCAT44(uStack_15c,local_160));
        }
        uVar5 = 0;
        if ((-1 < (long)(int)local_190) && ((int)local_190 < DAT_1028261f0)) {
          uVar5 = FUN_1008dae88((long)(int)local_190 * 0xd28 + DAT_1028261e8,local_190._7_1_);
        }
        uVar5 = FUN_1008dc33c(uVar5,0);
        lVar15 = plVar18[0x67];
        local_168 = uVar5;
        if (*(undefined8 **)(lVar15 + 0x60) == *(undefined8 **)(lVar15 + 0x68)) {
          FUN_10093247a(lVar15 + 0x58,&local_168);
        }
        else {
          **(undefined8 **)(lVar15 + 0x60) = uVar5;
          *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
        }
        param_6[6] = uVar5;
      }
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  local_d0 = (int *)CONCAT44(local_d0._4_4_,0x40466666);
  (**(code **)(*plVar18 + 0x38))(plVar18,&local_d0,1);
  *(undefined4 *)(plVar18 + 0x1a) = 0x3f8ccccd;
  *(undefined8 *)((long)plVar18 + 0xf4) = 0;
  *(undefined4 *)((long)plVar18 + 0xfc) = 0x3f8ccccd;
  *(undefined4 *)(*(long *)(plVar18[0x67] + 8) + 0x23c) = 0x3f000000;
  local_168 = CONCAT44(local_168._4_4_,8);
  FUN_100ab16ee(&local_d0,"---");
  plVar18 = local_178;
  FUN_100a33386(&local_168,&local_d0,local_178,param_6);
  piVar1 = local_188;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (piVar1[0x30] == 0) {
    FUN_10090b22e(piVar1);
    operator_delete(piVar1);
  }
  else {
    lVar15 = plVar18[0x67];
    local_d0 = piVar1;
    if (*(undefined8 **)(lVar15 + 0x60) == *(undefined8 **)(lVar15 + 0x68)) {
      FUN_10093247a(lVar15 + 0x58,&local_d0);
    }
    else {
      **(undefined8 **)(lVar15 + 0x60) = piVar1;
      *(long *)(lVar15 + 0x60) = *(long *)(lVar15 + 0x60) + 8;
    }
    param_6[8] = piVar1;
  }
LAB_100a329a9:
  lVar15 = 0;
  do {
    if (param_6[lVar15] != 0) {
      *(undefined4 *)(param_6[lVar15] + 0x108) = 0xffff;
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 != 0x1b);
  if (param_6[0x1a] != 0) {
    *(undefined4 *)(param_6[0x1a] + 0x108) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

