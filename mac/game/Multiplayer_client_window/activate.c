// Multiplayer_client_window::activate()  macOS 0x10094a8ca

void FUN_10094a8ca(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  long lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  long lVar19;
  undefined8 local_178;
  undefined4 local_16c;
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
  FUN_100ab186c(param_1 + 0x1c0,"");
  *(undefined4 *)(param_1 + 0x1b8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x300) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x308) = 0xffffffff;
  *(undefined8 *)(param_1 + 600) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x260) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0xc2c80000;
  DAT_102822078 = 0xffffffff;
  DAT_102822088 = 0xffffffff;
  DAT_1028220a0 = 0;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"multiplayer_client");
  plVar6 = operator_new(0x3d0);
  FUN_100929938(plVar6,&local_d0);
  ppuVar7 = &PTR_FUN_100dd2d88;
  *plVar6 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar9 = (long *)plVar6[0x5d];
  if (plVar9 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar9 + 0xe0))(plVar9,plVar6);
    ppuVar7 = (undefined **)*plVar6;
  }
  (*(code *)ppuVar7[0x1d])(plVar6);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar6 + 0xf0))(plVar6);
  FUN_100929ec4(&DAT_10383a160,plVar6);
  *(long **)(param_1 + 0x150) = plVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar6 = *(long **)(param_1 + 0x150);
  }
  pcVar4 = *(code **)(*plVar6 + 0x120);
  FUN_100ab16ee(&local_d0,"mp_ui_bg");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar8 = FUN_1008d7db0(uVar8);
  (*pcVar4)(plVar6,0,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"exit_button");
  FUN_100ab16ee(&local_168,"ui_back");
  uVar8 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x158) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"connect_button");
  FUN_100ab16ee(&local_168,"ui_connect");
  uVar8 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x160) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"search_button");
  FUN_100ab16ee(&local_168,"ui_refresh");
  uVar8 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x198) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"cancel_button");
  FUN_100ab16ee(&local_168,"ui_cancel");
  uVar8 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1a0) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"add_to_fav_button");
  FUN_100ab16ee(&local_168,"ui_add_to_favorites");
  uVar8 = FUN_100955fbc(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x168) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"remove_from_fav_button");
  FUN_100ab16ee(&local_168,"ui_remove_from_favorites");
  uVar8 = FUN_100955fbc(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x170) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x170) + 0x1b8))();
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"password_text");
  FUN_100ab16ee(&local_168,"ui_server_password");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x180) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"password_textbox");
  FUN_100ab16ee(&local_168,"");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_1009566bf(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x178) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"list_type_text");
  FUN_100ab16ee(&local_168,"ui_source");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 400) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"list_type_combo");
  local_168 = CONCAT44(local_168._4_4_,0xbf800000);
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  plVar9 = (long *)FUN_100956aa7(uVar8,&local_d0);
  *(long **)(param_1 + 0x188) = plVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar9 = *(long **)(param_1 + 0x188);
  }
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_internet");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar4)(plVar9,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x188);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_local_area_network");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar4)(plVar9,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x188);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_favorites");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar4)(plVar9,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"info_text");
  FUN_100ab16ee(&local_168,"");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x1a8) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined4 *)(param_1 + 0x30c) = 0xffffffff;
  lVar3 = DAT_101846dd8;
  lVar10 = (long)DAT_101846dd0 * 0x118;
  iVar5 = *(int *)(DAT_101846dd8 + 0xf0 + lVar10);
  iVar12 = 2;
  if (iVar5 < 3) {
    iVar12 = iVar5;
  }
  iVar14 = 0;
  if (0 < iVar5) {
    iVar14 = iVar12;
  }
  (**(code **)(**(long **)(param_1 + 0x188) + 0x88))(*(long **)(param_1 + 0x188),iVar14);
  plVar6 = operator_new(0x318);
  FUN_1009299b8(plVar6);
  *(long **)(param_1 + 0x368) = plVar6;
  FUN_100ab16ee(&local_d0,"server_filter_checkbox_background_pos_x");
  uVar16 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"server_filter_checkbox_background_pos_y");
  uVar17 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  *(undefined4 *)((long)plVar6 + 0x1ac) = uVar16;
  *(undefined4 *)(plVar6 + 0x36) = uVar17;
  plVar9 = (long *)plVar6[0x5d];
  if (plVar9 == (long *)0x0) {
    *(undefined4 *)((long)plVar6 + 0x1a4) = uVar16;
    *(undefined4 *)(plVar6 + 0x35) = uVar17;
  }
  else {
    (**(code **)(*plVar9 + 0xe0))(plVar9,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x368);
  pcVar4 = *(code **)(*plVar9 + 0xf0);
  FUN_100ab16ee(&local_d0,"server_filter_checkbox_background_size_x");
  uVar16 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"server_filter_checkbox_background_size_y");
  uVar17 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_178 = CONCAT44(uVar17,uVar16);
  (*pcVar4)(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x368);
  pcVar4 = *(code **)(*plVar9 + 0x120);
  FUN_100ab16ee(&local_d0,"ui_server_filter_button");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar8 = FUN_1008d7db0(uVar8);
  (*pcVar4)(plVar9,0,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x368));
  uVar8 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"server_filter_checkbox");
  FUN_100ab16ee(&local_168,"ui_server_filter");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100957363(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 800) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 800) + 0x88))
            (*(long **)(param_1 + 800),*(undefined4 *)(lVar3 + 0xf4 + lVar10));
  plVar9 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"server_filter_panel");
  FUN_100929938(plVar9,&local_d0);
  *(long **)(param_1 + 0x328) = plVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar9 = *(long **)(param_1 + 0x328);
  }
  FUN_100ab16ee(&local_d0,"server_filter_panel_pos_x");
  uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"server_filter_panel_pos_y");
  lVar19 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  uVar11 = (ulong)uVar18 | lVar19 << 0x20;
  *(ulong *)((long)plVar9 + 0x1ac) = uVar11;
  plVar6 = (long *)plVar9[0x5d];
  if (plVar6 == (long *)0x0) {
    *(ulong *)((long)plVar9 + 0x1a4) = uVar11;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar9);
  }
  (**(code **)(*plVar9 + 0xe8))(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x328);
  pcVar4 = *(code **)(*plVar9 + 0xf0);
  FUN_100ab16ee(&local_d0,"server_filter_panel_size_x");
  uVar16 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"server_filter_panel_size_y");
  uVar17 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_178 = CONCAT44(uVar17,uVar16);
  (*pcVar4)(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"ui_server_filter_panel");
  uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar8 = FUN_1008d7db0(uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_1008d8058(uVar8);
  (**(code **)(**(long **)(param_1 + 0x328) + 0x120))(*(long **)(param_1 + 0x328),0,uVar8);
  local_178 = 0;
  FUN_100ab16ee(&local_d0,"server_filter_panel_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"server_filter_panel_size_y");
  FUN_100933d9a(&DAT_1017138e0,&local_168);
  FUN_100ab69b8(uVar8,&local_178);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x328));
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"has_players_checkbox");
  FUN_100ab16ee(&local_168,"ui_has_players");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100957363(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x330) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x330) + 0x88))
            (*(long **)(param_1 + 0x330),*(undefined4 *)(lVar3 + 0xf8 + lVar10));
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"is_password_free_checkbox");
  FUN_100ab16ee(&local_168,"ui_is_password_free");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100957363(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x338) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x338) + 0x88))
            (*(long **)(param_1 + 0x338),*(undefined4 *)(lVar3 + 0x100 + lVar10));
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"is_version_compatible_checkbox");
  FUN_100ab16ee(&local_168,"ui_is_version_compatible");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100957363(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x340) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x340) + 0x88))
            (*(long **)(param_1 + 0x340),*(undefined4 *)(lVar3 + 0x110 + lVar10));
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"ping_limit_label");
  FUN_100ab16ee(&local_168,"ui_ping_limit");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x348) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0._0_4_ = 8;
  (**(code **)(**(long **)(param_1 + 0x348) + 0x110))(*(long **)(param_1 + 0x348),&local_d0);
  plVar9 = *(long **)(param_1 + 0x348);
  pcVar4 = *(code **)(*plVar9 + 0x198);
  FUN_100ab16ee(&local_168,":");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (undefined *)((ulong)local_d0._4_4_ << 0x20);
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,plVar9 + 0x46);
  FUN_100ab192e(&local_d0,&local_168);
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x348) + 0x178))();
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"game_type_label");
  FUN_100ab16ee(&local_168,"ui_game_type");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x350) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0._0_4_ = 8;
  (**(code **)(**(long **)(param_1 + 0x350) + 0x110))(*(long **)(param_1 + 0x350),&local_d0);
  plVar9 = *(long **)(param_1 + 0x350);
  pcVar4 = *(code **)(*plVar9 + 0x198);
  FUN_100ab16ee(&local_168,":");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (undefined *)((ulong)local_d0._4_4_ << 0x20);
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,plVar9 + 0x46);
  FUN_100ab192e(&local_d0,&local_168);
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x350) + 0x178))();
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"ping_limit_combo_label");
  local_168 = CONCAT44(local_168._4_4_,0xbf800000);
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  plVar9 = (long *)FUN_1009576ef(uVar8,&local_d0);
  *(long **)(param_1 + 0x358) = plVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar9 = *(long **)(param_1 + 0x358);
  }
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_off2");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar4)(plVar9,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x358);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"75");
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x358);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"100");
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x358);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"150");
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x358);
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"200");
  (*pcVar4)(plVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x358) + 0x88))
            (*(long **)(param_1 + 0x358),*(undefined4 *)(lVar3 + 0x108 + lVar10));
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"game_type_combo_label");
  local_168 = CONCAT44(local_168._4_4_,0xbf800000);
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  plVar9 = (long *)FUN_1009576ef(uVar8,&local_d0);
  *(long **)(param_1 + 0x360) = plVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar9 = *(long **)(param_1 + 0x360);
  }
  pcVar4 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_off2");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar4)(plVar9,uVar8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_1008eb6ae(DAT_1018450c0,0x2f,0,0);
  iVar5 = DAT_10145d740;
  iVar12 = (int)DAT_10145d738;
  if ((int)DAT_10145d738 < DAT_10145d740) {
    do {
      FUN_1008eb6ae(DAT_1018450c0,0x2e,iVar12,0);
      DAT_10145fb48._4_4_ = 0;
      if (DAT_10145fb40 != (undefined1 *)0x0) {
        *DAT_10145fb40 = 0;
      }
      FUN_1008eb6ae(DAT_1018450c0,0x26,(int)DAT_10145d738,0);
      (**(code **)(**(long **)(param_1 + 0x360) + 0x208))
                (*(long **)(param_1 + 0x360),&DAT_10145fb38);
      iVar12 = iVar12 + 1;
    } while (iVar5 != iVar12);
  }
  (**(code **)(**(long **)(param_1 + 0x360) + 0x88))
            (*(long **)(param_1 + 0x360),*(undefined4 *)(lVar3 + 0x10c + lVar10));
  iVar5 = (**(code **)(**(long **)(param_1 + 800) + 0x90))();
  if (iVar5 == 1) {
    (**(code **)(**(long **)(param_1 + 0x328) + 0x1c0))();
    (**(code **)(**(long **)(param_1 + 0x368) + 0x1b8))();
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x328) + 0x1b8))();
    (**(code **)(**(long **)(param_1 + 0x368) + 0x1c0))();
  }
  uVar8 = *(undefined8 *)(param_1 + 0x328);
  FUN_100ab16ee(&local_d0,"filter_info_text");
  FUN_100ab16ee(&local_168,"");
  local_178 = CONCAT44(local_178._4_4_,0xbf800000);
  local_16c = 0;
  uVar8 = FUN_100956383(uVar8,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x318) = uVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = (undefined *)CONCAT44(local_d0._4_4_,8);
  (**(code **)(**(long **)(param_1 + 0x318) + 0x110))(*(long **)(param_1 + 0x318),&local_d0);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  local_d0 = &DAT_10145c148;
  local_c8 = (undefined1 *)CONCAT71(local_c8._1_7_,1);
  FUN_100a64712(&DAT_10145c148,1);
  lVar15 = DAT_101846df0;
  lVar19 = DAT_101846df8;
  while (lVar19 != lVar15) {
    pvVar13 = *(void **)(lVar19 + -0x20);
    if (pvVar13 != (void *)0x0) {
      *(void **)(lVar19 + -0x18) = pvVar13;
      operator_delete(pvVar13);
    }
    if ((void *)(lVar19 + -0xb8) != *(void **)(lVar19 + -200)) {
      _free(*(void **)(lVar19 + -200));
    }
    if ((void *)(lVar19 + -0x150) != *(void **)(lVar19 + -0x160)) {
      _free(*(void **)(lVar19 + -0x160));
    }
    if ((void *)(lVar19 + -0x1e8) != *(void **)(lVar19 + -0x1f8)) {
      _free(*(void **)(lVar19 + -0x1f8));
    }
    if ((void *)(lVar19 + -0x280) != *(void **)(lVar19 + -0x290)) {
      _free(*(void **)(lVar19 + -0x290));
    }
    puVar1 = (undefined8 *)(lVar19 + -0x340);
    lVar2 = lVar19 + -0x348;
    pvVar13 = (void *)(lVar19 + -0x330);
    lVar19 = lVar2;
    if (pvVar13 != (void *)*puVar1) {
      _free((void *)*puVar1);
    }
  }
  DAT_101846df8 = lVar15;
  lVar19 = *(long *)(lVar3 + 0xd8 + lVar10);
  if (*(long *)(lVar3 + 0xe0 + lVar10) != lVar19) {
    plVar9 = (long *)(lVar3 + 0xd8 + lVar10);
    uVar11 = 1;
    lVar15 = 0;
    while( true ) {
      if (DAT_101846df8 == DAT_101846e00) {
        FUN_10095463e(&DAT_101846df0,lVar19 + lVar15);
      }
      else {
        FUN_1008eb24a(DAT_101846df8);
        DAT_101846df8 = DAT_101846df8 + 0x348;
      }
      lVar19 = *plVar9;
      if ((ulong)((plVar9[1] - lVar19 >> 3) * -0x7027027027027027) <= uVar11) break;
      uVar11 = uVar11 + 1;
      lVar15 = lVar15 + 0x348;
    }
  }
  FUN_100951640(param_1);
  FUN_1008df9c8(&local_d0);
  lVar15 = DAT_101846df0;
  lVar19 = DAT_101846df8;
  if (DAT_101464de4 == '\0') {
    iVar5 = *(int *)(lVar3 + 0xf0 + lVar10);
    iVar12 = 1;
    if (iVar5 != 1) {
      iVar12 = (uint)(iVar5 == 2) * 2;
    }
  }
  else {
    while (lVar19 != lVar15) {
      pvVar13 = *(void **)(lVar19 + -0x20);
      if (pvVar13 != (void *)0x0) {
        *(void **)(lVar19 + -0x18) = pvVar13;
        operator_delete(pvVar13);
      }
      if ((void *)(lVar19 + -0xb8) != *(void **)(lVar19 + -200)) {
        _free(*(void **)(lVar19 + -200));
      }
      if ((void *)(lVar19 + -0x150) != *(void **)(lVar19 + -0x160)) {
        _free(*(void **)(lVar19 + -0x160));
      }
      if ((void *)(lVar19 + -0x1e8) != *(void **)(lVar19 + -0x1f8)) {
        _free(*(void **)(lVar19 + -0x1f8));
      }
      if ((void *)(lVar19 + -0x280) != *(void **)(lVar19 + -0x290)) {
        _free(*(void **)(lVar19 + -0x290));
      }
      puVar1 = (undefined8 *)(lVar19 + -0x340);
      lVar3 = lVar19 + -0x348;
      pvVar13 = (void *)(lVar19 + -0x330);
      lVar19 = lVar3;
      if (pvVar13 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    DAT_101846df8 = lVar15;
    iVar12 = 4;
  }
  *(int *)(param_1 + 0x264) = iVar12;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

