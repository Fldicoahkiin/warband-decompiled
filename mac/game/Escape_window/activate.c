// Escape_window::activate()  macOS 0x1009d173c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009d173c(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"escape");
  plVar2 = operator_new(0x3d0);
  FUN_100929938(plVar2,&local_d0);
  ppuVar3 = &PTR_FUN_100dd2d88;
  *plVar2 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar2 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar2[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100929ec4(&DAT_10383a160,plVar2);
  plVar1 = (long *)(param_1 + 0x150);
  *(long **)(param_1 + 0x150) = plVar2;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar2 = (long *)*plVar1;
  }
  FUN_100ab16ee(&local_d0,"return_button");
  FUN_100ab16ee(&local_168,"ui_return_to_game");
  uVar4 = FUN_10095f623(plVar2,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1a0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar5 = *plVar1;
  FUN_100ab16ee(&local_d0,"options_button");
  FUN_100ab16ee(&local_168,"ui_options");
  uVar4 = FUN_10095f623(lVar5,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1b0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar5 = *plVar1;
  FUN_100ab16ee(&local_d0,"save_exit_button");
  FUN_100ab16ee(&local_168,"ui_save_and_exit");
  uVar4 = FUN_10095f623(lVar5,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1a8) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = 0x3d4ccccd3e800000;
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0xf0))(*(long **)(param_1 + 0x1a0),&local_d0);
  local_d0._0_4_ = 0x10;
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x110))(*(long **)(param_1 + 0x1a0),&local_d0);
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x1b0) + 0x110))(*(long **)(param_1 + 0x1b0),&local_d0);
  if (*(char *)(DAT_1018450c0 + 0xa4) != '\0') {
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x1c8))();
  }
  lVar5 = DAT_1018450c0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  if (*(int *)(lVar5 + 0x778) != 0) {
    lVar5 = *plVar1;
    FUN_100ab16ee(&local_d0,"save_button");
    FUN_100ab16ee(&local_168,"ui_save");
    uVar4 = FUN_10095f623(lVar5,&local_d0,&local_168);
    *(undefined8 *)(param_1 + 0x1b8) = uVar4;
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar5 = *plVar1;
    FUN_100ab16ee(&local_d0,"save_as_button");
    FUN_100ab16ee(&local_168,"ui_save_as");
    uVar4 = FUN_10095f623(lVar5,&local_d0,&local_168);
    *(undefined8 *)(param_1 + 0x1c0) = uVar4;
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar5 = *plVar1;
    FUN_100ab16ee(&local_d0,"exit_button");
    FUN_100ab16ee(&local_168,"ui_quit_without_saving");
    uVar4 = FUN_10095f623(lVar5,&local_d0,&local_168);
    *(undefined8 *)(param_1 + 0x1c8) = uVar4;
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (*(char *)(DAT_1018450c0 + 0xa4) != '\0') {
      (**(code **)(**(long **)(param_1 + 0x1b8) + 0x1c8))();
      (**(code **)(**(long **)(param_1 + 0x1c0) + 0x1c8))();
    }
  }
  lVar5 = *plVar1;
  FUN_100ab16ee(&local_d0,"game_logo");
  FUN_100ab16ee(&local_168,"warrider_logo");
  uVar4 = FUN_1009956b9(lVar5,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1d0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),DAT_101846c58,0);
  if ((*(int *)(param_1 + 0x170) < 0) || (*(long *)(*plVar1 + 0x1c8) == 0)) {
    FUN_100ab16ee(&local_d0,"load_menu_back_a");
    lVar5 = FUN_100a5d7f8(&DAT_10384ba20,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (lVar5 == 0) {
      FUN_100a66fbe(
                   "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                   );
      pvVar6 = operator_new(0x3d0);
      FUN_1008d6e5c(pvVar6);
      uVar4 = FUN_1009d22ba();
      *(undefined8 *)((long)pvVar6 + 0x150) = uVar4;
      local_d0 = 0;
      local_c8 = (undefined1 *)0x0;
      local_168 = 0x3f8000003f800000;
      FUN_1009bc036(pvVar6);
    }
    else {
      pvVar6 = (void *)FUN_1008d7db0(lVar5);
    }
    FUN_100ab16ee(&local_d0,"escape_menu");
    uVar4 = FUN_100a5d506(&DAT_10384ba20,&local_d0);
    FUN_1008d7250(pvVar6,uVar4);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(*(long *)*plVar1 + 0x120))((long *)*plVar1,0,pvVar6);
    if (*(long *)(*plVar1 + 0x1c8) != 0) {
      local_d0 = 0;
      local_168 = 0x3f4020c53f800000;
      FUN_100ab69b8();
    }
  }
  _DAT_10383f001 = 0x101;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

