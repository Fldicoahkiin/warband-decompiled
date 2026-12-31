// Options_window::activate()  macOS 0x10098dd5a

void FUN_10098dd5a(long param_1)

{
  code *pcVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 uVar8;
  float fVar9;
  long lVar10;
  undefined8 uVar11;
  float local_350;
  float local_34c;
  long *local_348;
  undefined4 local_33c;
  float local_338;
  float local_334;
  float local_330 [2];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined1 local_280 [128];
  float local_200;
  undefined4 local_1fc;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  ulong local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined1 *)(param_1 + 0x298) = 0;
  FUN_100ab16ee(&local_d0,"options_window_text_color");
  local_33c = FUN_100981c04(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"options");
  plVar2 = operator_new(0x3d0);
  FUN_100929938(plVar2,&local_d0);
  ppuVar3 = &PTR_FUN_100dd2d88;
  *plVar2 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar2 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar7 = (long *)plVar2[0x5d];
  if (plVar7 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar7 + 0xe0))(plVar7,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100929ec4(&DAT_10383a160,plVar2);
  *(long **)(param_1 + 0x150) = plVar2;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar2 = *(long **)(param_1 + 0x150);
  }
  pcVar1 = *(code **)(*plVar2 + 0x120);
  FUN_100ab16ee(&local_d0,"options_window");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar4 = FUN_1008d7db0(uVar4);
  (*pcVar1)(plVar2,0,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pvVar5 = operator_new(0x400);
  FUN_100ab16ee(&local_d0,"options_tab");
  FUN_100ab16ee(&local_168,"tab_item_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_168);
  FUN_100985a94(pvVar5,&local_d0,0xd);
  *(void **)(param_1 + 0x158) = pvVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x158);
  FUN_100ab16ee(&local_d0,"tab_posx");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_348 = (long *)CONCAT44(local_348._4_4_,uVar8);
  FUN_100ab16ee(&local_168,"tab_posy");
  lVar10 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  uVar6 = (ulong)local_348 & 0xffffffff | lVar10 << 0x20;
  *(ulong *)((long)plVar7 + 0x1ac) = uVar6;
  plVar2 = (long *)plVar7[0x5d];
  if (plVar2 == (long *)0x0) {
    *(ulong *)((long)plVar7 + 0x1a4) = uVar6;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar7);
  }
  (**(code **)(*plVar7 + 0xe8))(plVar7);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x158);
  pcVar1 = *(code **)(*plVar7 + 0xf0);
  FUN_100ab16ee(&local_d0,"tab_sizex");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_348 = (long *)CONCAT44(local_348._4_4_,uVar8);
  FUN_100ab16ee(&local_168,"tab_sizey");
  local_1fc = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_200 = local_348._0_4_;
  (*pcVar1)(plVar7);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x158);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_general_options");
  (*pcVar1)(plVar7,&local_d0,0xd);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x158);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_video_options");
  (*pcVar1)(plVar7,&local_d0,0xe);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x158);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_controls");
  (*pcVar1)(plVar7,&local_d0,0xf);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x158));
  plVar2 = operator_new(0x318);
  FUN_1009299b8(plVar2);
  *(long **)(param_1 + 0x160) = plVar2;
  FUN_100ab16ee(&local_d0,"options_game_logo_pos_x");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_348 = (long *)CONCAT44(local_348._4_4_,uVar8);
  FUN_100ab16ee(&local_168,"options_game_logo_pos_y");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  *(float *)((long)plVar2 + 0x1ac) = local_348._0_4_;
  *(undefined4 *)(plVar2 + 0x36) = uVar8;
  plVar7 = (long *)plVar2[0x5d];
  if (plVar7 == (long *)0x0) {
    *(float *)((long)plVar2 + 0x1a4) = local_348._0_4_;
    *(undefined4 *)(plVar2 + 0x35) = uVar8;
  }
  else {
    (**(code **)(*plVar7 + 0xe0))(plVar7,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar7 + 0xf0);
  FUN_100ab16ee(&local_d0,"options_game_logo_size_x");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_348 = (long *)CONCAT44(local_348._4_4_,uVar8);
  FUN_100ab16ee(&local_168,"options_game_logo_size_y");
  local_1fc = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_200 = local_348._0_4_;
  (*pcVar1)(plVar7);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar7 + 0x120);
  FUN_100ab16ee(&local_d0,"warrider_logo");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar4 = FUN_1008d7db0(uVar4);
  (*pcVar1)(plVar7,0,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x160));
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"done_button");
  FUN_100ab16ee(&local_168,"ui_done");
  FUN_100ab16ee(&local_200,"options_done_button_posx");
  uVar8 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  local_348 = (long *)CONCAT44(local_348._4_4_,uVar8);
  FUN_100ab16ee(local_298,"options_done_button_posy");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,local_298);
  uVar4 = FUN_100955acd((ulong)local_348 & 0xffffffff,uVar11,0x3ccccccd,uVar4,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x170) = uVar4;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"difficulty_rating_text");
  FUN_100ab16ee(&local_168,"");
  FUN_100ab16ee(&local_200,"options_difficulty_pos_x");
  local_34c = (float)FUN_100933d9a(&DAT_1017138e0,&local_200);
  FUN_100ab16ee(local_298,"options_difficulty_pos_y");
  local_350 = (float)FUN_100933d9a(&DAT_1017138e0,local_298);
  FUN_100ab16ee(local_330,"options_difficulty_size");
  local_334 = (float)FUN_100933d9a(&DAT_1017138e0,local_330);
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_34c,&local_350);
  *(undefined8 *)(param_1 + 0x288) = uVar4;
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x288) + 0x110))(*(long **)(param_1 + 0x288),&local_d0);
  local_d0 = 0x3e072b023e28f5c3;
  (**(code **)(**(long **)(param_1 + 0x288) + 0xf0))(*(long **)(param_1 + 0x288),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x288) + 0x180))(*(long **)(param_1 + 0x288),&local_33c);
  FUN_1009918c6(param_1);
  FUN_100ab16ee(&local_d0,"options_right_control_offset_x");
  fVar9 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    local_348 = (long *)CONCAT44(local_348._4_4_,fVar9);
    _free(local_c8);
    fVar9 = local_348._0_4_;
  }
  local_200 = 0.05;
  local_298[0] = 0x3d6978d5;
  local_330[0] = fVar9 + 0.45;
  local_350 = fVar9 + 0.505;
  local_334 = 0.81;
  uVar4 = *(undefined8 *)(param_1 + 0x150);
  local_34c = fVar9 + 0.503;
  FUN_100ab16ee(&local_d0,"scrollable_widget");
  local_168 = local_168 & 0xffffffff00000000;
  local_338 = 0.05;
  lVar10 = FUN_100985dbc(uVar4,&local_d0);
  plVar7 = (long *)(param_1 + 0x290);
  *(long *)(param_1 + 0x290) = lVar10;
  local_348 = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    lVar10 = *plVar7;
  }
  uVar4 = *(undefined8 *)(lVar10 + 0x830);
  FUN_100ab16ee(&local_d0,"music_volume_text");
  FUN_100ab16ee(&local_168,"ui_music_volume");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x220) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x220) + 0x110))(*(long **)(param_1 + 0x220),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x220) + 0xf0))(*(long **)(param_1 + 0x220),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x220) + 0x180))(*(long **)(param_1 + 0x220),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x220) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"music_volume_slider");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.002);
  local_338 = 0.02;
  plVar7 = (long *)FUN_10098d81c(uVar4,&local_d0,&local_34c);
  plVar2 = local_348;
  *(long **)(param_1 + 0x200) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x200);
  }
  (**(code **)(*plVar7 + 0x98))(plVar7);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*plVar2 + 0x830);
  FUN_100ab16ee(&local_d0,"sound_volume_text");
  FUN_100ab16ee(&local_168,"ui_sound_volume");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x228) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x228) + 0x110))(*(long **)(param_1 + 0x228),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x228) + 0xf0))(*(long **)(param_1 + 0x228),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x228) + 0x180))(*(long **)(param_1 + 0x228),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x228) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"sound_volume_slider");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.002);
  local_338 = 0.02;
  plVar7 = (long *)FUN_10098d81c(uVar4,&local_d0,&local_34c);
  plVar2 = local_348;
  *(long **)(param_1 + 0x208) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x208);
  }
  (**(code **)(*plVar7 + 0x98))(plVar7);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*plVar2 + 0x830);
  FUN_100ab16ee(&local_d0,"mouse_sensitivity_text");
  FUN_100ab16ee(&local_168,"ui_mouse_sensitivity");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x230) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x110))(*(long **)(param_1 + 0x230),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x230) + 0xf0))(*(long **)(param_1 + 0x230),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x180))(*(long **)(param_1 + 0x230),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"mouse_sensitivity_slider");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.002);
  local_338 = 0.02;
  plVar7 = (long *)FUN_10098d81c(uVar4,&local_d0,&local_34c);
  plVar2 = local_348;
  *(long **)(param_1 + 0x210) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x210);
  }
  (**(code **)(*plVar7 + 0x98))(plVar7);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*plVar2 + 0x830);
  FUN_100ab16ee(&local_d0,"invert_mouse");
  FUN_100ab16ee(&local_168,"ui_invert_mouse_y_axis");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x218) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x218) + 0x88))(*(long **)(param_1 + 0x218),DAT_10146515c);
  (**(code **)(**(long **)(param_1 + 0x218) + 0x180))(*(long **)(param_1 + 0x218),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x178))();
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"control_block_dir_text");
  FUN_100ab16ee(&local_168,"ui_control_block_direction");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x238) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x110))(*(long **)(param_1 + 0x238),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x238) + 0xf0))(*(long **)(param_1 + 0x238),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x180))(*(long **)(param_1 + 0x238),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"defend_dir_control_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x1a0) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x1a0);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_automatic_recommended");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_mouse_movement");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_keyboard");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x88))(*(long **)(param_1 + 0x1a0),DAT_1014651bc);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"control_attack_dir_text");
  FUN_100ab16ee(&local_168,"ui_control_attack_direction");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x240) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x240) + 0x110))(*(long **)(param_1 + 0x240),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x240) + 0xf0))(*(long **)(param_1 + 0x240),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x240) + 0x180))(*(long **)(param_1 + 0x240),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x240) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"attack_dir_control_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x1a8) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x1a8);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_relative_enemy_position");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1a8);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_inverse_mouse_movement");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1a8);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_mouse_movement");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1a8);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_by_keyboard");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x88))(*(long **)(param_1 + 0x1a8),DAT_1014651b8);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"lance_control_text");
  FUN_100ab16ee(&local_168,"ui_lance_control");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x248) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x248) + 0x110))(*(long **)(param_1 + 0x248),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x248) + 0xf0))(*(long **)(param_1 + 0x248),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x248) + 0x180))(*(long **)(param_1 + 0x248),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x248) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"lance_control_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x1b0) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x1b0);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_automatic_recommended");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1b0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_manual_easy");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1b0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_manual_hard");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1b0) + 0x88))(*(long **)(param_1 + 0x1b0),DAT_1014651c0);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"damage_to_player_text");
  FUN_100ab16ee(&local_168,"ui_damage_to_player");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x250) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x250) + 0x110))(*(long **)(param_1 + 0x250),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x250) + 0xf0))(*(long **)(param_1 + 0x250),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x250) + 0x180))(*(long **)(param_1 + 0x250),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x250) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"combat_difficulty_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x178) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x178);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_reduced_to_1_over_4_easiest");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x178);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_reduced_to_1_over_2_easy");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x178);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_normal");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x178) + 0x88))(*(long **)(param_1 + 0x178),DAT_101465194);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"damage_to_friends_text");
  FUN_100ab16ee(&local_168,"ui_damage_to_friends");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 600) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 600) + 0x110))(*(long **)(param_1 + 600),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 600) + 0xf0))(*(long **)(param_1 + 600),&local_d0);
  (**(code **)(**(long **)(param_1 + 600) + 0x180))(*(long **)(param_1 + 600),&local_33c);
  (**(code **)(**(long **)(param_1 + 600) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"friend_combat_difficulty_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x180) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x180);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_reduced_to_1_over_2_easiest");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x180);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_reduced_to_3_over_4_easy");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x180);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_normal");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x180) + 0x88))(*(long **)(param_1 + 0x180),DAT_101465198);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"combat_ai_text");
  FUN_100ab16ee(&local_168,"ui_combat_ai");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x260) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x260) + 0x110))(*(long **)(param_1 + 0x260),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x260) + 0xf0))(*(long **)(param_1 + 0x260),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x260) + 0x180))(*(long **)(param_1 + 0x260),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x260) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"combat_ai_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x188) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x188);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_good");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x188);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_average_caps");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x188);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_poor");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x188) + 0x88))(*(long **)(param_1 + 0x188),DAT_101465188);
  *(undefined1 *)(*(long *)(param_1 + 0x188) + 0x400) = 0;
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"campaign_ai_text");
  FUN_100ab16ee(&local_168,"ui_campaign_ai");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x268) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x268) + 0x110))(*(long **)(param_1 + 0x268),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x268) + 0xf0))(*(long **)(param_1 + 0x268),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x268) + 0x180))(*(long **)(param_1 + 0x268),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x268) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"campaign_ai_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 400) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 400);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_good");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 400);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_average_caps");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 400);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_poor");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 400) + 0x88))(*(long **)(param_1 + 400),DAT_10146518c);
  *(undefined1 *)(*(long *)(param_1 + 400) + 0x400) = 0;
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"combat_speed_text");
  FUN_100ab16ee(&local_168,"ui_combat_speed");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x270) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x270) + 0x110))(*(long **)(param_1 + 0x270),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x270) + 0xf0))(*(long **)(param_1 + 0x270),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x270) + 0x180))(*(long **)(param_1 + 0x270),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x270) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"combat_speed_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_1009576ef(uVar4,&local_d0,local_330);
  *(long **)(param_1 + 0x198) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x198);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_combat_speed_slowest");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_combat_speed_slower");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_combat_speed_normal");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_combat_speed_faster");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_combat_speed_fastest");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x198) + 0x88))(*(long **)(param_1 + 0x198),DAT_101465190);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"battle_size_desc_text");
  FUN_100ab16ee(&local_168,"ui_battle_size");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x278) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x278) + 0x110))(*(long **)(param_1 + 0x278),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x278) + 0xf0))(*(long **)(param_1 + 0x278),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x278) + 0x180))(*(long **)(param_1 + 0x278),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x278) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"battle_size_slider");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.002);
  local_338 = 0.02;
  plVar7 = (long *)FUN_10098d81c(uVar4,&local_d0,&local_34c);
  plVar2 = local_348;
  *(long **)(param_1 + 0x1f8) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x1f8);
  }
  (**(code **)(*plVar7 + 0x98))(plVar7);
  uVar4 = *(undefined8 *)(*plVar2 + 0x830);
  FUN_100ab16ee(&local_d0,"battle_size_text");
  FUN_100ab16ee(&local_168,"");
  local_338 = fVar9 + 0.503 + 0.23;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_338,&local_334);
  *(undefined8 *)(param_1 + 0x168) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x168) + 0x180))(*(long **)(param_1 + 0x168),&local_33c);
  FUN_100991a2e(param_1);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"turn_camera_with_horse_text");
  FUN_100ab16ee(&local_168,"ui_turn_camera_with_horse");
  local_338 = 0.025;
  uVar4 = FUN_100956383(uVar4,&local_d0,&local_168,&local_200,&local_334);
  *(undefined8 *)(param_1 + 0x280) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = CONCAT44(local_d0._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x110))(*(long **)(param_1 + 0x280),&local_d0);
  local_d0 = CONCAT44(0x3cf5c28f,(local_330[0] - local_200) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x280) + 0xf0))(*(long **)(param_1 + 0x280),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x180))(*(long **)(param_1 + 0x280),&local_33c);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x178))();
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"turn_camera_with_horse_button");
  local_168 = CONCAT44(local_168._4_4_,local_334 + -0.006);
  local_338 = 0.02;
  plVar7 = (long *)FUN_100956aa7(uVar4,&local_d0,&local_350);
  *(long **)(param_1 + 0x1f0) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x1f0);
  }
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_turn_never");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1f0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_turn_ranged_only");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1f0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_turn_melee_only");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar7 = *(long **)(param_1 + 0x1f0);
  pcVar1 = *(code **)(*plVar7 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_turn_always");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar1)(plVar7,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x88))(*(long **)(param_1 + 0x1f0),DAT_1014651b4);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"attack_dir");
  FUN_100ab16ee(&local_168,"ui_show_attack_direction");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1c0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1c0) + 0x88))(*(long **)(param_1 + 0x1c0),DAT_1014651b0);
  (**(code **)(**(long **)(param_1 + 0x1c0) + 0x180))(*(long **)(param_1 + 0x1c0),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"reticule");
  FUN_100ab16ee(&local_168,"ui_show_targeting_reticule");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1b8) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x88))(*(long **)(param_1 + 0x1b8),DAT_1014651ac);
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x180))(*(long **)(param_1 + 0x1b8),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"show_labels");
  FUN_100ab16ee(&local_168,"ui_show_names_of_friendly_troops");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1c8) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1c8) + 0x88))(*(long **)(param_1 + 0x1c8),DAT_10146519c);
  (**(code **)(**(long **)(param_1 + 0x1c8) + 0x180))(*(long **)(param_1 + 0x1c8),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"show_damage");
  FUN_100ab16ee(&local_168,"ui_report_damage");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1d0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x88))(*(long **)(param_1 + 0x1d0),DAT_1014651a0);
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x180))(*(long **)(param_1 + 0x1d0),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"show_shot_difficulty");
  FUN_100ab16ee(&local_168,"ui_report_shot_difficulty");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1d8) + 0x88))(*(long **)(param_1 + 0x1d8),DAT_1014651a4);
  (**(code **)(**(long **)(param_1 + 0x1d8) + 0x180))(*(long **)(param_1 + 0x1d8),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"show_casualties");
  FUN_100ab16ee(&local_168,"ui_report_casualties");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1e0) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1e0) + 0x88))(*(long **)(param_1 + 0x1e0),DAT_1014651a8);
  (**(code **)(**(long **)(param_1 + 0x1e0) + 0x180))(*(long **)(param_1 + 0x1e0),&local_33c);
  local_334 = local_334 + -0.04;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x290) + 0x830);
  FUN_100ab16ee(&local_d0,"show_experience");
  FUN_100ab16ee(&local_168,"ui_report_experience");
  local_338 = 0.025;
  uVar4 = FUN_100957363(uVar4,&local_d0,&local_168,local_298,&local_334);
  *(undefined8 *)(param_1 + 0x1e8) = uVar4;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x88))(*(long **)(param_1 + 0x1e8),DAT_1014651c8);
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x180))(*(long **)(param_1 + 0x1e8),&local_33c);
  local_334 = local_334 + -0.04;
  FUN_100987140(*(undefined8 *)(param_1 + 0x290));
  if (DAT_1018450c0 != 0) {
    FUN_100991c3e();
  }
  DAT_10383f003 = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

