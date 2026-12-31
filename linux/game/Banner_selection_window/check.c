// Banner_selection_window::check(float)  Linux 0xfa19b0

/* Banner_selection_window::check(float) */

void __thiscall Banner_selection_window::check(Banner_selection_window *this,float param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  rglPopup *prVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  
  Presentation_container::tick((float *)(this + 0x158));
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) / 100000.0;
  if (fVar8 < *(float *)(this + 0x188) || fVar8 == *(float *)(this + 0x188)) {
    return;
  }
  plVar2 = *(long **)(this + 400);
  cur_presentation_container = 0;
  *(undefined8 *)(this + 0x160) = *(undefined8 *)(this + 0x158);
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 0x1e0) == rglContainer_widget::clear_all) {
      plVar7 = (long *)plVar2[0x76];
      plVar6 = (long *)plVar2[0x77];
      if (plVar6 != plVar7) {
        do {
          if ((long *)*plVar7 != (long *)0x0) {
            (**(code **)(*(long *)*plVar7 + 8))();
          }
          plVar7 = plVar7 + 1;
        } while ((long *)plVar2[0x77] != plVar7);
        plVar6 = (long *)plVar2[0x76];
      }
      plVar2[0x77] = (long)plVar6;
    }
    else {
      (**(code **)(*plVar2 + 0x1e0))(plVar2);
    }
  }
  lVar5 = cur_game;
  lVar3 = *(long *)(cur_game + 0x820);
  if ((lVar3 - *(long *)(cur_game + 0x818) >> 3 == 0) || (*(int *)(lVar3 + -8) != 0xf)) {
    Game_screen::set_active_window((Game_screen *)&game_screen,0x19);
    return;
  }
  iVar1 = *(int *)(lVar3 + -4);
  prVar4 = *(rglPopup **)(this + 0x150);
  *(int *)(this + 8) = iVar1;
  *(long *)(lVar5 + 0x820) = lVar3 + -8;
  Presentation_container::init((Presentation_container *)(this + 0x158),prVar4,iVar1,(vector *)0x0);
  return;
}

