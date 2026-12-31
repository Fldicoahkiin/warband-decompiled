// Load_save_window::check(float)  macOS 0x1009810a4

void FUN_1009810a4(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined **local_4c0;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined1 *local_4b0;
  undefined8 local_4a8;
  undefined1 local_4a0 [128];
  undefined4 local_420;
  undefined1 local_41c;
  undefined4 local_418;
  undefined1 local_414;
  undefined4 local_410;
  undefined1 *local_408;
  undefined8 local_400;
  undefined1 local_3f8 [128];
  undefined8 local_378;
  undefined1 local_370;
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_350 [128];
  undefined4 local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  char local_238 [8];
  undefined1 *local_230;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar8 = 0;
  do {
    plVar10 = *(long **)(param_1 + 0xca0 + lVar8 * 8);
    if (plVar10 != (long *)0x0) {
      cVar1 = (**(code **)(*plVar10 + 0xb8))(plVar10,0x10000);
      if (cVar1 != '\0') {
        if ((long)*(int *)(param_1 + 0xd08) != -1) {
          plVar10 = *(long **)(param_1 + 0xca0 + (long)*(int *)(param_1 + 0xd08) * 8);
          (**(code **)(*plVar10 + 0x88))(plVar10,0);
        }
        *(int *)(param_1 + 0xd08) = (int)lVar8;
        if ((int)lVar8 == -1) {
          (**(code **)(**(long **)(param_1 + 0xce8) + 0x1c8))();
          plVar10 = *(long **)(param_1 + 0xcf8);
        }
        else {
          plVar10 = *(long **)(param_1 + 0xca0 + lVar8 * 8);
          (**(code **)(*plVar10 + 0x88))(plVar10,1);
          (**(code **)(**(long **)(param_1 + 0xce8) + 0x1d0))();
          plVar10 = *(long **)(param_1 + 0xcf8);
          if (*(int *)(param_1 + 0x280 + (long)*(int *)(param_1 + 0xd08) * 0x140) != 0) {
            (**(code **)(*plVar10 + 0x1d0))();
            goto LAB_100981190;
          }
        }
        (**(code **)(*plVar10 + 0x1c8))();
      }
    }
LAB_100981190:
    lVar8 = lVar8 + 1;
  } while (lVar8 != 9);
  cVar1 = (**(code **)(**(long **)(param_1 + 0xce8) + 0xb8))(*(long **)(param_1 + 0xce8),0x10000);
  if (cVar1 == '\0') {
LAB_1009812ff:
    cVar1 = (**(code **)(**(long **)(param_1 + 0xcf0) + 0xb8))(*(long **)(param_1 + 0xcf0),0x10000);
    if (cVar1 != '\0') {
      if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
        FUN_1009249b0(&DAT_101846b18,*(undefined4 *)(param_1 + 0x1c));
        return;
      }
      goto LAB_100981773;
    }
    cVar1 = (**(code **)(**(long **)(param_1 + 0xcf8) + 0xb8))(*(long **)(param_1 + 0xcf8),0x10000);
    if ((cVar1 != '\0') ||
       (((DAT_1014a4624 != 0 && (DAT_1014a4a24 == 0)) &&
        ((*(byte *)(*(long *)(param_1 + 0xcf8) + 0x1c4) & 2) == 0)))) {
      *(undefined4 *)(param_1 + 0xd0c) = 0xffffffff;
      FUN_100ab16ee(&local_4c0,"ui_confirm_delete_game");
      lVar3 = FUN_100919c3a(&DAT_1014652a0,&local_4c0);
      lVar8 = lVar3 + 8;
      if (*(long *)(lVar3 + 8) != 0) {
        lVar8 = *(long *)(lVar3 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar8);
      if ((undefined8 *)CONCAT44(uStack_4b4,local_4b8) != &local_4a8) {
        _free((undefined8 *)CONCAT44(uStack_4b4,local_4b8));
      }
      uVar6 = DAT_101846b18;
      FUN_100ab16ee(&local_4c0,local_238);
      FUN_100ab16ee(local_2d0,"ui_yes");
      uVar4 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      FUN_100ab16ee(local_368,"ui_no");
      uVar5 = FUN_100919c3a(&DAT_1014652a0,local_368);
      FUN_100955a48(uVar6,&local_4c0,uVar4,uVar5,param_1 + 0xd0c);
      goto LAB_10098156d;
    }
    if (*(int *)(param_1 + 0xd0c) == 0) {
      puVar7 = &DAT_103839530;
      if (DAT_103839530 != (undefined8 *)0x0) {
        puVar7 = DAT_103839530;
      }
      FUN_10093bf01(local_238,*(undefined4 *)(param_1 + 0xd08),puVar7);
      iVar2 = _remove(local_238);
      if (iVar2 != 0) {
        FUN_100ab16ee(&local_4c0,"ui_error_removing_file");
        uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_4c0);
        local_2d0[0] = 0xffff0000;
        FUN_100a1fcde(uVar6,local_2d0,0);
        if ((undefined8 *)CONCAT44(uStack_4b4,local_4b8) != &local_4a8) {
          _free((undefined8 *)CONCAT44(uStack_4b4,local_4b8));
        }
      }
      uVar9 = 0x10;
    }
    else {
      if (*(int *)(param_1 + 0xd10) != 0) goto LAB_1009815b6;
      FUN_10093b670(*(undefined4 *)(param_1 + 0xd08),param_1 + 0xd18);
      FUN_100ab1816(DAT_1018450c0 + 8,param_1 + 0xd18);
      FUN_100ab16ee(local_238,"ui_game_saved");
      uVar6 = FUN_100919c3a(&DAT_1014652a0,local_238);
      local_4c0 = (undefined **)CONCAT44(local_4c0._4_4_,0xffffffff);
      FUN_100a1fcde(uVar6,&local_4c0,0);
      if (local_230 != local_220) {
        _free(local_230);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x1c);
    }
LAB_1009815b1:
    FUN_1009249b0(&DAT_101846b18,uVar9);
  }
  else {
    if (*(char *)(param_1 + 0xdb0) != '\0') {
      *(undefined4 *)(param_1 + 0xd10) = 0xffffffff;
      FUN_100ab16ee(&local_4c0,"ui_set_save_file_name");
      lVar3 = FUN_100919c3a(&DAT_1014652a0,&local_4c0);
      lVar8 = lVar3 + 8;
      if (*(long *)(lVar3 + 8) != 0) {
        lVar8 = *(long *)(lVar3 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar8);
      if ((undefined8 *)CONCAT44(uStack_4b4,local_4b8) != &local_4a8) {
        _free((undefined8 *)CONCAT44(uStack_4b4,local_4b8));
      }
      uVar6 = DAT_101846b18;
      FUN_100ab16ee(&local_4c0,local_238);
      FUN_100ab16ee(local_2d0,"ui_ok");
      uVar4 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      FUN_100ab16ee(local_368,"ui_cancel");
      uVar5 = FUN_100919c3a(&DAT_1014652a0,local_368);
      lVar8 = (long)*(int *)(param_1 + 0xd08) * 0x140;
      if (*(int *)(param_1 + 0x280 + lVar8) == 0) {
        lVar8 = *(long *)(DAT_1018450c0 + 0x141a8) + 8 +
                (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
      }
      else {
        lVar8 = param_1 + 0x150 + lVar8;
      }
      FUN_100929894(uVar6,&local_4c0,uVar4,uVar5,lVar8,param_1 + 0xd10,param_1 + 0xd18);
LAB_10098156d:
      if (local_360 != local_350) {
        _free(local_360);
      }
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      if ((undefined8 *)CONCAT44(uStack_4b4,local_4b8) != &local_4a8) {
        _free((undefined8 *)CONCAT44(uStack_4b4,local_4b8));
      }
      uVar9 = 0;
      goto LAB_1009815b1;
    }
    lVar8 = (long)*(int *)(param_1 + 0xd08) * 0x140;
    if (((*(char *)(param_1 + 0x28c + lVar8) != '\0') ||
        (*(char *)(param_1 + 0x28d + lVar8) != '\0')) ||
       (*(char *)(param_1 + 0x28e + lVar8) != '\0')) goto LAB_1009812ff;
    local_4a8 = 0x80;
    local_4a0[0] = 0;
    local_4b8 = 0;
    local_400 = 0x80;
    local_3f8[0] = 0;
    local_410 = 0;
    local_41c = 0;
    local_418 = 0;
    local_370 = 1;
    local_378 = 0;
    local_420 = 0;
    local_414 = 1;
    local_4c0 = &PTR_FUN_1012c4070;
    puVar7 = &DAT_103839530;
    if (DAT_103839530 != (undefined8 *)0x0) {
      puVar7 = DAT_103839530;
    }
    local_4b0 = local_4a0;
    local_408 = local_3f8;
    FUN_10093bf01(local_238,(long)*(int *)(param_1 + 0xd08),puVar7);
    lVar8 = DAT_101846b30;
    *(undefined4 *)(DAT_101846b30 + 8) = 1;
    FUN_100ab186c(lVar8 + 0x188,local_238);
    *(undefined4 *)(DAT_101846b30 + 0x368) = *(undefined4 *)(param_1 + 0xd08);
    FUN_1009249b0(&DAT_101846b18,3);
    local_4c0 = &PTR_FUN_1012c2740;
    if (local_408 != local_3f8) {
      _free(local_408);
    }
    if (local_4b0 != local_4a0) {
      _free(local_4b0);
    }
  }
LAB_1009815b6:
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100981773:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

