// Escape_window::check(float)  Linux 0xf3deb0

/* Escape_window::check(float) */

void __thiscall Escape_window::check(Escape_window *this,float param_1)

{
  float fVar1;
  uint uVar2;
  long *plVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  rglString *prVar7;
  Game *this_00;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool local_ad;
  int local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(this + 0x158));
  plVar3 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    bVar5 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))();
  }
  if (bVar5 != 0) {
    bVar4 = true;
LAB_00f3e065:
    this_00 = cur_game;
    if (*(int *)(cur_game + 0x778) == 0) {
      fVar8 = 1.0;
    }
    else {
      fVar8 = 0.75;
    }
    fVar8 = ((float)(rgl_config._88_4_ + -2) * 0.2 + 1.0) *
            ((float)(rgl_config._84_4_ + -2) * 0.15 + 1.0) *
            (((float)rgl_config._132_4_ - 0.5) * 0.15 + 1.0) * fVar8 *
            (1.0 - (float)(int)rgl_config._72_4_ * 0.09) *
            (1.0 - (float)(int)rgl_config._76_4_ * 0.15);
    if (rgl_config._124_4_ == 1) {
      fVar8 = fVar8 * 1.2;
    }
    fVar1 = *(float *)(cur_game + 0x144b8);
    fVar10 = (float)(int)rgl_config._128_4_;
    fVar9 = (float)(int)rgl_config._80_4_;
    fVar11 = (float)rgl_cur_msec / 100000.0 - *(float *)(cur_game + 0x144bc);
    *(float *)(cur_game + 0x144bc) = (float)rgl_cur_msec / 100000.0;
    fVar12 = fVar11 + fVar1;
    *(float *)(this_00 + 0x144b8) = fVar12;
    *(float *)(this_00 + 0x144b4) =
         ((float)(int)((fVar9 * 0.05 + 0.9) * (fVar10 * 0.05 + 0.95) * fVar8 * 100.01) * fVar11 +
         *(float *)(this_00 + 0x144b4) * fVar1) / fVar12;
    if ((!bVar4) ||
       (save_current_game(-1,(rglString *)0x0), this_00 = cur_game, cur_game != (Game *)0x0)) {
      Game::~Game(this_00);
      ::operator_delete(this_00);
      cur_game = (Game *)0x0;
    }
    Game_screen::set_active_window((Game_screen *)&game_screen,4);
    goto LAB_00f3e217;
  }
  plVar3 = *(long **)(this + 0x1c8);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
      bVar5 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))();
    }
    bVar4 = false;
    if (bVar5 != 0) goto LAB_00f3e065;
  }
  plVar3 = *(long **)(this + 0x1b0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    if ((uVar2 & 0x10000) != 0) {
LAB_00f3e2df:
      *(undefined4 *)(DAT_040f3fe8 + 0x1c) = 5;
      Game_screen::set_active_window((Game_screen *)&game_screen,0xd);
      goto LAB_00f3e217;
    }
  }
  else {
    cVar6 = (**(code **)(*plVar3 + 0xb8))();
    if (cVar6 != '\0') goto LAB_00f3e2df;
  }
  plVar3 = *(long **)(this + 0x1b8);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
      bVar5 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))();
    }
    if (bVar5 != 0) {
      save_current_game(-1,(rglString *)0x0);
      local_ac = -1;
      rglString::rglString(local_a8,"ui_game_saved");
                    /* try { // try from 00f3e01e to 00f3e03e has its CatchHandler @ 00f3e3f9 */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_a8);
      local_ad = false;
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar7,&local_ac,&local_ad);
      rglString::~rglString(local_a8);
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
      goto LAB_00f3e217;
    }
  }
  plVar3 = *(long **)(this + 0x1c0);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
      bVar5 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar5 != 0) {
      *(undefined4 *)(DAT_040f4000 + 0x1c) = 5;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x10);
      goto LAB_00f3e217;
    }
  }
  plVar3 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    bVar5 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (((bVar5 != 0) || ((DAT_0449e2a4 != 0 && (DAT_0449e6a0._4_4_ == 0)))) ||
     ((DAT_0449e680 != 0 && (DAT_0449ea80 == 0)))) {
    Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
  }
LAB_00f3e217:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

