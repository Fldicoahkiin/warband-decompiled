// Party_window::build_party_board(int)  macOS 0x1009c74b0

void FUN_1009c74b0(long param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 local_ae8 [8];
  undefined1 *local_ae0;
  undefined1 local_ad0 [128];
  undefined1 local_a50 [8];
  undefined1 *local_a48;
  undefined1 local_a38 [128];
  undefined1 local_9b8 [8];
  undefined1 *local_9b0;
  undefined1 local_9a0 [128];
  undefined1 local_920 [8];
  undefined1 *local_918;
  undefined1 local_908 [128];
  undefined1 local_888 [8];
  undefined1 *local_880;
  undefined1 local_870 [128];
  undefined1 local_7f0 [8];
  undefined1 *local_7e8;
  undefined1 local_7d8 [128];
  undefined1 local_758 [8];
  undefined1 *local_750;
  undefined1 local_740 [128];
  undefined1 local_6c0 [8];
  undefined1 *local_6b8;
  undefined1 local_6a8 [128];
  undefined1 local_628 [8];
  undefined1 *local_620;
  undefined1 local_610 [128];
  undefined4 local_590 [2];
  undefined1 *local_588;
  undefined8 local_580;
  undefined1 local_578 [128];
  undefined4 local_4f8 [2];
  undefined1 *local_4f0;
  undefined8 local_4e8;
  undefined1 local_4e0 [128];
  undefined4 local_460 [2];
  undefined1 *local_458;
  undefined8 local_450;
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
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar7 = operator_new(0x3d0);
  lVar8 = *(long *)(param_1 + 0x150);
  FUN_100ab16ee(local_200,"_party");
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  FUN_100ab1816(local_168,lVar8 + 0x318);
  FUN_100ab192e(local_168,local_200);
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,local_168);
  FUN_100ab1980(&local_d0,param_2);
  FUN_100929938(puVar7,&local_d0);
  *puVar7 = &PTR_FUN_100dd0680;
  lVar8 = (long)param_2;
  *(undefined8 **)(param_1 + 0x240 + lVar8 * 8) = puVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  uVar10 = *(undefined8 *)(param_1 + 0x240 + lVar8 * 8);
  if (param_2 == 0) {
    FUN_100ab16ee(local_298,"party_bo_party1");
    FUN_100933e0a(uVar10,local_298);
    if (local_290 != local_280) {
      _free(local_290);
    }
    local_d0 = CONCAT44(local_d0._4_4_,2);
    iVar6 = FUN_1009098b0(DAT_1018450c0,DAT_1018450c0 + 0x74c,&local_d0,1);
    if (iVar6 == 0) {
      pvVar9 = operator_new(0x318);
      FUN_1009299b8(pvVar9);
      *(void **)(param_1 + 400) = pvVar9;
      FUN_100ab16ee(local_3c8,"party_t_prisoner_management");
      FUN_100933e0a(pvVar9,local_3c8);
      if (local_3c0 != local_3b0) {
        _free(local_3c0);
      }
      plVar3 = *(long **)(param_1 + 400);
      pcVar5 = *(code **)(*plVar3 + 0x198);
      FUN_100ab16ee(&local_d0,"ui_need_to_learn_prisoner_management");
      uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar5)(plVar3,uVar10);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
                (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 400));
    }
  }
  else {
    FUN_100ab16ee(local_330,"party_bo_party2");
    FUN_100933e0a(uVar10,local_330);
    if (local_328 != local_318) {
      _free(local_328);
    }
  }
  lVar12 = lVar8 * 0x10;
  lVar11 = param_1 + 0x260 + lVar12;
  lVar13 = param_1 + 0x2a0 + lVar8 * 0x2000;
  lVar14 = 0;
  lVar15 = 0;
  do {
    pvVar9 = operator_new(0x3d0);
    lVar1 = *(long *)(param_1 + 0x150);
    FUN_100ab16ee(local_200,"_members");
    local_588 = local_578;
    local_580 = 0x80;
    local_578[0] = 0;
    local_590[0] = 0;
    FUN_100ab1816(local_590,lVar1 + 0x318);
    FUN_100ab192e(local_590,local_200);
    local_4f0 = local_4e0;
    local_4e8 = 0x80;
    local_4e0[0] = 0;
    local_4f8[0] = 0;
    FUN_100ab1816(local_4f8,local_590);
    FUN_100ab1980(local_4f8,param_2);
    FUN_100ab16ee(local_628,"_");
    local_458 = local_448;
    local_450 = 0x80;
    local_448[0] = 0;
    local_460[0] = 0;
    FUN_100ab1816(local_460,local_4f8);
    FUN_100ab192e(local_460,local_628);
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0 = local_d0 & 0xffffffff00000000;
    local_c8 = local_b8;
    FUN_100ab1816(&local_d0,local_460);
    FUN_100ab1980(&local_d0,lVar15);
    FUN_100929938(pvVar9,&local_d0);
    *(void **)(lVar11 + 0x20 + lVar14) = pvVar9;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (local_458 != local_448) {
      _free(local_458);
    }
    if (local_620 != local_610) {
      _free(local_620);
    }
    if (local_4f0 != local_4e0) {
      _free(local_4f0);
    }
    if (local_588 != local_578) {
      _free(local_588);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar10 = *(undefined8 *)(lVar11 + 0x20 + lVar14);
    FUN_100ab16ee(local_6c0,"party_bo_members_base");
    FUN_100933e0a(uVar10,local_6c0);
    if (local_6b8 != local_6a8) {
      _free(local_6b8);
    }
    uVar10 = *(undefined8 *)(param_1 + 0x240 + lVar8 * 8);
    if (lVar14 == 0) {
      FUN_100ab16ee(&local_d0,"party_s_members1");
      uVar10 = FUN_100934f77(uVar10,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar2 = *(undefined8 *)(param_1 + 0x280 + lVar12);
      FUN_100ab16ee(&local_d0,"party_sc_members1");
      uVar10 = FUN_100935494(uVar2,&local_d0,uVar10);
      *(undefined8 *)(param_1 + 0x260 + lVar12) = uVar10;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      puVar7 = (undefined8 *)(param_1 + lVar12 + 0x260 + lVar15 * 8);
    }
    else {
      FUN_100ab16ee(&local_d0,"party_s_members2");
      uVar10 = FUN_100934f77(uVar10,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar2 = *(undefined8 *)(lVar11 + 0x20 + lVar14);
      FUN_100ab16ee(&local_d0,"party_sc_members2");
      uVar10 = FUN_100935494(uVar2,&local_d0,uVar10);
      puVar7 = (undefined8 *)(lVar11 + lVar14);
      *(undefined8 *)(lVar11 + lVar14) = uVar10;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    plVar3 = *(long **)(param_1 + 0x240 + lVar8 * 8);
    (**(code **)(*plVar3 + 0x1e8))(plVar3,*puVar7);
    ___bzero(lVar13,0x1000);
    lVar15 = lVar15 + 1;
    lVar14 = lVar14 + 8;
    lVar13 = lVar13 + 0x1000;
  } while (lVar14 == 8);
  lVar11 = *(long *)(param_1 + 0x150);
  local_d0 = *(undefined8 *)(param_1 + 0x240 + lVar8 * 8);
  if (*(undefined8 **)(lVar11 + 0x3b8) < *(undefined8 **)(lVar11 + 0x3c0)) {
    **(undefined8 **)(lVar11 + 0x3b8) = local_d0;
    *(long *)(lVar11 + 0x3b8) = *(long *)(lVar11 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar11 + 0x3b0,&local_d0);
  }
  pvVar9 = operator_new(0x318);
  if (param_2 == 0) {
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x1d0) = pvVar9;
    FUN_100ab16ee(local_758,"party_t_gold");
    FUN_100933e0a(pvVar9,local_758);
    if (local_750 != local_740) {
      _free(local_750);
    }
    plVar3 = *(long **)(param_1 + 0x1d0);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x1a4);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                      (float)((ulong)uVar10 >> 0x20),
                      (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
    plVar4 = (long *)plVar3[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
              (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x1d0));
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x1e0) = pvVar9;
    FUN_100ab16ee(local_7f0,"party_t_weekly_cost");
    FUN_100933e0a(pvVar9,local_7f0);
    if (local_7e8 != local_7d8) {
      _free(local_7e8);
    }
    plVar3 = *(long **)(param_1 + 0x1e0);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x1a4);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                      (float)((ulong)uVar10 >> 0x20),
                      (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
    plVar4 = (long *)plVar3[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
              (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x1e0));
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x1e8) = pvVar9;
    FUN_100ab16ee(local_888,"party_t_max_companions");
    FUN_100933e0a(pvVar9,local_888);
    if (local_880 != local_870) {
      _free(local_880);
    }
    plVar3 = *(long **)(param_1 + 0x1e8);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x1a4);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                      (float)((ulong)uVar10 >> 0x20),
                      (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
    plVar4 = (long *)plVar3[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
              (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x1e8));
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x1f0) = pvVar9;
    FUN_100ab16ee(local_920,"party_t_max_prisoners");
    FUN_100933e0a(pvVar9,local_920);
    if (local_918 != local_908) {
      _free(local_918);
    }
    plVar3 = *(long **)(param_1 + 0x1f0);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x1a4);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                      (float)((ulong)uVar10 >> 0x20),
                      (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
    plVar4 = (long *)plVar3[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
              (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x1f0));
    pvVar9 = operator_new(0x318);
    FUN_1009299b8(pvVar9);
    *(void **)(param_1 + 0x230) = pvVar9;
    FUN_100ab16ee(local_9b8,"party_t_morale");
    FUN_100933e0a(pvVar9,local_9b8);
    if (local_9b0 != local_9a0) {
      _free(local_9b0);
    }
    plVar3 = *(long **)(param_1 + 0x230);
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x1a4);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                      (float)((ulong)uVar10 >> 0x20),
                      (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
    *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
    plVar4 = (long *)plVar3[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    (**(code **)(**(long **)(param_1 + 0x240) + 0x1e8))
              (*(long **)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x230));
    goto LAB_1009c8428;
  }
  FUN_1009299b8(pvVar9);
  *(void **)(param_1 + 0x1f8) = pvVar9;
  FUN_100ab16ee(local_a50,"party_t_choose_companions");
  FUN_100933e0a(pvVar9,local_a50);
  if (local_a48 != local_a38) {
    _free(local_a48);
  }
  plVar3 = *(long **)(param_1 + 0x1f8);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240 + lVar8 * 8) + 0x1a4);
  uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                    (float)((ulong)uVar10 >> 0x20),
                    (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
  *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
  plVar4 = (long *)plVar3[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  plVar3 = *(long **)(param_1 + 0x240 + lVar8 * 8);
  (**(code **)(*plVar3 + 0x1e8))(plVar3,*(undefined8 *)(param_1 + 0x1f8));
  pvVar9 = operator_new(0x318);
  FUN_1009299b8(pvVar9);
  *(void **)(param_1 + 0x200) = pvVar9;
  FUN_100ab16ee(local_ae8,"party_t_choose_prisoners");
  FUN_100933e0a(pvVar9,local_ae8);
  if (local_ae0 != local_ad0) {
    _free(local_ae0);
  }
  plVar3 = *(long **)(param_1 + 0x200);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x240 + lVar8 * 8) + 0x1a4);
  uVar10 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar3 + 0x1a4) >> 0x20) -
                    (float)((ulong)uVar10 >> 0x20),
                    (float)*(undefined8 *)((long)plVar3 + 0x1a4) - (float)uVar10);
  *(undefined8 *)((long)plVar3 + 0x1ac) = uVar10;
  plVar4 = (long *)plVar3[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = uVar10;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  plVar3 = *(long **)(param_1 + 0x240 + lVar8 * 8);
  (**(code **)(*plVar3 + 0x1e8))(plVar3,*(undefined8 *)(param_1 + 0x200));
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 - 6U < 2) {
LAB_1009c7e96:
    plVar3 = *(long **)(param_1 + 0x1f8);
    pcVar5 = *(code **)(*plVar3 + 0x198);
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0x14));
    if (DAT_1014b3744 == '\0') {
      if (*(char *)(lVar8 + 0xa8) == '\0') {
        lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
        lVar8 = lVar8 + 0x10;
        if (lVar11 != 0) {
          lVar8 = lVar11;
        }
      }
      else {
        lVar8 = lVar8 + 0x10;
      }
    }
    else {
      lVar8 = lVar8 + 0xb0;
    }
    (*pcVar5)(plVar3,lVar8);
    plVar3 = *(long **)(param_1 + 0x200);
    pcVar5 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_d0,"");
    (*pcVar5)(plVar3,&local_d0);
  }
  else if (iVar6 == 3) {
    plVar3 = *(long **)(param_1 + 0x1f8);
    pcVar5 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_d0,"");
    (*pcVar5)(plVar3,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar3 = *(long **)(param_1 + 0x200);
    pcVar5 = *(code **)(*plVar3 + 0x198);
    FUN_100ab16ee(&local_d0,"");
    (*pcVar5)(plVar3,&local_d0);
  }
  else {
    if (iVar6 == 1) goto LAB_1009c7e96;
    plVar3 = *(long **)(param_1 + 0x1f8);
    pcVar5 = *(code **)(*plVar3 + 0x198);
    if (iVar6 == 2) {
      FUN_100ab16ee(&local_d0,"");
      (*pcVar5)(plVar3,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar3 = *(long **)(param_1 + 0x200);
      pcVar5 = *(code **)(*plVar3 + 0x198);
      FUN_100ab16ee(&local_d0,"");
      (*pcVar5)(plVar3,&local_d0);
    }
    else {
      FUN_100ab16ee(&local_d0,"ui_rescued_prisoners");
      uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar5)(plVar3,uVar10);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar3 = *(long **)(param_1 + 0x200);
      pcVar5 = *(code **)(*plVar3 + 0x198);
      FUN_100ab16ee(&local_d0,"ui_captured_enemies");
      uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      (*pcVar5)(plVar3,uVar10);
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
LAB_1009c8428:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

