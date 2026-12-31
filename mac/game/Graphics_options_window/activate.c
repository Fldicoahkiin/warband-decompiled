// Graphics_options_window::activate()  macOS 0x100987342

void FUN_100987342(long param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  float fVar12;
  long lVar13;
  undefined1 auVar14 [12];
  undefined4 local_48c;
  float local_488;
  float local_484;
  float local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  float local_46c;
  long *local_468;
  float local_45c;
  undefined4 local_458;
  float local_454 [3];
  undefined1 *local_448;
  undefined1 local_438 [128];
  undefined4 local_3b8 [2];
  undefined1 *local_3b0;
  undefined1 local_3a0 [128];
  undefined4 local_320 [2];
  undefined1 *local_318;
  undefined1 local_308 [128];
  float local_288;
  undefined4 local_284;
  undefined1 *local_280;
  undefined1 local_270 [136];
  char local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  char *local_c8;
  int local_bc;
  char local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 0x314) = 0;
  FUN_100ab16ee(local_d0,"options_window_text_color");
  local_458 = FUN_100981c04(&DAT_1017138e0,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(int *)(param_1 + 0x2f0) = DAT_1014651e8;
  *(int *)(param_1 + 0x2fc) = DAT_101465268;
  *(undefined1 *)(param_1 + 0x304) = DAT_102822d7a;
  *(undefined4 *)(param_1 + 0x300) = DAT_101465260;
  *(undefined4 *)(param_1 + 0x2f4) = DAT_101465160;
  *(undefined4 *)(param_1 + 0x2f8) = DAT_101465168;
  *(undefined4 *)(param_1 + 0x308) = DAT_101465278;
  *(undefined4 *)(param_1 + 0x30c) = DAT_10146517c;
  *(int *)(param_1 + 0x310) = DAT_101465274;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(local_d0,"graphics_options");
  plVar4 = operator_new(0x3d0);
  FUN_100929938(plVar4,local_d0);
  ppuVar5 = &PTR_FUN_100dd2d88;
  *plVar4 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar4 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar4 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar9 = (long *)plVar4[0x5d];
  if (plVar9 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar9 + 0xe0))(plVar9,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
  FUN_100929ec4(&DAT_10383a160,plVar4);
  *(long **)(param_1 + 0x150) = plVar4;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(local_d0,"options_window");
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar6);
  pvVar7 = operator_new(0x400);
  FUN_100ab16ee(local_d0,"options_tab");
  FUN_100ab16ee(&local_168,"tab_item_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_168);
  FUN_100985a94(pvVar7,local_d0,0xe);
  *(void **)(param_1 + 0x160) = pvVar7;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x160);
  FUN_100ab16ee(local_d0,"tab_posx");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  local_468 = (long *)CONCAT44(local_468._4_4_,uVar11);
  FUN_100ab16ee(&local_168,"tab_posy");
  lVar13 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  uVar8 = (ulong)local_468 & 0xffffffff | lVar13 << 0x20;
  *(ulong *)((long)plVar9 + 0x1ac) = uVar8;
  plVar4 = (long *)plVar9[0x5d];
  if (plVar4 == (long *)0x0) {
    *(ulong *)((long)plVar9 + 0x1a4) = uVar8;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar9);
  }
  (**(code **)(*plVar9 + 0xe8))(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar9 + 0xf0);
  FUN_100ab16ee(local_d0,"tab_sizex");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  local_468 = (long *)CONCAT44(local_468._4_4_,uVar11);
  FUN_100ab16ee(&local_168,"tab_sizey");
  local_284 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_288 = local_468._0_4_;
  (*pcVar1)(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(local_d0,"ui_general_options");
  (*pcVar1)(plVar9,local_d0,0xd);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(local_d0,"ui_video_options");
  (*pcVar1)(plVar9,local_d0,0xe);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x160);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(local_d0,"ui_controls");
  (*pcVar1)(plVar9,local_d0,0xf);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x160));
  plVar4 = operator_new(0x318);
  FUN_1009299b8(plVar4);
  *(long **)(param_1 + 0x168) = plVar4;
  FUN_100ab16ee(local_d0,"options_game_logo_pos_x");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  local_468 = (long *)CONCAT44(local_468._4_4_,uVar11);
  FUN_100ab16ee(&local_168,"options_game_logo_pos_y");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  *(float *)((long)plVar4 + 0x1ac) = local_468._0_4_;
  *(undefined4 *)(plVar4 + 0x36) = uVar11;
  plVar9 = (long *)plVar4[0x5d];
  if (plVar9 == (long *)0x0) {
    *(float *)((long)plVar4 + 0x1a4) = local_468._0_4_;
    *(undefined4 *)(plVar4 + 0x35) = uVar11;
  }
  else {
    (**(code **)(*plVar9 + 0xe0))(plVar9,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x168);
  pcVar1 = *(code **)(*plVar9 + 0xf0);
  FUN_100ab16ee(local_d0,"options_game_logo_size_x");
  uVar11 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  local_468 = (long *)CONCAT44(local_468._4_4_,uVar11);
  FUN_100ab16ee(&local_168,"options_game_logo_size_y");
  local_284 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_288 = local_468._0_4_;
  (*pcVar1)(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar9 = *(long **)(param_1 + 0x168);
  pcVar1 = *(code **)(*plVar9 + 0x120);
  FUN_100ab16ee(local_d0,"warrider_logo");
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar1)(plVar9,0,uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x168));
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"done_button");
  FUN_100ab16ee(&local_168,"ui_done");
  uVar6 = FUN_100955acd(0x3f4ccccd,uVar6,local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  _sprintf(local_1e8,"%d",(int)(DAT_1014651d0 * 100.0));
  FUN_100ab16ee(local_d0,local_1e8);
  FUN_100ab16ee(&local_168,".");
  FUN_100ab1d6a(local_d0,1,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if ((local_bc != 0) && (iVar3 = _strcmp(local_c8,"2.20"), iVar3 == 0)) {
    FUN_100ab16ee(&local_168,"ui_default");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    FUN_100ab1816(local_d0,uVar6);
    if (local_160 != local_150) {
      _free(local_160);
    }
  }
  local_45c = 0.05;
  local_470 = 0x3d6978d5;
  local_46c = 0.38;
  local_474 = 0x3eddb22d;
  local_47c = 0x3edeb852;
  local_454[0] = 1.15;
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"scrollable_widget");
  local_288 = 0.0;
  local_320[0] = 0x3d4ccccd;
  local_3b8[0] = 0x3f428f5c;
  local_454[1] = 0.6;
  uVar6 = FUN_100985dbc(uVar6,&local_168);
  *(undefined8 *)(param_1 + 0x2e8) = uVar6;
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = (long *)(param_1 + 0x2e8);
  local_468 = plVar9;
  if (DAT_102822d78 == '\0') {
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"gamma_text");
    FUN_100ab16ee(&local_288,"ui_gamma");
    local_320[0] = 0x3ccccccd;
    uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
    *(undefined8 *)(param_1 + 0x248) = uVar6;
    if (local_280 != local_270) {
      _free(local_280);
    }
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
    local_168 = CONCAT44(local_168._4_4_,4);
    (**(code **)(**(long **)(param_1 + 0x248) + 0x110))();
    local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
    (**(code **)(**(long **)(param_1 + 0x248) + 0xf0))();
    (**(code **)(**(long **)(param_1 + 0x248) + 0x180))(*(long **)(param_1 + 0x248),&local_458);
    (**(code **)(**(long **)(param_1 + 0x248) + 0x178))();
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"gamma_value_text");
    local_288 = 0.663;
    local_320[0] = 0x3ca3d70a;
    plVar4 = (long *)FUN_100956383(uVar6,&local_168,local_d0,&local_288,local_454);
    *(long **)(param_1 + 0x250) = plVar4;
    if (local_160 != local_150) {
      _free(local_160);
      plVar4 = *(long **)(param_1 + 0x250);
    }
    local_168 = CONCAT44(local_168._4_4_,4);
    (**(code **)(*plVar4 + 0x110))(plVar4);
    local_168 = CONCAT44(0x3cf5c28f,
                         *(float *)(*(long *)(*(long *)(param_1 + 0x2e8) + 0x830) + 0x1b4) + -0.001
                         + -0.663);
    (**(code **)(**(long **)(param_1 + 0x250) + 0xf0))();
    (**(code **)(**(long **)(param_1 + 0x250) + 0x180))(*(long **)(param_1 + 0x250),&local_458);
    (**(code **)(**(long **)(param_1 + 0x250) + 0x178))();
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"gamma_slider");
    local_288 = local_454[0] + -0.002;
    local_320[0] = 0x3ca3d70a;
    plVar4 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
    *(long **)(param_1 + 0x170) = plVar4;
    if (local_160 != local_150) {
      _free(local_160);
      plVar4 = *(long **)(param_1 + 0x170);
    }
    plVar4[0x61] = 0x402000003fc00000;
    (**(code **)(*plVar4 + 0x98))(plVar4);
    local_454[0] = local_454[0] + -0.04;
  }
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"shadow_quality_text");
  FUN_100ab16ee(&local_288,"ui_shadow_quality2");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x240) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x240) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x240) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x240) + 0x180))(*(long **)(param_1 + 0x240),&local_458);
  (**(code **)(**(long **)(param_1 + 0x240) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"shadow_quality_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
  *(long **)(param_1 + 0x1b8) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1b8);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_m_low2");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1b8);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_m_high2");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1b8);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_m_ultra_high2");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x88))(*(long **)(param_1 + 0x1b8),DAT_101465258);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*local_468 + 0x830);
  FUN_100ab16ee(&local_168,"texture_detail_text");
  FUN_100ab16ee(&local_288,"ui_texture_detail2");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x230) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x230) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x230) + 0x180))(*(long **)(param_1 + 0x230),&local_458);
  (**(code **)(**(long **)(param_1 + 0x230) + 0x178))();
  FUN_100ab16ee(&local_168,"ui_percentage_value");
  lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  lVar13 = lVar10 + 8;
  if (*(long *)(lVar10 + 8) != 0) {
    lVar13 = *(long *)(lVar10 + 8);
  }
  FUN_1008ee48e(local_1e8,0x80,lVar13,DAT_1014651e8);
  if (local_160 != local_150) {
    _free(local_160);
  }
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"texture_detail_value_text");
  FUN_100ab16ee(&local_288,local_1e8);
  local_320[0] = 0x3f29ba5e;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x238) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x238) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x238) + 0x180))(*(long **)(param_1 + 0x238),&local_458);
  (**(code **)(**(long **)(param_1 + 0x238) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"texture_quality_slider");
  local_288 = local_454[0] + -0.002;
  local_320[0] = 0x3ca3d70a;
  plVar4 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
  *(long **)(param_1 + 0x188) = plVar4;
  if (local_160 != local_150) {
    _free(local_160);
    plVar4 = *(long **)(param_1 + 0x188);
  }
  plVar4[0x61] = 0x42c8000041200000;
  (**(code **)(*plVar4 + 0x98))((float)DAT_1014651e8,plVar4);
  local_454[0] = local_454[0] + -0.04 + -0.02;
  if (DAT_102822d78 == '\0') {
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"shader_quality_text");
    FUN_100ab16ee(&local_288,"ui_shader_quality");
    local_320[0] = 0x3ccccccd;
    uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
    *(undefined8 *)(param_1 + 0x1c0) = uVar6;
    if (local_280 != local_270) {
      _free(local_280);
    }
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
    local_168 = CONCAT44(local_168._4_4_,4);
    (**(code **)(**(long **)(param_1 + 0x1c0) + 0x110))();
    local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
    (**(code **)(**(long **)(param_1 + 0x1c0) + 0xf0))();
    (**(code **)(**(long **)(param_1 + 0x1c0) + 0x180))(*(long **)(param_1 + 0x1c0),&local_458);
    (**(code **)(**(long **)(param_1 + 0x1c0) + 0x178))();
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"shader_quality_button");
    local_288 = local_454[0] + -0.006;
    local_320[0] = 0x3ca3d70a;
    plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
    *(long **)(param_1 + 0x1c8) = plVar9;
    if (local_160 != local_150) {
      _free(local_160);
      plVar9 = *(long **)(param_1 + 0x1c8);
    }
    pcVar1 = *(code **)(*plVar9 + 0x208);
    FUN_100ab16ee(&local_168,"ui_low");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    (*pcVar1)(plVar9,uVar6);
    if (local_160 != local_150) {
      _free(local_160);
    }
    plVar9 = *(long **)(param_1 + 0x1c8);
    pcVar1 = *(code **)(*plVar9 + 0x208);
    FUN_100ab16ee(&local_168,"ui_medium");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    (*pcVar1)(plVar9,uVar6);
    if (local_160 != local_150) {
      _free(local_160);
    }
    plVar9 = *(long **)(param_1 + 0x1c8);
    pcVar1 = *(code **)(*plVar9 + 0x208);
    FUN_100ab16ee(&local_168,"ui_high");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    (*pcVar1)(plVar9,uVar6);
    if (local_160 != local_150) {
      _free(local_160);
    }
    (**(code **)(**(long **)(param_1 + 0x1c8) + 0x88))(*(long **)(param_1 + 0x1c8),DAT_101465260);
    local_454[0] = local_454[0] + -0.04;
    plVar9 = local_468;
  }
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"hdr_mode_text");
  FUN_100ab16ee(&local_288,"ui_hdr_mode");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x1d0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x180))(*(long **)(param_1 + 0x1d0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"hdr_mode_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
  *(long **)(param_1 + 0x1d8) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1d8);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_off2");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1d8);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_low");
  FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (DAT_1014b3730 == 0) {
    plVar9 = *(long **)(param_1 + 0x1d8);
    pcVar1 = *(code **)(*plVar9 + 0x208);
    FUN_100ab16ee(&local_168,"ui_high");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    (*pcVar1)(plVar9,uVar6);
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
  }
  else {
    iVar3 = 1;
    if (DAT_101465268 < 2) {
      iVar3 = DAT_101465268;
    }
    bVar2 = 0 < DAT_101465268;
    DAT_101465268 = 0;
    if (bVar2) {
      DAT_101465268 = iVar3;
    }
    plVar9 = local_468;
  }
  (**(code **)(**(long **)(param_1 + 0x1d8) + 0x88))(*(long **)(param_1 + 0x1d8),DAT_101465268);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"autoexp_button");
  FUN_100ab16ee(&local_288,"ui_autoexpore");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x1e8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x88))(*(long **)(param_1 + 0x1e8),DAT_10146526c);
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x180))(*(long **)(param_1 + 0x1e8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x1e8) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"dof_mode_button");
  FUN_100ab16ee(&local_288,"ui_use_depth_effects");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x1e0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1e0) + 0x88))(*(long **)(param_1 + 0x1e0),DAT_101465264);
  (**(code **)(**(long **)(param_1 + 0x1e0) + 0x180))(*(long **)(param_1 + 0x1e0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x1e0) + 0x178))();
  *(undefined8 *)(param_1 + 0x218) = 0;
  DAT_101465278 = 0;
  local_454[0] = local_454[0] + -0.04 + -0.02;
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x2e8) + 0x830);
  FUN_100ab16ee(&local_168,"grass_density_text");
  FUN_100ab16ee(&local_288,"ui_grass_density");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 600) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 600) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 600) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 600) + 0x180))(*(long **)(param_1 + 600),&local_458);
  (**(code **)(**(long **)(param_1 + 600) + 0x178))();
  FUN_100ab16ee(&local_168,"ui_percentage_value");
  lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  lVar13 = lVar10 + 8;
  if (*(long *)(lVar10 + 8) != 0) {
    lVar13 = *(long *)(lVar10 + 8);
  }
  FUN_1008ee48e(local_1e8,0x80,lVar13,DAT_101465178);
  if (local_160 != local_150) {
    _free(local_160);
  }
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"grass_density_value_text");
  FUN_100ab16ee(&local_288,local_1e8);
  local_320[0] = 0x3f29ba5e;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x260) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x260) + 0x180))(*(long **)(param_1 + 0x260),&local_458);
  (**(code **)(**(long **)(param_1 + 0x260) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"grass_density_slider");
  local_288 = local_454[0] + -0.002;
  local_320[0] = 0x3ca3d70a;
  plVar4 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
  *(long **)(param_1 + 400) = plVar4;
  if (local_160 != local_150) {
    _free(local_160);
    plVar4 = *(long **)(param_1 + 400);
  }
  plVar4[0x61] = 0x42c8000000000000;
  (**(code **)(*plVar4 + 0x98))((float)DAT_101465178,plVar4);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"realistic_shadows_on_plants_text");
  FUN_100ab16ee(&local_288,"ui_realistic_shadows_on_plants");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x2b8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x2b8) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x2b8) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x2b8) + 0x180))(*(long **)(param_1 + 0x2b8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2b8) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"realistic_shadows_on_plants_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
  *(long **)(param_1 + 0x1b0) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1b0);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_none");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1b0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_quick");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1b0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_full");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1b0) + 0x88))(*(long **)(param_1 + 0x1b0),DAT_1014651cc);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*local_468 + 0x830);
  FUN_100ab16ee(&local_168,"flora_lod_detail_text");
  FUN_100ab16ee(&local_288,"ui_flora_lod_detail");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x1f8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x180))(*(long **)(param_1 + 0x1f8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x1f8) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"flora_lod_detail_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
  *(long **)(param_1 + 0x1f0) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1f0);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_low");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1f0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_medium");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1f0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_high");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x88))(*(long **)(param_1 + 0x1f0),2 - DAT_101465274);
  local_454[0] = local_454[0] + -0.04;
  if (DAT_102822d78 == '\0') {
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
    plVar9 = local_468;
  }
  else {
    uVar6 = *(undefined8 *)(*local_468 + 0x830);
    FUN_100ab16ee(&local_168,"flora_degrade_distance_text");
    FUN_100ab16ee(&local_288,"ui_flora_degrade_distance");
    local_320[0] = 0x3ccccccd;
    uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
    *(undefined8 *)(param_1 + 0x208) = uVar6;
    if (local_280 != local_270) {
      _free(local_280);
    }
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
    local_168 = CONCAT44(local_168._4_4_,4);
    (**(code **)(**(long **)(param_1 + 0x208) + 0x110))();
    local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
    (**(code **)(**(long **)(param_1 + 0x208) + 0xf0))();
    (**(code **)(**(long **)(param_1 + 0x208) + 0x180))(*(long **)(param_1 + 0x208),&local_458);
    (**(code **)(**(long **)(param_1 + 0x208) + 0x178))();
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"flora_degrade_distance_value_text");
    FUN_100ab16ee(&local_288,"");
    local_320[0] = 0x3f29ba5e;
    local_3b8[0] = 0x3ca3d70a;
    uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
    *(undefined8 *)(param_1 + 0x210) = uVar6;
    if (local_280 != local_270) {
      _free(local_280);
    }
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
    (**(code **)(**(long **)(param_1 + 0x210) + 0x180))(*(long **)(param_1 + 0x210),&local_458);
    (**(code **)(**(long **)(param_1 + 0x210) + 0x178))();
    uVar6 = *(undefined8 *)(*plVar9 + 0x830);
    FUN_100ab16ee(&local_168,"flora_degrade_distance_slider");
    local_288 = local_454[0] + -0.002;
    local_320[0] = 0x3ca3d70a;
    plVar9 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
    *(long **)(param_1 + 0x200) = plVar9;
    if (local_160 != local_150) {
      _free(local_160);
      plVar9 = *(long **)(param_1 + 0x200);
    }
    plVar9[0x61] = 0x4316000042960000;
    (**(code **)(*plVar9 + 0x98))(plVar9);
    lVar13 = *(long *)(param_1 + 0x200);
    local_480 = *(float *)(lVar13 + 0x308);
    local_484 = *(float *)(lVar13 + 0x30c);
    local_488 = DAT_101465270;
    FUN_100ab16ee(&local_168,"ui_percentage_value");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_168);
    fVar12 = (75.0 / (local_484 - local_480)) * (local_488 - local_480) + 25.0;
    auVar14 = ZEXT812(0x42c80000);
    if (fVar12 <= auVar14._0_4_) {
      auVar14._4_8_ = auVar14._4_8_;
      auVar14._0_4_ = fVar12;
    }
    lVar10 = lVar13 + 8;
    if (*(long *)(lVar13 + 8) != 0) {
      lVar10 = *(long *)(lVar13 + 8);
    }
    FUN_1008ee48e(&local_288,0x80,lVar10,(int)auVar14._0_4_);
    if (local_160 != local_150) {
      _free(local_160);
    }
    plVar9 = *(long **)(param_1 + 0x210);
    pcVar1 = *(code **)(*plVar9 + 0x198);
    FUN_100ab16ee(&local_168,&local_288);
    (*pcVar1)(plVar9,&local_168);
    plVar9 = local_468;
    if (local_160 != local_150) {
      _free(local_160);
    }
    (**(code **)(**(long **)(param_1 + 0x210) + 0x178))();
    local_454[0] = local_454[0] + -0.04;
  }
  local_454[0] = local_454[0] + -0.02;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_detail_text");
  FUN_100ab16ee(&local_288,"ui_character_detail");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x268) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x268) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x268) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x268) + 0x180))(*(long **)(param_1 + 0x268),&local_458);
  (**(code **)(**(long **)(param_1 + 0x268) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_detail_low_text");
  FUN_100ab16ee(&local_288,"ui_low");
  local_320[0] = 0x3ec18937;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x270) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = 0x3cf5c28f3d3020c5;
  (**(code **)(**(long **)(param_1 + 0x270) + 0xf0))();
  local_168 = CONCAT44(local_168._4_4_,8);
  (**(code **)(**(long **)(param_1 + 0x270) + 0x110))();
  (**(code **)(**(long **)(param_1 + 0x270) + 0x180))(*(long **)(param_1 + 0x270),&local_458);
  (**(code **)(**(long **)(param_1 + 0x270) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_detail_high_text");
  FUN_100ab16ee(&local_288,"ui_high");
  local_320[0] = 0x3f29ba5e;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x278) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x278) + 0x180))(*(long **)(param_1 + 0x278),&local_458);
  (**(code **)(**(long **)(param_1 + 0x278) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_detail_slider");
  local_288 = local_454[0] + -0.002;
  local_320[0] = 0x3ca3d70a;
  plVar4 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
  *(long **)(param_1 + 0x178) = plVar4;
  if (local_160 != local_150) {
    _free(local_160);
    plVar4 = *(long **)(param_1 + 0x178);
  }
  (**(code **)(*plVar4 + 0x98))(plVar4);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_shadow_detail_text");
  FUN_100ab16ee(&local_288,"ui_character_shadow_detail");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x280) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x280) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x280) + 0x180))(*(long **)(param_1 + 0x280),&local_458);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_shadow_detail_low_text");
  FUN_100ab16ee(&local_288,"ui_low");
  local_320[0] = 0x3ec18937;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x288) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = 0x3cf5c28f3d3020c5;
  (**(code **)(**(long **)(param_1 + 0x288) + 0xf0))();
  local_168 = CONCAT44(local_168._4_4_,8);
  (**(code **)(**(long **)(param_1 + 0x288) + 0x110))();
  (**(code **)(**(long **)(param_1 + 0x288) + 0x180))(*(long **)(param_1 + 0x288),&local_458);
  (**(code **)(**(long **)(param_1 + 0x288) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_shadow_detail_high_text");
  FUN_100ab16ee(&local_288,"ui_high");
  local_320[0] = 0x3f29ba5e;
  local_3b8[0] = 0x3ca3d70a;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,local_320,local_454);
  *(undefined8 *)(param_1 + 0x290) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x180))(*(long **)(param_1 + 0x290),&local_458);
  (**(code **)(**(long **)(param_1 + 0x290) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_shadow_detail_slider");
  local_288 = local_454[0] + -0.002;
  local_320[0] = 0x3ca3d70a;
  plVar4 = (long *)FUN_10098d81c(uVar6,&local_168,&local_474);
  *(long **)(param_1 + 0x180) = plVar4;
  if (local_160 != local_150) {
    _free(local_160);
    plVar4 = *(long **)(param_1 + 0x180);
  }
  (**(code **)(*plVar4 + 0x98))(plVar4);
  local_454[0] = local_454[0] + -0.04 + -0.02;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"number_of_corpses_text");
  FUN_100ab16ee(&local_288,"ui_number_of_corpses");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x2d0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x2d0) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x2d0) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x2d0) + 0x180))(*(long **)(param_1 + 0x2d0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2d0) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"number_of_corpses_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_100956aa7(uVar6,&local_168,&local_47c);
  *(long **)(param_1 + 0x198) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x198);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"150");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"40");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"20");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"10");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"5");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x198);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"0");
  (*pcVar1)(plVar9,&local_168);
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x198) + 0x88))(*(long **)(param_1 + 0x198),5 - DAT_101465140);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"number_of_ragdolls_text");
  FUN_100ab16ee(&local_288,"ui_number_of_ragdolls");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x2d8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0x180))(*(long **)(param_1 + 0x2d8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"number_of_ragdolls_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_100956aa7(uVar6,&local_168,&local_47c);
  *(long **)(param_1 + 0x1a0) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1a0);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_unlimited");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"10");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"5");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"3");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"1");
  (*pcVar1)(plVar9,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a0);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"0");
  (*pcVar1)(plVar9,&local_168);
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x88))(*(long **)(param_1 + 0x1a0),5 - DAT_101465144);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"blood_stains_text");
  FUN_100ab16ee(&local_288,"ui_blood_stains");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_45c,local_454);
  *(undefined8 *)(param_1 + 0x298) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,4);
  (**(code **)(**(long **)(param_1 + 0x298) + 0x110))();
  local_168 = CONCAT44(0x3cf5c28f,(local_46c - local_45c) + -0.01);
  (**(code **)(**(long **)(param_1 + 0x298) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x298) + 0x180))(*(long **)(param_1 + 0x298),&local_458);
  (**(code **)(**(long **)(param_1 + 0x298) + 0x178))();
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"blood_stains_button");
  local_288 = local_454[0] + -0.006;
  local_320[0] = 0x3ca3d70a;
  plVar9 = (long *)FUN_1009576ef(uVar6,&local_168,&local_46c);
  *(long **)(param_1 + 0x1a8) = plVar9;
  if (local_160 != local_150) {
    _free(local_160);
    plVar9 = *(long **)(param_1 + 0x1a8);
  }
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_off2");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a8);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_near_player_only");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x1a8);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_on");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x88))(*(long **)(param_1 + 0x1a8),DAT_101465160);
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*local_468 + 0x830);
  FUN_100ab16ee(&local_168,"dynamic_lighting_button");
  FUN_100ab16ee(&local_288,"ui_dynamic_lighting");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x2a0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x88))(*(long **)(param_1 + 0x2a0),DAT_101465164);
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x180))(*(long **)(param_1 + 0x2a0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"character_shadows_button");
  FUN_100ab16ee(&local_288,"ui_character_shadows");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x2a8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x2a8) + 0x88))(*(long **)(param_1 + 0x2a8),DAT_10146516c);
  (**(code **)(**(long **)(param_1 + 0x2a8) + 0x180))(*(long **)(param_1 + 0x2a8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2a8) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"environment_shadows_button");
  FUN_100ab16ee(&local_288,"ui_environment_shadows");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x2b0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x2b0) + 0x88))(*(long **)(param_1 + 0x2b0),DAT_101465170);
  (**(code **)(**(long **)(param_1 + 0x2b0) + 0x180))(*(long **)(param_1 + 0x2b0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2b0) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"particles_button");
  FUN_100ab16ee(&local_288,"ui_particle_systems");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x2c0) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x88))(*(long **)(param_1 + 0x2c0),DAT_101465168);
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x180))(*(long **)(param_1 + 0x2c0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  uVar6 = *(undefined8 *)(*plVar9 + 0x830);
  FUN_100ab16ee(&local_168,"anisotropy_button");
  FUN_100ab16ee(&local_288,"ui_anisotropic_filtering");
  local_320[0] = 0x3ccccccd;
  uVar6 = FUN_100957363(uVar6,&local_168,&local_288,&local_470,local_454);
  *(undefined8 *)(param_1 + 0x2c8) = uVar6;
  if (local_280 != local_270) {
    _free(local_280);
  }
  plVar9 = local_468;
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x88))(*(long **)(param_1 + 0x2c8),DAT_10146517c);
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x180))(*(long **)(param_1 + 0x2c8),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x178))();
  local_454[0] = local_454[0] + -0.04;
  FUN_100987140(*plVar9);
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"overall_quality_text");
  FUN_100ab16ee(&local_288,"ui_overall_quality");
  FUN_100ab16ee(local_320,"graphics_options_overall_label_posx");
  local_3b8[0] = FUN_100933d9a(&DAT_1017138e0,local_320);
  local_454[1] = 0.6;
  local_478 = 0x3ccccccd;
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288);
  *(undefined8 *)(param_1 + 0x220) = uVar6;
  if (local_318 != local_308) {
    _free(local_318);
  }
  if (local_280 != local_270) {
    _free(local_280);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x220) + 0x110))();
  local_168 = 0x3cf5c28f3e428f5c;
  (**(code **)(**(long **)(param_1 + 0x220) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x220) + 0x180))(*(long **)(param_1 + 0x220),&local_458);
  (**(code **)(**(long **)(param_1 + 0x220) + 0x178))();
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"set_overall_quality_combo");
  FUN_100ab16ee(&local_288,"graphics_options_overall_combo_posx");
  local_3b8[0] = FUN_100933d9a(&DAT_1017138e0,&local_288);
  local_454[1] = 0.56;
  FUN_100ab16ee(local_320,"graphics_options_overall_combo_text_size");
  local_478 = FUN_100933d9a(&DAT_1017138e0,local_320);
  uVar6 = FUN_100956aa7(uVar6,&local_168,local_3b8,local_454 + 1);
  *(undefined8 *)(param_1 + 0x228) = uVar6;
  if (local_318 != local_308) {
    _free(local_318);
  }
  if (local_280 != local_270) {
    _free(local_280);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x228);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_custom");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x228);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_low");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x228);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_medium");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x228);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_high");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar9 = *(long **)(param_1 + 0x228);
  pcVar1 = *(code **)(*plVar9 + 0x208);
  FUN_100ab16ee(&local_168,"ui_very_high");
  uVar6 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  (*pcVar1)(plVar9,uVar6);
  if (local_160 != local_150) {
    _free(local_160);
  }
  (**(code **)(**(long **)(param_1 + 0x228) + 0x88))(*(long **)(param_1 + 0x228),DAT_10146514c);
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"performance_meter_text");
  FUN_100ab16ee(&local_288,"");
  FUN_100ab16ee(local_320,"graphics_options_performance_posx");
  local_478 = FUN_100933d9a(&DAT_1017138e0,local_320);
  FUN_100ab16ee(local_3b8,"graphics_options_performance_posy");
  local_48c = FUN_100933d9a(&DAT_1017138e0,local_3b8);
  FUN_100ab16ee(local_454 + 1,"graphics_options_performance_textsize");
  FUN_100933d9a(&DAT_1017138e0,local_454 + 1);
  uVar6 = FUN_100956383(uVar6,&local_168,&local_288,&local_478,&local_48c);
  *(undefined8 *)(param_1 + 0x2e0) = uVar6;
  if (local_448 != local_438) {
    _free(local_448);
  }
  if (local_3b0 != local_3a0) {
    _free(local_3b0);
  }
  if (local_318 != local_308) {
    _free(local_318);
  }
  if (local_280 != local_270) {
    _free(local_280);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  local_168 = CONCAT44(local_168._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x2e0) + 0x110))();
  local_168 = 0x3cf5c28f3e428f5c;
  (**(code **)(**(long **)(param_1 + 0x2e0) + 0xf0))();
  (**(code **)(**(long **)(param_1 + 0x2e0) + 0x180))(*(long **)(param_1 + 0x2e0),&local_458);
  (**(code **)(**(long **)(param_1 + 0x2e0) + 0x178))();
  FUN_10098d388(param_1);
  if (DAT_10146514c != 0) {
    FUN_10098cafc(param_1);
    *(undefined1 *)(param_1 + 0x314) = 0;
  }
  DAT_10383f003 = 0;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

