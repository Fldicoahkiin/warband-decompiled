// Controls_window::activate()  macOS 0x100981dd8

void FUN_100981dd8(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long lVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  float fVar18;
  long lVar19;
  float fVar20;
  undefined4 local_24c;
  undefined4 local_248;
  uint local_244;
  ulong local_240;
  ulong local_238;
  long local_230;
  uint local_224;
  undefined4 local_220;
  float local_21c;
  undefined4 local_218;
  float local_214;
  ulong local_210;
  float local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined1 *)(param_1 + 0x659) = 0;
  FUN_100ab16ee(&local_d0,"options_window_text_color");
  local_220 = FUN_100981c04(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"options_window_text_color");
  local_218 = FUN_100981c04(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined4 *)(param_1 + 0x65c) = 0xffffffff;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"controls");
  plVar5 = operator_new(0x3d0);
  FUN_100929938(plVar5,&local_d0);
  ppuVar6 = &PTR_FUN_100dd2d88;
  *plVar5 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar5 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar5 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar12 = (long *)plVar5[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar5 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar5);
    ppuVar6 = (undefined **)*plVar5;
  }
  (*(code *)ppuVar6[0x1d])(plVar5);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  FUN_100929ec4(&DAT_10383a160,plVar5);
  *(long **)(param_1 + 0x150) = plVar5;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"options_window");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar7);
  pvVar8 = operator_new(0x400);
  FUN_100ab16ee(&local_d0,"options_tab");
  FUN_100ab16ee(&local_168,"tab_item_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_168);
  FUN_100985a94(pvVar8,&local_d0,0xf);
  *(void **)(param_1 + 0x158) = pvVar8;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x158);
  FUN_100ab16ee(&local_d0,"tab_posx");
  local_204 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"tab_posy");
  lVar19 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  uVar9 = (ulong)(uint)local_204 | lVar19 << 0x20;
  *(ulong *)((long)plVar12 + 0x1ac) = uVar9;
  plVar5 = (long *)plVar12[0x5d];
  if (plVar5 == (long *)0x0) {
    *(ulong *)((long)plVar12 + 0x1a4) = uVar9;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar12);
  }
  (**(code **)(*plVar12 + 0xe8))(plVar12);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x158);
  pcVar3 = *(code **)(*plVar12 + 0xf0);
  FUN_100ab16ee(&local_d0,"tab_sizex");
  local_204 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"tab_sizey");
  local_1fc = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_200 = local_204;
  (*pcVar3)(plVar12);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x158);
  pcVar3 = *(code **)(*plVar12 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_general_options");
  (*pcVar3)(plVar12,&local_d0,0xd);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x158);
  pcVar3 = *(code **)(*plVar12 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_video_options");
  (*pcVar3)(plVar12,&local_d0,0xe);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x158);
  pcVar3 = *(code **)(*plVar12 + 0x208);
  FUN_100ab16ee(&local_d0,"ui_controls");
  (*pcVar3)(plVar12,&local_d0,0xf);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x158));
  plVar5 = operator_new(0x318);
  FUN_1009299b8(plVar5);
  *(long **)(param_1 + 0x160) = plVar5;
  FUN_100ab16ee(&local_d0,"options_game_logo_pos_x");
  local_204 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"options_game_logo_pos_y");
  uVar17 = FUN_100933d9a(&DAT_1017138e0,&local_168);
  *(float *)((long)plVar5 + 0x1ac) = local_204;
  *(undefined4 *)(plVar5 + 0x36) = uVar17;
  plVar12 = (long *)plVar5[0x5d];
  if (plVar12 == (long *)0x0) {
    *(float *)((long)plVar5 + 0x1a4) = local_204;
    *(undefined4 *)(plVar5 + 0x35) = uVar17;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar5);
  }
  (**(code **)(*plVar5 + 0xe8))(plVar5);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x160);
  pcVar3 = *(code **)(*plVar12 + 0xf0);
  FUN_100ab16ee(&local_d0,"options_game_logo_size_x");
  local_204 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(&local_168,"options_game_logo_size_y");
  local_1fc = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_200 = local_204;
  (*pcVar3)(plVar12);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x160);
  pcVar3 = *(code **)(*plVar12 + 0x120);
  FUN_100ab16ee(&local_d0,"warrider_logo");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  (*pcVar3)(plVar12,0,uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x160));
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"default_keys_button");
  FUN_100ab16ee(&local_168,"ui_set_default_keys");
  uVar7 = FUN_100955acd(0x3f4ccccd,0x3e0f5c29,0x3ccccccd,uVar7,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x178) = uVar7;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"cancel_changes_button");
  FUN_100ab16ee(&local_168,"ui_undo_changes");
  uVar7 = FUN_100955acd(0x3f4ccccd,0x3db851ec,0x3ccccccd,uVar7,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x170) = uVar7;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"done_button");
  FUN_100ab16ee(&local_168,"ui_done");
  uVar7 = FUN_100955acd(0x3f4ccccd,0x3d23d70a,0x3ccccccd,uVar7,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = *(long **)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"ui_press_a_key");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  plVar10 = operator_new(0x318);
  FUN_1009299b8(plVar10);
  *(undefined8 *)((long)plVar10 + 0x1ac) = 0x3e8000003f4ccccd;
  plVar5 = (long *)plVar10[0x5d];
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar10 + 0x1a4) = 0x3e8000003f4ccccd;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_168 = 0x3d75c28f3e23d70a;
  (**(code **)(*plVar10 + 0xf0))(plVar10);
  local_168 = 0x3d2c08313d2c0831;
  (**(code **)(*plVar10 + 0x100))(plVar10);
  (**(code **)(*plVar10 + 0x198))(plVar10,uVar7);
  (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
  *(long **)(param_1 + 0x590) = plVar10;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar10 = *(long **)(param_1 + 0x590);
  }
  (**(code **)(*plVar10 + 0x180))(plVar10,&local_220);
  (**(code **)(**(long **)(param_1 + 0x590) + 0x1b8))();
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"controls_list");
  FUN_100ab16ee(&local_168,"control_options_scrollable_posx");
  local_24c = FUN_100933d9a(&DAT_1017138e0,&local_168);
  local_248 = 0x3d4ccccd;
  FUN_100ab16ee(&local_200,"control_options_scrollable_sizex");
  FUN_100933d9a(&DAT_1017138e0,&local_200);
  uVar7 = FUN_100985dbc(uVar7,&local_d0,&local_24c,&local_248);
  *(undefined8 *)(param_1 + 0x650) = uVar7;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_244 = 0x32 - (DAT_1014b36d8 == 0);
  if (DAT_1014b36dc != 0) {
    local_244 = (DAT_1014b36d8 != 0) + 0x33;
  }
  fVar18 = (float)(int)local_244;
  local_204 = (float)_ceilf();
  plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
  FUN_100ab16ee(&local_d0,"ui_battle_controls");
  local_210 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  plVar10 = operator_new(0x318);
  FUN_1009299b8(plVar10);
  local_240 = (ulong)(uint)(int)(local_204 +
                                *(float *)(&DAT_100b4d4a8 + (ulong)(0.0 < fVar18 * 0.5) * 4));
  local_21c = (float)(int)((int)(local_204 +
                                *(float *)(&DAT_100b4d4a8 + (ulong)(0.0 < fVar18 * 0.5) * 4)) + 0xd)
              * 0.035;
  *(undefined4 *)((long)plVar10 + 0x1ac) = 0;
  *(float *)(plVar10 + 0x36) = local_21c + -0.01;
  plVar5 = (long *)plVar10[0x5d];
  if (plVar5 == (long *)0x0) {
    *(undefined4 *)((long)plVar10 + 0x1a4) = 0;
    *(float *)(plVar10 + 0x35) = local_21c + -0.01;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_168 = 0x3d0f5c293f333333;
  (**(code **)(*plVar10 + 0xf0))(plVar10);
  local_168 = 0x3cc8b4393cc8b439;
  (**(code **)(*plVar10 + 0x100))(plVar10);
  (**(code **)(*plVar10 + 0x198))(plVar10,local_210);
  (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
  *(long **)(param_1 + 0x598) = plVar10;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar10 = *(long **)(param_1 + 0x598);
  }
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(*plVar10 + 0x110))(plVar10);
  (**(code **)(**(long **)(param_1 + 0x598) + 0x180))(*(long **)(param_1 + 0x598),&local_220);
  lVar19 = 0x130;
  do {
    puVar2 = (undefined8 *)(param_1 + -0x660 + lVar19 * 8);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)(param_1 + lVar19 * 4) = 0x3400000034;
    lVar19 = lVar19 + 2;
  } while (lVar19 != 0x164);
  fVar18 = local_21c + -0.035;
  uVar9 = 0;
  local_224 = 0;
  local_230 = param_1;
  local_21c = fVar18;
  do {
    iVar15 = (int)uVar9;
    local_204 = 0.0;
    if ((int)(uint)local_240 <= iVar15) {
      local_204 = 0.35;
    }
    fVar20 = local_21c;
    if (iVar15 != (uint)local_240) {
      fVar20 = fVar18;
    }
    local_210 = CONCAT44(local_210._4_4_,fVar20);
    plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
    FUN_10098652c(&local_d0,local_224);
    plVar10 = operator_new(0x318);
    FUN_1009299b8(plVar10);
    *(float *)((long)plVar10 + 0x1ac) = local_204;
    *(float *)(plVar10 + 0x36) = (float)local_210;
    plVar5 = (long *)plVar10[0x5d];
    if (plVar5 == (long *)0x0) {
      *(float *)((long)plVar10 + 0x1a4) = local_204;
      *(float *)(plVar10 + 0x35) = (float)local_210;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_168 = 0x3ccccccd3e2e147b;
    (**(code **)(*plVar10 + 0xf0))(plVar10,&local_168);
    local_168 = 0x3c8f5c293c8f5c29;
    (**(code **)(*plVar10 + 0x100))(plVar10,&local_168);
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
    (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
    lVar19 = (long)iVar15;
    *(long **)(param_1 + 0x180 + lVar19 * 8) = plVar10;
    local_238 = uVar9;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar10 = *(long **)(param_1 + 0x180 + lVar19 * 8);
    }
    local_d0 = CONCAT44(local_d0._4_4_,8);
    (**(code **)(*plVar10 + 0x110))(plVar10,&local_d0);
    plVar12 = *(long **)(param_1 + 0x180 + lVar19 * 8);
    (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x650) + 0x830);
    FUN_100ab16ee(&local_200,"          ");
    local_204 = local_204 + 0.18;
    local_214 = (float)local_210 + 0.002;
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    lVar11 = FUN_100929b78(local_204,uVar7,&local_200,&local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    param_1 = local_230;
    uVar9 = local_238;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(param_1 + 800 + lVar19 * 8) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(param_1 + 800 + lVar19 * 8);
    }
    *(byte *)(lVar11 + 0x31c) = *(byte *)(lVar11 + 0x31c) | 1;
    *(uint *)(param_1 + 0x4c0 + lVar19 * 4) = local_224;
    fVar18 = (float)local_210 + -0.035;
    uVar16 = (int)uVar9 + 1;
    if ((local_224 == 5) && (DAT_1014b36d8 == 1)) {
      uVar17 = 0;
      if ((int)(uint)local_240 <= (int)uVar16) {
        uVar17 = 0x3eb33333;
      }
      local_210 = CONCAT44(local_210._4_4_,uVar17);
      local_204 = local_21c;
      if (uVar16 != (uint)local_240) {
        local_204 = fVar18;
      }
      plVar5 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
      FUN_10098652c(&local_d0,0x31);
      plVar12 = operator_new(0x318);
      FUN_1009299b8(plVar12);
      *(float *)((long)plVar12 + 0x1ac) = (float)local_210;
      *(float *)(plVar12 + 0x36) = local_204;
      plVar10 = (long *)plVar12[0x5d];
      if (plVar10 == (long *)0x0) {
        *(float *)((long)plVar12 + 0x1a4) = (float)local_210;
        *(float *)(plVar12 + 0x35) = local_204;
      }
      else {
        (**(code **)(*plVar10 + 0xe0))(plVar10,plVar12);
      }
      (**(code **)(*plVar12 + 0xe8))(plVar12);
      local_168 = 0x3ccccccd3e2e147b;
      (**(code **)(*plVar12 + 0xf0))(plVar12,&local_168);
      local_168 = 0x3c8f5c293c8f5c29;
      (**(code **)(*plVar12 + 0x100))(plVar12,&local_168);
      (**(code **)(*plVar12 + 0x198))(plVar12,&local_d0);
      (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar12);
      lVar19 = (long)(int)uVar16;
      *(long **)(param_1 + 0x180 + lVar19 * 8) = plVar12;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar12 = *(long **)(param_1 + 0x180 + lVar19 * 8);
      }
      local_d0 = CONCAT44(local_d0._4_4_,8);
      (**(code **)(*plVar12 + 0x110))(plVar12,&local_d0);
      plVar12 = *(long **)(param_1 + 0x180 + lVar19 * 8);
      (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x650) + 0x830);
      FUN_100ab16ee(&local_200,"          ");
      local_210 = CONCAT44(local_210._4_4_,(float)local_210 + 0.18);
      local_214 = local_204 + 0.002;
      FUN_100ab16ee(&local_d0,"medium_button");
      FUN_100ab16ee(&local_168,"medium_button_down");
      uVar7 = FUN_100929b78(local_210 & 0xffffffff,uVar7,&local_200,&local_d0,&local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      param_1 = local_230;
      iVar15 = (int)local_238;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      *(undefined8 *)(param_1 + 800 + lVar19 * 8) = uVar7;
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      plVar12 = (long *)(param_1 + 800 + lVar19 * 8);
      iVar14 = 2;
      uVar17 = 0x31;
LAB_1009831c9:
      *(uint *)(*plVar12 + 0x31c) = *(uint *)(*plVar12 + 0x31c) | 1;
      *(undefined4 *)(param_1 + 0x4c0 + lVar19 * 4) = uVar17;
      fVar18 = local_204 + -0.035;
      uVar16 = iVar14 + iVar15;
    }
    else {
      if ((local_224 == 0x1c) && (DAT_1014b36dc == 1)) {
        local_204 = 0.0;
        if ((int)(uint)local_240 <= (int)uVar16) {
          local_204 = 0.35;
        }
        fVar20 = local_21c;
        if (uVar16 != (uint)local_240) {
          fVar20 = fVar18;
        }
        local_210 = CONCAT44(local_210._4_4_,fVar20);
        plVar5 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
        FUN_10098652c(&local_d0,0x32);
        plVar12 = operator_new(0x318);
        FUN_1009299b8(plVar12);
        *(float *)((long)plVar12 + 0x1ac) = local_204;
        *(float *)(plVar12 + 0x36) = (float)local_210;
        plVar10 = (long *)plVar12[0x5d];
        if (plVar10 == (long *)0x0) {
          *(float *)((long)plVar12 + 0x1a4) = local_204;
          *(float *)(plVar12 + 0x35) = (float)local_210;
        }
        else {
          (**(code **)(*plVar10 + 0xe0))(plVar10,plVar12);
        }
        (**(code **)(*plVar12 + 0xe8))(plVar12);
        local_168 = 0x3ccccccd3e2e147b;
        (**(code **)(*plVar12 + 0xf0))(plVar12,&local_168);
        local_168 = 0x3c8f5c293c8f5c29;
        (**(code **)(*plVar12 + 0x100))(plVar12,&local_168);
        (**(code **)(*plVar12 + 0x198))(plVar12,&local_d0);
        (**(code **)(*plVar5 + 0x1e8))(plVar5,plVar12);
        lVar19 = (long)(int)uVar16;
        *(long **)(param_1 + 0x180 + lVar19 * 8) = plVar12;
        if (local_c8 != local_b8) {
          _free(local_c8);
          plVar12 = *(long **)(param_1 + 0x180 + lVar19 * 8);
        }
        local_d0 = CONCAT44(local_d0._4_4_,8);
        (**(code **)(*plVar12 + 0x110))(plVar12,&local_d0);
        plVar12 = *(long **)(param_1 + 0x180 + lVar19 * 8);
        (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
        uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x650) + 0x830);
        FUN_100ab16ee(&local_200,"          ");
        local_204 = local_204 + 0.18;
        local_214 = (float)local_210 + 0.002;
        FUN_100ab16ee(&local_d0,"medium_button");
        FUN_100ab16ee(&local_168,"medium_button_down");
        lVar11 = FUN_100929b78(local_204,uVar7,&local_200,&local_d0,&local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        lVar4 = local_230;
        uVar9 = local_238;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        *(long *)(lVar4 + 800 + lVar19 * 8) = lVar11;
        if (local_1f8 != local_1e8) {
          _free(local_1f8);
          lVar11 = *(long *)(lVar4 + 800 + lVar19 * 8);
        }
        *(byte *)(lVar11 + 0x31c) = *(byte *)(lVar11 + 0x31c) | 1;
        *(undefined4 *)(lVar4 + 0x4c0 + lVar19 * 4) = 0x32;
        iVar15 = (int)uVar9 + 2;
        local_214 = 0.0;
        if ((int)(uint)local_240 <= iVar15) {
          local_214 = 0.35;
        }
        local_204 = local_21c;
        if (iVar15 != (uint)local_240) {
          local_204 = (float)local_210 + -0.035;
        }
        plVar12 = *(long **)(*(long *)(lVar4 + 0x650) + 0x830);
        FUN_10098652c(&local_d0,0x33);
        plVar10 = operator_new(0x318);
        FUN_1009299b8(plVar10);
        *(float *)((long)plVar10 + 0x1ac) = local_214;
        *(float *)(plVar10 + 0x36) = local_204;
        plVar5 = (long *)plVar10[0x5d];
        if (plVar5 == (long *)0x0) {
          *(float *)((long)plVar10 + 0x1a4) = local_214;
          *(float *)(plVar10 + 0x35) = local_204;
        }
        else {
          (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
        }
        (**(code **)(*plVar10 + 0xe8))(plVar10);
        local_168 = 0x3ccccccd3e2e147b;
        (**(code **)(*plVar10 + 0xf0))(plVar10,&local_168);
        local_168 = 0x3c8f5c293c8f5c29;
        (**(code **)(*plVar10 + 0x100))(plVar10,&local_168);
        (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
        (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
        lVar19 = (long)iVar15;
        *(long **)(lVar4 + 0x180 + lVar19 * 8) = plVar10;
        if (local_c8 != local_b8) {
          _free(local_c8);
          plVar10 = *(long **)(lVar4 + 0x180 + lVar19 * 8);
        }
        local_d0 = CONCAT44(local_d0._4_4_,8);
        (**(code **)(*plVar10 + 0x110))(plVar10,&local_d0);
        plVar12 = *(long **)(lVar4 + 0x180 + lVar19 * 8);
        (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
        uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0x650) + 0x830);
        FUN_100ab16ee(&local_200,"          ");
        local_214 = local_214 + 0.18;
        local_210 = CONCAT44(local_210._4_4_,local_204 + 0.002);
        FUN_100ab16ee(&local_d0,"medium_button");
        FUN_100ab16ee(&local_168,"medium_button_down");
        uVar7 = FUN_100929b78(local_214,uVar7,&local_200,&local_d0,&local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        param_1 = local_230;
        iVar15 = (int)local_238;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        *(undefined8 *)(param_1 + 800 + lVar19 * 8) = uVar7;
        if (local_1f8 != local_1e8) {
          _free(local_1f8);
        }
        plVar12 = (long *)(param_1 + 800 + lVar19 * 8);
        iVar14 = 3;
        uVar17 = 0x33;
        goto LAB_1009831c9;
      }
      if (0x2f < local_224) break;
    }
    local_224 = local_224 + 1;
    uVar9 = (ulong)uVar16;
  } while( true );
  if ((local_244 & 1) != 0) {
    fVar18 = fVar18 + -0.035;
  }
  local_210 = CONCAT44(local_210._4_4_,fVar18);
  plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
  FUN_100ab16ee(&local_d0,"ui_map_controls");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  plVar10 = operator_new(0x318);
  FUN_1009299b8(plVar10);
  *(undefined4 *)((long)plVar10 + 0x1ac) = 0;
  *(float *)(plVar10 + 0x36) = (float)local_210 + -0.01;
  plVar5 = (long *)plVar10[0x5d];
  if (plVar5 == (long *)0x0) {
    *(undefined4 *)((long)plVar10 + 0x1a4) = 0;
    *(float *)(plVar10 + 0x35) = (float)local_210 + -0.01;
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_168 = 0x3d0f5c293f333333;
  (**(code **)(*plVar10 + 0xf0))(plVar10);
  local_168 = 0x3cc8b4393cc8b439;
  (**(code **)(*plVar10 + 0x100))(plVar10);
  (**(code **)(*plVar10 + 0x198))(plVar10,uVar7);
  (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
  *(long **)(param_1 + 0x5a0) = plVar10;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar10 = *(long **)(param_1 + 0x5a0);
  }
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(*plVar10 + 0x110))(plVar10);
  (**(code **)(**(long **)(param_1 + 0x5a0) + 0x180))(*(long **)(param_1 + 0x5a0),&local_220);
  local_210 = CONCAT44(local_210._4_4_,(float)local_210 + -0.035);
  plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
  uVar9 = 0xffffffffffffffff;
  do {
    uVar1 = uVar9 + 1;
    FUN_100ab16ee(&local_168,"unknown");
    switch(uVar1 & 0xffffffff) {
    case 0:
      FUN_100ab16ee(&local_d0,"ui_move_forward");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 1:
      FUN_100ab16ee(&local_d0,"ui_move_backward");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 2:
      FUN_100ab16ee(&local_d0,"ui_move_left");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 3:
      FUN_100ab16ee(&local_d0,"ui_move_right");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 4:
      FUN_100ab16ee(&local_d0,"ui_zoom_in");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 5:
      FUN_100ab16ee(&local_d0,"ui_zoom_out");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 6:
      FUN_100ab16ee(&local_d0,"ui_wait");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 7:
      FUN_100ab16ee(&local_d0,"ui_select");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    case 8:
      FUN_100ab16ee(&local_d0,"ui_context_menu");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      break;
    default:
      goto switchD_10098383f_default;
    }
    FUN_100ab1816(&local_168,uVar7);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
switchD_10098383f_default:
    plVar10 = operator_new(0x318);
    FUN_1009299b8(plVar10);
    *(undefined4 *)((long)plVar10 + 0x1ac) = 0;
    *(float *)(plVar10 + 0x36) = (float)local_210;
    plVar5 = (long *)plVar10[0x5d];
    if (plVar5 == (long *)0x0) {
      *(undefined4 *)((long)plVar10 + 0x1a4) = 0;
      *(float *)(plVar10 + 0x35) = (float)local_210;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_d0 = 0x3ccccccd3eb0a3d7;
    (**(code **)(*plVar10 + 0xf0))(plVar10,&local_d0);
    local_d0 = 0x3c8f5c293c8f5c29;
    (**(code **)(*plVar10 + 0x100))(plVar10,&local_d0);
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_168);
    (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
    *(long **)(param_1 + 0x5b0 + uVar9 * 8) = plVar10;
    if (local_160 != local_150) {
      _free(local_160);
      plVar10 = *(long **)(param_1 + 0x5b0 + uVar9 * 8);
    }
    local_d0._0_4_ = 8;
    (**(code **)(*plVar10 + 0x110))(plVar10,&local_d0);
    plVar12 = *(long **)(param_1 + 0x5b0 + uVar9 * 8);
    (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0 = (ulong)local_d0._4_4_ << 0x20;
    local_c8 = local_b8;
    FUN_100984e52(uVar1 & 0xffffffff,&local_d0);
    plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
    plVar10 = operator_new(0x318);
    FUN_1009299b8(plVar10);
    *(undefined4 *)((long)plVar10 + 0x1ac) = 0x3eb5c28f;
    *(float *)(plVar10 + 0x36) = (float)local_210;
    plVar5 = (long *)plVar10[0x5d];
    if (plVar5 == (long *)0x0) {
      *(undefined4 *)((long)plVar10 + 0x1a4) = 0x3eb5c28f;
      *(float *)(plVar10 + 0x35) = (float)local_210;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_168 = 0x3ccccccd3dcccccd;
    (**(code **)(*plVar10 + 0xf0))(plVar10,&local_168);
    local_168 = 0x3c8f5c293c8f5c29;
    (**(code **)(*plVar10 + 0x100))(plVar10,&local_168);
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
    (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
    *(long **)(param_1 + 0x5f8 + uVar9 * 8) = plVar10;
    local_168 = CONCAT44(local_168._4_4_,0x10);
    (**(code **)(*plVar10 + 0x110))(plVar10,&local_168);
    plVar12 = *(long **)(param_1 + 0x5f8 + uVar9 * 8);
    (**(code **)(*plVar12 + 0x180))(plVar12,&local_218);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    local_210 = CONCAT44(local_210._4_4_,(float)local_210 + -0.035);
    plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
    uVar9 = uVar1;
    if (7 < uVar1) {
      FUN_100ab16ee(&local_d0,"ui_general_controls");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      plVar10 = operator_new(0x318);
      FUN_1009299b8(plVar10);
      *(undefined4 *)((long)plVar10 + 0x1ac) = 0;
      *(float *)(plVar10 + 0x36) = (float)local_210 + -0.01;
      plVar5 = (long *)plVar10[0x5d];
      if (plVar5 == (long *)0x0) {
        *(undefined4 *)((long)plVar10 + 0x1a4) = 0;
        *(float *)(plVar10 + 0x35) = (float)local_210 + -0.01;
      }
      else {
        (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
      }
      (**(code **)(*plVar10 + 0xe8))(plVar10);
      local_168 = 0x3d0f5c293f333333;
      (**(code **)(*plVar10 + 0xf0))(plVar10);
      local_168 = 0x3cc8b4393cc8b439;
      (**(code **)(*plVar10 + 0x100))(plVar10);
      (**(code **)(*plVar10 + 0x198))(plVar10,uVar7);
      (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
      *(long **)(param_1 + 0x638) = plVar10;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar10 = *(long **)(param_1 + 0x638);
      }
      local_d0 = CONCAT44(local_d0._4_4_,0x10);
      (**(code **)(*plVar10 + 0x110))(plVar10);
      (**(code **)(**(long **)(param_1 + 0x638) + 0x180))(*(long **)(param_1 + 0x638),&local_220);
      plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
      FUN_100ab16ee(&local_d0,"ui_take_screenshot");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      plVar10 = operator_new(0x318);
      FUN_1009299b8(plVar10);
      fVar18 = (float)local_210 + -0.035;
      *(undefined4 *)((long)plVar10 + 0x1ac) = 0;
      *(float *)(plVar10 + 0x36) = fVar18;
      plVar5 = (long *)plVar10[0x5d];
      local_210 = CONCAT44(local_210._4_4_,fVar18);
      if (plVar5 == (long *)0x0) {
        *(undefined4 *)((long)plVar10 + 0x1a4) = 0;
        *(float *)(plVar10 + 0x35) = fVar18;
      }
      else {
        (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
      }
      (**(code **)(*plVar10 + 0xe8))(plVar10);
      local_168 = 0x3ccccccd3eb0a3d7;
      (**(code **)(*plVar10 + 0xf0))(plVar10);
      local_168 = 0x3c8f5c293c8f5c29;
      (**(code **)(*plVar10 + 0x100))(plVar10);
      (**(code **)(*plVar10 + 0x198))(plVar10,uVar7);
      (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
      *(long **)(param_1 + 0x640) = plVar10;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar10 = *(long **)(param_1 + 0x640);
      }
      local_d0 = CONCAT44(local_d0._4_4_,8);
      (**(code **)(*plVar10 + 0x110))(plVar10);
      (**(code **)(**(long **)(param_1 + 0x640) + 0x180))(*(long **)(param_1 + 0x640),&local_218);
      plVar12 = *(long **)(*(long *)(param_1 + 0x650) + 0x830);
      FUN_100ab16ee(&local_d0,"Ctrl + Insert");
      plVar10 = operator_new(0x318);
      FUN_1009299b8(plVar10);
      *(undefined4 *)((long)plVar10 + 0x1ac) = 0x3eb5c28f;
      *(float *)(plVar10 + 0x36) = (float)local_210;
      plVar5 = (long *)plVar10[0x5d];
      if (plVar5 == (long *)0x0) {
        *(undefined4 *)((long)plVar10 + 0x1a4) = 0x3eb5c28f;
        *(float *)(plVar10 + 0x35) = (float)local_210;
      }
      else {
        (**(code **)(*plVar5 + 0xe0))(plVar5,plVar10);
      }
      (**(code **)(*plVar10 + 0xe8))(plVar10);
      local_168 = 0x3ccccccd3dcccccd;
      (**(code **)(*plVar10 + 0xf0))(plVar10);
      local_168 = 0x3c8f5c293c8f5c29;
      (**(code **)(*plVar10 + 0x100))(plVar10);
      (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
      (**(code **)(*plVar12 + 0x1e8))(plVar12,plVar10);
      *(long **)(param_1 + 0x648) = plVar10;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar10 = *(long **)(param_1 + 0x648);
      }
      local_d0 = CONCAT44(local_d0._4_4_,0x10);
      (**(code **)(*plVar10 + 0x110))(plVar10);
      (**(code **)(**(long **)(param_1 + 0x648) + 0x180))(*(long **)(param_1 + 0x648),&local_218);
      FUN_100987140(*(undefined8 *)(param_1 + 0x650));
      puVar13 = &DAT_10184554c;
      lVar19 = 0;
      do {
        lVar11 = 0;
        do {
          puVar13[lVar11] = puVar13[lVar11 + -0x68];
          lVar11 = lVar11 + 1;
        } while (lVar11 != 2);
        lVar19 = lVar19 + 1;
        puVar13 = puVar13 + 2;
      } while (lVar19 != 0x34);
      *(undefined1 *)(param_1 + 0x658) = 0;
      FUN_100984866(param_1);
      DAT_10383f003 = 0;
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

