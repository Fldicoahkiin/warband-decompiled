// Menu_window::check(float)  Linux 0xfc7280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Menu_window::check(float) */

void Menu_window::check(float param_1)

{
  Game *pGVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  long lVar8;
  byte bVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long in_RDI;
  int iVar13;
  long *plVar14;
  long in_FS_OFFSET;
  bool local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(in_RDI + 0x158));
  lVar12 = game_menus + (long)*(int *)(cur_game + 0x14464) * 0x288;
  if (DAT_020b5088 != 0) {
    if (DAT_020b0204 < 0.3) {
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(in_RDI + 0x278) + 0x820),(float)DAT_020b5088);
      lVar11 = *(long *)(in_RDI + 0x278);
    }
    else {
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(in_RDI + 0x270) + 0x820),(float)DAT_020b5088);
      lVar11 = *(long *)(in_RDI + 0x270);
    }
    plVar14 = *(long **)(lVar11 + 0x820);
    if (*(code **)(*plVar14 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar14 + 0x1b) = *(uint *)(plVar14 + 0x1b) | 0x10000;
      *(uint *)((long)plVar14 + 0xdc) = *(uint *)((long)plVar14 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar14 + 0xc0))(plVar14,0x10000);
    }
  }
  lVar5 = DAT_040f4020;
  lVar4 = DAT_040f3fc8;
  lVar8 = DAT_040f3fc0;
  lVar11 = DAT_040f3fb8;
  if (((uint)*(undefined8 *)(lVar12 + 0x130) & 0x300) == 0x100) {
    if (((-1 < DAT_040f5660) && ((&rgl_keys)[DAT_040f5660] != 0)) &&
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5660 * 4) == 0)) {
      if ((-1 < DAT_040f5664) && ((&rgl_keys)[DAT_040f5664] != 0)) {
        bVar7 = true;
        goto LAB_00fc7452;
      }
LAB_00fc7465:
      *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 0x12;
      *(undefined4 *)(lVar11 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,7);
      goto LAB_00fc7490;
    }
    if ((-1 < DAT_040f5664) && (bVar7 = false, (&rgl_keys)[DAT_040f5664] != 0)) {
LAB_00fc7452:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5664 * 4) == 0) || (bVar7))
      goto LAB_00fc7465;
    }
    if (((-1 < DAT_040f5668) && ((&rgl_keys)[DAT_040f5668] != 0)) &&
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5668 * 4) == 0)) {
      if ((-1 < DAT_040f566c) && ((&rgl_keys)[DAT_040f566c] != 0)) {
        bVar7 = true;
        goto LAB_00fc75ff;
      }
LAB_00fc760a:
      *(undefined4 *)(DAT_040f3fc0 + 0x1c) = 0x12;
      *(undefined4 *)(lVar8 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,8);
      goto LAB_00fc7490;
    }
    if ((-1 < DAT_040f566c) && ((&rgl_keys)[DAT_040f566c] != 0)) {
      bVar7 = false;
LAB_00fc75ff:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f566c * 4) == 0) || (bVar7))
      goto LAB_00fc760a;
    }
    if (((-1 < DAT_040f5658) && ((&rgl_keys)[DAT_040f5658] != 0)) &&
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5658 * 4) == 0)) {
      if ((-1 < DAT_040f565c) && ((&rgl_keys)[DAT_040f565c] != 0)) {
        bVar7 = true;
        goto LAB_00fc76d2;
      }
LAB_00fc76e3:
      basic_game._2048_8_ = 0;
      Game::run_game_script(cur_game,0x36,*(int *)(cur_game + 0x74c),0);
      lVar12 = DAT_040f3fd8;
      if (basic_game._2048_8_ == 0) {
        uVar2 = *(undefined4 *)(cur_game + 0x74c);
        *(undefined4 *)(DAT_040f3fd8 + 0x1c) = 0x12;
        *(undefined4 *)(lVar12 + 8) = 0;
        *(undefined4 *)(lVar12 + 0x18) = uVar2;
        Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
      }
      goto LAB_00fc7490;
    }
    if ((-1 < DAT_040f565c) && ((&rgl_keys)[DAT_040f565c] != 0)) {
      bVar7 = false;
LAB_00fc76d2:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f565c * 4) == 0) || (bVar7))
      goto LAB_00fc76e3;
    }
    if (((DAT_040f5670 < 0) || ((&rgl_keys)[DAT_040f5670] == 0)) ||
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5670 * 4) != 0)) {
      if ((DAT_040f5674 < 0) || (bVar7 = false, (&rgl_keys)[DAT_040f5674] == 0)) goto LAB_00fc7361;
LAB_00fc77ba:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5674 * 4) != 0) && (!bVar7))
      goto LAB_00fc7361;
    }
    else if ((-1 < DAT_040f5674) && ((&rgl_keys)[DAT_040f5674] != 0)) {
      bVar7 = true;
      goto LAB_00fc77ba;
    }
    if (module_ini_options._376_4_ == 0) {
      *(undefined4 *)(DAT_040f3fc8 + 0x1c) = 0x12;
      *(undefined4 *)(lVar4 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,9);
    }
    else {
      *(undefined4 *)(DAT_040f4028 + 0x1c) = 0x12;
      pGVar1 = cur_game;
      *(undefined4 *)(cur_game + 0x1447c) = 4;
      *(undefined4 *)(pGVar1 + 0x14480) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
    }
    goto LAB_00fc7490;
  }
LAB_00fc7361:
  if ((*(ulong *)(lVar12 + 0x130) & 0x200) == 0) {
    if (((-1 < DAT_040f5678) && ((&rgl_keys)[DAT_040f5678] != 0)) &&
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5678 * 4) == 0)) {
      if ((-1 < DAT_040f567c) && ((&rgl_keys)[DAT_040f567c] != 0)) {
        bVar7 = true;
        goto LAB_00fc74d0;
      }
LAB_00fc7638:
      *(undefined4 *)(DAT_040f4020 + 0x1c) = 0x12;
      *(undefined4 *)(lVar5 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x14);
      goto LAB_00fc7490;
    }
    if ((-1 < DAT_040f567c) && (bVar7 = false, (&rgl_keys)[DAT_040f567c] != 0)) {
LAB_00fc74d0:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f567c * 4) == 0) || (bVar7))
      goto LAB_00fc7638;
    }
  }
  if ((*(ulong *)(lVar12 + 0x130) & 0x10) == 0) {
    if (cur_game == (Game *)0x0) {
      lVar12 = _DAT_00000820 - _DAT_00000818;
      lVar11 = _DAT_00000820;
      goto LAB_00fc7845;
    }
    lVar11 = *(long *)(cur_game + 0x820);
    if (lVar11 - *(long *)(cur_game + 0x818) >> 3 == 0) {
      if (*(int *)(in_RDI + 0x220) < 1) goto LAB_00fc7490;
LAB_00fc794a:
      plVar14 = (long *)(in_RDI + 0x1a0);
      iVar10 = 0;
      iVar13 = -1;
      do {
        plVar6 = (long *)*plVar14;
        if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
          uVar3 = *(uint *)(plVar6 + 0x1b);
          *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
          bVar9 = (byte)(uVar3 >> 0x10) & 1;
        }
        else {
          bVar9 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
        }
        if (bVar9 != 0) {
          iVar13 = iVar10;
        }
        iVar10 = iVar10 + 1;
        plVar14 = plVar14 + 1;
      } while (iVar10 < *(int *)(in_RDI + 0x220));
      if (iVar13 < 0) goto LAB_00fc7829;
      goto LAB_00fc7510;
    }
    if ((*(int *)(lVar11 + -8) == 0) && (0 < *(int *)(in_RDI + 0x220))) goto LAB_00fc794a;
LAB_00fc784e:
    if (*(int *)(lVar11 + -8) == 0) goto LAB_00fc7490;
  }
  else {
    iVar13 = 0;
    if (*(int *)(in_RDI + 0x220) < 1) {
LAB_00fc7829:
      lVar12 = *(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818);
      lVar11 = *(long *)(cur_game + 0x820);
LAB_00fc7845:
      if (lVar12 >> 3 == 0) goto LAB_00fc7490;
      goto LAB_00fc784e;
    }
LAB_00fc7510:
    iVar13 = *(int *)(in_RDI + 0x224 + (long)iVar13 * 4);
    *(undefined4 *)(cur_game + 0x14470) = 0;
    Statement_block::run
              ((Statement_block *)((long)iVar13 * 0x318 + *(long *)(lVar12 + 0x280) + 0x270),8);
  }
  pGVar1 = cur_game;
  lVar8 = DAT_040f4030;
  lVar11 = DAT_040f3fc0;
  lVar12 = DAT_040f3fb8;
  if (cur_game == (Game *)0x0) goto LAB_00fc7490;
  lVar4 = *(long *)(cur_game + 0x820);
  lVar5 = *(long *)(cur_game + 0x818);
  if ((lVar4 - lVar5 >> 3 == 0) || (iVar13 = *(int *)(lVar4 + -8), iVar13 == 0)) {
    if (*(int *)(in_RDI + 0x1c) != 100) goto LAB_00fc7490;
    goto LAB_00fc786a;
  }
  if (iVar13 == 1) {
    iVar13 = *(int *)(in_RDI + 0x1c);
    *(long *)(cur_game + 0x820) = lVar5;
    if (iVar13 == 100) {
      pGVar1 = pGVar1 + 0x76c;
      *(uint *)pGVar1 = *(uint *)pGVar1 | 1;
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    }
    else {
      Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(in_RDI + 0x1c));
    }
    goto LAB_00fc7490;
  }
  if (iVar13 == 0x11) {
    *(long *)(cur_game + 0x820) = lVar5;
    cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x4000;
    Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
    Game_screen::set_active_window((Game_screen *)&game_screen,6);
    goto LAB_00fc7490;
  }
  if (iVar13 == 0xd) {
    *(long *)(cur_game + 0x820) = lVar5;
    cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 8;
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    goto LAB_00fc7490;
  }
  if (iVar13 == 2) {
    *(long *)(cur_game + 0x820) = lVar5;
    cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x80;
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    goto LAB_00fc7490;
  }
  if (iVar13 == 3) {
    uVar2 = *(undefined4 *)(cur_game + 0x14468);
    *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 0x12;
    *(undefined4 *)(lVar12 + 0x18) = uVar2;
    *(undefined4 *)(lVar12 + 8) = 4;
    Game_screen::set_active_window((Game_screen *)&game_screen,7);
    goto LAB_00fc7490;
  }
  if (iVar13 == 0xe) {
    *(long *)(cur_game + 0x820) = lVar5;
    cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x800;
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    goto LAB_00fc7490;
  }
  if (iVar13 == 0xf) {
    if (*(int *)(in_RDI + 0x1c) == 100) {
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x1000;
      *(undefined4 *)(DAT_040f4030 + 8) = *(undefined4 *)(lVar4 + -4);
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
    }
    else {
      uVar2 = *(undefined4 *)(lVar4 + -4);
      iVar13 = 0x16;
      *(undefined4 *)(DAT_040f4030 + 0x1c) = 0x12;
      *(undefined4 *)(lVar8 + 8) = uVar2;
LAB_00fc78e9:
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar13);
    }
    *(undefined8 *)(cur_game + 0x820) = *(undefined8 *)(cur_game + 0x818);
  }
  else {
    if (iVar13 == 0x10) {
      iVar13 = *(int *)(in_RDI + 0x1c);
      *(long *)(cur_game + 0x820) = lVar5;
      if (iVar13 == 100) {
        cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x2000;
        Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
      }
      else {
        *(undefined4 *)(DAT_040f4028 + 0x1c) = 0x12;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
      }
      goto LAB_00fc7490;
    }
    if (iVar13 == 0x12) {
      iVar13 = *(int *)(in_RDI + 0x1c);
      *(long *)(cur_game + 0x820) = lVar5;
      *(undefined4 *)(pGVar1 + 0x14470) = 0;
      if (iVar13 != 100) {
        Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
        goto LAB_00fc7490;
      }
    }
    else {
      if (iVar13 == 4) {
        uVar2 = *(undefined4 *)(cur_game + 0x14468);
        *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 0x12;
        *(undefined4 *)(lVar12 + 0x18) = uVar2;
        *(undefined4 *)(lVar12 + 8) = 2;
        Game_screen::set_active_window((Game_screen *)&game_screen,7);
        goto LAB_00fc7490;
      }
      if (iVar13 != 8) {
        if (2 < iVar13 - 5U) goto LAB_00fc7490;
        *(undefined4 *)(DAT_040f3fc0 + 0x14) = *(undefined4 *)(cur_game + 0x14478);
        *(undefined4 *)(lVar11 + 0x1c) = 0x12;
        iVar10 = 7;
        if (iVar13 != 7) {
          iVar10 = (uint)(iVar13 == 6) * 5 + 1;
        }
        *(int *)(lVar11 + 8) = iVar10;
        iVar13 = 8;
        goto LAB_00fc78e9;
      }
      *(long *)(cur_game + 0x820) = lVar5;
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 0x100;
    }
LAB_00fc786a:
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
  }
LAB_00fc7490:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

