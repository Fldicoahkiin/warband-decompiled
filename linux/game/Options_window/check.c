// Options_window::check(float)  Linux 0xfd28b0

/* Options_window::check(float) */

void __thiscall Options_window::check(Options_window *this,float param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  byte bVar5;
  float local_c;
  
  local_c = param_1;
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x290) + 0x820),(float)DAT_020b5088);
    plVar3 = *(long **)(*(long *)(this + 0x290) + 0x820);
    if (*(code **)(*plVar3 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar3 + 0x1b) = *(uint *)(plVar3 + 0x1b) | 0x10000;
      *(uint *)((long)plVar3 + 0xdc) = *(uint *)((long)plVar3 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
    }
  }
  if (basic_game._32304_4_ != 0) {
    FUN_00ece350(&local_c);
  }
  plVar3 = *(long **)(this + 0x200);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x200) + 0xa0);
    if (pcVar4 == rglWidget_base::get_value_f) {
      rgl_config._16_4_ = *(undefined4 *)((long)*(long **)(this + 0x200) + 0x304);
    }
    else {
      rgl_config._16_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x208);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x208) + 0xa0);
    if (pcVar4 == rglWidget_base::get_value_f) {
      rgl_config._20_4_ = *(undefined4 *)((long)*(long **)(this + 0x208) + 0x304);
    }
    else {
      rgl_config._20_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x210);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x210) + 0xa0);
    if (pcVar4 == rglWidget_base::get_value_f) {
      rgl_config._24_4_ = *(undefined4 *)((long)*(long **)(this + 0x210) + 0x304);
    }
    else {
      rgl_config._24_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1f8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1f8) + 0xa0);
    if (pcVar4 == rglWidget_base::get_value_f) {
      rgl_config._132_4_ = *(undefined4 *)((long)*(long **)(this + 0x1f8) + 0x304);
    }
    else {
      rgl_config._132_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
    update_battle_size(this);
  }
  plVar3 = *(long **)(this + 0x178);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x178) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._84_4_ = *(undefined4 *)(*(long **)(this + 0x178) + 0x5f);
    }
    else {
      rgl_config._84_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x180);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x180) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._88_4_ = *(undefined4 *)(*(long **)(this + 0x180) + 0x5f);
    }
    else {
      rgl_config._88_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x188);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x188) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._72_4_ = *(undefined4 *)(*(long **)(this + 0x188) + 0x5f);
    }
    else {
      rgl_config._72_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 400);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 400) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._76_4_ = *(undefined4 *)(*(long **)(this + 400) + 0x5f);
    }
    else {
      rgl_config._76_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x198);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x198) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._80_4_ = *(undefined4 *)(*(long **)(this + 0x198) + 0x5f);
    }
    else {
      rgl_config._80_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1a0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._124_4_ = *(undefined4 *)(*(long **)(this + 0x1a0) + 0x5f);
    }
    else {
      rgl_config._124_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1a8) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._120_4_ = *(undefined4 *)(*(long **)(this + 0x1a8) + 0x5f);
    }
    else {
      rgl_config._120_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x1b8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1b8) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._108_4_ = *(undefined4 *)(*(long **)(this + 0x1b8) + 0x5f);
    }
    else {
      rgl_config._108_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1b0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1b0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._128_4_ = *(undefined4 *)(*(long **)(this + 0x1b0) + 0x5f);
    }
    else {
      rgl_config._128_4_ = (*pcVar4)();
    }
    update_difficulty_rating(this);
  }
  plVar3 = *(long **)(this + 0x1c0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1c0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._112_4_ = *(undefined4 *)(*(long **)(this + 0x1c0) + 0x5f);
    }
    else {
      rgl_config._112_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1c8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1c8) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._92_4_ = *(undefined4 *)(*(long **)(this + 0x1c8) + 0x5f);
    }
    else {
      rgl_config._92_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1d0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1d0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._96_4_ = *(undefined4 *)(*(long **)(this + 0x1d0) + 0x5f);
    }
    else {
      rgl_config._96_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1d8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1d8) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._100_4_ = *(undefined4 *)(*(long **)(this + 0x1d8) + 0x5f);
    }
    else {
      rgl_config._100_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1e0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1e0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._104_4_ = *(undefined4 *)(*(long **)(this + 0x1e0) + 0x5f);
    }
    else {
      rgl_config._104_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1e8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1e8) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._136_4_ = *(undefined4 *)(*(long **)(this + 0x1e8) + 0x5f);
    }
    else {
      rgl_config._136_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x1f0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x1f0) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._116_4_ = *(undefined4 *)(*(long **)(this + 0x1f0) + 0x5f);
    }
    else {
      rgl_config._116_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x218);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    pcVar4 = *(code **)(**(long **)(this + 0x218) + 0x90);
    if (pcVar4 == rglWidget_base::get_value_i) {
      rgl_config._28_4_ = *(undefined4 *)(*(long **)(this + 0x218) + 0x5f);
    }
    else {
      rgl_config._28_4_ = (*pcVar4)();
    }
  }
  plVar3 = *(long **)(this + 0x170);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    this[0x298] = (Options_window)0x1;
    Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
  }
  if ((this[0x298] == (Options_window)0x0) &&
     (plVar3 = *(long **)(this + 0x158), plVar3 != (long *)0x0)) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar5 != 0) {
      iVar2 = *(int *)(*(long *)(this + 0x158) + 0x3f4);
      *(undefined4 *)((&game_screen)[iVar2] + 0x1c) =
           *(undefined4 *)((&game_screen)[*(int *)(*(long *)(this + 0x158) + 0x3f0)] + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar2);
    }
  }
  return;
}

