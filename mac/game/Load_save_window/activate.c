// Load_save_window::activate()  macOS 0x10097fcb2

void FUN_10097fcb2(long param_1)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  undefined8 ****ppppuVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int local_9f0;
  undefined1 local_9d8 [8];
  undefined1 *local_9d0;
  undefined1 local_9c0 [128];
  undefined1 local_940 [8];
  undefined1 *local_938;
  undefined1 local_928 [128];
  undefined1 local_8a8 [8];
  undefined1 *local_8a0;
  undefined1 local_890 [128];
  undefined1 local_810 [8];
  undefined1 *local_808;
  undefined1 local_7f8 [128];
  undefined4 local_778;
  undefined4 local_774;
  undefined1 *local_770;
  undefined1 local_760 [488];
  undefined8 local_578;
  undefined4 local_570;
  undefined4 uStack_56c;
  undefined1 *local_568;
  undefined8 local_560;
  undefined1 local_558 [128];
  undefined4 local_4d8;
  undefined1 local_4d4;
  undefined4 local_4d0;
  undefined1 local_4cc;
  undefined4 local_4c8;
  undefined1 *local_4c0;
  undefined8 local_4b8;
  undefined1 local_4b0 [128];
  undefined8 local_430;
  undefined1 local_428;
  undefined1 local_420 [8];
  undefined8 ****local_418 [2];
  undefined8 ***local_408 [16];
  undefined4 local_388;
  undefined4 local_384;
  undefined1 *local_380;
  undefined1 local_370 [496];
  undefined4 local_180 [2];
  undefined1 *local_178;
  undefined8 local_170;
  undefined1 local_168 [128];
  undefined4 local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [132];
  float local_4c;
  int local_48;
  int local_44;
  int local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(bool *)(param_1 + 0xdb0) = *(int *)(DAT_101846b98 + 0x1c) == 5;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_388,"load_save");
  uVar3 = FUN_100981a9f(&local_388);
  *(undefined8 *)(param_1 + 0xc98) = uVar3;
  if (local_380 != local_370) {
    _free(local_380);
  }
  local_178 = local_168;
  local_170 = 0x80;
  local_168[0] = 0;
  local_180[0] = 0;
  local_e0 = local_d0;
  local_d8 = 0x80;
  local_d0[0] = 0;
  local_e8 = 0;
  lVar9 = param_1 + 0x150;
  uVar12 = 0xffffffffffffffff;
  do {
    puVar8 = DAT_103839530;
    if (DAT_103839530 == (undefined8 *)0x0) {
      puVar8 = &DAT_103839530;
    }
    FUN_10093bf01(&local_388,(int)uVar12 + 1,puVar8);
    FUN_100ab16ee(local_420,&local_388);
    local_568 = local_558;
    local_560 = 0x80;
    local_558[0] = 0;
    local_570 = 0;
    local_4c0 = local_4b0;
    local_4b8 = 0x80;
    local_4b0[0] = 0;
    local_4c8 = 0;
    local_4d4 = 0;
    local_4d0 = 0;
    local_428 = 1;
    local_430 = 0;
    local_4d8 = 0;
    local_4cc = 1;
    local_578 = &PTR_FUN_1012c4070;
    ppppuVar11 = local_418[0];
    if (local_418[0] == (undefined8 ****)0x0) {
      ppppuVar11 = local_418;
    }
    cVar2 = FUN_1009819ee(&local_578,ppppuVar11);
    *(undefined4 *)(lVar9 + 0x130) = 0;
    if (cVar2 != '\0') {
      FUN_100981c94(local_180,&local_578);
      fVar14 = local_4c;
      *(undefined4 *)(lVar9 + 0x130) = 1;
      FUN_100ab16ee(local_810,"ui_day_datedisplay");
      lVar4 = FUN_100919c3a(&DAT_1014652a0,local_810);
      iVar10 = (int)(fVar14 * 60.0) % 0x3c;
      iVar7 = (int)fVar14;
      lVar13 = lVar4 + 8;
      if (*(long *)(lVar4 + 8) != 0) {
        lVar13 = *(long *)(lVar4 + 8);
      }
      FUN_1008ee48e(&local_778,0x200,lVar13,(int)(local_4c / 24.0) + 1,
                    iVar7 + (((uint)(iVar7 / 6 + (iVar7 >> 0x1f)) >> 2) - (iVar7 >> 0x1f)) * -0x18,
                    iVar10 / 10,iVar10 % 10);
      if (local_808 != local_7f8) {
        _free(local_808);
      }
      FUN_100ab1816(lVar9,local_180);
      FUN_100ab186c(lVar9 + 0x98,&local_778);
      *(int *)(lVar9 + 0x134) = local_48;
      *(int *)(lVar9 + 0x138) = local_40;
      *(undefined2 *)(lVar9 + 0x13c) = 0;
      *(undefined1 *)(lVar9 + 0x13e) = 0;
      if (local_44 != 0x52445257) {
        *(undefined1 *)(lVar9 + 0x13c) = 1;
      }
      if ((0x496 < local_48) || (local_48 < DAT_1012c2698)) {
        *(undefined1 *)(lVar9 + 0x13d) = 1;
      }
      if (local_40 < DAT_102822d2c) {
        *(undefined1 *)(lVar9 + 0x13e) = 1;
      }
      local_428 = 1;
    }
    local_578 = &PTR_FUN_1012c2740;
    if (local_4c0 != local_4b0) {
      _free(local_4c0);
    }
    if (local_568 != local_558) {
      _free(local_568);
    }
    if (local_418[0] != local_408) {
      _free(local_418[0]);
    }
    lVar9 = lVar9 + 0x140;
    uVar12 = uVar12 + 1;
  } while (uVar12 < 8);
  if (local_e0 != local_d0) {
    _free(local_e0);
  }
  if (local_178 != local_168) {
    _free(local_178);
  }
  lVar9 = 0;
  *(undefined8 *)(param_1 + 0xce0) = 0;
  *(undefined8 *)(param_1 + 0xcd8) = 0;
  *(undefined8 *)(param_1 + 0xcd0) = 0;
  *(undefined8 *)(param_1 + 0xcc8) = 0;
  *(undefined8 *)(param_1 + 0xcc0) = 0;
  *(undefined8 *)(param_1 + 0xcb8) = 0;
  *(undefined8 *)(param_1 + 0xcb0) = 0;
  *(undefined8 *)(param_1 + 0xca8) = 0;
  *(undefined8 *)(param_1 + 0xca0) = 0;
  lVar13 = 0;
  do {
    if ((*(int *)(param_1 + 0x280 + lVar9) != 0) || (*(char *)(param_1 + 0xdb0) != '\0')) {
      uVar3 = *(undefined8 *)(param_1 + 0xc98);
      FUN_100ab16ee(&local_388,"save_b_save_x");
      fVar14 = (float)FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_b_save_y");
      fVar15 = (float)FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_b_save_x_a");
      fVar16 = (float)FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_b_save_y_a");
      fVar17 = (float)FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_b_save_size_y");
      uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_b_save_button_h");
      uVar19 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_578,"");
      local_9f0 = (int)lVar13;
      FUN_100ab16ee(&local_388,"restore_game_panel");
      FUN_100ab16ee(&local_778,"restore_game_panel_down");
      plVar5 = (long *)FUN_100929b78(fVar14 + fVar16 * (float)(local_9f0 % 3),
                                     fVar15 - fVar17 * (float)(local_9f0 / 3),uVar18,0x3fc6f694,
                                     uVar19,uVar3,&local_578,&local_388,&local_778);
      if (local_770 != local_760) {
        _free(local_770);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
      *(long **)(param_1 + 0xca0 + lVar13 * 8) = plVar5;
      if ((undefined8 *)CONCAT44(uStack_56c,local_570) != &local_560) {
        _free((undefined8 *)CONCAT44(uStack_56c,local_570));
        plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
      }
      *(undefined4 *)((long)plVar5 + 0x31c) = 1;
      pcVar1 = *(code **)(*plVar5 + 0x100);
      FUN_100ab16ee(&local_388,"save_b_save_t_s");
      uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      FUN_100ab16ee(&local_778,"save_b_save_t_s");
      uVar19 = FUN_100933d9a(&DAT_1017138e0,&local_778);
      local_578 = (undefined **)CONCAT44(uVar19,uVar18);
      (*pcVar1)(plVar5,&local_578);
      if (local_770 != local_760) {
        _free(local_770);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
      plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
      pcVar1 = *(code **)(*plVar5 + 0x180);
      FUN_100ab16ee(&local_388,"save_b_save_t_c");
      local_778 = FUN_100981c04(&DAT_1017138e0,&local_388);
      (*pcVar1)(plVar5,&local_778);
      if (local_380 != local_370) {
        _free(local_380);
      }
      plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
      pcVar1 = *(code **)(*plVar5 + 0x188);
      FUN_100ab16ee(&local_388,"save_b_save_t_h_c");
      local_778 = FUN_100981c04(&DAT_1017138e0,&local_388);
      (*pcVar1)(plVar5,&local_778);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_name_x");
      uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_name_y");
      uVar19 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_info_x");
      uVar20 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_info_y");
      uVar21 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_error_x");
      uVar22 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      FUN_100ab16ee(&local_388,"save_t_error_y");
      uVar23 = FUN_100933d9a(&DAT_1017138e0,&local_388);
      if (local_380 != local_370) {
        _free(local_380);
      }
      if ((*(char *)(param_1 + 0xdb0) == '\0') || (*(int *)(param_1 + 0x280 + lVar9) != 0)) {
        plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
        local_388 = uVar18;
        local_384 = uVar19;
        (**(code **)(*plVar5 + 0x1b0))(plVar5,param_1 + 0x150 + lVar9,&local_388);
        plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
        lVar4 = param_1 + 0x1e8 + lVar9;
        local_388 = uVar20;
        local_384 = uVar21;
        (**(code **)(*plVar5 + 0x1b0))(plVar5,lVar4,&local_388);
        if (*(char *)(lVar4 + 0xa4) != '\0') {
          plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
          pcVar1 = *(code **)(*plVar5 + 0x1b0);
          FUN_100ab16ee(&local_388,"Incrct. File Type!");
          local_778 = uVar22;
          local_774 = uVar23;
          (*pcVar1)(plVar5,&local_388,&local_778);
          if (local_380 != local_370) {
            _free(local_380);
          }
          goto LAB_10098090a;
        }
        if (*(char *)(param_1 + 0x28d + lVar9) == '\0') {
          if (*(char *)(param_1 + 0x28e + lVar9) == '\0') goto LAB_10098090a;
          plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
          pcVar1 = *(code **)(*plVar5 + 0x1b0);
          FUN_100ab16ee(&local_388,"Incomp. Mod. Ver.!");
          local_778 = uVar22;
          local_774 = uVar23;
          (*pcVar1)(plVar5,&local_388,&local_778);
        }
        else {
          plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
          pcVar1 = *(code **)(*plVar5 + 0x1b0);
          FUN_100ab16ee(&local_388,"Incomp. File Ver.!");
          local_778 = uVar22;
          local_774 = uVar23;
          (*pcVar1)(plVar5,&local_388,&local_778);
        }
      }
      else {
        plVar5 = *(long **)(param_1 + 0xca0 + lVar13 * 8);
        pcVar1 = *(code **)(*plVar5 + 0x1b0);
        FUN_100ab16ee(&local_388,"ui_empty_slot");
        uVar3 = FUN_100919c3a(&DAT_1014652a0,&local_388);
        local_778 = uVar18;
        local_774 = uVar19;
        (*pcVar1)(plVar5,uVar3,&local_778);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
    }
LAB_10098090a:
    lVar13 = lVar13 + 1;
    lVar9 = lVar9 + 0x140;
    if (lVar9 == 0xb40) {
      *(undefined4 *)(param_1 + 0xd10) = 0xffffffff;
      *(undefined8 *)(param_1 + 0xd08) = 0xffffffffffffffff;
      uVar3 = *(undefined8 *)(param_1 + 0xc98);
      if (*(char *)(param_1 + 0xdb0) == '\0') {
        FUN_100ab16ee(&local_578,"ui_restore");
        uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_578);
        FUN_100ab16ee(local_180,"save_b_done_h");
        uVar18 = FUN_100933d9a(&DAT_1017138e0,local_180);
        FUN_100ab16ee(&local_388,"short_button");
        FUN_100ab16ee(&local_778,"short_button_down");
        uVar3 = FUN_100929b78(0,0,uVar18,0x40400000,0x3d9374bc,uVar3,uVar6,&local_388,&local_778);
      }
      else {
        FUN_100ab16ee(&local_578,"ui_save");
        uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_578);
        FUN_100ab16ee(local_180,"save_b_done_h");
        uVar18 = FUN_100933d9a(&DAT_1017138e0,local_180);
        FUN_100ab16ee(&local_388,"short_button");
        FUN_100ab16ee(&local_778,"short_button_down");
        uVar3 = FUN_100929b78(0,0,uVar18,0x40400000,0x3d9374bc,uVar3,uVar6,&local_388,&local_778);
      }
      if (local_770 != local_760) {
        _free(local_770);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
      *(undefined8 *)(param_1 + 0xce8) = uVar3;
      if (local_178 != local_168) {
        _free(local_178);
      }
      if ((undefined8 *)CONCAT44(uStack_56c,local_570) != &local_560) {
        _free((undefined8 *)CONCAT44(uStack_56c,local_570));
      }
      uVar3 = *(undefined8 *)(param_1 + 0xce8);
      FUN_100ab16ee(local_8a8,"save_b_done");
      FUN_100933e0a(uVar3,local_8a8);
      if (local_8a0 != local_890) {
        _free(local_8a0);
      }
      (**(code **)(**(long **)(param_1 + 0xce8) + 0x1c8))();
      uVar3 = *(undefined8 *)(param_1 + 0xc98);
      FUN_100ab16ee(&local_578,"ui_cancel");
      uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_578);
      FUN_100ab16ee(local_180,"save_b_cancel_h");
      uVar18 = FUN_100933d9a(&DAT_1017138e0,local_180);
      FUN_100ab16ee(&local_388,"short_button");
      FUN_100ab16ee(&local_778,"short_button_down");
      uVar3 = FUN_100929b78(0,0,uVar18,0x40400000,0x3d9374bc,uVar3,uVar6,&local_388,&local_778);
      if (local_770 != local_760) {
        _free(local_770);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
      *(undefined8 *)(param_1 + 0xcf0) = uVar3;
      if (local_178 != local_168) {
        _free(local_178);
      }
      if ((undefined8 *)CONCAT44(uStack_56c,local_570) != &local_560) {
        _free((undefined8 *)CONCAT44(uStack_56c,local_570));
      }
      uVar3 = *(undefined8 *)(param_1 + 0xcf0);
      FUN_100ab16ee(local_940,"save_b_cancel");
      FUN_100933e0a(uVar3,local_940);
      if (local_938 != local_928) {
        _free(local_938);
      }
      uVar3 = *(undefined8 *)(param_1 + 0xc98);
      FUN_100ab16ee(&local_578,"ui_delete");
      uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_578);
      FUN_100ab16ee(local_180,"save_b_delete_h");
      uVar18 = FUN_100933d9a(&DAT_1017138e0,local_180);
      FUN_100ab16ee(&local_388,"short_button");
      FUN_100ab16ee(&local_778,"short_button_down");
      uVar3 = FUN_100929b78(0,0,uVar18,0x40400000,0x3d9374bc,uVar3,uVar6,&local_388,&local_778);
      if (local_770 != local_760) {
        _free(local_770);
      }
      if (local_380 != local_370) {
        _free(local_380);
      }
      *(undefined8 *)(param_1 + 0xcf8) = uVar3;
      if (local_178 != local_168) {
        _free(local_178);
      }
      if ((undefined8 *)CONCAT44(uStack_56c,local_570) != &local_560) {
        _free((undefined8 *)CONCAT44(uStack_56c,local_570));
      }
      uVar3 = *(undefined8 *)(param_1 + 0xcf8);
      FUN_100ab16ee(local_9d8,"save_b_delete");
      FUN_100933e0a(uVar3,local_9d8);
      if (local_9d0 != local_9c0) {
        _free(local_9d0);
      }
      (**(code **)(**(long **)(param_1 + 0xcf8) + 0x1c8))();
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

