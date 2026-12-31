// Character_window::update_attribs()  macOS 0x10099b480

void FUN_10099b480(long param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined1 local_730 [8];
  undefined1 *local_728;
  undefined1 local_718 [128];
  undefined1 local_698 [8];
  undefined1 *local_690;
  undefined1 local_680 [128];
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 *local_5f8;
  undefined1 local_5e8 [128];
  undefined1 local_568 [8];
  undefined1 *local_560;
  undefined1 local_550 [488];
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_350 [128];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(DAT_1018450c0 + 0x141a8);
  iVar10 = *(int *)(param_1 + 0x18);
  plVar2 = *(long **)(param_1 + 0x860);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_568,"");
  (*pcVar3)(plVar2,local_568);
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x868);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_568,"");
  (*pcVar3)(plVar2,local_568);
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x888);
  if (*(char *)((long)plVar2 + 0x32a) == '\0') {
    pcVar3 = *(code **)(*plVar2 + 0x198);
    lVar12 = (long)iVar10 * 0x1070;
    if (*(char *)(lVar1 + lVar12) == '\0') {
      lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar1 + 0x1d0 + lVar12);
      lVar12 = lVar1 + 8 + lVar12;
      if (lVar7 != 0) {
        lVar12 = lVar7;
      }
    }
    else {
      lVar12 = lVar1 + 8 + lVar12;
    }
    lVar7 = lVar12 + 8;
    if (*(long *)(lVar12 + 8) != 0) {
      lVar7 = *(long *)(lVar12 + 8);
    }
    FUN_100ab16ee(local_568,lVar7);
    (*pcVar3)(plVar2,local_568);
    if (local_560 != local_550) {
      _free(local_560);
    }
  }
  FUN_100ab16ee(local_568,"ui_level");
  lVar7 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar7 + 8;
  if (*(long *)(lVar7 + 8) != 0) {
    lVar12 = *(long *)(lVar7 + 8);
  }
  lVar7 = (long)iVar10 * 0x1070;
  FUN_1008ee48e(local_238,0x200,lVar12,*(undefined4 *)(lVar1 + 0x2e8 + lVar7));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x868);
  pcVar3 = *(code **)(*plVar2 + 0x1b0);
  FUN_100ab16ee(local_568,local_238);
  FUN_100ab16ee(local_2d0,"char_t_level_x");
  uVar14 = FUN_100933d9a(&DAT_1017138e0,local_2d0);
  FUN_100ab16ee(local_368,"char_t_level_y");
  local_5fc = FUN_100933d9a(&DAT_1017138e0,local_368);
  local_600 = uVar14;
  (*pcVar3)(plVar2,local_568);
  if (local_360 != local_350) {
    _free(local_360);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_560 != local_550) {
    _free(local_560);
  }
  FUN_100ab16ee(local_568,"ui_xp");
  lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar8 + 8;
  if (*(long *)(lVar8 + 8) != 0) {
    lVar12 = *(long *)(lVar8 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar12,*(undefined4 *)(lVar1 + 0x2d4 + lVar7));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x868);
  pcVar3 = *(code **)(*plVar2 + 0x1b0);
  FUN_100ab16ee(local_568,local_238);
  FUN_100ab16ee(local_2d0,"char_t_xp_x");
  uVar14 = FUN_100933d9a(&DAT_1017138e0,local_2d0);
  FUN_100ab16ee(local_368,"char_t_xp_y");
  local_5fc = FUN_100933d9a(&DAT_1017138e0,local_368);
  local_600 = uVar14;
  (*pcVar3)(plVar2,local_568);
  if (local_360 != local_350) {
    _free(local_360);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_560 != local_550) {
    _free(local_560);
  }
  FUN_100ab16ee(local_568,"ui_next_level_at");
  lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar8 + 8;
  if (*(long *)(lVar8 + 8) != 0) {
    lVar12 = *(long *)(lVar8 + 8);
  }
  fVar15 = (float)(int)(&DAT_100b50fa4)[*(int *)(lVar1 + 0x2e8 + lVar7)] * DAT_1014b37bc;
  fVar16 = (float)_floorf();
  FUN_1008ee48e(local_238,0x200,lVar12,(int)fVar16 + (uint)(0.5 < fVar15 - fVar16));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x868);
  pcVar3 = *(code **)(*plVar2 + 0x1b0);
  FUN_100ab16ee(local_568,local_238);
  FUN_100ab16ee(local_2d0,"char_t_next_level_at_x");
  uVar14 = FUN_100933d9a(&DAT_1017138e0,local_2d0);
  FUN_100ab16ee(local_368,"char_t_next_level_at_y");
  local_5fc = FUN_100933d9a(&DAT_1017138e0,local_368);
  local_600 = uVar14;
  (*pcVar3)(plVar2,local_568);
  if (local_360 != local_350) {
    _free(local_360);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_560 != local_550) {
    _free(local_560);
  }
  if ((*(byte *)(lVar1 + 0x268 + lVar7) & 0x10) == 0) {
    FUN_100ab16ee(local_568,"ui_health");
    lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
    lVar12 = lVar8 + 8;
    if (*(long *)(lVar8 + 8) != 0) {
      lVar12 = *(long *)(lVar8 + 8);
    }
    uVar9 = *(ushort *)(lVar1 + 0x2b2 + lVar7) & 0xf;
    if ((int)DAT_103838aec < (int)uVar9) {
      uVar9 = DAT_103838aec;
    }
    FUN_1008ee48e(local_238,0x200,lVar12,*(int *)(lVar1 + 0x290 + lVar7) + 0x23 + uVar9 * 2);
  }
  else {
    FUN_100ab16ee(local_568,"ui_health_player");
    lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
    lVar12 = lVar8 + 8;
    if (*(long *)(lVar8 + 8) != 0) {
      lVar12 = *(long *)(lVar8 + 8);
    }
    uVar9 = *(ushort *)(lVar1 + 0x2b2 + lVar7) & 0xf;
    if ((int)DAT_103838aec < (int)uVar9) {
      uVar9 = DAT_103838aec;
    }
    FUN_1008ee48e(local_238,0x200,lVar12,(int)*(float *)(lVar1 + 0x2d8 + lVar7),
                  *(int *)(lVar1 + 0x290 + lVar7) + 0x23 + uVar9 * 2);
  }
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x868);
  pcVar3 = *(code **)(*plVar2 + 0x1b0);
  FUN_100ab16ee(local_568,local_238);
  FUN_100ab16ee(local_2d0,"char_t_health_x");
  uVar14 = FUN_100933d9a(&DAT_1017138e0,local_2d0);
  FUN_100ab16ee(local_368,"char_t_health_y");
  local_5fc = FUN_100933d9a(&DAT_1017138e0,local_368);
  local_600 = uVar14;
  (*pcVar3)(plVar2,local_568);
  if (local_360 != local_350) {
    _free(local_360);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (local_560 != local_550) {
    _free(local_560);
  }
  FUN_100ab16ee(local_568,"ui_attribute_points");
  lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar8 + 8;
  if (*(long *)(lVar8 + 8) != 0) {
    lVar12 = *(long *)(lVar8 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar12,*(undefined4 *)(lVar1 + 0x2e0 + lVar7));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x898);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_568,local_238);
  (*pcVar3)(plVar2,local_568);
  if (local_560 != local_550) {
    _free(local_560);
  }
  FUN_100ab16ee(local_568,"ui_skill_points");
  lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar8 + 8;
  if (*(long *)(lVar8 + 8) != 0) {
    lVar12 = *(long *)(lVar8 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar12,*(undefined4 *)(lVar1 + 0x2dc + lVar7));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x8a0);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_568,local_238);
  (*pcVar3)(plVar2,local_568);
  if (local_560 != local_550) {
    _free(local_560);
  }
  FUN_100ab16ee(local_568,"ui_weapon_points");
  lVar8 = FUN_100919c3a(&DAT_1014652a0,local_568);
  lVar12 = lVar8 + 8;
  if (*(long *)(lVar8 + 8) != 0) {
    lVar12 = *(long *)(lVar8 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar12,*(undefined4 *)(lVar1 + 0x2e4 + lVar7));
  if (local_560 != local_550) {
    _free(local_560);
  }
  plVar2 = *(long **)(param_1 + 0x8a8);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_568,local_238);
  (*pcVar3)(plVar2,local_568);
  if (local_560 != local_550) {
    _free(local_560);
  }
  uVar11 = 0;
  do {
    iVar10 = (int)uVar11;
    if (iVar10 == 2) {
      FUN_100ab16ee(&local_600,"ui_int");
      lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_600);
      bVar13 = true;
      bVar6 = false;
      bVar5 = false;
LAB_10099befe:
      bVar4 = false;
    }
    else {
      if (iVar10 == 1) {
        FUN_100ab16ee(local_368,"ui_agi");
        lVar12 = FUN_100919c3a(&DAT_1014652a0,local_368);
        bVar5 = true;
        bVar6 = false;
LAB_10099befb:
        bVar13 = false;
        goto LAB_10099befe;
      }
      if (iVar10 == 0) {
        FUN_100ab16ee(local_2d0,"ui_str");
        lVar12 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
        bVar6 = true;
        bVar5 = false;
        goto LAB_10099befb;
      }
      FUN_100ab16ee(local_698,"ui_cha");
      lVar12 = FUN_100919c3a(&DAT_1014652a0,local_698);
      bVar4 = true;
      bVar6 = false;
      bVar5 = false;
      bVar13 = false;
    }
    lVar8 = lVar12 + 8;
    if (*(long *)(lVar12 + 8) != 0) {
      lVar8 = *(long *)(lVar12 + 8);
    }
    FUN_1008ee48e(local_568,0x200,"%s: %d",lVar8,
                  *(undefined4 *)
                   ((long)*(int *)(param_1 + 0x18) * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8) +
                    0x290 + uVar11 * 4));
    if ((bVar4) && (local_690 != local_680)) {
      _free(local_690);
    }
    if ((bVar13) && (local_5f8 != local_5e8)) {
      _free(local_5f8);
    }
    if ((bVar5) && (local_360 != local_350)) {
      _free(local_360);
    }
    if ((bVar6) && (local_2c8 != local_2b8)) {
      _free(local_2c8);
    }
    plVar2 = *(long **)(param_1 + 0x798 + uVar11 * 8);
    pcVar3 = *(code **)(*plVar2 + 0x198);
    FUN_100ab16ee(local_730,local_568);
    (*pcVar3)(plVar2,local_730);
    if (local_728 != local_718) {
      _free(local_728);
    }
    plVar2 = *(long **)(param_1 + 0x7b8 + uVar11 * 8);
    if (*(int *)(lVar1 + 0x2e0 + lVar7) < 1) {
      (**(code **)(*plVar2 + 0x1b8))();
    }
    else {
      (**(code **)(*plVar2 + 0x1c0))();
    }
    bVar13 = 2 < uVar11;
    uVar11 = uVar11 + 1;
    if (bVar13) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

