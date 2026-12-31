// Quests_window::check(float)  Linux 0xf34930

/* Quests_window::check(float) */

void Quests_window::check(float param_1)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  int iVar4;
  Quests_window *in_RDI;
  
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(in_RDI + 0x170) + 0x820),(float)DAT_020b5088);
    plVar2 = *(long **)(*(long *)(in_RDI + 0x170) + 0x820);
    if (*(code **)(*plVar2 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar2 + 0x1b) = *(uint *)(plVar2 + 0x1b) | 0x10000;
      *(uint *)((long)plVar2 + 0xdc) = *(uint *)((long)plVar2 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar2 + 0xc0))(plVar2,0x10000);
    }
  }
  if (0 < *(int *)(in_RDI + 0x390)) {
    iVar4 = 0;
    do {
      while( true ) {
        plVar2 = *(long **)(in_RDI + (long)iVar4 * 8 + 0x398);
        if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
          uVar1 = *(uint *)(plVar2 + 0x1b);
          *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
          bVar3 = (byte)(uVar1 >> 0x10) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
        }
        if (bVar3 == 0) break;
        *(int *)(in_RDI + 0x394) = iVar4;
        iVar4 = iVar4 + 1;
        update_quest_description(in_RDI);
        if (*(int *)(in_RDI + 0x390) <= iVar4) goto LAB_00f349bb;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_RDI + 0x390));
  }
LAB_00f349bb:
  plVar2 = *(long **)(in_RDI + 0x160);
  if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
    uVar1 = *(uint *)(plVar2 + 0x1b);
    *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
    bVar3 = (byte)(uVar1 >> 0x10) & 1;
  }
  else {
    bVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
  }
  if (bVar3 == 0) {
    plVar2 = *(long **)(in_RDI + 0x168);
    if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar2 + 0x1b);
      *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
      bVar3 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
    }
    if (bVar3 == 0) {
      plVar2 = *(long **)(in_RDI + 0x158);
      if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
        uVar1 = *(uint *)(plVar2 + 0x1b);
        *(uint *)(plVar2 + 0x1b) = uVar1 & 0xfffeffff;
        bVar3 = (byte)(uVar1 >> 0x10) & 1;
      }
      else {
        bVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      }
      if (bVar3 == 0) {
        if (DAT_0449e2a4 != 0) {
          return;
        }
        if (DAT_0449e6a0._4_4_ == 0) {
          return;
        }
      }
      iVar4 = *(int *)(in_RDI + 0x1c);
      goto LAB_00f34a48;
    }
    if (*(int *)(in_RDI + 8) != 1) {
      *(undefined4 *)(in_RDI + 8) = 1;
      Game_screen::set_active_window((Game_screen *)&game_screen,9);
      return;
    }
    plVar2 = *(long **)(in_RDI + 0x168);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x88);
  }
  else {
    if (*(int *)(in_RDI + 8) != 0) {
      *(undefined4 *)(in_RDI + 8) = 0;
      iVar4 = 9;
LAB_00f34a48:
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar4);
      return;
    }
    plVar2 = *(long **)(in_RDI + 0x160);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x88);
  }
  if (UNRECOVERED_JUMPTABLE == rglWidget_base::set_value_i) {
    *(undefined4 *)(plVar2 + 0x5f) = 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00f34b49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,1);
  return;
}

