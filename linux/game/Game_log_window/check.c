// Game_log_window::check(float)  Linux 0xfd36d0

/* Game_log_window::check(float) */

void __thiscall Game_log_window::check(Game_log_window *this,float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  long in_FS_OFFSET;
  float local_1c [2];
  bool local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_1c[0] = param_1;
  if (basic_game._32304_4_ != 0) {
    FUN_00ece350(local_1c);
  }
  plVar4 = *(long **)(this + 0x178);
  if (plVar4 != (long *)0x0) {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))();
    }
    if (bVar6 != 0) {
      create_window(this,true);
    }
  }
  plVar4 = *(long **)(this + 0x180);
  if (plVar4 != (long *)0x0) {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))();
    }
    if (bVar6 != 0) {
      create_window(this,false);
    }
  }
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x168) + 0x820),(float)DAT_020b5088);
    plVar4 = *(long **)(*(long *)(this + 0x168) + 0x820);
    if (*(code **)(*plVar4 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar4 + 0x1b) = *(uint *)(plVar4 + 0x1b) | 0x10000;
      *(uint *)((long)plVar4 + 0xdc) = *(uint *)((long)plVar4 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar4 + 0xc0))(plVar4,0x10000);
    }
  }
  plVar4 = *(long **)(this + 0x158);
  if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar4 + 0x1b);
    *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
    bVar6 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
  }
  if ((bVar6 != 0) && (basic_game._32304_4_ == 0)) {
    lVar5 = *(long *)(this + 0x158);
    uVar2 = *(undefined4 *)(*(long *)(lVar5 + 0x348) + (long)*(int *)(lVar5 + 0x394) * 4);
    uVar3 = *(undefined4 *)(*(long *)(lVar5 + 0x360) + (long)*(int *)(lVar5 + 0x394) * 4);
    *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
    lVar5 = cur_game;
    *(undefined4 *)(cur_game + 0x1447c) = uVar2;
    *(undefined4 *)(lVar5 + 0x14480) = uVar3;
    Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
    goto LAB_00fd385d;
  }
  plVar4 = *(long **)(this + 0x188);
  if (plVar4 != (long *)0x0) {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
    }
    if (bVar6 != 0) {
      *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
      lVar5 = cur_game;
      *(undefined4 *)(cur_game + 0x1447c) = 1;
      *(undefined4 *)(lVar5 + 0x14480) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
      goto LAB_00fd385d;
    }
  }
  plVar4 = *(long **)(this + 400);
  if (plVar4 != (long *)0x0) {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
    }
    if (bVar6 != 0) {
      *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
      lVar5 = cur_game;
      *(undefined4 *)(cur_game + 0x1447c) = 3;
      *(undefined4 *)(lVar5 + 0x14480) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
      goto LAB_00fd385d;
    }
  }
  plVar4 = *(long **)(this + 0x198);
  if (plVar4 != (long *)0x0) {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
    }
    if (bVar6 != 0) {
      *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
      lVar5 = cur_game;
      *(undefined4 *)(cur_game + 0x1447c) = 2;
      *(undefined4 *)(lVar5 + 0x14480) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
      goto LAB_00fd385d;
    }
  }
  plVar4 = *(long **)(this + 0x1a0);
  if (plVar4 == (long *)0x0) {
LAB_00fd3ac0:
    plVar4 = *(long **)(this + 0x1a8);
    if (plVar4 != (long *)0x0) {
      if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
        uVar1 = *(uint *)(plVar4 + 0x1b);
        *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
        bVar6 = (byte)(uVar1 >> 0x10) & 1;
      }
      else {
        bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
      }
      if (bVar6 != 0) {
        *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
        lVar5 = cur_game;
        *(undefined4 *)(cur_game + 0x1447c) = 5;
        *(undefined4 *)(lVar5 + 0x14480) = 0;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
        goto LAB_00fd385d;
      }
    }
    plVar4 = *(long **)(this + 0x170);
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
    }
    if ((bVar6 == 0) && ((DAT_0449e2a4 != 0 || (DAT_0449e6a0._4_4_ == 0)))) goto LAB_00fd385d;
    iVar7 = *(int *)(this + 0x1c);
    if (iVar7 == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_11);
      goto LAB_00fd385d;
    }
  }
  else {
    if (*(code **)(*plVar4 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar4 + 0x1b);
      *(uint *)(plVar4 + 0x1b) = uVar1 & 0xfffeffff;
      bVar6 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar4 + 0xb8))(plVar4,0x10000);
    }
    if (bVar6 == 0) goto LAB_00fd3ac0;
    iVar7 = 0x15;
    *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4020 + 0x1c);
    lVar5 = cur_game;
    *(undefined4 *)(cur_game + 0x1447c) = 4;
    *(undefined4 *)(lVar5 + 0x14480) = 0;
  }
  Game_screen::set_active_window((Game_screen *)&game_screen,iVar7);
LAB_00fd385d:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

