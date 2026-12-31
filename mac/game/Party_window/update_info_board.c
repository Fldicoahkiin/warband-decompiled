// Party_window::update_info_board()  macOS 0x1009c175e

void FUN_1009c175e(long param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  ulong uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  long lVar24;
  int *piVar25;
  void *pvVar26;
  undefined8 uVar27;
  byte *pbVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long *plVar36;
  bool bVar37;
  bool bVar38;
  undefined4 uVar39;
  undefined1 local_948 [8];
  undefined1 *local_940;
  undefined1 local_930 [128];
  undefined1 local_8b0 [8];
  undefined1 *local_8a8;
  undefined1 local_898 [128];
  int local_818 [2];
  undefined1 *local_810;
  undefined1 local_800 [496];
  undefined4 local_610;
  undefined4 local_60c;
  undefined1 *local_608;
  undefined8 local_600;
  undefined1 local_5f8 [128];
  undefined1 local_578 [8];
  undefined1 *local_570;
  undefined1 local_560 [496];
  int local_370 [2];
  undefined1 *local_368;
  undefined1 local_358 [128];
  undefined1 local_2d8 [8];
  undefined1 *local_2d0;
  undefined1 local_2c0 [496];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar36 = *(long **)(param_1 + 0x238);
  pcVar8 = *(code **)(*plVar36 + 0x198);
  FUN_100ab16ee(local_2d8,"");
  (*pcVar8)(plVar36,local_2d8);
  if (local_2d0 != local_2c0) {
    _free(local_2d0);
  }
  (**(code **)(**(long **)(param_1 + 0x198) + 0x1c8))();
  *(undefined1 *)(param_1 + 0xf2f0) = 1;
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1c8))();
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c8))();
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c8))();
  if (*(long **)(param_1 + 0x1b0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1b8))();
  }
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x1c0) + 0x1c8))();
  (**(code **)(**(long **)(param_1 + 0x1c8) + 0x1c8))();
  (**(code **)(**(long **)(param_1 + 0x188) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x218) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x220) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x228) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x180) + 0x1b8))();
  if (*(long *)(param_1 + 0xf2f8) != 0) {
    plVar36 = *(long **)(param_1 + 0x210);
    pcVar8 = *(code **)(*plVar36 + 0x198);
    FUN_100ab16ee(local_2d8,"");
    (*pcVar8)(plVar36,local_2d8);
    if (local_2d0 != local_2c0) {
      _free(local_2d0);
    }
    (**(code **)(**(long **)(param_1 + 0xf2f8) + 0x130))(*(long **)(param_1 + 0xf2f8),0,0);
  }
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  lVar24 = (long)*(int *)(param_1 + 0x62cc);
  if (lVar24 == -1) goto LAB_1009c2fbf;
  iVar23 = *(int *)(param_1 + 0x62c4);
  if (((long)iVar23 == -1) || (lVar33 = (long)*(int *)(param_1 + 0x62c8), lVar33 == -1))
  goto LAB_1009c2fbf;
  iVar21 = *(int *)(param_1 + 0x14);
  if (iVar23 == 0) {
    piVar25 = (int *)(lVar33 * 0x800 + param_1 + 0x42b0 + lVar24 * 4);
    iVar23 = *(int *)(DAT_1018450c0 + 0x738);
  }
  else {
    piVar25 = (int *)(lVar33 * 0x800 + (long)iVar23 * 0x1000 + param_1 + 0x42b0 + lVar24 * 4);
    iVar23 = iVar21;
    iVar21 = *(int *)(DAT_1018450c0 + 0x738);
  }
  iVar3 = *piVar25;
  iVar19 = FUN_10090e124(DAT_1018450c0 + 0x870,iVar23);
  if (((iVar3 < 0) || (iVar19 == 0)) ||
     (lVar24 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23),
     (ulong)(*(long *)(lVar24 + 0x268) - *(long *)(lVar24 + 0x260) >> 5) <= (ulong)(long)iVar3))
  goto LAB_1009c2fbf;
  lVar24 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23);
  lVar24 = *(long *)(lVar24 + 0x260);
  lVar33 = (long)iVar3 * 0x20;
  iVar19 = *(int *)(lVar24 + 4 + lVar33);
  lVar34 = (long)iVar19;
  if (lVar34 < 0) goto LAB_1009c2fbf;
  iVar4 = *(int *)(lVar24 + lVar33);
  uVar5 = *(uint *)(lVar24 + 8 + lVar33);
  iVar6 = *(int *)(lVar24 + 0x14 + lVar33);
  lVar24 = *(long *)(DAT_1018450c0 + 0x141a8);
  iVar32 = *(int *)(param_1 + 0x62c8);
  local_818[0] = DAT_101846cac;
  if (-1 < DAT_101846cac) {
    plVar36 = *(long **)(param_1 + 0xf2f8);
    if (plVar36 == (long *)0x0) {
      pvVar26 = operator_new(0x318);
      FUN_1009299b8(pvVar26);
      *(void **)(param_1 + 0xf2f8) = pvVar26;
      FUN_100ab16ee(local_578,"party_i_character");
      FUN_100933e0a(pvVar26,local_578);
      if (local_570 != local_560) {
        _free(local_570);
      }
      (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
                (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0xf2f8));
      plVar36 = *(long **)(param_1 + 0xf2f8);
    }
    pcVar8 = *(code **)(*plVar36 + 0x130);
    local_370[0] = iVar32 + iVar19 * 2;
    uVar27 = FUN_10095e87c(&DAT_101846c70,local_818);
    (*pcVar8)(plVar36,0,uVar27);
    plVar36 = *(long **)(param_1 + 0x210);
    pcVar8 = *(code **)(*plVar36 + 0x198);
    lVar33 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar35 = lVar34 * 0x1070;
    if (*(char *)(lVar33 + lVar35) == '\0') {
      lVar29 = FUN_1009094bc(&DAT_1014652a0,lVar33 + 0x1d0 + lVar35);
      lVar33 = lVar33 + 8 + lVar35;
      if (lVar29 != 0) {
        lVar33 = lVar29;
      }
    }
    else {
      lVar33 = lVar33 + 8 + lVar35;
    }
    (*pcVar8)(plVar36,lVar33);
    FUN_1009c1604(*(undefined8 *)(param_1 + 0xf2f8),local_818[0]);
  }
  iVar32 = *(int *)(param_1 + 8);
  if (iVar32 == 0) {
    if ((*(int *)(param_1 + 0x62cc) != -1) &&
       ((*(int *)(param_1 + 0x62cc) != 0 || (*(int *)(param_1 + 0x62c8) != 0)))) {
      (**(code **)(**(long **)(param_1 + 0x198) + 0x1d0))();
      iVar32 = *(int *)(param_1 + 8);
      goto LAB_1009c1c20;
    }
switchD_1009c1c40_caseD_0:
    if (*(int *)(param_1 + 0x62c4) == 0) {
      FUN_100ab16ee(local_578,"ui_disband");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    else if ((uVar5 & 1) == 0) {
      FUN_100ab16ee(local_578,"ui_take_back");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    else {
      FUN_100ab16ee(local_578,"ui_take_prisoner");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    FUN_100ab1816(local_d0,uVar27);
    if (local_570 != local_560) {
      _free(local_570);
    }
    if ((*(int *)(param_1 + 0x62cc) == -1) ||
       ((*(int *)(param_1 + 0x62cc) == 0 && *(int *)(param_1 + 0x62c4) == 0 &&
        (*(int *)(param_1 + 0x62c8) == 0)))) goto LAB_1009c2026;
LAB_1009c20d5:
    bVar17 = 1;
    goto LAB_1009c20d8;
  }
LAB_1009c1c20:
  switch(iVar32) {
  case 0:
  case 5:
    goto switchD_1009c1c40_caseD_0;
  case 1:
  case 6:
  case 7:
    if (*(int *)(param_1 + 0x62c4) == 0) {
      FUN_100ab16ee(local_578,"ui_give");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    else {
      FUN_100ab16ee(local_578,"ui_take");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    FUN_100ab1816(local_d0,uVar27);
    if (local_570 != local_560) {
      _free(local_570);
    }
    if ((((*(int *)(param_1 + 0x62cc) != 0) || (*(int *)(param_1 + 0x62c8) != 0)) ||
        (*(int *)(param_1 + 8) == 6)) &&
       (((*(int *)(param_1 + 0x62c4) == 0 && (*(int *)(param_1 + 0x62c8) == 0)) ||
        (*(int *)(param_1 + 8) != 7)))) goto LAB_1009c20d5;
    goto LAB_1009c2026;
  case 2:
    FUN_100ab16ee(local_578,"ui_sell");
    uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    FUN_100ab1816(local_d0,uVar27);
    if (local_570 != local_560) {
      _free(local_570);
    }
    bVar17 = 0;
    if (((uVar5 & 1) != 0) && (*(int *)(param_1 + 0x62c4) == 0)) {
      DAT_10145d678 = 1;
      bVar17 = FUN_1008eb6ae(DAT_1018450c0,0xf,lVar34,0);
      bVar17 = bVar17 ^ 1 | DAT_10145d678 != 0;
    }
    break;
  case 3:
    FUN_100ab16ee(local_578,"ui_hire");
    uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    FUN_100ab1816(local_d0,uVar27);
    if (local_570 != local_560) {
      _free(local_570);
    }
    if (*(int *)(param_1 + 0x62c4) != 0) {
      uVar7 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                       (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070);
      iVar32 = *(int *)(param_1 + 0x62b4);
      iVar20 = FUN_1009c3a34(DAT_1018450c0,lVar34);
      bVar17 = 1;
      if ((uint)(iVar20 - iVar32) <= uVar7) break;
      plVar36 = *(long **)(param_1 + 0x238);
      pcVar8 = *(code **)(*plVar36 + 0x1b0);
      FUN_100ab16ee(local_578,"ui_notification_cant_hire");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
      FUN_100ab16ee(local_818,"party_info_warn_x");
      uVar39 = FUN_100933d9a(&DAT_1017138e0,local_818);
      FUN_100ab16ee(local_370,"party_info_warn_y");
      local_60c = FUN_100933d9a(&DAT_1017138e0,local_370);
      local_610 = uVar39;
      (*pcVar8)(plVar36,uVar27);
      if (local_368 != local_358) {
        _free(local_368);
      }
      if (local_810 != local_800) {
        _free(local_810);
      }
      if (local_570 != local_560) {
        _free(local_570);
      }
    }
LAB_1009c2026:
    bVar17 = 0;
    break;
  case 4:
    if (*(int *)(param_1 + 0x62c4) == 0) {
      FUN_100ab16ee(local_578,"ui_uncapture");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    else if ((uVar5 & 1) == 0) {
      FUN_100ab16ee(local_578,"ui_hire");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    else {
      FUN_100ab16ee(local_578,"ui_capture");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
    }
    FUN_100ab1816(local_d0,uVar27);
    if (local_570 != local_560) {
      _free(local_570);
    }
    goto LAB_1009c20d5;
  default:
    bVar17 = 0;
  }
LAB_1009c20d8:
  if (iVar23 == *(int *)(DAT_1018450c0 + 0x738)) {
    lVar33 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23);
    if ((long)*(int *)(lVar33 + 0x278) < 1) {
      lVar35 = 0;
    }
    else {
      pbVar28 = (byte *)(*(long *)(lVar33 + 0x260) + 8);
      lVar35 = 0;
      do {
        if ((*pbVar28 & 1) != 0) break;
        lVar35 = lVar35 + 1;
        pbVar28 = pbVar28 + 0x20;
      } while (lVar35 < *(int *)(lVar33 + 0x278));
    }
    if ((1 < iVar3) && (iVar3 < (int)lVar35)) {
      (**(code **)(**(long **)(param_1 + 0x1c0) + 0x1d0))();
    }
    if ((0 < iVar3) && (iVar3 < (int)lVar35 + -1)) {
      (**(code **)(**(long **)(param_1 + 0x1c8) + 0x1d0))();
    }
  }
  if (bVar17 == 0) {
LAB_1009c22ac:
    bVar17 = 0;
  }
  else {
    uVar27 = FUN_100909698(DAT_1018450c0 + 0x870,iVar21);
    iVar21 = FUN_100912d9c(uVar27,lVar34,uVar5,1);
    if (iVar21 == -1) {
      plVar36 = *(long **)(param_1 + 0x238);
      pcVar8 = *(code **)(*plVar36 + 0x1b0);
      FUN_100ab16ee(local_578,"ui_party_capcity_reached");
      uVar27 = FUN_100919c3a(&DAT_1014652a0,local_578);
      FUN_100ab16ee(local_818,"party_info_warn_x");
      uVar39 = FUN_100933d9a(&DAT_1017138e0,local_818);
      FUN_100ab16ee(local_370,"party_info_warn_y");
      local_60c = FUN_100933d9a(&DAT_1017138e0,local_370);
      local_610 = uVar39;
      (*pcVar8)(plVar36,uVar27);
      if (local_368 != local_358) {
        _free(local_368);
      }
      if (local_810 != local_800) {
        _free(local_810);
      }
      if (local_570 != local_560) {
        _free(local_570);
      }
      goto LAB_1009c22ac;
    }
  }
  lVar33 = lVar34 * 0x1070;
  uVar9 = *(ulong *)(lVar24 + 0x268 + lVar33);
  if (((uVar9 & 0x10) == 0) || (*(int *)(param_1 + 0x62c4) != 0)) {
    if ((uVar9 & 0x10000000) != 0) goto LAB_1009c22e9;
LAB_1009c22ec:
    if ((((*(int *)(param_1 + 8) == 5) || (*(int *)(param_1 + 8) == 0)) &&
        (*(int *)(param_1 + 0x62c4) == 0)) &&
       ((lVar35 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23), *(long *)(lVar35 + 0x5360) != 0 &&
        (lVar35 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23),
        *(int *)(*(long *)(lVar35 + 0x5360) + 8) == DAT_1014b365c)))) {
      bVar17 = 0;
    }
  }
  else if (((uVar9 & 0x10000000) != 0) || (*(int *)(param_1 + 8) != 6)) {
LAB_1009c22e9:
    bVar17 = 0;
    goto LAB_1009c22ec;
  }
  if ((bVar17 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1d0))();
    *(undefined1 *)(param_1 + 0xf2f0) = 0;
  }
  FUN_100ab1754(local_370,(long)local_d0);
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x198))(*(long **)(param_1 + 0x1b8),local_370);
  local_608 = local_5f8;
  local_600 = 0x80;
  local_5f8[0] = 0;
  local_610 = 0;
  FUN_1008ee48e(local_578,0x200,"");
  if (((uVar5 & 1) == 0) && (iVar19 != *(int *)(DAT_1018450c0 + 0x74c))) {
    if ((*(int *)(param_1 + 0x62c4) == 1) && (*(int *)(param_1 + 8) == 3)) {
      FUN_100ab16ee(local_818,"ui_joining_cost_weekly_wage");
      lVar29 = FUN_100919c3a(&DAT_1014652a0,local_818);
      lVar35 = lVar29 + 8;
      if (*(long *)(lVar29 + 8) != 0) {
        lVar35 = *(long *)(lVar29 + 8);
      }
      uVar39 = FUN_1009c3a34(DAT_1018450c0,lVar34);
      uVar22 = FUN_1009c7426(DAT_1018450c0,lVar34);
      FUN_1008ee48e(local_578,0x200,lVar35,uVar39,uVar22);
    }
    else {
      FUN_100ab16ee(local_818,"ui_weekly_wage");
      lVar29 = FUN_100919c3a(&DAT_1014652a0,local_818);
      lVar35 = *(long *)(lVar29 + 8);
      uVar39 = FUN_1009c7426(DAT_1018450c0,lVar34);
      lVar29 = lVar29 + 8;
      if (lVar35 != 0) {
        lVar29 = lVar35;
      }
      FUN_1008ee48e(local_578,0x200,lVar29,uVar39);
    }
    if (local_810 != local_800) {
      _free(local_810);
    }
    plVar36 = *(long **)(param_1 + 0x188);
    pcVar8 = *(code **)(*plVar36 + 0x198);
    FUN_100ab16ee(local_818,local_578);
    (*pcVar8)(plVar36,local_818);
    if (local_810 != local_800) {
      _free(local_810);
    }
    (**(code **)(**(long **)(param_1 + 0x188) + 0x1c0))();
    if (iVar19 < 0) {
      iVar21 = 0;
    }
    else {
      iVar21 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec + lVar33);
    }
    FUN_100ab1816(&local_610,DAT_1018450c0 + 0x1e0 + (long)iVar21 * 0x98);
    FUN_1008eb6ae(DAT_1018450c0,0x2d,lVar34,0);
    FUN_100ab16ee(local_8b0,"ui_morale");
    lVar29 = FUN_100919c3a(&DAT_1014652a0,local_8b0);
    lVar35 = lVar29 + 8;
    if (*(long *)(lVar29 + 8) != 0) {
      lVar35 = *(long *)(lVar29 + 8);
    }
    if (DAT_10145d678 < 10) {
      FUN_100ab16ee(local_948,"ui_terrible");
      lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
      bVar16 = true;
      bVar38 = false;
      bVar15 = false;
      bVar37 = false;
      bVar14 = false;
      bVar13 = false;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
    }
    else {
      if (DAT_10145d678 < 0x14) {
        FUN_100ab16ee(local_948,"ui_very_low");
        lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
        bVar38 = true;
        bVar15 = false;
LAB_1009c283a:
        bVar37 = false;
LAB_1009c2844:
        bVar14 = false;
LAB_1009c284e:
        bVar13 = false;
LAB_1009c2858:
        bVar12 = false;
LAB_1009c2862:
        bVar11 = false;
LAB_1009c2864:
        bVar10 = false;
      }
      else {
        if (DAT_10145d678 < 0x1e) {
          FUN_100ab16ee(local_948,"ui_low");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar15 = true;
          bVar38 = false;
          goto LAB_1009c283a;
        }
        if (DAT_10145d678 < 0x28) {
          FUN_100ab16ee(local_948,"ui_below_average");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar37 = true;
          bVar38 = false;
          bVar15 = false;
          goto LAB_1009c2844;
        }
        if (DAT_10145d678 < 0x3c) {
          FUN_100ab16ee(local_948,"ui_average");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar14 = true;
          bVar38 = false;
          bVar15 = false;
          bVar37 = false;
          goto LAB_1009c284e;
        }
        if (DAT_10145d678 < 0x46) {
          FUN_100ab16ee(local_948,"ui_above_average");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar13 = true;
          bVar38 = false;
          bVar15 = false;
          bVar37 = false;
          bVar14 = false;
          goto LAB_1009c2858;
        }
        if (DAT_10145d678 < 0x50) {
          FUN_100ab16ee(local_948,"ui_high");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar12 = true;
          bVar38 = false;
          bVar15 = false;
          bVar37 = false;
          bVar14 = false;
          bVar13 = false;
          goto LAB_1009c2862;
        }
        if (DAT_10145d678 < 0x5a) {
          FUN_100ab16ee(local_948,"ui_very_high");
          lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
          bVar11 = true;
          bVar38 = false;
          bVar15 = false;
          bVar37 = false;
          bVar14 = false;
          bVar13 = false;
          bVar12 = false;
          goto LAB_1009c2864;
        }
        FUN_100ab16ee(local_948,"ui_excellent");
        lVar29 = FUN_100919c3a(&DAT_1014652a0,local_948);
        bVar10 = true;
        bVar38 = false;
        bVar15 = false;
        bVar37 = false;
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        bVar11 = false;
      }
      bVar16 = false;
    }
    lVar30 = lVar29 + 8;
    if (*(long *)(lVar29 + 8) != 0) {
      lVar30 = *(long *)(lVar29 + 8);
    }
    FUN_1008ee48e(local_818,0x200,lVar35,lVar30);
    if ((bVar10) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar11) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar12) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar13) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar14) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar37) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar15) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar38) && (local_940 != local_930)) {
      _free(local_940);
    }
    if ((bVar16) && (local_940 != local_930)) {
      _free(local_940);
    }
    if (local_8a8 != local_898) {
      _free(local_8a8);
    }
    plVar36 = *(long **)(param_1 + 0x220);
    pcVar8 = *(code **)(*plVar36 + 0x198);
    FUN_100ab16ee(local_8b0,local_818);
    (*pcVar8)(plVar36,local_8b0);
    if (local_8a8 != local_898) {
      _free(local_8a8);
    }
    (**(code **)(**(long **)(param_1 + 0x218) + 0x1c0))();
    (**(code **)(**(long **)(param_1 + 0x220) + 0x1c0))();
    (**(code **)(**(long **)(param_1 + 0x228) + 0x198))(*(long **)(param_1 + 0x228),&local_610);
    (**(code **)(**(long **)(param_1 + 0x228) + 0x1c0))();
  }
  else if ((*(int *)(param_1 + 8) == 2) && ((bVar17 & 1) != 0)) {
    FUN_100ab16ee(local_818,"ui_price");
    lVar30 = FUN_100919c3a(&DAT_1014652a0,local_818);
    lVar35 = DAT_1018450c0;
    lVar29 = lVar30 + 8;
    if (*(long *)(lVar30 + 8) != 0) {
      lVar29 = *(long *)(lVar30 + 8);
    }
    DAT_10145d678 = 0;
    cVar18 = FUN_1008eb6ae(DAT_1018450c0,0xe,lVar34,*(undefined4 *)(DAT_1018450c0 + 0x738));
    if (cVar18 == '\0') {
      uVar39 = *(undefined4 *)(lVar35 + 0x141cc);
    }
    else {
      uVar39 = (undefined4)DAT_10145d678;
    }
    FUN_1008ee48e(local_578,0x200,lVar29,uVar39);
    if (local_810 != local_800) {
      _free(local_810);
    }
    plVar36 = *(long **)(param_1 + 0x188);
    pcVar8 = *(code **)(*plVar36 + 0x198);
    FUN_100ab16ee(local_818,local_578);
    (*pcVar8)(plVar36,local_818);
    if (local_810 != local_800) {
      _free(local_810);
    }
    (**(code **)(**(long **)(param_1 + 0x188) + 0x1c0))();
  }
  FUN_1008ee48e(local_2d8,0x200,"");
  if (*(int *)(param_1 + 0x62c4) == 0) {
    bVar38 = false;
    if (((uVar5 & 1) != 0) || ((*(ulong *)(lVar24 + 0x268 + lVar33) & 0x10) != 0))
    goto LAB_1009c2a68;
    FUN_100ab16ee(local_818,"ui_number_ready_to_upgrade");
    lVar29 = FUN_100919c3a(&DAT_1014652a0,local_818);
    lVar35 = lVar29 + 8;
    if (*(long *)(lVar29 + 8) != 0) {
      lVar35 = *(long *)(lVar29 + 8);
    }
    FUN_1008ee48e(local_2d8,0x200,lVar35,iVar6);
    if (local_810 != local_800) {
      _free(local_810);
    }
    puVar1 = (uint *)(lVar24 + 0x288 + lVar33);
    if (*puVar1 == 0) {
      bVar38 = false;
    }
    else {
      FUN_1008eb6ae(DAT_1018450c0,0x2c,lVar34,0);
      FUN_100ab16ee(local_8b0,"ui_upgrade_to_value");
      lVar29 = FUN_100919c3a(&DAT_1014652a0,local_8b0);
      lVar35 = lVar29 + 8;
      if (*(long *)(lVar29 + 8) != 0) {
        lVar35 = *(long *)(lVar29 + 8);
      }
      lVar29 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar30 = (ulong)*puVar1 * 0x1070;
      if (*(char *)(lVar29 + lVar30) == '\0') {
        lVar31 = FUN_1009094bc(&DAT_1014652a0,lVar29 + 0x1d0 + lVar30);
        lVar29 = lVar29 + 8 + lVar30;
        if (lVar31 != 0) {
          lVar29 = lVar31;
        }
      }
      else {
        lVar29 = lVar29 + 8 + lVar30;
      }
      lVar30 = lVar29 + 8;
      if (*(long *)(lVar29 + 8) != 0) {
        lVar30 = *(long *)(lVar29 + 8);
      }
      FUN_1008ee48e(local_818,0x200,lVar35,lVar30,DAT_10145d678);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a0);
      pcVar8 = *(code **)(*plVar36 + 0x198);
      FUN_100ab16ee(local_8b0,local_818);
      (*pcVar8)(plVar36,local_8b0);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a0);
      pcVar8 = *(code **)(*plVar36 + 0x180);
      FUN_100ab16ee(local_8b0,"party_b_member_t_c");
      FUN_100981c04(&DAT_1017138e0,local_8b0);
      (*pcVar8)(plVar36);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      bVar38 = true;
    }
    puVar2 = (uint *)(lVar24 + 0x28c + lVar33);
    if (*puVar2 == 0) {
      bVar15 = false;
    }
    else {
      FUN_1008eb6ae(DAT_1018450c0,0x2c,lVar34,0);
      FUN_100ab16ee(local_8b0,"ui_upgrade_to_value");
      lVar35 = FUN_100919c3a(&DAT_1014652a0,local_8b0);
      lVar34 = lVar35 + 8;
      if (*(long *)(lVar35 + 8) != 0) {
        lVar34 = *(long *)(lVar35 + 8);
      }
      lVar35 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar29 = (ulong)*puVar2 * 0x1070;
      if (*(char *)(lVar35 + lVar29) == '\0') {
        lVar30 = FUN_1009094bc(&DAT_1014652a0,lVar35 + 0x1d0 + lVar29);
        lVar35 = lVar35 + 8 + lVar29;
        if (lVar30 != 0) {
          lVar35 = lVar30;
        }
      }
      else {
        lVar35 = lVar35 + 8 + lVar29;
      }
      lVar29 = lVar35 + 8;
      if (*(long *)(lVar35 + 8) != 0) {
        lVar29 = *(long *)(lVar35 + 8);
      }
      FUN_1008ee48e(local_818,0x200,lVar34,lVar29,DAT_10145d678);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a8);
      pcVar8 = *(code **)(*plVar36 + 0x198);
      FUN_100ab16ee(local_8b0,local_818);
      (*pcVar8)(plVar36,local_8b0);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a8);
      pcVar8 = *(code **)(*plVar36 + 0x180);
      FUN_100ab16ee(local_8b0,"party_b_member_t_c");
      FUN_100981c04(&DAT_1017138e0,local_8b0);
      (*pcVar8)(plVar36);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      bVar15 = true;
    }
    if (bVar38) {
      if (*(long **)(param_1 + 0x1b0) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1d0))();
        (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1c0))();
      }
      (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c0))();
      (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1c8))();
      if (iVar6 == 0) goto LAB_1009c33ad;
      uVar27 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23);
      iVar21 = FUN_100912d9c(uVar27,*puVar1,0,0);
      bVar37 = iVar21 != -1;
      if (bVar15) goto LAB_1009c33bd;
LAB_1009c343d:
      bVar38 = false;
    }
    else {
LAB_1009c33ad:
      bVar37 = false;
      bVar38 = false;
      if (!bVar15) goto LAB_1009c2a68;
LAB_1009c33bd:
      if (*(long **)(param_1 + 0x1b0) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1d0))();
        (**(code **)(**(long **)(param_1 + 0x1b0) + 0x1c0))();
      }
      (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c0))();
      (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c8))();
      if (iVar6 == 0) goto LAB_1009c343d;
      uVar27 = FUN_100909698(DAT_1018450c0 + 0x870,iVar23);
      iVar23 = FUN_100912d9c(uVar27,*puVar2,0,0);
      bVar38 = iVar23 != -1;
    }
    if (!bVar37) goto LAB_1009c2a68;
    bVar15 = true;
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1d0))();
  }
  else {
    bVar38 = false;
LAB_1009c2a68:
    bVar15 = false;
    if (((uVar5 & 1) == 0) && (iVar4 <= iVar6)) {
      bVar15 = true;
      (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1d0))();
    }
  }
  if (bVar38) {
    bVar38 = true;
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1d0))();
  }
  else {
    bVar38 = false;
    if (((uVar5 & 1) == 0) && (iVar4 <= iVar6)) {
      bVar38 = true;
      (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1d0))();
    }
  }
  if (iVar6 != 0) {
    if (!bVar38) {
      FUN_100ab16ee(local_8b0,"ui_notification_no_slot_for_upgrade");
      lVar35 = FUN_100919c3a(&DAT_1014652a0,local_8b0);
      lVar34 = lVar35 + 8;
      if (*(long *)(lVar35 + 8) != 0) {
        lVar34 = *(long *)(lVar35 + 8);
      }
      lVar35 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar29 = (ulong)*(uint *)(lVar24 + 0x28c + lVar33) * 0x1070;
      if (*(char *)(lVar35 + lVar29) == '\0') {
        lVar30 = FUN_1009094bc(&DAT_1014652a0,lVar35 + 0x1d0 + lVar29);
        lVar35 = lVar35 + 8 + lVar29;
        if (lVar30 != 0) {
          lVar35 = lVar30;
        }
      }
      else {
        lVar35 = lVar35 + 8 + lVar29;
      }
      lVar29 = lVar35 + 8;
      if (*(long *)(lVar35 + 8) != 0) {
        lVar29 = *(long *)(lVar35 + 8);
      }
      FUN_1008ee48e(local_818,0x200,lVar34,lVar29);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a8);
      pcVar8 = *(code **)(*plVar36 + 0x198);
      FUN_100ab16ee(local_8b0,local_818);
      (*pcVar8)(plVar36,local_8b0);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a8);
      pcVar8 = *(code **)(*plVar36 + 0x180);
      FUN_100ab16ee(local_8b0,"party_b_upgrade_t_c_passive");
      FUN_100981c04(&DAT_1017138e0,local_8b0);
      (*pcVar8)(plVar36);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
    }
    if (!bVar15) {
      FUN_100ab16ee(local_8b0,"ui_notification_no_slot_for_upgrade");
      lVar35 = FUN_100919c3a(&DAT_1014652a0,local_8b0);
      lVar34 = lVar35 + 8;
      if (*(long *)(lVar35 + 8) != 0) {
        lVar34 = *(long *)(lVar35 + 8);
      }
      lVar35 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar24 = (ulong)*(uint *)(lVar24 + 0x288 + lVar33) * 0x1070;
      if (*(char *)(lVar35 + lVar24) == '\0') {
        lVar33 = FUN_1009094bc(&DAT_1014652a0,lVar35 + 0x1d0 + lVar24);
        lVar24 = lVar35 + 8 + lVar24;
        if (lVar33 != 0) {
          lVar24 = lVar33;
        }
      }
      else {
        lVar24 = lVar35 + 8 + lVar24;
      }
      lVar33 = lVar24 + 8;
      if (*(long *)(lVar24 + 8) != 0) {
        lVar33 = *(long *)(lVar24 + 8);
      }
      FUN_1008ee48e(local_818,0x200,lVar34,lVar33);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a0);
      pcVar8 = *(code **)(*plVar36 + 0x198);
      FUN_100ab16ee(local_8b0,local_818);
      (*pcVar8)(plVar36,local_8b0);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
      plVar36 = *(long **)(param_1 + 0x1a0);
      pcVar8 = *(code **)(*plVar36 + 0x180);
      FUN_100ab16ee(local_8b0,"party_b_upgrade_t_c_passive");
      FUN_100981c04(&DAT_1017138e0,local_8b0);
      (*pcVar8)(plVar36);
      if (local_8a8 != local_898) {
        _free(local_8a8);
      }
    }
    (**(code **)(**(long **)(param_1 + 0x180) + 0x1c0))();
  }
  plVar36 = *(long **)(param_1 + 0x180);
  pcVar8 = *(code **)(*plVar36 + 0x198);
  FUN_100ab16ee(local_818,local_2d8);
  (*pcVar8)(plVar36,local_818);
  if (local_810 != local_800) {
    _free(local_810);
  }
  if (*(int *)(param_1 + 8) == 3) {
    if (*(int *)(param_1 + 0x62c4) == 0) {
      (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1c8))();
      *(undefined1 *)(param_1 + 0xf2f0) = 1;
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1c0))();
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1c0))();
  }
  if (local_608 != local_5f8) {
    _free(local_608);
  }
  if (local_368 != local_358) {
    _free(local_368);
  }
LAB_1009c2fbf:
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

