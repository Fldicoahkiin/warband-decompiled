// Conversation_window::check(float)  Linux 0xfcfb80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Conversation_window::check(float) */

void __thiscall Conversation_window::check(Conversation_window *this,float param_1)

{
  uint *puVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  Agent *this_00;
  long lVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  Mission *this_01;
  int *piVar11;
  long in_FS_OFFSET;
  bool bVar12;
  float fVar13;
  float fVar14;
  bool local_bd;
  int local_bc;
  float local_b8 [38];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)local_b8);
  while (DAT_020c0130 != 0) {
                    /* try { // try from 00fcfbd4 to 00fcfc26 has its CatchHandler @ 00fd0639 */
    rglString::operator=
              ((rglString *)local_b8,(rglString *)(&DAT_020c0138 + (long)DAT_020c0134 * 0x98));
    DAT_020c0130 = DAT_020c0130 + -1;
    local_bd = false;
    local_bc = *(int *)(&DAT_020c1438 + (long)DAT_020c0134 * 4);
    DAT_020c0134 = (DAT_020c0134 + 1) % 0x20;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)local_b8,&local_bc,&local_bd);
  }
  rglString::~rglString((rglString *)local_b8);
  DAT_020c011d = 0;
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x2d0) + 0x820),(float)DAT_020b5088);
    plVar3 = *(long **)(*(long *)(this + 0x2d0) + 0x820);
    if (*(code **)(*plVar3 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar3 + 0x1b) = *(uint *)(plVar3 + 0x1b) | 0x10000;
      *(uint *)((long)plVar3 + 0xdc) = *(uint *)((long)plVar3 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar3 + 0xc0))();
    }
  }
  lVar10 = cur_game;
  local_bc = -1;
  fVar14 = DAT_020b0204;
  fVar13 = DAT_020b0200;
  if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
    fVar14 = (DAT_020b0204 - 0.375) + 0.375;
    fVar13 = (DAT_020b0200 - 0.5) * ((float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0)) +
             0.5;
  }
  if (((((*(long *)(this + 0x158) == 0) || (0.289 <= fVar13)) || (fVar14 <= 0.39)) &&
      (((lVar7 = *(long *)(this + 0x2380), lVar7 == 0 || (*(float *)(lVar7 + 0x1b4) <= fVar13)) ||
       (fVar14 <= *(float *)(lVar7 + 0x1a8) + 0.1)))) ||
     ((*(int *)(this + 0x238c) == *(int *)(cur_game + 0x74c) || (*(int *)(cur_game + 0x198ac) == 0))
     )) {
    pcVar2 = *(code **)(**(long **)(this + 0x2338) + 0x1b8);
    if (pcVar2 == rglWidget_base::hide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x2338) + 0x1c4);
      *puVar1 = *puVar1 | 1;
    }
    else {
      (*pcVar2)();
    }
  }
  else {
    pcVar2 = *(code **)(**(long **)(this + 0x2338) + 0x1c0);
    if (pcVar2 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x2338) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      (*pcVar2)();
      lVar10 = cur_game;
    }
    if (*(int *)(lVar10 + 0x198a8) + 0x65U < 0xcb) {
      local_b8[1] = 0.04;
      local_b8[0] = (float)(*(int *)(lVar10 + 0x198a8) + 100) * 0.005 * 0.21000001 + 0.02;
      rglWidget_base::set_position(*(rglWidget_base **)(this + 0x2340),(rglVec2 *)local_b8);
      pcVar2 = *(code **)(**(long **)(this + 0x2348) + 0x1c0);
      if (pcVar2 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x2348) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar2)();
      }
      pcVar2 = *(code **)(**(long **)(this + 0x2340) + 0x1c0);
      if (pcVar2 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x2340) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar2)();
      }
      (**(code **)(**(long **)(this + 0x2378) + 0x1b8))();
      pcVar2 = *(code **)(**(long **)(this + 0x2378) + 0x1c0);
      if (pcVar2 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x2378) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar2)();
      }
      lVar10 = cur_game;
      if (((DAT_0449e620 == 0) && (DAT_0449ea20 != 0)) ||
         ((DAT_0449e694 == 0 && (DAT_0449ea94 != 0)))) {
        uVar8 = *(undefined4 *)(this + 0x238c);
        local_bc = 0x10;
        *(undefined4 *)(cur_game + 0x1447c) = 1;
        *(undefined4 *)(lVar10 + 0x14480) = uVar8;
      }
    }
    else {
      (**(code **)(**(long **)(this + 0x2348) + 0x1b8))();
      (**(code **)(**(long **)(this + 0x2340) + 0x1b8))();
      lVar10 = cur_game;
    }
    if (*(char *)(lVar10 + 0x19ba8) != '\0') {
      lVar10 = 0;
      do {
        (**(code **)(**(long **)(this + lVar10 * 8 + 0x2350) + 0x198))();
        lVar7 = lVar10 * 8;
        lVar10 = lVar10 + 1;
        (**(code **)(**(long **)(this + lVar7 + 0x2350) + 0x178))();
      } while (lVar10 != 5);
      *(undefined1 *)(cur_game + 0x19ba8) = 0;
    }
  }
  this_01 = cur_mission;
  uVar8 = conversation_man._28_4_;
  bVar12 = -1 < (int)conversation_man._28_4_;
  cur_mission[0xd7a8] = (Mission)0x1;
  if (bVar12) {
    this_00 = (Agent *)((ulong)((byte)(char)uVar8 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this_01 + 0x28) + (ulong)((uint)uVar8 >> 4) * 8));
    *(undefined4 *)(this_00 + 0xb4c) = *(undefined4 *)(this_01 + 0xd0);
    *(undefined4 *)(this_00 + 0x8b70) = 2;
    *(undefined4 *)(this_00 + 0x8b6c) = 0;
    Agent::set_aisb(this_00,0);
    this_01 = cur_mission;
  }
  Mission::tick(this_01,param_1,false);
  uVar6 = *(uint *)(cur_mission + 0xd0);
  if (-1 < (int)uVar6) {
    Agent::show_head((Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8)));
    lVar10 = (ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
             *(long *)(*(long *)(cur_mission + 0x28) +
                      (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8);
    *(undefined4 *)(lVar10 + 0x9494) = 0;
    *(undefined4 *)(lVar10 + 0x9490) = 0;
  }
  if (local_bc == -1) {
    if (1 < *(int *)(this + 0x22e0)) {
      lVar10 = 0;
      do {
        plVar3 = *(long **)(this + lVar10 * 8 + 0x2e0);
        if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
          uVar6 = *(uint *)(plVar3 + 0x1b);
          *(uint *)(plVar3 + 0x1b) = uVar6 & 0xfffeffff;
          bVar5 = (byte)(uVar6 >> 0x10) & 1;
        }
        else {
          bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
        }
        if ((bVar5 != 0) && ((int)lVar10 < *(int *)(this + 0x22e0))) {
          refresh_conversation(this,(int)lVar10,&local_bc);
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x400);
      goto LAB_00fcff08;
    }
    if ((DAT_0449e620 == 0) && (DAT_0449ea20 != 0)) {
LAB_00fd03df:
      refresh_conversation(this,-2,&local_bc);
      goto LAB_00fcff08;
    }
    if (DAT_0449e694 != 0) goto LAB_00fcff08;
    if (DAT_0449ea94 != 0) goto LAB_00fd03df;
    if (*(long *)(this + 0x158) != 0) goto LAB_00fcff12;
    iVar9 = -1;
    if (rgl_config._196_4_ != 0) goto LAB_00fcff31;
LAB_00fcffa0:
    plVar3 = DAT_040f3fd8;
    lVar10 = DAT_040f3fc0;
    if ((1 < iVar9 - 9U) && (2 < iVar9 - 5U)) {
      if (iVar9 - 0xbU < 2) {
        *(undefined4 *)(DAT_040f3fd8 + 3) = conversation_man._20_4_;
        *(undefined4 *)((long)plVar3 + 0x1c) = 0xc;
        *(uint *)(plVar3 + 1) = (local_bc != 0xb) + 1;
        (**(code **)(*plVar3 + 0x38))();
        Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
      }
      goto LAB_00fd005c;
    }
    *(undefined4 *)(DAT_040f3fc0 + 0x1c) = 0xc;
    uVar8 = conversation_man._20_4_;
    if (iVar9 - 5U < 3) {
      *(undefined4 *)(lVar10 + 0x14) = conversation_man._24_4_;
    }
    else {
      *(undefined4 *)(lVar10 + 0x14) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x18) = uVar8;
    }
    if (local_bc == 5) {
      iVar9 = 1;
    }
    else if (local_bc == 7) {
      iVar9 = 7;
    }
    else if (local_bc == 6) {
      iVar9 = 6;
    }
    else if (local_bc == 9) {
      iVar9 = 2;
    }
    else {
      iVar9 = (uint)(local_bc == 10) * 3;
    }
    *(int *)(lVar10 + 8) = iVar9;
    iVar9 = 8;
  }
  else {
LAB_00fcff08:
    if (*(long *)(this + 0x158) != 0) {
LAB_00fcff12:
      refresh_camera(this);
    }
    if (local_bc != 1) {
      if (rgl_config._196_4_ != 0) {
LAB_00fcff31:
        if (((_DAT_040f5590 < 0) || ((&rgl_keys)[_DAT_040f5590] == 0)) ||
           (*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5590 * 4) != 0)) {
          if ((-1 < _DAT_040f5594) && ((&rgl_keys)[_DAT_040f5594] != 0)) {
            bVar12 = false;
            goto LAB_00fd00cf;
          }
        }
        else {
          if ((-1 < _DAT_040f5594) && ((&rgl_keys)[_DAT_040f5594] != 0)) {
            bVar12 = true;
LAB_00fd00cf:
            if ((*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5594 * 4) != 0) && (!bVar12))
            goto LAB_00fcff80;
          }
          if (module_ini_options._644_4_ == 0) goto LAB_00fd0008;
        }
      }
LAB_00fcff80:
      lVar10 = DAT_040f3fb8;
      uVar8 = conversation_man._20_4_;
      if (local_bc == 0x10) {
        *(undefined4 *)(DAT_040f4028 + 0x1c) = 0xc;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
        goto LAB_00fd005c;
      }
      if (local_bc == 4) {
        lVar10 = (long)(int)conversation_man._20_4_ * 0x1070 + *(long *)(cur_game + 0x141a8);
        uVar4 = *(ulong *)(lVar10 + 0x268);
        if (((uint)uVar4 & 0x1010) != 0x1010) {
          piVar11 = (int *)(lVar10 + 0x1008);
          do {
            if (-1 < *piVar11) {
              if ((uVar4 & 0x10) == 0) {
LAB_00fd036b:
                iVar9 = (-(uint)((uVar4 & 0x10) == 0) & 0xfffffffa) + 0x60;
              }
              else {
                uVar6 = *(ushort *)(lVar10 + 0x2a6) & 0xf;
                if ((int)skills._6220_4_ < (int)uVar6) {
                  uVar6 = skills._6220_4_;
                }
                if (10 < uVar6) goto LAB_00fd036b;
                iVar9 = *(int *)(&DAT_0142d100 + (ulong)uVar6 * 4);
                if (*(int *)(&DAT_0142d100 + (ulong)uVar6 * 4) < 1) goto LAB_00fd0310;
              }
              lVar7 = 0;
              do {
                if (*(int *)(lVar10 + 0x2f0 + lVar7 * 8) == -1) {
                  *(undefined8 *)(lVar10 + 0x2f0 + (long)(int)lVar7 * 8) = *(undefined8 *)piVar11;
                  *piVar11 = -1;
                  break;
                }
                lVar7 = lVar7 + 1;
              } while ((int)lVar7 < iVar9);
            }
LAB_00fd0310:
            piVar11 = piVar11 + 2;
          } while ((int *)(lVar10 + 0x1058) != piVar11);
        }
        lVar10 = DAT_040f3fb8;
        *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 0xc;
        *(undefined4 *)(lVar10 + 0x18) = uVar8;
        *(undefined4 *)(lVar10 + 8) = 2;
        Game_screen::set_active_window((Game_screen *)&game_screen,7);
        goto LAB_00fd005c;
      }
      iVar9 = local_bc;
      if (local_bc - 2U < 2) {
        if (local_bc == 3) {
          iVar9 = *(int *)(cur_game + 0x14468);
          *(undefined4 *)(this + 0x2388) = conversation_man._20_4_;
          *(undefined4 *)(lVar10 + 0x1c) = 0xc;
          if (iVar9 == 0) {
            *(undefined4 *)(lVar10 + 0x18) = uVar8;
            uVar8 = 4;
          }
          else {
            *(int *)(lVar10 + 0x18) = iVar9;
            uVar8 = 4;
          }
        }
        else {
          iVar9 = *(int *)(cur_game + 0x14468);
          *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 0xc;
          if (iVar9 == 0) {
            iVar9 = conversation_man._20_4_;
          }
          *(int *)(lVar10 + 0x18) = iVar9;
          uVar8 = 1;
        }
        *(undefined4 *)(lVar10 + 8) = uVar8;
        Game_screen::set_active_window((Game_screen *)&game_screen,7);
        goto LAB_00fd005c;
      }
      goto LAB_00fcffa0;
    }
LAB_00fd0008:
    if (((-1 < (int)conversation_man._28_4_) &&
        ((int)conversation_man._28_4_ < *(int *)(cur_mission + 0xc))) &&
       (lVar10 = (ulong)((byte)conversation_man[0x1c] & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          (ulong)((uint)conversation_man._28_4_ >> 4) * 8),
       *(int *)(lVar10 + 8) != 0)) {
      *(undefined4 *)(lVar10 + 0xb4c) = 0xffffffff;
    }
    iVar9 = *(int *)(this + 0x1c);
    if (iVar9 == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_bd);
      goto LAB_00fd005c;
    }
  }
  Game_screen::set_active_window((Game_screen *)&game_screen,iVar9);
LAB_00fd005c:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

