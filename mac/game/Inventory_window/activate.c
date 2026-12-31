// Inventory_window::activate()  macOS 0x1009c88d8

void FUN_1009c88d8(long param_1)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  byte *pbVar17;
  undefined8 uVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  char *pcVar22;
  long lVar23;
  undefined1 *puVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int local_8d8;
  long local_8a8;
  undefined1 local_890 [8];
  undefined1 *local_888;
  undefined1 local_878 [128];
  undefined1 local_7f8 [8];
  undefined1 *local_7f0;
  undefined1 local_7e0 [128];
  undefined1 local_760 [8];
  undefined1 *local_758;
  undefined1 local_748 [128];
  undefined1 local_6c8 [8];
  undefined1 *local_6c0;
  undefined1 local_6b0 [128];
  undefined1 local_630 [8];
  undefined1 *local_628;
  undefined1 local_618 [128];
  undefined8 local_598;
  undefined4 uStack_590;
  float fStack_58c;
  undefined4 uStack_588;
  float fStack_584;
  undefined8 local_580;
  undefined8 local_578;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined1 local_4f8 [8];
  undefined1 *local_4f0;
  undefined1 local_4e0 [128];
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0xfb4) = 0;
  lVar5 = 0x1f0;
  do {
    puVar15 = (undefined8 *)(param_1 + lVar5 * 4);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = (undefined8 *)(param_1 + 0x180 + lVar5 * 4);
    *puVar15 = 0;
    puVar15[1] = 0;
    lVar27 = DAT_1018450c0;
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x250);
  if (*(int *)(param_1 + 8) == 0) {
    iVar25 = *(int *)(DAT_1018450c0 + 0x750);
    *(int *)(param_1 + 0x18) = iVar25;
    lVar5 = *(long *)(lVar27 + 0x141a8);
    lVar27 = 0;
    do {
      *(undefined4 *)(lVar5 + 0x2f0 + (long)iVar25 * 0x1070 + lVar27 * 8) = 0xffffffff;
      lVar27 = lVar27 + 1;
    } while (lVar27 != 0x60);
  }
  else if ((*(int *)(param_1 + 8) == 1) &&
          (iVar25 = *(int *)(DAT_1018450c0 + 0x14468), *(int *)(param_1 + 0x18) = iVar25, iVar25 < 1
          )) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar27 + 0x750);
  }
  *(undefined4 *)(param_1 + 0xf78) = 0;
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  FUN_100a20e36(&DAT_10383a160);
  *(undefined8 *)(param_1 + 0xfa4) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xfac) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xf70) = 0;
  *(undefined8 *)(param_1 + 0xf68) = 0;
  *(undefined8 *)(param_1 + 0xf60) = 0;
  *(undefined8 *)(param_1 + 0xf58) = 0;
  FUN_100ab16ee(&local_d0,"inventory");
  plVar6 = operator_new(0x3d0);
  FUN_100929938(plVar6,&local_d0);
  ppuVar7 = &PTR_FUN_100dd2d88;
  *plVar6 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar10 = (long *)plVar6[0x5d];
  if (plVar10 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar10 + 0xe0))(plVar10,plVar6);
    ppuVar7 = (undefined **)*plVar6;
  }
  (*(code *)ppuVar7[0x1d])(plVar6);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar6 + 0xf0))(plVar6);
  FUN_100929ec4(&DAT_10383a160,plVar6);
  *(long **)(param_1 + 0xdc8) = plVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"inventory_window_b");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar8 = FUN_1008d7db0(uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0xdc8) + 0x120))(*(long **)(param_1 + 0xdc8),0,uVar8);
  if (*(int *)(param_1 + 8) == 4) {
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0xfc0) = pvVar9;
    FUN_100ab16ee(local_200,"inv_i_equipment_pangel_bg");
    FUN_100933e0a(pvVar9,local_200);
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    plVar10 = *(long **)(param_1 + 0xfc0);
    pcVar2 = *(code **)(*plVar10 + 0x120);
    FUN_100ab16ee(&local_d0,"inventory_equipment_panel");
    uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar8 = FUN_1008d7db0(uVar8);
    (*pcVar2)(plVar10,0,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
              (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0xfc0));
  }
  uVar26 = 0xffffffffffffffff;
  do {
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x1a8 + uVar26 * 8) = pvVar9;
    FUN_1008ee48e(&local_168,0x40,"inv_hinge%d",(int)uVar26 + 2);
    uVar8 = *(undefined8 *)(param_1 + 0x1a8 + uVar26 * 8);
    FUN_100ab16ee(local_298,&local_168);
    FUN_100933e0a(uVar8,local_298);
    if (local_290 != local_280) {
      _free(local_290);
    }
    plVar10 = *(long **)(param_1 + 0x1a8 + uVar26 * 8);
    pcVar2 = *(code **)(*plVar10 + 0x120);
    FUN_100ab16ee(&local_d0,"inventory_window_hinge");
    uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar8 = FUN_1008d7db0(uVar8);
    (*pcVar2)(plVar10,0,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
              (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0x1a8 + uVar26 * 8));
    uVar26 = uVar26 + 1;
  } while (uVar26 < 3);
  plVar10 = *(long **)(param_1 + 0xdc8);
  pcVar2 = *(code **)(*plVar10 + 0x198);
  FUN_100ab16ee(&local_d0,"");
  (*pcVar2)(plVar10,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"inv_i_character");
  FUN_100ab16ee(&local_168,"inv_i_character_shadow");
  FUN_1009cbd32(param_1,param_1 + 0xf58,param_1 + 0xf68,&local_d0,&local_168,
                *(undefined4 *)(DAT_1018450c0 + 0x74c),*(undefined4 *)(param_1 + 0xfb4));
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar19 = *(uint *)(param_1 + 8);
  if (uVar19 == 4) {
    FUN_100ab16ee(&local_d0,"inv_i_character2");
    FUN_100ab16ee(&local_168,"inv_i_character_shadow2");
    FUN_1009cbd32(param_1,param_1 + 0xf60,param_1 + 0xf70,&local_d0,&local_168,
                  *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xfb8));
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar19 = *(uint *)(param_1 + 8);
  }
  *(undefined8 *)(param_1 + 0xdc0) = 0x100000001;
  if (uVar19 < 4) {
    *(undefined4 *)(param_1 + 0xdc0) = 2;
  }
  else if (uVar19 == 4) {
    *(undefined4 *)(param_1 + 0xdc4) = 2;
  }
  piVar1 = (int *)(param_1 + 0x18);
  uVar26 = 0;
  do {
    local_8d8 = (int)uVar26;
    piVar20 = (int *)(DAT_1018450c0 + 0x74c);
    if (local_8d8 != 0) {
      piVar20 = piVar1;
    }
    if ((*(int *)(DAT_1018450c0 + 0x750) == *piVar20) && (*(int *)(param_1 + 8) == 0)) {
      uVar19 = 9;
    }
    else {
      lVar5 = (long)*piVar20 * 0x1070;
      uVar19 = 0x5a;
      if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar5) & 0x10) != 0) {
        uVar4 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a6 + lVar5) & 0xf;
        if ((int)DAT_103835dec < (int)uVar4) {
          uVar4 = DAT_103835dec;
        }
        uVar19 = 0x60;
        if (uVar4 < 0xb) {
          uVar19 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar4 * 4);
        }
      }
    }
    plVar10 = operator_new(0x3d0);
    FUN_100ab16ee(&local_d0,"int" + local_8d8);
    FUN_100929938(plVar10,&local_d0);
    *plVar10 = (long)&PTR_FUN_100dd1fb0;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    fVar28 = (float)((int)(uVar19 + 2) / 3) * 0.088;
    *(undefined8 *)((long)plVar10 + 0x1ac) = 0;
    plVar6 = (long *)plVar10[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined8 *)((long)plVar10 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_d0 = CONCAT44(fVar28,0x3e872b02);
    (**(code **)(*plVar10 + 0xf0))(plVar10,&local_d0);
    if (0 < (int)uVar19) {
      lVar5 = (long)local_8d8 * 0x180;
      uVar12 = (ulong)uVar19;
      iVar21 = 0;
      iVar25 = 0;
      do {
        plVar11 = (long *)FUN_1009d1370();
        *(long **)(param_1 + 0x1c0 + lVar5 * 2) = plVar11;
        fVar32 = fVar28 - (float)(iVar21 + 1) * 0.088;
        *(float *)((long)plVar11 + 0x1ac) = (float)iVar25 * 0.088;
        *(float *)(plVar11 + 0x36) = fVar32;
        plVar6 = (long *)plVar11[0x5d];
        if (plVar6 == (long *)0x0) {
          *(float *)((long)plVar11 + 0x1a4) = (float)iVar25 * 0.088;
          *(float *)(plVar11 + 0x35) = fVar32;
        }
        else {
          (**(code **)(*plVar6 + 0xe0))(plVar6,plVar11);
        }
        (**(code **)(*plVar11 + 0xe8))(plVar11);
        bVar3 = 1 < iVar25;
        iVar25 = iVar25 + 1;
        if (bVar3) {
          iVar25 = 0;
          iVar21 = iVar21 + 1;
        }
        (**(code **)(*plVar10 + 0x1e8))(plVar10,*(undefined8 *)(param_1 + 0x1c0 + lVar5 * 2));
        *(undefined4 *)(param_1 + 0x7c0 + lVar5) = 2;
        *(undefined4 *)(param_1 + 0xac0 + lVar5) = 0x12fd1;
        lVar5 = lVar5 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    *(long **)(param_1 + 0x150 + uVar26 * 8) = plVar10;
    piVar20 = (int *)(DAT_1018450c0 + 0x74c);
    if (uVar26 != 0) {
      piVar20 = piVar1;
    }
    iVar25 = *piVar20;
    if ((*(int *)(DAT_1018450c0 + 0x750) == iVar25) && (*(int *)(param_1 + 8) == 0)) {
      iVar21 = 9;
    }
    else {
      iVar21 = 0x5a;
      if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)iVar25 * 0x1070) & 0x10) !=
          0) {
        uVar19 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a6 + (long)iVar25 * 0x1070) &
                 0xf;
        if ((int)DAT_103835dec < (int)uVar19) {
          uVar19 = DAT_103835dec;
        }
        iVar21 = 0x60;
        if (uVar19 < 0xb) {
          iVar21 = *(int *)(&DAT_100b4ebc0 + (long)(int)uVar19 * 4);
        }
      }
    }
    fVar28 = (float)((iVar21 + 2) / 3) * 0.088;
    local_168 = CONCAT44(local_168._4_4_,fVar28);
    FUN_100ab16ee(&local_d0,"inv_visible_inventory_area");
    fVar32 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    local_598 = CONCAT44(local_598._4_4_,fVar32);
    uVar8 = *(undefined8 *)(param_1 + 0xdc8);
    if (uVar26 == 0) {
      FUN_100ab16ee(&local_d0,"inv_s_inventory1");
      uVar8 = FUN_100934f77(uVar8,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar16 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(&local_d0,"inv_sc_inventory1_outer");
      lVar5 = FUN_100935494(uVar16,&local_d0,uVar8);
      *(long *)(param_1 + 0x160) = lVar5;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar10 = (long *)(param_1 + 0x160);
    }
    else {
      FUN_100ab16ee(&local_d0,"inv_s_inventory2");
      uVar8 = FUN_100934f77(uVar8,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar16 = *(undefined8 *)(param_1 + 0x150 + uVar26 * 8);
      FUN_100ab16ee(&local_d0,"inv_sc_inventory2_outer");
      uVar8 = FUN_100935494(uVar16,&local_d0,uVar8);
      *(undefined8 *)(param_1 + 0x160 + uVar26 * 8) = uVar8;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar10 = (long *)(param_1 + 0x160 + uVar26 * 8);
    }
    plVar6 = (long *)*plVar10;
    fVar30 = *(float *)(plVar6 + 0x36);
    fVar31 = fVar28;
    if (fVar32 <= fVar28) {
      fVar31 = fVar32;
    }
    *(float *)(plVar6 + 0x36) = fVar30 - fVar31;
    plVar11 = (long *)plVar6[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined4 *)((long)plVar6 + 0x1a4) = *(undefined4 *)((long)plVar6 + 0x1ac);
      *(float *)(plVar6 + 0x35) = fVar30 - fVar31;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    plVar6 = (long *)*plVar10;
    puVar15 = &local_598;
    if (fVar28 < fVar32) {
      puVar15 = &local_168;
    }
    local_d0 = CONCAT44(*(undefined4 *)puVar15,*(undefined4 *)((long)plVar6 + 0x1b4));
    (**(code **)(*plVar6 + 0xf0))(plVar6,&local_d0);
    FUN_10093563c(*plVar10);
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))(*(long **)(param_1 + 0xdc8),*plVar10);
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x180 + uVar26 * 8) = pvVar9;
    if (uVar26 == 0) {
      FUN_100ab16ee(local_330,"inv_t_gold1");
      FUN_100933e0a(pvVar9,local_330);
      puVar13 = local_318;
      puVar24 = local_328;
    }
    else {
      FUN_100ab16ee(local_3c8,"inv_t_gold2");
      FUN_100933e0a(pvVar9,local_3c8);
      puVar13 = local_3b0;
      puVar24 = local_3c0;
    }
    if (puVar24 != puVar13) {
      _free(puVar24);
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
              (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0x180 + uVar26 * 8));
    if ((*(int *)(param_1 + 8) != 0) || (iVar25 != *(int *)(DAT_1018450c0 + 0x750))) {
      FUN_1009cbb80(param_1,uVar26 & 0xffffffff);
    }
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 400 + uVar26 * 8) = pvVar9;
    if (uVar26 == 0) {
      FUN_100ab16ee(local_460,"inv_t_name1");
      FUN_100933e0a(pvVar9,local_460);
      if (local_458 != local_448) {
        _free(local_458);
      }
      plVar10 = *(long **)(param_1 + 400);
      pcVar2 = *(code **)(*plVar10 + 0x198);
      pcVar22 = *(char **)(DAT_1018450c0 + 0x141a8);
      if (*pcVar22 == '\0') {
        pcVar14 = (char *)FUN_1009094bc(&DAT_1014652a0,pcVar22 + 0x1d0);
        pcVar22 = pcVar22 + 8;
        if (pcVar14 != (char *)0x0) {
          pcVar22 = pcVar14;
        }
      }
      else {
        pcVar22 = pcVar22 + 8;
      }
      (*pcVar2)(plVar10,pcVar22);
    }
    else {
      FUN_100ab16ee(local_4f8,"inv_t_name2");
      FUN_100933e0a(pvVar9,local_4f8);
      if (local_4f0 != local_4e0) {
        _free(local_4f0);
      }
      iVar25 = *(int *)(param_1 + 8);
      if (iVar25 == 0) {
        plVar10 = *(long **)(param_1 + 400 + uVar26 * 8);
        pcVar2 = *(code **)(*plVar10 + 0x198);
        FUN_100ab16ee(&local_d0,"ui_dump");
        uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
        (*pcVar2)(plVar10,uVar8);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
      else if ((iVar25 == 4) || (iVar25 == 2)) {
        plVar10 = *(long **)(param_1 + 400 + uVar26 * 8);
        pcVar2 = *(code **)(*plVar10 + 0x198);
        lVar5 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar27 = (long)*(int *)(param_1 + 0x18) * 0x1070;
        if (*(char *)(lVar5 + lVar27) == '\0') {
          lVar23 = FUN_1009094bc(&DAT_1014652a0,lVar5 + 0x1d0 + lVar27);
          lVar5 = lVar5 + 8 + lVar27;
          if (lVar23 != 0) {
            lVar5 = lVar23;
          }
        }
        else {
          lVar5 = lVar5 + 8 + lVar27;
        }
        (*pcVar2)(plVar10,lVar5);
      }
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
              (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 400 + uVar26 * 8));
    uVar26 = uVar26 + 1;
  } while ((long)uVar26 < (long)*(int *)(param_1 + 0xdc0));
  if (0 < *(int *)(param_1 + 0xdc4)) {
    local_8a8 = param_1 + 0xe70;
    lVar5 = param_1 + 0xdd0;
    lVar27 = 0;
    do {
      fVar28 = 0.0;
      if (lVar27 == 1) {
        FUN_100ab16ee(&local_d0,"inv_equipment_menu_x_a");
        fVar28 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
        fVar28 = -fVar28;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
      FUN_100ab16ee(&local_d0,"inv_equipment_x");
      uVar29 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_100ab16ee(&local_d0,"inv_equipment_y");
      fVar32 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_100ab16ee(&local_d0,"inv_armor_x");
      fVar30 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_100ab16ee(&local_d0,"inv_horse_y");
      fVar31 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      local_598 = CONCAT44(fVar32,uVar29);
      fStack_58c = fVar32 + -0.088;
      fStack_584 = fVar32 + -0.176;
      local_580 = CONCAT44(fVar32 + -0.264,uVar29);
      local_578 = CONCAT44(fVar32,fVar30);
      fVar32 = fVar30 + -0.088;
      local_560 = CONCAT44(fStack_58c,fVar32);
      local_558 = CONCAT44(fVar31,fVar32);
      local_550 = CONCAT44(fVar31 + -0.088,fVar30);
      uStack_590 = uVar29;
      uStack_588 = uVar29;
      fStack_570 = fVar30;
      fStack_56c = fStack_58c;
      fStack_568 = fVar30;
      fStack_564 = fStack_584;
      puVar15 = operator_new(0x3d0);
      FUN_100ab16ee(&local_d0,"inv" + lVar27);
      FUN_100929938(puVar15,&local_d0);
      *puVar15 = &PTR_FUN_100dd1fb0;
      plVar10 = (long *)(param_1 + 0x170 + lVar27 * 8);
      *plVar10 = (long)puVar15;
      if (local_c8 != local_b8) {
        _free(local_c8);
        puVar15 = (undefined8 *)*plVar10;
      }
      FUN_100ab16ee(&local_168,"inv_im_equipment_menu");
      FUN_100933e0a(puVar15,&local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      plVar6 = (long *)*plVar10;
      fVar28 = fVar28 + *(float *)((long)plVar6 + 0x1a4);
      *(float *)((long)plVar6 + 0x1ac) = fVar28;
      *(int *)(plVar6 + 0x36) = (int)plVar6[0x35];
      plVar11 = (long *)plVar6[0x5d];
      if (plVar11 == (long *)0x0) {
        *(float *)((long)plVar6 + 0x1a4) = fVar28;
        *(int *)(plVar6 + 0x35) = (int)plVar6[0x35];
      }
      else {
        (**(code **)(*plVar11 + 0xe0))(plVar11,plVar6);
      }
      (**(code **)(*plVar6 + 0xe8))(plVar6);
      plVar6 = (long *)*plVar10;
      pcVar2 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_d0,"");
      (*pcVar2)(plVar6,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar11 = operator_new(0x318);
      FUN_1009299b8(plVar11);
      uVar8 = CONCAT44(local_578._4_4_ + 0.095,(float)local_578 + -0.044);
      *(undefined8 *)((long)plVar11 + 0x1ac) = uVar8;
      plVar6 = (long *)plVar11[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar11 + 0x1a4) = uVar8;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar11);
      }
      (**(code **)(*plVar11 + 0xe8))(plVar11);
      local_d0 = 0x3d23d70a3db43958;
      (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
      local_d0 = CONCAT44(local_d0._4_4_,0x10);
      (**(code **)(*plVar11 + 0x110))(plVar11,&local_d0);
      pcVar2 = *(code **)(*plVar11 + 0x198);
      FUN_100ab16ee(&local_d0,"ui_outfit");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar2)(plVar11,uVar8);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(*(long *)*plVar10 + 0x1e8))((long *)*plVar10,plVar11);
      plVar11 = operator_new(0x318);
      FUN_1009299b8(plVar11);
      uVar8 = CONCAT44(local_598._4_4_ + 0.095,(float)local_598 + 0.0);
      *(undefined8 *)((long)plVar11 + 0x1ac) = uVar8;
      plVar6 = (long *)plVar11[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar11 + 0x1a4) = uVar8;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar11);
      }
      (**(code **)(*plVar11 + 0xe8))(plVar11);
      local_d0 = 0x3d23d70a3db43958;
      (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
      local_d0 = CONCAT44(local_d0._4_4_,0x10);
      (**(code **)(*plVar11 + 0x110))(plVar11,&local_d0);
      pcVar2 = *(code **)(*plVar11 + 0x198);
      FUN_100ab16ee(&local_d0,"ui_arms");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar2)(plVar11,uVar8);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(*(long *)*plVar10 + 0x1e8))((long *)*plVar10,plVar11);
      plVar11 = operator_new(0x318);
      FUN_1009299b8(plVar11);
      uVar8 = CONCAT44(fVar31 + 0.095,fVar32 + 0.0);
      *(undefined8 *)((long)plVar11 + 0x1ac) = uVar8;
      plVar6 = (long *)plVar11[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar11 + 0x1a4) = uVar8;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar11);
      }
      (**(code **)(*plVar11 + 0xe8))(plVar11);
      local_d0 = 0x3d23d70a3db43958;
      (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
      local_d0 = CONCAT44(local_d0._4_4_,0x10);
      (**(code **)(*plVar11 + 0x110))(plVar11,&local_d0);
      pcVar2 = *(code **)(*plVar11 + 0x198);
      FUN_100ab16ee(&local_d0,"ui_horse");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar2)(plVar11,uVar8);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(*(long *)*plVar10 + 0x1e8))((long *)*plVar10,plVar11);
      if (DAT_1014b36c4 == 0 && (int)lVar27 == 0) {
        plVar11 = operator_new(0x318);
        FUN_1009299b8(plVar11);
        uVar8 = CONCAT44(fVar31 + -0.088 + 0.095,fVar30 + 0.0);
        *(undefined8 *)((long)plVar11 + 0x1ac) = uVar8;
        plVar6 = (long *)plVar11[0x5d];
        if (plVar6 == (long *)0x0) {
          *(undefined8 *)((long)plVar11 + 0x1a4) = uVar8;
        }
        else {
          (**(code **)(*plVar6 + 0xe0))(plVar6,plVar11);
        }
        (**(code **)(*plVar11 + 0xe8))(plVar11);
        local_d0 = 0x3d23d70a3db43958;
        (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
        local_d0 = CONCAT44(local_d0._4_4_,0x10);
        (**(code **)(*plVar11 + 0x110))(plVar11,&local_d0);
        pcVar2 = *(code **)(*plVar11 + 0x198);
        FUN_100ab16ee(&local_d0,"ui_food");
        uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
        (*pcVar2)(plVar11,uVar8);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        (**(code **)(*(long *)*plVar10 + 0x1e8))((long *)*plVar10,plVar11);
      }
      lVar23 = 0;
      do {
        if ((lVar23 == 0x24) && (lVar27 != 0 || DAT_1014b36c4 != 0)) {
          *(undefined8 *)(param_1 + 0xe18 + lVar27 * 0x50) = 0;
          *(undefined4 *)(param_1 + 0xe94 + lVar27 * 0x28) = 0;
          break;
        }
        plVar6 = (long *)FUN_1009d1370();
        *(long **)(lVar5 + lVar23 * 2) = plVar6;
        if (lVar23 != 0x24) {
          *(undefined1 *)(plVar6 + 0x43) = 0;
        }
        uVar8 = *(undefined8 *)(local_618 + lVar23 * 2 + 0x80);
        *(undefined8 *)((long)plVar6 + 0x1ac) = uVar8;
        plVar11 = (long *)plVar6[0x5d];
        if (plVar11 == (long *)0x0) {
          *(undefined8 *)((long)plVar6 + 0x1a4) = uVar8;
        }
        else {
          (**(code **)(*plVar11 + 0xe0))(plVar11,plVar6);
        }
        (**(code **)(*plVar6 + 0xe8))(plVar6);
        (**(code **)(*(long *)*plVar10 + 0x1e8))
                  ((long *)*plVar10,*(undefined8 *)(lVar5 + lVar23 * 2));
        *(undefined4 *)(local_8a8 + lVar23) = 2;
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0x28);
      (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
                (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0x170 + lVar27 * 8));
      lVar27 = lVar27 + 1;
      local_8a8 = local_8a8 + 0x28;
      lVar5 = lVar5 + 0x50;
    } while (lVar27 < *(int *)(param_1 + 0xdc4));
  }
  uVar8 = *(undefined8 *)(param_1 + 0xdc8);
  FUN_100ab16ee(&local_598,"ui_return");
  uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_598);
  FUN_100ab16ee(local_630,"inv_b_leave_h");
  FUN_100933d9a(&DAT_1017138e0,local_630);
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar8 = FUN_100929b78(uVar8,uVar16,&local_d0,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0xf80) = uVar8;
  if (local_628 != local_618) {
    _free(local_628);
  }
  if ((undefined8 *)CONCAT44(fStack_58c,uStack_590) != &local_580) {
    _free((undefined8 *)CONCAT44(fStack_58c,uStack_590));
  }
  uVar8 = *(undefined8 *)(param_1 + 0xf80);
  FUN_100ab16ee(local_6c8,"inv_b_leave");
  FUN_100933e0a(uVar8,local_6c8);
  if (local_6c0 != local_6b0) {
    _free(local_6c0);
  }
  pvVar9 = operator_new(0x318);
  FUN_1009299b8(pvVar9);
  *(void **)(param_1 + 0xf10) = pvVar9;
  FUN_100ab16ee(local_760,"inv_t_total_cost");
  FUN_100933e0a(pvVar9,local_760);
  if (local_758 != local_748) {
    _free(local_758);
  }
  plVar10 = *(long **)(param_1 + 0xf10);
  pcVar2 = *(code **)(*plVar10 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_no_cost");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar2)(plVar10,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
            (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0xf10));
  uVar26 = 0xffffffffffffffff;
  do {
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0xf20 + uVar26 * 8) = pvVar9;
    FUN_100ab16ee(local_7f8,"inv_t_armor_base");
    FUN_100933e0a(pvVar9,local_7f8);
    if (local_7f0 != local_7e0) {
      _free(local_7f0);
    }
    plVar10 = *(long **)(param_1 + 0xf20 + uVar26 * 8);
    fVar28 = *(float *)(plVar10 + 0x36);
    FUN_100ab16ee(&local_d0,"inv_t_armor_y_a");
    fVar32 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    fVar30 = (float)((int)uVar26 + 1);
    fVar28 = fVar28 - fVar32 * fVar30;
    *(float *)(plVar10 + 0x36) = fVar28;
    plVar6 = (long *)plVar10[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined4 *)((long)plVar10 + 0x1a4) = *(undefined4 *)((long)plVar10 + 0x1ac);
      *(float *)(plVar10 + 0x35) = fVar28;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
              (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0xf20 + uVar26 * 8));
    if (*(int *)(param_1 + 8) == 4) {
      pvVar9 = operator_new(0x318);
      FUN_1009299b8(pvVar9);
      *(void **)(param_1 + 0xf40 + uVar26 * 8) = pvVar9;
      FUN_100ab16ee(local_890,"inv_t_armor_base2");
      FUN_100933e0a(pvVar9,local_890);
      if (local_888 != local_878) {
        _free(local_888);
      }
      plVar10 = *(long **)(param_1 + 0xf40 + uVar26 * 8);
      fVar28 = *(float *)(plVar10 + 0x36);
      FUN_100ab16ee(&local_d0,"inv_t_armor_y_a");
      fVar32 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
      fVar28 = fVar28 - fVar32 * fVar30;
      *(float *)(plVar10 + 0x36) = fVar28;
      plVar6 = (long *)plVar10[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined4 *)((long)plVar10 + 0x1a4) = *(undefined4 *)((long)plVar10 + 0x1ac);
        *(float *)(plVar10 + 0x35) = fVar28;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar10);
      }
      (**(code **)(*plVar10 + 0xe8))(plVar10);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))
                (*(long **)(param_1 + 0xdc8),*(undefined8 *)(param_1 + 0xf40 + uVar26 * 8));
    }
    uVar26 = uVar26 + 1;
  } while (uVar26 < 3);
  *(undefined1 *)(param_1 + 0xfb0) = 0;
  if (*(int *)(param_1 + 8) != 2) {
LAB_1009ca5ec:
    FUN_1009cc954(param_1);
    uVar8 = DAT_101846b18;
    if ((((*(byte *)(DAT_1018450c0 + 0x14460) & 1) == 0) && (*(int *)(param_1 + 8) == 2)) &&
       (DAT_101465200 == 0)) {
      FUN_100ab16ee(&local_d0,"ui_tutorial");
      uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      FUN_100ab16ee(&local_168,"ui_tutorial_inventory");
      uVar18 = FUN_100919c3a(&DAT_1014652a0,&local_168);
      FUN_100931110(uVar8,uVar16,uVar18);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_100924b96(&DAT_101846b18,0);
      *(uint *)(DAT_1018450c0 + 0x14460) = *(uint *)(DAT_1018450c0 + 0x14460) | 1;
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  lVar5 = 1;
  do {
    lVar27 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    lVar23 = 0;
    if (0 < (long)*(int *)(lVar27 + 0x278)) {
      pbVar17 = (byte *)(*(long *)(lVar27 + 0x260) + 8);
      lVar23 = 0;
      do {
        if ((*pbVar17 & 1) != 0) break;
        lVar23 = lVar23 + 1;
        pbVar17 = pbVar17 + 0x20;
      } while (lVar23 < *(int *)(lVar27 + 0x278));
    }
    if ((int)lVar23 <= lVar5) goto LAB_1009ca5ec;
    iVar25 = *piVar1;
    lVar27 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    if (iVar25 == *(int *)(*(long *)(lVar27 + 0x260) + 4 + lVar5 * 0x20)) {
      *(undefined1 *)(param_1 + 0xfb0) = 1;
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

