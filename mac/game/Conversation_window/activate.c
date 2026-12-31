// Conversation_window::activate()  macOS 0x100991d54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100991d54(long param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  char cVar6;
  long *plVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 local_4f8;
  undefined1 *local_4f0;
  undefined1 local_4e0 [128];
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  long local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"conversation");
  plVar7 = operator_new(0x3d0);
  FUN_100929938(plVar7,&local_d0);
  ppuVar8 = &PTR_FUN_100dd2d88;
  *plVar7 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar7 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar7 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar12 = (long *)plVar7[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar7 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar7);
    ppuVar8 = (undefined **)*plVar7;
  }
  (*(code *)ppuVar8[0x1d])(plVar7);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar7 + 0xf0))(plVar7);
  FUN_100929ec4(&DAT_10383a160,plVar7);
  *(long **)(param_1 + 0x150) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x150);
  }
  pcVar3 = *(code **)(*plVar7 + 0x120);
  FUN_100ab16ee(&local_d0,"conversation_window");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  (*pcVar3)(plVar7,0,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"conv_sentence_y_a");
  fVar17 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  puVar10 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"board");
  FUN_100929938(puVar10,&local_d0);
  *puVar10 = &PTR_FUN_100dd0680;
  *(undefined8 **)(param_1 + 0x2c0) = puVar10;
  if (local_c8 != local_b8) {
    _free(local_c8);
    puVar10 = *(undefined8 **)(param_1 + 0x2c0);
  }
  FUN_100ab16ee(local_200,"conv_bo_board");
  FUN_100933e0a(puVar10,local_200);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  lVar4 = *(long *)(param_1 + 0x150);
  local_d0 = *(long *)(param_1 + 0x2c0);
  if (*(long **)(lVar4 + 0x3b8) < *(long **)(lVar4 + 0x3c0)) {
    **(long **)(lVar4 + 0x3b8) = local_d0;
    *(long *)(lVar4 + 0x3b8) = *(long *)(lVar4 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar4 + 0x3b0,&local_d0);
  }
  pvVar11 = operator_new(0x318);
  FUN_1009299b8(pvVar11);
  *(void **)(param_1 + 0x2b0) = pvVar11;
  FUN_100ab16ee(local_298,"conv_t_partner");
  FUN_100933e0a(pvVar11,local_298);
  if (local_290 != local_280) {
    _free(local_290);
  }
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x1e8))
            (*(long **)(param_1 + 0x2c0),*(undefined8 *)(param_1 + 0x2b0));
  pvVar11 = operator_new(0x318);
  FUN_1009299b8(pvVar11);
  *(void **)(param_1 + 0x2a8) = pvVar11;
  FUN_100ab16ee(local_330,"conv_t_utterer_name");
  FUN_100933e0a(pvVar11,local_330);
  if (local_328 != local_318) {
    _free(local_328);
  }
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x1e8))
            (*(long **)(param_1 + 0x2c0),*(undefined8 *)(param_1 + 0x2a8));
  FUN_100ab16ee(&local_d0,"conv_choices_min_y");
  fVar18 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pvVar11 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"choices");
  FUN_100929938(pvVar11,&local_d0);
  *(void **)(param_1 + 0x2d8) = pvVar11;
  if (local_c8 != local_b8) {
    _free(local_c8);
    pvVar11 = *(void **)(param_1 + 0x2d8);
  }
  FUN_100ab16ee(local_3c8,"conv_bo_choices");
  FUN_100933e0a(pvVar11,local_3c8);
  if (fVar18 <= fVar17 * 1024.0) {
    fVar18 = fVar17 * 1024.0;
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  local_d0 = (ulong)(uint)-fVar18 << 0x20;
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0xf8))();
  uVar9 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"conv_s_choices");
  uVar9 = FUN_100934f77(uVar9,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x2d8);
  FUN_100ab16ee(&local_d0,"conv_sc_choices");
  uVar9 = FUN_100935494(uVar5,&local_d0,uVar9);
  *(undefined8 *)(param_1 + 0x2d0) = uVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
    uVar9 = *(undefined8 *)(param_1 + 0x2d0);
  }
  FUN_10093563c(uVar9);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x2d0));
  pvVar11 = operator_new(0x318);
  FUN_1009299b8(pvVar11);
  *(void **)(param_1 + 0x2b8) = pvVar11;
  FUN_100ab16ee(local_460,"conv_t_press_mouse");
  FUN_100933e0a(pvVar11,local_460);
  if (local_458 != local_448) {
    _free(local_458);
  }
  plVar12 = *(long **)(param_1 + 0x2b8);
  pcVar3 = *(code **)(*plVar12 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_press_left_mouse_button_to_continue");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar3)(plVar12,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x2b8));
  plVar12 = operator_new(0x3d0);
  FUN_100ab16ee(&local_d0,"talk_overlay");
  FUN_100929938(plVar12,&local_d0);
  *plVar12 = (long)&PTR_FUN_100dd0680;
  puVar10 = (undefined8 *)(param_1 + 0x2338);
  *(long **)(param_1 + 0x2338) = plVar12;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar12 = (long *)*puVar10;
  }
  *(undefined8 *)((long)plVar12 + 0x1ac) = 0x3e99999a3cf5c28f;
  plVar7 = (long *)plVar12[0x5d];
  if (plVar7 == (long *)0x0) {
    *(undefined8 *)((long)plVar12 + 0x1a4) = 0x3e99999a3cf5c28f;
  }
  else {
    (**(code **)(*plVar7 + 0xe0))(plVar7,plVar12);
  }
  (**(code **)(*plVar12 + 0xe8))(plVar12);
  local_d0 = 0x3e570a3d3e800000;
  (**(code **)(*(long *)*puVar10 + 0xf0))();
  FUN_100ab16ee(&local_d0,"message_window");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(*(long *)*puVar10 + 0x120))((long *)*puVar10,0,uVar9);
  (**(code **)(*(long *)*puVar10 + 0x1b8))();
  plVar7 = operator_new(0x318);
  FUN_1009299b8(plVar7);
  *(long **)(param_1 + 0x2348) = plVar7;
  *(undefined8 *)((long)plVar7 + 0x1ac) = 0x3d23d70a3c23d70a;
  plVar12 = (long *)plVar7[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar7 + 0x1a4) = 0x3d23d70a3c23d70a;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar7);
  }
  (**(code **)(*plVar7 + 0xe8))(plVar7);
  local_d0 = 0x3ca3d70a3e6b851f;
  (**(code **)(**(long **)(param_1 + 0x2348) + 0xf0))();
  plVar12 = *(long **)(param_1 + 0x2348);
  pcVar3 = *(code **)(*plVar12 + 0x120);
  FUN_100ab16ee(&local_d0,"talk_relation_bar");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  (*pcVar3)(plVar12,0,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x2338) + 0x1e8))
            (*(long **)(param_1 + 0x2338),*(undefined8 *)(param_1 + 0x2348));
  plVar7 = operator_new(0x318);
  FUN_1009299b8(plVar7);
  *(long **)(param_1 + 0x2340) = plVar7;
  *(undefined8 *)((long)plVar7 + 0x1ac) = 0x3d23d70a3dcccccd;
  plVar12 = (long *)plVar7[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar7 + 0x1a4) = 0x3d23d70a3dcccccd;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar7);
  }
  (**(code **)(*plVar7 + 0xe8))(plVar7);
  local_d0 = 0x3cf5c28f3cf5c28f;
  (**(code **)(**(long **)(param_1 + 0x2340) + 0xf0))();
  plVar12 = *(long **)(param_1 + 0x2340);
  pcVar3 = *(code **)(*plVar12 + 0x130);
  FUN_100ab16ee(&local_d0,"talk_reln_pointer");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  (*pcVar3)(plVar12,0,uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x2338) + 0x1e8))
            (*(long **)(param_1 + 0x2338),*(undefined8 *)(param_1 + 0x2340));
  *(undefined1 *)(DAT_1018450c0 + 0x19ba8) = 1;
  uVar16 = 0xffffffffffffffff;
  do {
    plVar7 = operator_new(0x318);
    FUN_1009299b8(plVar7);
    *(long **)(param_1 + 0x2358 + uVar16 * 8) = plVar7;
    fVar18 = (float)((int)uVar16 + 1) * -0.03 + 0.172;
    *(undefined4 *)((long)plVar7 + 0x1ac) = 0x3c23d70a;
    *(float *)(plVar7 + 0x36) = fVar18;
    plVar12 = (long *)plVar7[0x5d];
    if (plVar12 == (long *)0x0) {
      *(undefined4 *)((long)plVar7 + 0x1a4) = 0x3c23d70a;
      *(float *)(plVar7 + 0x35) = fVar18;
    }
    else {
      (**(code **)(*plVar12 + 0xe0))(plVar12,plVar7);
    }
    (**(code **)(*plVar7 + 0xe8))(plVar7);
    plVar12 = *(long **)(param_1 + 0x2358 + uVar16 * 8);
    local_d0 = 0x3cf5c28f3e6b851f;
    (**(code **)(*plVar12 + 0xf0))(plVar12,&local_d0);
    plVar12 = *(long **)(param_1 + 0x2358 + uVar16 * 8);
    local_d0 = CONCAT44(local_d0._4_4_,4);
    (**(code **)(*plVar12 + 0x110))(plVar12,&local_d0);
    plVar12 = *(long **)(param_1 + 0x2358 + uVar16 * 8);
    local_d0 = 0x3cac08313cac0831;
    (**(code **)(*plVar12 + 0x100))(plVar12,&local_d0);
    (**(code **)(**(long **)(param_1 + 0x2338) + 0x1e8))
              (*(long **)(param_1 + 0x2338),*(undefined8 *)(param_1 + 0x2358 + uVar16 * 8));
    uVar16 = uVar16 + 1;
  } while (uVar16 < 4);
  plVar12 = (long *)*puVar10;
  FUN_100ab16ee(&local_d0,"ui_click_to_view_notes");
  uVar9 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  plVar13 = operator_new(0x318);
  FUN_1009299b8(plVar13);
  *(undefined8 *)((long)plVar13 + 0x1ac) = 0x3a83126f3c23d70a;
  plVar7 = (long *)plVar13[0x5d];
  if (plVar7 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = 0x3a83126f3c23d70a;
  }
  else {
    (**(code **)(*plVar7 + 0xe0))(plVar7,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  local_168 = 0x3ca3d70a3e6147ae;
  (**(code **)(*plVar13 + 0xf0))(plVar13);
  local_168 = 0x3c6560413c656041;
  (**(code **)(*plVar13 + 0x100))(plVar13);
  (**(code **)(*plVar13 + 0x198))(plVar13,uVar9);
  (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar13);
  *(long **)(param_1 + 0x2378) = plVar13;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar13 = *(long **)(param_1 + 0x2378);
  }
  local_d0 = CONCAT44(local_d0._4_4_,8);
  (**(code **)(*plVar13 + 0x110))(plVar13);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x2338));
  FUN_100ab16ee(&local_d0,"conv_sentence_x");
  uVar19 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"conv_sentence_size_y");
  uVar20 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"conv_sentence_width_ratio");
  uVar21 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"conv_sentence_button_height");
  uVar22 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar16 = 0xffffffffffffffff;
  do {
    uVar9 = *(undefined8 *)(param_1 + 0x2d8);
    FUN_100ab16ee(&local_4f8,"hello");
    FUN_100ab16ee(&local_d0,"dlg_button");
    FUN_100ab16ee(&local_168,"dlg_button_down");
    uVar9 = FUN_100929b78(uVar19,0.0 - (float)((int)uVar16 + 2) * fVar17,uVar20,uVar21,uVar22,uVar9,
                          &local_4f8,&local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x2e8 + uVar16 * 8) = uVar9;
    if (local_4f0 != local_4e0) {
      _free(local_4f0);
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 < 0x3ff);
  _DAT_10384a09c = 0x101;
  FUN_100ab1754((undefined4 *)&local_d0,
                *(long *)(DAT_1018450c0 + 0x141a8) + 0x138 + (long)DAT_1037e04e4 * 0x1070);
  FUN_100ab16ee(&local_168,"0");
  cVar6 = FUN_100ab18fe(&local_d0,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (cVar6 == '\0') {
    *(undefined8 *)(param_1 + 0x158) = 0;
    uVar9 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_168,"conversation_mesh");
    local_4f8 = CONCAT44(local_4f8._4_4_,0xbf800000);
    uVar9 = FUN_1009956b9(uVar9,&local_168,&local_d0);
    *(undefined8 *)(param_1 + 0x2380) = uVar9;
    if (local_160 != local_150) {
      _free(local_160);
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x2380) = 0;
    plVar12 = operator_new(0x648);
    FUN_100935b06(plVar12);
    *(long **)(param_1 + 0x158) = plVar12;
    plVar12[99] = *DAT_1018450c8;
    _memcpy(plVar12 + 0x7b,(void *)(param_1 + 0x160),0x128);
    local_168 = 0x3ee7ef9e3e94fdf4;
    fVar17 = 0.008;
    if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
      fVar17 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
      fVar18 = 1.0;
      if (1.0 <= fVar17) {
        fVar18 = fVar17;
      }
      fVar17 = -0.492 / fVar18 + 0.5;
      local_168 = CONCAT44(0x3ee7ef9e,0.291 / fVar18);
    }
    *(float *)((long)plVar12 + 0x1ac) = fVar17;
    *(undefined4 *)(plVar12 + 0x36) = 0x3e947ae1;
    plVar7 = (long *)plVar12[0x5d];
    if (plVar7 == (long *)0x0) {
      *(float *)((long)plVar12 + 0x1a4) = fVar17;
      *(undefined4 *)(plVar12 + 0x35) = 0x3e947ae1;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar12);
    }
    (**(code **)(*plVar12 + 0xe8))(plVar12);
    (**(code **)(**(long **)(param_1 + 0x158) + 0xf0))(*(long **)(param_1 + 0x158),&local_168);
    lVar4 = *(long *)(param_1 + 0x158);
    *(undefined8 *)(lVar4 + 0x390) = 0x3f000000;
    FUN_100931fde(0x3f1c61ab,(*(float *)(lVar4 + 0x1b8) / *(float *)(lVar4 + 0x1b4)) * DAT_10384a018
                  ,0x3dcccccd,0x43fa0000,(void *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x2324) = 0;
    *(undefined8 *)(param_1 + 0x22e4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x22ec) = 0;
    *(undefined8 *)(param_1 + 0x22f4) = 0x3f80000000000000;
    *(undefined4 *)(param_1 + 0x22fc) = 0;
    *(undefined8 *)(param_1 + 0x2304) = 0;
    *(undefined4 *)(param_1 + 0x230c) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x2314) = 0;
    *(undefined4 *)(param_1 + 0x231c) = 0;
    *(undefined1 *)(param_1 + 9000) = 1;
    lVar4 = *(long *)(param_1 + 0x150);
    local_4f8 = *(undefined8 *)(param_1 + 0x158);
    if (*(undefined8 **)(lVar4 + 0x3b8) < *(undefined8 **)(lVar4 + 0x3c0)) {
      **(undefined8 **)(lVar4 + 0x3b8) = local_4f8;
      *(long *)(lVar4 + 0x3b8) = *(long *)(lVar4 + 0x3b8) + 8;
    }
    else {
      FUN_100934e50(lVar4 + 0x3b0,&local_4f8);
    }
    *(undefined8 *)(param_1 + 600) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0x41200000;
    *(undefined8 *)(param_1 + 0x288) = 0;
    *(undefined4 *)(param_1 + 0x290) = 0;
    *(undefined8 *)(param_1 + 0x298) = 0;
    *(undefined4 *)(param_1 + 0x2a0) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x22e0) = 0;
  FUN_1009943e4(param_1,0xffffffff,&local_168);
  iVar1 = *(int *)(param_1 + 0x2388);
  if (-1 < iVar1) {
    iVar2 = (int)DAT_1018450c8[1];
    if (iVar2 < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      do {
        if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar15 >> 4) * 8) + 8 +
                    (ulong)(uVar15 & 0xf) * 0x94a0) != 0) break;
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < iVar2);
    }
    plVar12 = DAT_1018450c8;
    if ((int)uVar15 < iVar2) {
      do {
        lVar4 = *(long *)(plVar12[5] + (ulong)(uVar15 >> 4) * 8);
        lVar14 = (ulong)(uVar15 & 0xf) * 0x94a0;
        if ((*(int *)(lVar4 + 0x2d0 + lVar14) == iVar1) && (*(int *)(lVar4 + 0x2c + lVar14) == 0)) {
          FUN_1009959b2(plVar12,lVar4 + lVar14);
          plVar12 = DAT_1018450c8;
        }
        uVar15 = uVar15 + 1;
        iVar1 = (int)plVar12[1];
        if ((int)uVar15 < iVar1) {
          do {
            if (*(int *)(*(long *)(plVar12[5] + (ulong)(uVar15 >> 4) * 8) + 8 +
                        (ulong)(uVar15 & 0xf) * 0x94a0) != 0) break;
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < iVar1);
        }
        if (iVar1 <= (int)uVar15) break;
        iVar1 = *(int *)(param_1 + 0x2388);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x2388) = 0xffffffff;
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

