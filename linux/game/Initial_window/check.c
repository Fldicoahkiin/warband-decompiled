// Initial_window::check(float)  Linux 0xf344c0

/* Initial_window::check(float) */

void Initial_window::check(float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  long in_RDI;
  
  Presentation_container::tick((float *)(in_RDI + 0x158));
  plVar3 = *(long **)(in_RDI + 0x1a0);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    lVar4 = DAT_040f3f98;
    if (bVar5 != 0) {
      basic_game._32304_4_ = 0;
      *(undefined4 *)(DAT_040f3f98 + 0x1c) = 4;
      *(undefined4 *)(lVar4 + 8) = 3;
      *(undefined4 *)(lVar4 + 0x368) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,3);
      return;
    }
  }
  plVar3 = *(long **)(in_RDI + 0x1a8);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    lVar4 = DAT_040f3f98;
    if (bVar5 != 0) {
      uVar2 = *(undefined4 *)(in_RDI + 0x1f8);
      basic_game._32304_4_ = 0;
      *(undefined4 *)(DAT_040f3f98 + 8) = 0;
      *(undefined4 *)(lVar4 + 0x368) = uVar2;
      Game_screen::set_active_window((Game_screen *)&game_screen,3);
      return;
    }
  }
  plVar3 = *(long **)(in_RDI + 0x1b0);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    lVar4 = DAT_040f3f98;
    if (bVar5 != 0) {
      *(undefined4 *)(DAT_040f3f98 + 0x1c) = 4;
      *(undefined4 *)(lVar4 + 8) = 4;
      *(undefined4 *)(lVar4 + 0x368) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,3);
      return;
    }
  }
  plVar3 = *(long **)(in_RDI + 0x1b8);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar5 != 0) {
      basic_game._32304_4_ = 0;
      *(undefined4 *)(DAT_040f4000 + 0x1c) = 4;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x10);
      return;
    }
  }
  plVar3 = *(long **)(in_RDI + 0x1c0);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    lVar4 = DAT_040f3f98;
    if (bVar5 != 0) {
      basic_game._32304_4_ = 0;
      *(undefined4 *)(DAT_040f3f98 + 0x1c) = 4;
      *(undefined4 *)(lVar4 + 8) = 2;
      *(undefined4 *)(lVar4 + 0x368) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,3);
      return;
    }
  }
  plVar3 = *(long **)(in_RDI + 0x1c8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
    bVar5 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 == 0) {
    plVar3 = *(long **)(in_RDI + 0x1d0);
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar5 == 0) {
      plVar3 = *(long **)(in_RDI + 0x1d8);
      if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
        uVar1 = *(uint *)(plVar3 + 0x1b);
        *(uint *)(plVar3 + 0x1b) = uVar1 & 0xfffeffff;
        bVar5 = (byte)(uVar1 >> 0x10) & 1;
      }
      else {
        bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
      }
      if (bVar5 != 0) {
        if ((rgl_full_mode_activated == 0) && (-1 < DAT_040f3f58)) {
          Game_screen::set_active_window((Game_screen *)&game_screen,0x18);
        }
        else {
          quit_application = 1;
        }
      }
    }
    else {
      *(undefined4 *)(DAT_040f4038 + 0x1c) = 4;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x17);
    }
  }
  else {
    *(undefined4 *)(DAT_040f3fe8 + 0x1c) = 4;
    Game_screen::set_active_window((Game_screen *)&game_screen,0xd);
  }
  return;
}

