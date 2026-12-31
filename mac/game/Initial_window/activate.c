// Initial_window::activate()  macOS 0x1009f0546

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009f0546(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  long lVar5;
  FILE *pFVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined1 local_5f0 [8];
  undefined1 *local_5e8;
  undefined1 local_5d8 [128];
  undefined8 local_558;
  undefined8 local_510;
  undefined1 *local_508;
  undefined1 local_4f8 [128];
  undefined8 local_478;
  undefined1 *local_470;
  undefined1 local_460 [488];
  undefined4 local_278 [16];
  undefined8 local_238;
  undefined1 *local_230;
  undefined8 local_228;
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_101845778 = 0x400000;
  FUN_100aaeb63();
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_238,"initial");
  plVar2 = operator_new(0x3d0);
  FUN_100929938(plVar2,&local_238);
  ppuVar3 = &PTR_FUN_100dd2d88;
  *plVar2 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar2 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar9 = (long *)plVar2[0x5d];
  if (plVar9 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar9 + 0xe0))(plVar9,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  local_478 = 0x3f4001503f8000a8;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100929ec4(&DAT_10383a160,plVar2);
  *(long **)(param_1 + 0x150) = plVar2;
  if (local_230 != local_220) {
    _free(local_230);
  }
  DAT_10384a09d = 1;
  _DAT_10384a0a0 = 0xff000000;
  _DAT_10383f001 = 0x101;
  if (DAT_1014b3718 == 0) {
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_238,"tutorial_button");
    FUN_100ab16ee(&local_478,"ui_start_tutorial");
    local_510 = CONCAT44(local_510._4_4_,0xbf800000);
    local_278[0] = 0xbf800000;
    local_558 = (ulong)local_558._4_4_ << 0x20;
    uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
    *(undefined8 *)(param_1 + 0x1a0) = uVar4;
    if (local_470 != local_460) {
      _free(local_470);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
  }
  if (DAT_1014b371c == 0) {
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_238,"start_new_game_button");
    FUN_100ab16ee(&local_478,"ui_start_a_new_game");
    local_510 = CONCAT44(local_510._4_4_,0xbf800000);
    local_278[0] = 0xbf800000;
    local_558 = local_558 & 0xffffffff00000000;
    uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
    *(undefined8 *)(param_1 + 0x1a8) = uVar4;
    if (local_470 != local_460) {
      _free(local_470);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_238,"resume_game_button");
    FUN_100ab16ee(&local_478,"ui_restore_a_saved_game");
    local_510 = CONCAT44(local_510._4_4_,0xbf800000);
    local_278[0] = 0xbf800000;
    local_558 = local_558 & 0xffffffff00000000;
    uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
    *(undefined8 *)(param_1 + 0x1b8) = uVar4;
    if (local_470 != local_460) {
      _free(local_470);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
  }
  if (DAT_1014b3720 == 0) {
    *(undefined8 *)(param_1 + 0x1b0) = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_238,"multiplayer_button");
    FUN_100ab16ee(&local_478,"ui_multiplayer");
    local_510 = CONCAT44(local_510._4_4_,0xbf800000);
    local_278[0] = 0xbf800000;
    local_558 = local_558 & 0xffffffff00000000;
    uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
    *(undefined8 *)(param_1 + 0x1b0) = uVar4;
    if (local_470 != local_460) {
      _free(local_470);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
  }
  if (DAT_1014b3724 == 0) {
    *(undefined8 *)(param_1 + 0x1c0) = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_238,"custom_battle_button");
    FUN_100ab16ee(&local_478,"ui_custom_battle");
    local_510 = CONCAT44(local_510._4_4_,0xbf800000);
    local_278[0] = 0xbf800000;
    local_558 = local_558 & 0xffffffff00000000;
    uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
    *(undefined8 *)(param_1 + 0x1c0) = uVar4;
    if (local_470 != local_460) {
      _free(local_470);
    }
    if (local_230 != local_220) {
      _free(local_230);
    }
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_238,"options_button");
  FUN_100ab16ee(&local_478,"ui_options");
  local_510 = CONCAT44(local_510._4_4_,0xbf800000);
  local_278[0] = 0xbf800000;
  local_558 = local_558 & 0xffffffff00000000;
  uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
  *(undefined8 *)(param_1 + 0x1c8) = uVar4;
  if (local_470 != local_460) {
    _free(local_470);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_238,"credits_button");
  FUN_100ab16ee(&local_478,"ui_credits");
  local_510 = CONCAT44(local_510._4_4_,0xbf800000);
  local_278[0] = 0xbf800000;
  local_558 = local_558 & 0xffffffff00000000;
  uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
  *(undefined8 *)(param_1 + 0x1d0) = uVar4;
  if (local_470 != local_460) {
    _free(local_470);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_238,"quit_button");
  FUN_100ab16ee(&local_478,"ui_exit_to_windows");
  local_510 = CONCAT44(local_510._4_4_,0xbf800000);
  local_278[0] = 0xbf800000;
  local_558 = local_558 & 0xffffffff00000000;
  uVar4 = FUN_10095f623(uVar4,&local_238,&local_478);
  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
  if (local_470 != local_460) {
    _free(local_470);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  if (DAT_101846c6c < 0) {
    (**(code **)(**(long **)(param_1 + 0x1c0) + 0x1c8))();
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_238,"game_logo");
  FUN_100ab16ee(&local_478,"warrider_logo");
  local_510 = CONCAT44(local_510._4_4_,0xbf800000);
  local_278[0] = 0xbf800000;
  local_558 = local_558 & 0xffffffff00000000;
  uVar4 = FUN_1009956b9(uVar4,&local_238,&local_478);
  *(undefined8 *)(param_1 + 0x1f0) = uVar4;
  if (local_470 != local_460) {
    _free(local_470);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  FUN_1008ee48e(local_278,0x40,"%d.%d%d%d",1,1,7,4);
  FUN_100ab16ee(&local_238,"ui_version_value");
  lVar5 = FUN_100919c3a(&DAT_1014652a0,&local_238);
  lVar8 = lVar5 + 8;
  if (*(long *)(lVar5 + 8) != 0) {
    lVar8 = *(long *)(lVar5 + 8);
  }
  FUN_1008ee48e(&local_478,0x200,lVar8,local_278);
  if (local_230 != local_220) {
    _free(local_230);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_238,"version_info");
  FUN_100ab16ee(&local_510,&local_478);
  local_558 = CONCAT44(local_558._4_4_,0xbf800000);
  uVar4 = FUN_100956383(uVar4,&local_238,&local_510);
  *(undefined8 *)(param_1 + 0x1e0) = uVar4;
  if (local_508 != local_4f8) {
    _free(local_508);
  }
  if (local_230 != local_220) {
    _free(local_230);
  }
  if (0 < DAT_102822d34) {
    cVar1 = FUN_100ab18ca(&DAT_103839528,"Native");
    if (cVar1 != '\0') {
      FUN_100ab16ee(&local_238,"initial_module_version_info_position_x");
      puVar12 = &DAT_1017138e0;
      lVar5 = (long)DAT_1018438e0;
      lVar8 = 0;
      do {
        if (lVar5 <= lVar8) {
          iVar10 = -1;
          goto LAB_1009f0e7e;
        }
        cVar1 = FUN_100ab18fe(puVar12,&local_238);
        lVar11 = lVar8 + 1;
        puVar12 = puVar12 + 0x4c;
        iVar10 = (int)lVar8;
        lVar8 = lVar11;
      } while ((iVar10 == -1) || (cVar1 == '\0'));
      iVar10 = (int)lVar11 + -1;
LAB_1009f0e7e:
      if (local_230 != local_220) {
        _free(local_230);
      }
      if (-1 < iVar10) {
        iVar10 = (DAT_102822d34 / 100) % 10;
        if ((DAT_102822d34 / 100) * 100 == DAT_102822d34) {
          FUN_1008ee48e(&local_558,0x40,"%d.%d",DAT_102822d34 / 1000,iVar10);
        }
        else {
          FUN_1008ee48e(&local_558,0x40,"%d.%d%d%d",DAT_102822d34 / 1000,iVar10,
                        (DAT_102822d34 / 10) % 10,DAT_102822d34 % 10);
        }
        FUN_100ab1754((undefined4 *)&local_238,0x103839528);
        FUN_100ab16ee(&local_510," ");
        FUN_100ab192e(&local_238,&local_510);
        if (local_508 != local_4f8) {
          _free(local_508);
        }
        FUN_100ab16ee(&local_510,"ui_version_value");
        lVar5 = FUN_100919c3a(&DAT_1014652a0,&local_510);
        lVar8 = lVar5 + 8;
        if (*(long *)(lVar5 + 8) != 0) {
          lVar8 = *(long *)(lVar5 + 8);
        }
        FUN_1008ee48e(&local_478,0x200,lVar8,&local_558);
        if (local_508 != local_4f8) {
          _free(local_508);
        }
        FUN_100ab16ee(&local_510,&local_478);
        FUN_100ab192e(&local_238,&local_510);
        if (local_508 != local_4f8) {
          _free(local_508);
        }
        uVar4 = *(undefined8 *)(param_1 + 0x150);
        FUN_100ab16ee(&local_510,"module_version_info");
        uVar4 = FUN_100956383(uVar4,&local_510,&local_238);
        *(undefined8 *)(param_1 + 0x1e8) = uVar4;
        if (local_508 != local_4f8) {
          _free(local_508);
        }
        if (local_230 != local_220) {
          _free(local_230);
        }
        goto LAB_1009f0f24;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x1e8) = 0;
LAB_1009f0f24:
  puVar13 = &DAT_103839530;
  if (DAT_103839530 != (undefined8 *)0x0) {
    puVar13 = DAT_103839530;
  }
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  iVar10 = 0;
  do {
    FUN_10093bf01(&local_238,iVar10,puVar13);
    pFVar6 = (FILE *)FUN_100923954(&local_238,"r");
    if (pFVar6 == (FILE *)0x0) {
      if (*(int *)(param_1 + 0x1f8) == -1) {
        *(int *)(param_1 + 0x1f8) = iVar10;
      }
    }
    else {
      _fclose(pFVar6);
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 9);
  if ((*(int *)(param_1 + 0x1f8) == -1) && (*(long **)(param_1 + 0x1a8) != (long *)0x0)) {
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c8))();
  }
  FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),DAT_101846c54,0);
  if (*(int *)(param_1 + 0x170) < 1) {
    FUN_100ab16ee(local_5f0,"mesh_");
    FUN_100ab16ee(&local_510,"main_menu_background");
    local_228 = 0x80;
    local_220[0] = 0;
    local_238 = (ulong)local_238._4_4_ << 0x20;
    local_230 = local_220;
    FUN_100ab1816(&local_238,local_5f0);
    FUN_100ab192e(&local_238,&local_510);
    iVar10 = FUN_1009ba61c(&local_238);
    if (local_230 != local_220) {
      _free(local_230);
    }
    if (local_508 != local_4f8) {
      _free(local_508);
    }
    if (local_5e8 != local_5d8) {
      _free(local_5e8);
    }
    if (iVar10 < 0) {
      FUN_100ab16ee(&local_238,"main_menu_nord");
      lVar8 = FUN_100a5d7f8(&DAT_10384ba20,&local_238);
      if (local_230 != local_220) {
        _free(local_230);
      }
      if (lVar8 == 0) {
        if ((DAT_103839be1 & 1) == 0) {
          FUN_100a66fbe("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                        ,"main_menu_background","main_menu_nord");
        }
        pvVar7 = operator_new(0x3d0);
        FUN_1008d6e5c(pvVar7);
        uVar4 = FUN_1009d22ba();
        *(undefined8 *)((long)pvVar7 + 0x150) = uVar4;
        local_238 = 0;
        local_230 = (undefined1 *)0x0;
        local_510 = 0x3f8000003f800000;
        local_558 = 0;
        FUN_1009bc036(pvVar7);
      }
      else {
        if ((DAT_103839be1 & 1) == 0) {
          plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                         "\nWARNING: This module does not have a valid \"");
          plVar9 = (long *)(**(code **)(*plVar9 + 0x20))(plVar9,"main_menu_background");
          plVar9 = (long *)(**(code **)(*plVar9 + 0x20))(plVar9,"\" mesh, loading default \"");
          plVar9 = (long *)(**(code **)(*plVar9 + 0x20))(plVar9,"main_menu_nord");
          (**(code **)(*plVar9 + 0x20))(plVar9,"\" mesh!\n");
        }
        pvVar7 = (void *)FUN_1008d7db0(lVar8);
      }
      DAT_103839be1 = 1;
    }
    else {
      pvVar7 = (void *)FUN_1009498ae(&DAT_1037df810,iVar10);
    }
    if (pvVar7 != (void *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,pvVar7);
    }
  }
  cVar1 = FUN_100a07bc0();
  if ((DAT_101465148 == 0) && (cVar1 != '\0')) {
    FUN_100a670f3("The selected module does not support DirectX 7 mode!");
  }
  if (*(long *)(*(long *)(param_1 + 0x150) + 0x1c8) != 0) {
    local_238 = 0;
    local_510 = 0x3f4020c53f800000;
    FUN_100ab69b8();
  }
  DAT_101464ca8 = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

