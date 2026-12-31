// Presentation_window::check(float)  Linux 0xfcae80

/* Presentation_window::check(float) */

void __thiscall Presentation_window::check(Presentation_window *this,float param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long in_FS_OFFSET;
  float fVar8;
  bool local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(this + 0x158));
  lVar6 = cur_game;
  lVar5 = DAT_040f4030;
  plVar4 = DAT_040f3fd8;
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) / 100000.0;
  if (fVar8 < *(float *)(this + 0x188) || fVar8 == *(float *)(this + 0x188)) {
    lVar2 = *(long *)(cur_game + 0x820);
    lVar3 = *(long *)(cur_game + 0x818);
    if (lVar2 - lVar3 >> 3 == 0) goto LAB_00fcaef5;
    iVar7 = *(int *)(lVar2 + -8);
    if (iVar7 == 0xf) {
      *(undefined4 *)(DAT_040f4030 + 8) = *(undefined4 *)(lVar2 + -4);
      *(long *)(lVar6 + 0x820) = lVar2 + -8;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x16);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 0x12) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      *(undefined4 *)(DAT_040f4010 + 0x1c) = *(undefined4 *)(DAT_040f4030 + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 0x10) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      *(undefined4 *)(DAT_040f4028 + 0x1c) = *(undefined4 *)(DAT_040f4030 + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 3) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      lVar2 = DAT_040f3fb8;
      *(undefined4 *)(DAT_040f3fb8 + 0x1c) = *(undefined4 *)(lVar5 + 0x1c);
      uVar1 = *(undefined4 *)(lVar6 + 0x14468);
      *(undefined4 *)(lVar2 + 8) = 4;
      *(undefined4 *)(lVar2 + 0x18) = uVar1;
      Game_screen::set_active_window((Game_screen *)&game_screen,7);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 4) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      lVar2 = DAT_040f3fb8;
      *(undefined4 *)(DAT_040f3fb8 + 0x1c) = *(undefined4 *)(lVar5 + 0x1c);
      uVar1 = *(undefined4 *)(lVar6 + 0x14468);
      *(undefined4 *)(lVar2 + 8) = 2;
      *(undefined4 *)(lVar2 + 0x18) = uVar1;
      Game_screen::set_active_window((Game_screen *)&game_screen,7);
      goto LAB_00fcaef5;
    }
    if (iVar7 - 0xbU < 2) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      uVar1 = *(undefined4 *)(lVar5 + 0x1c);
      iVar7 = 2;
      *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(lVar6 + 0x14468);
      *(undefined4 *)((long)plVar4 + 0x1c) = uVar1;
      if ((lVar2 + -8) - lVar3 >> 3 != 0) {
        iVar7 = (*(int *)(lVar2 + -0x10) != 0xb) + 1;
      }
      *(int *)(plVar4 + 1) = iVar7;
      (**(code **)(*plVar4 + 0x38))();
      Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 0xd) {
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 8;
      *(long *)(cur_game + 0x820) = lVar3;
      goto LAB_00fcaf78;
    }
    if (iVar7 == 0xe) {
      *(long *)(cur_game + 0x820) = lVar3;
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x800;
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_11);
      goto LAB_00fcaef5;
    }
    if (iVar7 == 0x13) {
      *(long *)(cur_game + 0x820) = lVar2 + -8;
      *(undefined4 *)(DAT_040f3ff8 + 0x1c) = *(undefined4 *)(DAT_040f4030 + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,0xf);
      goto LAB_00fcaef5;
    }
    if (iVar7 != 0x14) goto LAB_00fcaef5;
    *(long *)(cur_game + 0x820) = lVar2 + -8;
    iVar7 = 0xd;
    *(undefined4 *)(DAT_040f3fe8 + 0x1c) = *(undefined4 *)(DAT_040f4030 + 0x1c);
  }
  else {
    iVar7 = *(int *)(this + 0x1c);
    if (iVar7 == 100) {
LAB_00fcaf78:
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_11);
      goto LAB_00fcaef5;
    }
  }
  Game_screen::set_active_window((Game_screen *)&game_screen,iVar7);
LAB_00fcaef5:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

