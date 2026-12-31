// Profile_window::activate()  macOS 0x10095bbe8

void FUN_10095bbe8(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(local_d0,"profile");
  plVar3 = operator_new(0x3d0);
  FUN_100929938(plVar3,local_d0);
  ppuVar4 = &PTR_FUN_100dd2d88;
  *plVar3 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar3 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar3 + 0xf0))(plVar3);
  FUN_100929ec4(&DAT_10383a160,plVar3);
  *(long **)(param_1 + 0x150) = plVar3;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar3 = *(long **)(param_1 + 0x150);
  }
  pcVar2 = *(code **)(*plVar3 + 0x120);
  FUN_100ab16ee(local_d0,"mp_ui_profile");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,0,uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"exit_button");
  FUN_100ab16ee(&local_168,"ui_back");
  uVar5 = FUN_10095f623(uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x158) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"create_button");
  FUN_100ab16ee(&local_168,"ui_create");
  uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"edit_button");
  FUN_100ab16ee(&local_168,"ui_edit");
  uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"delete_button");
  FUN_100ab16ee(&local_168,"ui_delete");
  uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x180) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"join_button");
  FUN_100ab16ee(&local_168,"ui_join_game");
  uVar5 = FUN_10095f623(uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x168) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"host_button");
  FUN_100ab16ee(&local_168,"ui_host_game");
  uVar5 = FUN_10095f623(uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x170) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"text_choose_profile");
  FUN_100ab16ee(&local_168,"ui_choose_profile");
  uVar5 = FUN_100956383(uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 400) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"text_multiplayer");
  FUN_100ab16ee(&local_168,"ui_multiplayer");
  uVar5 = FUN_100956383(uVar5,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x198) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"profiles_combo");
  local_168 = CONCAT44(local_168._4_4_,0xbf800000);
  uVar5 = FUN_100956aa7(uVar5,local_d0);
  *(undefined8 *)(param_1 + 0x188) = uVar5;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar7 = DAT_101846de0;
  if (DAT_101846de0 != DAT_101846dd8) {
    lVar8 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(long **)(param_1 + 0x188) + 0x208))
                (*(long **)(param_1 + 0x188),DAT_101846dd8 + lVar8);
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x118;
      lVar7 = DAT_101846dd8;
    } while (uVar6 < (ulong)((DAT_101846de0 - DAT_101846dd8 >> 3) * -0x5075075075075075));
  }
  if (-1 < DAT_101846dd0) {
    (**(code **)(**(long **)(param_1 + 0x188) + 0x88))(*(long **)(param_1 + 0x188),DAT_101846dd0);
    lVar7 = DAT_101846dd8;
  }
  if (DAT_101846de0 == lVar7) {
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x180) + 0x1c8))();
    (**(code **)(**(long **)(param_1 + 0x178) + 0x1c8))();
  }
  if (DAT_101846c64 < 0) {
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
  }
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  FUN_10095ddf8(param_1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

