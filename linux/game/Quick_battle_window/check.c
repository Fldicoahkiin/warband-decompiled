// Quick_battle_window::check(float)  Linux 0xfc8710

/* Quick_battle_window::check(float) */

void Quick_battle_window::check(float param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  rglPopup *prVar4;
  Game *this;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long in_RDI;
  long in_FS_OFFSET;
  float fVar8;
  bool local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(in_RDI + 0x158));
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x178)] - *(long *)(in_RDI + 0x180)) / 100000.0;
  if (*(float *)(in_RDI + 0x188) <= fVar8 && fVar8 != *(float *)(in_RDI + 0x188)) {
    plVar6 = *(long **)(in_RDI + 400);
    cur_presentation_container = 0;
    *(undefined8 *)(in_RDI + 0x160) = *(undefined8 *)(in_RDI + 0x158);
    if (plVar6 != (long *)0x0) {
      if (*(code **)(*plVar6 + 0x1e0) == rglContainer_widget::clear_all) {
        plVar7 = (long *)plVar6[0x76];
        plVar5 = (long *)plVar6[0x77];
        if (plVar5 != plVar7) {
          do {
            if ((long *)*plVar7 != (long *)0x0) {
              (**(code **)(*(long *)*plVar7 + 8))();
            }
            plVar7 = plVar7 + 1;
          } while ((long *)plVar6[0x77] != plVar7);
          plVar5 = (long *)plVar6[0x76];
        }
        plVar6[0x77] = (long)plVar5;
      }
      else {
        (**(code **)(*plVar6 + 0x1e0))(plVar6);
      }
    }
    this = cur_game;
    lVar2 = *(long *)(cur_game + 0x820);
    lVar3 = *(long *)(cur_game + 0x818);
    if ((lVar2 - lVar3 >> 3 == 0) || (iVar1 = *(int *)(lVar2 + -8), iVar1 == 0)) {
      plVar6 = &game_screen;
      do {
        lVar2 = *plVar6;
        plVar6 = plVar6 + 1;
        *(undefined4 *)(lVar2 + 8) = 0;
        *(undefined4 *)(lVar2 + 0xc) = 99;
      } while (plVar6 != (long *)&DAT_040f4080);
      Game::~Game(this);
      ::operator_delete(this);
      cur_game = (Game *)0x0;
      Game_screen::set_active_window((Game_screen *)&game_screen,4);
    }
    else if (iVar1 == 0xf) {
      iVar1 = *(int *)(lVar2 + -4);
      prVar4 = *(rglPopup **)(in_RDI + 0x150);
      *(int *)(in_RDI + 8) = iVar1;
      *(long *)(this + 0x820) = lVar2 + -8;
      Presentation_container::init
                ((Presentation_container *)(in_RDI + 0x158),prVar4,iVar1,(vector *)0x0);
    }
    else if (iVar1 == 0xd) {
      *(long *)(cur_game + 0x820) = lVar3;
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 8;
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    }
    else if (iVar1 == 0x12) {
      iVar1 = *(int *)(in_RDI + 0x1c);
      *(long *)(cur_game + 0x820) = lVar3;
      *(undefined4 *)(this + 0x14470) = 0;
      if (iVar1 == 100) {
        Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
      }
      else {
        Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

