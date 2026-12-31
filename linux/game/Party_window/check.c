// Party_window::check(float)  Linux 0xfc3070

/* Party_window::check(float) */

void __thiscall Party_window::check(Party_window *this,float param_1)

{
  rglHash_vector<Party> *this_00;
  vector<Presentation_container*,std::allocator<Presentation_container*>> *this_01;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long *plVar11;
  code *pcVar12;
  void *pvVar13;
  bool bVar14;
  undefined8 uVar15;
  byte bVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  uint *puVar25;
  Party *pPVar26;
  ulong uVar27;
  long *plVar28;
  Game *pGVar29;
  rglString *prVar30;
  int iVar31;
  long lVar32;
  int *piVar33;
  ulong uVar34;
  Game *pGVar35;
  undefined8 *puVar36;
  uint uVar37;
  long lVar38;
  ulong uVar39;
  uint uVar40;
  Game *pGVar41;
  undefined8 *puVar42;
  int iVar43;
  long *plVar44;
  byte bVar45;
  int iVar46;
  uint *puVar47;
  Party_window *pPVar48;
  long in_FS_OFFSET;
  float fVar49;
  Party_window *local_158;
  int local_150;
  bool local_fc [4];
  Presentation_container *local_f8 [4];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((check(float)::last_w == '\0') &&
     (iVar43 = __cxa_guard_acquire(&check(float)::last_w), iVar43 != 0)) {
    check(float)::last_w = DAT_020b0e18;
    __cxa_guard_release(&check(float)::last_w);
  }
  if ((check(float)::last_h == '\0') &&
     (iVar43 = __cxa_guard_acquire(&check(float)::last_h), iVar43 != 0)) {
    check(float)::last_h = DAT_020b0e1c;
    __cxa_guard_release(&check(float)::last_h);
  }
  if ((DAT_020b0e18 != check(float)::last_w) || (DAT_020b0e1c != check(float)::last_h)) {
    local_f8[0] = (Presentation_container *)CONCAT44(local_f8[0]._4_4_,DAT_040f3f1c);
    Character_window::adjust_character_image_ratio
              ((Character_window *)this,*(rglWidget_base **)(this + 0xf2f8),(int *)local_f8,true);
    check(float)::last_w = DAT_020b0e18;
    check(float)::last_h = DAT_020b0e1c;
  }
  lVar38 = *(long *)(this + 600);
  if (((lVar38 == 0) ||
      (*(float *)(*(long *)(this + 0x250) + 0x1b8) < *(float *)(lVar38 + 0x1b8) ||
       *(float *)(*(long *)(this + 0x250) + 0x1b8) == *(float *)(lVar38 + 0x1b8))) ||
     (0.5 <= DAT_020b0200)) {
    uVar39 = 0;
    if (DAT_020b0200 < 0.5) {
      uVar39 = (ulong)(*(int *)(this + 0x62b0) == 2);
    }
    if (DAT_020b5088 != 0) {
      lVar38 = (ulong)(DAT_020b0204 < 0.33) + uVar39 * 2;
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(this + lVar38 * 8 + 0x260) + 0x820),
                 (float)DAT_020b5088);
      lVar38 = *(long *)(this + lVar38 * 8 + 0x260);
      goto LAB_00fc44e0;
    }
  }
  else {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(lVar38 + 0x820),(float)DAT_020b5088);
    lVar38 = *(long *)(this + 600);
LAB_00fc44e0:
    plVar11 = *(long **)(lVar38 + 0x820);
    if (*(code **)(*plVar11 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar11 + 0x1b) = *(uint *)(plVar11 + 0x1b) | 0x10000;
      *(uint *)((long)plVar11 + 0xdc) = *(uint *)((long)plVar11 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar11 + 0xc0))(plVar11,0x10000);
    }
  }
  if ((((*(int *)(this + 0x62cc) < 0) || ((DAT_0449e314 == 0 && (DAT_0449e514 == 0)))) ||
      (DAT_0449e354 == 0)) ||
     (((DAT_0449e754 != 0 || (rgl_config._208_4_ == 0)) || (rgl_full_mode_activated == 0)))) {
    iVar43 = *(int *)(this + 8);
    if (iVar43 != 0) goto LAB_00fc31ad;
LAB_00fc3375:
    local_150 = 1;
  }
  else {
    iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                             ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2) *
                             0x200) * 4);
    uVar40 = *(uint *)(cur_game + 0x738);
    if (*(int *)(this + 0x62c4) != 0) {
      uVar40 = *(uint *)(this + 0x14);
    }
    pPVar26 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
    Party::add_experience_to_stack(pPVar26,iVar43,0xd2);
    update_info_board(this);
    iVar43 = *(int *)(this + 8);
    if (iVar43 == 0) goto LAB_00fc3375;
LAB_00fc31ad:
    if (iVar43 == 5) goto LAB_00fc3375;
    local_150 = 2;
  }
  iVar43 = 0;
  local_158 = this;
  do {
    iVar46 = 0;
    pPVar48 = local_158;
    do {
      lVar38 = 0;
      do {
        plVar11 = *(long **)(pPVar48 + lVar38 * 8 + 0x2a0);
        if (plVar11 != (long *)0x0) {
          if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
            uVar40 = *(uint *)(plVar11 + 0x1b);
            *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
            bVar16 = (byte)(uVar40 >> 0x10) & 1;
          }
          else {
            bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
          }
          if (bVar16 != 0) {
            if (*(int *)(this + 0x62cc) != -1) {
              plVar11 = *(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                          ((long)*(int *)(this + 0x62c8) +
                                          (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 8);
              if (*(code **)(*plVar11 + 0x88) == rglWidget_base::set_value_i) {
                *(undefined4 *)(plVar11 + 0x5f) = 0;
              }
              else {
                (**(code **)(*plVar11 + 0x88))(plVar11,0);
              }
            }
            plVar11 = *(long **)(pPVar48 + lVar38 * 8 + 0x2a0);
            *(int *)(this + 0x62c4) = iVar43;
            *(int *)(this + 0x62c8) = iVar46;
            *(int *)(this + 0x62cc) = (int)lVar38;
            if (*(code **)(*plVar11 + 0x88) == rglWidget_base::set_value_i) {
              *(undefined4 *)(plVar11 + 0x5f) = 1;
            }
            else {
              (**(code **)(*plVar11 + 0x88))(plVar11,1);
            }
            update_info_board(this);
          }
        }
        lVar38 = lVar38 + 1;
      } while (lVar38 != 0x200);
      iVar46 = iVar46 + 1;
      pPVar48 = pPVar48 + 0x1000;
    } while (iVar46 != 2);
    iVar43 = iVar43 + 1;
    local_158 = local_158 + 0x2000;
  } while (local_150 != iVar43);
  plVar11 = *(long **)(this + 0x1b8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar16 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if (bVar16 != 0) {
    local_f8[0] = (Presentation_container *)((ulong)local_f8[0] & 0xffffffff00000000);
    iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                             ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2) *
                             0x200) * 4);
    if (*(int *)(this + 0x62c4) == 0) {
      uVar37 = *(uint *)(this + 0x14);
      uVar40 = *(uint *)(cur_game + 0x738);
    }
    else {
      uVar40 = *(uint *)(this + 0x14);
      uVar37 = *(uint *)(cur_game + 0x738);
    }
    if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) {
      if ((DAT_0449e348 != 0) || (iVar46 = 1, DAT_0449e378 != 0)) {
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        iVar46 = *(int *)((long)iVar43 * 0x20 + *(long *)(lVar38 + 0x260));
        if (iVar46 < 10) goto LAB_00fc3497;
        iVar46 = 10;
      }
LAB_00fc45e5:
      if ((*(byte *)(*(long *)(this + 0x1b8) + 0x1c4) & 3) == 0) {
        iVar31 = 0;
        do {
          lVar38 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
          pGVar41 = cur_game;
          iVar21 = *(int *)(this + 8);
          iVar3 = *(int *)(*(long *)(lVar38 + 0x260) + 4 + (long)iVar43 * 0x20);
          if (iVar21 == 3) {
            if (-1 < iVar3) {
              basic_game._2048_8_ = 0;
              cVar17 = Game::run_game_script(cur_game,0xd,iVar3,*(int *)(cur_game + 0x738));
              if (cVar17 != '\0') goto LAB_00fc4820;
              basic_game._2048_8_ = 0;
              cVar17 = Game::run_game_script(pGVar41,0xb,iVar3,*(int *)(pGVar41 + 0x738));
              if (cVar17 == '\0') {
                iVar22 = 2;
                lVar38 = (long)iVar3 * 0x1070 + *(long *)(pGVar41 + 0x141a8);
                if ((*(byte *)(lVar38 + 0x268) & 0x10) == 0) {
                  iVar21 = *(int *)(lVar38 + 0x2e8);
                  iVar22 = (int)((float)((iVar21 * iVar21) / 0x14 + 0x19) * 5.0 + 2.0);
                }
              }
              else {
                iVar22 = (int)((float)(int)basic_game._2048_4_ * 5.0 + 2.0);
              }
LAB_00fc4826:
              iVar21 = *(int *)(this + 8);
              goto LAB_00fc469c;
            }
            uVar20 = *(uint *)(cur_game + 0x74c);
            iVar22 = 0;
LAB_00fc479f:
            iVar3 = *(int *)(this + 0x18);
            lVar38 = *(long *)(cur_game + 0x141a8);
            piVar33 = (int *)(lVar38 + 0x5f0 + (long)(int)uVar20 * 0x1070);
            *piVar33 = *piVar33 + iVar22;
            piVar33 = (int *)(lVar38 + 0x5f0 + (long)iVar3 * 0x1070);
            *piVar33 = *piVar33 - iVar22;
            if (iVar21 == 2) {
              iVar21 = Achievement_manager::get_achievement_stat
                                 ((Achievement_manager *)achievement_manager,0x20,0);
              Achievement_manager::set_achievement_stat
                        ((Achievement_manager *)achievement_manager,0x20,0,iVar21 + 1);
              if (iVar21 + 1 == 5) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,0x20);
              }
            }
          }
          else {
            if ((iVar21 == 2) && (-1 < iVar3)) {
              basic_game._2048_8_ = 0;
              cVar17 = Game::run_game_script(cur_game,0xe,iVar3,*(int *)(cur_game + 0x738));
              if (cVar17 != '\0') {
LAB_00fc4820:
                iVar22 = basic_game._2048_4_;
                goto LAB_00fc4826;
              }
              iVar22 = *(int *)(pGVar41 + 0x141cc);
              iVar21 = *(int *)(this + 8);
            }
            else {
              iVar22 = 0;
            }
LAB_00fc469c:
            uVar20 = *(uint *)(cur_game + 0x74c);
            if (uVar37 == uVar20) {
              iVar22 = -iVar22;
            }
            if (iVar21 - 2U < 2) goto LAB_00fc479f;
          }
          move_member_between_parties(this,uVar40,iVar43,uVar37,(int *)local_fc,(int *)local_f8);
          if ((int)local_f8[0] != 0) {
            if (*(int *)(this + 0x62cc) != -1) {
              pcVar12 = *(code **)(**(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                                      ((long)*(int *)(this + 0x62c8) +
                                                      (long)*(int *)(this + 0x62c4) * 2) * 0x200) *
                                                      8) + 0x88);
              if (pcVar12 == rglWidget_base::set_value_i) {
                *(undefined4 *)
                 (*(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                    ((long)*(int *)(this + 0x62c8) +
                                    (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 8) + 0x5f) = 0;
              }
              else {
                (*pcVar12)();
              }
            }
            *(undefined4 *)(this + 0x62cc) = 0xffffffff;
            *(undefined4 *)(this + 0x62c8) = 0xffffffff;
            *(undefined4 *)(this + 0x62c4) = 0xffffffff;
          }
          iVar31 = iVar31 + 1;
          reset_party_board(this,0);
          reset_party_board(this,1);
          update_info_board(this);
        } while ((iVar31 < iVar46) && ((*(byte *)(*(long *)(this + 0x1b8) + 0x1c4) & 3) == 0));
      }
    }
    else {
      lVar38 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40)
      ;
      iVar46 = *(int *)((long)iVar43 * 0x20 + *(long *)(lVar38 + 0x260));
LAB_00fc3497:
      if (0 < iVar46) goto LAB_00fc45e5;
    }
    update_info_board(this);
    if ((int)local_f8[0] != 0) {
      if (*(int *)(this + 0x62cc) != -1) {
        pcVar12 = *(code **)(**(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                                ((long)*(int *)(this + 0x62c8) +
                                                (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 8) +
                            0x88);
        if (pcVar12 == rglWidget_base::set_value_i) {
          *(undefined4 *)
           (*(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                              ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2) *
                              0x200) * 8) + 0x5f) = 0;
        }
        else {
          (*pcVar12)();
        }
      }
      *(undefined4 *)(this + 0x62cc) = 0xffffffff;
      *(undefined4 *)(this + 0x62c8) = 0xffffffff;
      *(undefined4 *)(this + 0x62c4) = 0xffffffff;
    }
    reset_party_board(this,0);
    reset_party_board(this,1);
    update_food_morale(this);
  }
  plVar11 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar16 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  plVar11 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar45 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar45 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if ((bVar16 != 0) || (bVar45 != 0)) {
    iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                             ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2) *
                             0x200) * 4);
    uVar40 = *(uint *)(cur_game + 0x738);
    if (*(int *)(this + 0x62c4) != 0) {
      uVar40 = *(uint *)(this + 0x14);
    }
    lVar38 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
    lVar32 = (long)iVar43 * 0x20;
    puVar47 = (uint *)(lVar32 + *(long *)(lVar38 + 0x260));
    lVar38 = *(long *)(cur_game + 0x141a8);
    lVar23 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
    lVar38 = (long)*(int *)(*(long *)(lVar23 + 0x260) + 4 + lVar32) * 0x1070 + lVar38;
    Game::run_game_script(cur_game,0x2c,puVar47[1],0);
    uVar37 = basic_game._2048_4_;
    if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) {
      uVar20 = 1;
    }
    else {
      uVar20 = *(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                        0x5f0);
      lVar23 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40)
      ;
      if (uVar20 < uVar37 * *(int *)(*(long *)(lVar23 + 0x260) + 0x14 + lVar32)) {
        uVar18 = *(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          + 0x5f0) / uVar37;
        uVar20 = 1;
        if (0 < (int)uVar18) {
          uVar20 = uVar18;
        }
      }
      else {
        lVar23 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        uVar20 = *(uint *)(*(long *)(lVar23 + 0x260) + 0x14 + lVar32);
      }
    }
    bVar14 = false;
    lVar23 = 0;
    while( true ) {
      lVar24 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40)
      ;
      iVar46 = *(int *)(lVar24 + 0x278);
      if ((iVar46 < 1) || ((*(byte *)(*(long *)(lVar24 + 0x260) + 8) & 1) != 0)) break;
      puVar25 = (uint *)(*(long *)(lVar24 + 0x260) + 0x28);
      iVar31 = 0;
      do {
        iVar31 = iVar31 + 1;
        if (iVar31 == iVar46) goto LAB_00fc3764;
        uVar18 = *puVar25;
        puVar25 = puVar25 + 8;
      } while ((uVar18 & 1) == 0);
      iVar46 = iVar31;
LAB_00fc3764:
      if (iVar46 <= (int)lVar23) break;
      if ((bVar16 == 0) ||
         (lVar24 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40),
         *(int *)(lVar23 * 0x20 + *(long *)(lVar24 + 0x260) + 4) != *(int *)(lVar38 + 0x288))) {
        if ((bVar45 != 0) &&
           (lVar24 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40),
           *(int *)(lVar23 * 0x20 + *(long *)(lVar24 + 0x260) + 4) == *(int *)(lVar38 + 0x28c))) {
          bVar14 = true;
        }
      }
      else {
        bVar14 = true;
      }
      lVar23 = lVar23 + 1;
    }
    uVar18 = puVar47[2];
    if (((uVar18 & 1) == 0) && ((int)*puVar47 <= (int)puVar47[5])) {
      if (!bVar14) {
        lVar23 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        iVar46 = *(int *)(lVar23 + 0x278);
        if ((0 < iVar46) && ((*(byte *)(*(long *)(lVar23 + 0x260) + 8) & 1) == 0)) {
          puVar25 = (uint *)(*(long *)(lVar23 + 0x260) + 0x28);
          iVar31 = 0;
          do {
            iVar31 = iVar31 + 1;
            if (iVar31 == iVar46) goto LAB_00fc3812;
            uVar18 = *puVar25;
            puVar25 = puVar25 + 8;
          } while ((uVar18 & 1) == 0);
          iVar46 = iVar31;
LAB_00fc3812:
          if (iVar46 == 0x200) {
            uVar20 = *puVar47;
            if ((int)puVar47[5] <= (int)*puVar47) {
              uVar20 = puVar47[5];
            }
          }
        }
        uVar18 = puVar47[2];
        goto LAB_00fc382d;
      }
LAB_00fc38ab:
      if (*(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                   0x5f0) < uVar37) {
LAB_00fc4909:
        local_fc[0] = false;
        local_f8[0] = (Presentation_container *)CONCAT44(local_f8[0]._4_4_,0xffffffff);
        rglString::rglString(local_d8,"ui_notification_cant_upgrade");
                    /* try { // try from 00fc4935 to 00fc4950 has its CatchHandler @ 00fc524c */
        prVar30 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar30,(int *)local_f8,local_fc);
        rglString::~rglString(local_d8);
      }
      else {
        uVar18 = *puVar47;
        iVar46 = *(int *)(lVar38 + 0x288);
        if (bVar45 != 0) {
          iVar46 = *(int *)(lVar38 + 0x28c);
        }
        if ((0 < (int)uVar20) && (this[0xf2f0] == (Party_window)0x0)) {
          uVar1 = 0;
          do {
            lVar38 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
            this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
            piVar33 = (int *)(lVar32 + *(long *)(lVar38 + 0x260) + 0x14);
            *piVar33 = *piVar33 + -1;
            lVar38 = rglHash_vector<Party>::operator[](this_00,uVar40);
            iVar31 = *(int *)(*(long *)(lVar38 + 0x260) + 0x10 + lVar32);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar19 = vc_rand_seed >> 0x10 & 0x7fff;
            if (iVar43 < 0x20) {
              lVar38 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
              pGVar41 = cur_game;
              if (*(int *)(*(long *)(lVar38 + 0x260) + lVar32) < 0x20) {
                lVar38 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
                uVar19 = *(uint *)(pGVar41 +
                                  ((long)(*(int *)(*(long *)(lVar38 + 0x260) + lVar32) + -1) +
                                   0x5938 + (long)iVar43 * 0x20) * 4 + 8);
              }
            }
            lVar38 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
            pGVar41 = cur_game;
            iVar3 = *(int *)(*(long *)(lVar38 + 0x260) + lVar32);
            pPVar26 = (Party *)rglHash_vector<Party>::operator[]
                                         ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
            piVar33 = (int *)(lVar32 + *(long *)(pPVar26 + 0x260));
            iVar21 = *piVar33 + -1;
            *piVar33 = iVar21;
            if (iVar21 < piVar33[4]) {
              piVar33[4] = iVar21;
            }
            if (iVar21 < piVar33[5]) {
              piVar33[5] = iVar21;
            }
            if (iVar21 < 1) {
              Party::remove_stack(local_f8,pPVar26,iVar43,(int *)(pGVar41 + 0x164e8));
            }
            pPVar26[0x288] = (Party)0x1;
            if (iVar3 == 1) {
              if (iVar31 < 1) goto LAB_00fc3b36;
LAB_00fc3934:
              pPVar26 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
              iVar31 = Party::add_member(pPVar26,iVar46,1,0,0,true);
              lVar24 = (long)iVar31;
              lVar38 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
              lVar23 = lVar24 * 0x20;
              piVar33 = (int *)(lVar23 + *(long *)(lVar38 + 0x260) + 0x10);
              *piVar33 = *piVar33 + 1;
            }
            else {
              lVar38 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
              if (*(int *)(*(long *)(lVar38 + 0x260) + 0x10 + lVar32) < iVar31) goto LAB_00fc3934;
LAB_00fc3b36:
              pPVar26 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
              iVar31 = Party::add_member(pPVar26,iVar46,1,0,0,true);
              lVar24 = (long)iVar31;
              lVar23 = lVar24 << 5;
            }
            lVar38 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
            pGVar41 = cur_game;
            iVar21 = *(int *)(*(long *)(lVar38 + 0x260) + lVar23);
            if ((iVar31 < 0x20) && (iVar21 < 0x20)) {
              *(uint *)(cur_game + ((long)(iVar21 + -1) + 0x5938 + lVar24 * 0x20) * 4 + 8) = uVar19;
            }
            piVar33 = (int *)((long)*(int *)(pGVar41 + 0x74c) * 0x1070 +
                              *(long *)(pGVar41 + 0x141a8) + 0x5f0);
            *piVar33 = *piVar33 - uVar37;
            update_info_board(this);
            uVar1 = uVar1 + 1;
          } while ((uVar1 != uVar20) && (this[0xf2f0] == (Party_window)0x0));
        }
        if ((int)uVar18 <= (int)uVar20) {
          if (*(int *)(this + 0x62cc) != -1) {
            pcVar12 = *(code **)(**(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                                    ((long)*(int *)(this + 0x62c8) +
                                                    (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 8)
                                + 0x88);
            if (pcVar12 == rglWidget_base::set_value_i) {
              *(undefined4 *)
               (*(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                  ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2
                                  ) * 0x200) * 8) + 0x5f) = 0;
            }
            else {
              (*pcVar12)();
            }
          }
          *(undefined4 *)(this + 0x62cc) = 0xffffffff;
          *(undefined4 *)(this + 0x62c8) = 0xffffffff;
          *(undefined4 *)(this + 0x62c4) = 0xffffffff;
        }
      }
    }
    else {
      if (bVar14) goto LAB_00fc38ab;
LAB_00fc382d:
      if (((uVar18 & 1) != 0) || ((int)uVar20 < (int)*puVar47)) goto LAB_00fc38ab;
      lVar23 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
      uVar40 = *(uint *)(lVar23 + 0x5f0);
      if (uVar40 < uVar37) goto LAB_00fc4909;
      if (bVar16 == 0) {
        puVar47[1] = *(uint *)(lVar38 + 0x28c);
      }
      else {
        puVar47[1] = *(uint *)(lVar38 + 0x288);
      }
      puVar47[5] = 0;
      puVar47[6] = 0;
      *(uint *)(lVar23 + 0x5f0) = uVar40 - uVar20 * uVar37;
    }
    update_info_board(this);
    reset_party_board(this,0);
    update_food_morale(this);
  }
  plVar11 = *(long **)(this + 0x1c0);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar16 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  plVar11 = *(long **)(this + 0x1c8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar45 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar45 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if (bVar16 == 0) {
    iVar43 = 1;
    if (bVar45 == 0) goto LAB_00fc3d0a;
  }
  else {
    iVar43 = -1;
  }
  iVar46 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                           ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2) *
                           0x200) * 4);
  uVar40 = *(uint *)(cur_game + 0x738);
  if (*(int *)(this + 0x62c4) != 0) {
    uVar40 = *(uint *)(this + 0x14);
  }
  lVar38 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
  lVar23 = (long)(iVar43 + iVar46);
  puVar42 = (undefined8 *)(lVar23 * 0x20 + *(long *)(lVar38 + 0x260));
  uVar4 = *(undefined4 *)((long)puVar42 + 0x1c);
  uVar5 = *(undefined4 *)puVar42;
  uVar6 = *(undefined4 *)((long)puVar42 + 4);
  uVar7 = *(undefined4 *)(puVar42 + 1);
  uVar8 = *(undefined4 *)((long)puVar42 + 0xc);
  uVar9 = *(undefined4 *)(puVar42 + 2);
  uVar10 = *(undefined4 *)((long)puVar42 + 0x14);
  uVar2 = *(undefined4 *)(puVar42 + 3);
  puVar36 = (undefined8 *)((long)iVar46 * 0x20 + *(long *)(lVar38 + 0x260));
  *puVar42 = *puVar36;
  puVar42[1] = puVar36[1];
  puVar42[2] = puVar36[2];
  puVar42[3] = puVar36[3];
  *(undefined4 *)(puVar36 + 3) = uVar2;
  *(undefined4 *)puVar36 = uVar5;
  *(undefined4 *)((long)puVar36 + 4) = uVar6;
  *(undefined4 *)(puVar36 + 1) = uVar7;
  *(undefined4 *)((long)puVar36 + 0xc) = uVar8;
  *(undefined4 *)(puVar36 + 2) = uVar9;
  *(undefined4 *)((long)puVar36 + 0x14) = uVar10;
  *(undefined4 *)((long)puVar36 + 0x1c) = uVar4;
  if ((iVar46 < 0x20) && (iVar43 + iVar46 < 0x20)) {
    lVar38 = (long)iVar46 * 0x80;
    pGVar41 = cur_game + lVar23 * 0x80 + 0x16568;
    pGVar35 = cur_game + lVar23 * 0x80 + 0x164e8;
    do {
      uVar2 = *(undefined4 *)pGVar35;
      pGVar29 = pGVar35 + 4;
      *(undefined4 *)pGVar35 = *(undefined4 *)(pGVar35 + lVar38 + lVar23 * -0x80);
      *(undefined4 *)(pGVar35 + lVar38 + lVar23 * -0x80) = uVar2;
      pGVar35 = pGVar29;
    } while (pGVar29 != pGVar41);
  }
  iVar46 = *(int *)(this + 0x62cc);
  iVar31 = *(int *)(this + 0x62c8);
  iVar21 = *(int *)(this + 0x62c4);
  iVar43 = iVar43 + iVar46;
  if (iVar46 != -1) {
    pcVar12 = *(code **)(**(long **)(this + ((long)iVar46 + 0x54 +
                                            ((long)iVar31 + (long)iVar21 * 2) * 0x200) * 8) + 0x88);
    if (pcVar12 == rglWidget_base::set_value_i) {
      *(undefined4 *)
       (*(long **)(this + ((long)iVar46 + 0x54 + ((long)iVar31 + (long)iVar21 * 2) * 0x200) * 8) +
       0x5f) = 0;
    }
    else {
      (*pcVar12)();
    }
  }
  *(int *)(this + 0x62c4) = iVar21;
  *(int *)(this + 0x62c8) = iVar31;
  *(int *)(this + 0x62cc) = iVar43;
  if (iVar43 != -1) {
    pcVar12 = *(code **)(**(long **)(this + ((long)iVar43 + 0x54 +
                                            ((long)iVar31 + (long)iVar21 * 2) * 0x200) * 8) + 0x88);
    if (pcVar12 == rglWidget_base::set_value_i) {
      *(undefined4 *)
       (*(long **)(this + ((long)iVar43 + 0x54 + ((long)iVar31 + (long)iVar21 * 2) * 0x200) * 8) +
       0x5f) = 1;
    }
    else {
      (*pcVar12)();
    }
  }
  update_info_board(this);
  reset_party_board(this,0);
  update_info_board(this);
LAB_00fc3d0a:
  plVar11 = *(long **)(this + 0x170);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar40 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
    bVar16 = (byte)(uVar40 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if ((bVar16 == 0) && ((DAT_0449e2a4 != 0 || (DAT_0449e6a0._4_4_ == 0)))) {
    plVar11 = *(long **)(this + 0x178);
    if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
      uVar40 = *(uint *)(plVar11 + 0x1b);
      *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
      bVar16 = (byte)(uVar40 >> 0x10) & 1;
    }
    else {
      bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
    }
    pGVar41 = cur_game;
    if (bVar16 == 0) {
      plVar11 = *(long **)(this + 0x198);
      if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
        uVar40 = *(uint *)(plVar11 + 0x1b);
        *(uint *)(plVar11 + 0x1b) = uVar40 & 0xfffeffff;
        bVar16 = (byte)(uVar40 >> 0x10) & 1;
      }
      else {
        bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
      }
      if ((bVar16 == 0) || (*(int *)(this + 0x62cc) < 0)) {
        cVar17 = (**(code **)(**(long **)(this + 0x228) + 0xb8))(*(long **)(this + 0x228),0x10000);
        if (cVar17 == '\0') {
          plVar11 = *(long **)(this + 0x1b0);
          if ((plVar11 == (long *)0x0) ||
             (cVar17 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000), cVar17 == '\0')) {
            lVar38 = *(long *)(cur_game + 0x820);
            lVar23 = *(long *)(cur_game + 0x818);
            if (lVar38 - lVar23 >> 3 != 0) {
              if (*(int *)(lVar38 + -8) == 0xf) {
                lVar32 = *(long *)(this + 0x158);
                lVar24 = *(long *)(this + 0x160) - lVar32 >> 3;
                if ((lVar24 != 0) && (iVar43 = (int)lVar24 + -1, -1 < iVar43)) {
                  lVar24 = (long)iVar43 << 3;
                  while( true ) {
                    iVar46 = 0;
                    if (lVar38 - lVar23 >> 3 != 0) {
                      iVar46 = *(int *)(lVar38 + -4);
                    }
                    puVar36 = *(undefined8 **)(lVar32 + lVar24);
                    if ((*(int *)(puVar36 + 3) == iVar46) ||
                       ((*(byte *)((long)puVar36 + 0x1c) & 2) == 0)) {
                      cur_presentation_container = (float *)0x0;
                      puVar36[1] = *puVar36;
                      FUN_00ebb1c0();
                      puVar42 = (undefined8 *)(lVar24 + *(long *)(this + 0x158));
                      puVar36 = (undefined8 *)*puVar42;
                      if (puVar36 != (undefined8 *)0x0) {
                        pvVar13 = (void *)*puVar36;
                        cur_presentation_container = (float *)0x0;
                        puVar36[1] = pvVar13;
                        if (pvVar13 != (void *)0x0) {
                          ::operator_delete(pvVar13);
                        }
                        ::operator_delete(puVar36);
                        puVar42 = (undefined8 *)(lVar24 + *(long *)(this + 0x158));
                      }
                      std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
                      _M_erase((vector<Presentation_container*,std::allocator<Presentation_container*>>
                                *)(this + 0x158),puVar42);
                    }
                    iVar43 = iVar43 + -1;
                    lVar24 = lVar24 + -8;
                    if (iVar43 == -1) break;
                    lVar32 = *(long *)(this + 0x158);
                    lVar23 = *(long *)(cur_game + 0x818);
                    lVar38 = *(long *)(cur_game + 0x820);
                  }
                }
                local_f8[0] = ::operator_new(0x48);
                uVar15 = rgl_cur_msec;
                *(undefined8 *)local_f8[0] = 0;
                *(undefined8 *)(local_f8[0] + 8) = 0;
                *(undefined8 *)(local_f8[0] + 0x10) = 0;
                *(undefined4 *)(local_f8[0] + 0x20) = 0;
                *(undefined4 *)(local_f8[0] + 0x30) = 0x3f800000;
                *(undefined8 *)(local_f8[0] + 0x28) = uVar15;
                *(undefined4 *)(local_f8[0] + 0x18) = 0xffffffff;
                *(undefined8 *)(local_f8[0] + 0x38) = 0;
                std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
                emplace_back<Presentation_container*>
                          ((vector<Presentation_container*,std::allocator<Presentation_container*>>
                            *)(this + 0x158),local_f8);
                if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 == 0) {
                  iVar43 = 0;
                }
                else {
                  iVar43 = *(int *)(*(long *)(cur_game + 0x820) + -4);
                }
                Presentation_container::init
                          (*(Presentation_container **)(*(long *)(this + 0x160) + -8),
                           *(rglPopup **)(this + 0x150),iVar43,(vector *)(this + 0x158));
                if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
                  *(long *)(cur_game + 0x820) = *(long *)(cur_game + 0x820) + -8;
                }
              }
              else {
                *(long *)(cur_game + 0x820) = lVar38 + -8;
              }
            }
          }
          else {
            iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                                     ((long)*(int *)(this + 0x62c8) +
                                     (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 4);
            uVar40 = *(uint *)(cur_game + 0x738);
            if (*(int *)(this + 0x62c4) != 0) {
              uVar40 = *(uint *)(this + 0x14);
            }
            lVar38 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
            Game::run_game_script
                      (cur_game,0x35,*(int *)((long)iVar43 * 0x20 + *(long *)(lVar38 + 0x260) + 4),0
                      );
          }
        }
        else {
          iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                                   ((long)*(int *)(this + 0x62c8) +
                                   (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 4);
          uVar40 = *(uint *)(cur_game + 0x738);
          if (*(int *)(this + 0x62c4) != 0) {
            uVar40 = *(uint *)(this + 0x14);
          }
          Game_screen::push_active_window((Game_screen *)&game_screen,0x1e);
          lVar38 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
          Group_window::draw_list_box
                    (DAT_040f4070,*(int *)((long)iVar43 * 0x20 + *(long *)(lVar38 + 0x260) + 4));
        }
      }
      else {
        iVar43 = *(int *)(this + ((long)*(int *)(this + 0x62cc) + 0x10ac +
                                 ((long)*(int *)(this + 0x62c8) + (long)*(int *)(this + 0x62c4) * 2)
                                 * 0x200) * 4);
        uVar40 = *(uint *)(cur_game + 0x738);
        if (*(int *)(this + 0x62c4) != 0) {
          uVar40 = *(uint *)(this + 0x14);
        }
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        lVar23 = (long)iVar43 * 0x20;
        uVar37 = *(uint *)(*(long *)(lVar38 + 0x260) + 8 + lVar23);
        iVar31 = 0;
        iVar46 = *(int *)(cur_game + 0x738);
        if (iVar43 < 0x20) {
          iVar31 = *(int *)(cur_game + (long)iVar43 * 0x80 + 0x164e8);
        }
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        Meta_mission::setup_conversation
                  ((Meta_mission *)cur_meta_mission,*(int *)(*(long *)(lVar38 + 0x260) + 4 + lVar23)
                   ,iVar31,iVar46,0xe - (uint)((uVar37 & 1) == 0));
        *(undefined4 *)(DAT_040f3fe0 + 0x1c) = 8;
        Game_screen::set_active_window((Game_screen *)&game_screen,0xc);
      }
    }
    else {
      uVar40 = *(uint *)(cur_game + 0x738);
      if (-1 < *(int *)(cur_game + 0x74c)) {
        *(undefined4 *)
         ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0) =
             *(undefined4 *)(this + 0xe2d8);
      }
      if (-1 < (int)uVar40) {
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar41 + 0x870),uVar40);
        iVar43 = *(int *)(this + 0xe2d0);
        uVar39 = 0x20;
        if (0x1f < iVar43) {
          uVar39 = (long)iVar43;
        }
        uVar34 = *(long *)(lVar38 + 0x268) - *(long *)(lVar38 + 0x260) >> 5;
        if (uVar34 < uVar39) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar38 + 0x260),
                     uVar39 - uVar34);
          iVar43 = *(int *)(this + 0xe2d0);
        }
        else if (uVar39 < uVar34) {
          *(ulong *)(lVar38 + 0x268) = uVar39 * 0x20 + *(long *)(lVar38 + 0x260);
        }
        *(int *)(lVar38 + 0x278) = iVar43;
        if (0 < iVar43) {
          lVar38 = 0;
          iVar43 = 0;
          uVar20 = uVar40 % 0x2717;
          uVar37 = *(uint *)(cur_game + 0x14160);
          uVar34 = (ulong)(int)uVar20;
          uVar39 = uVar34;
          pGVar35 = cur_game;
          do {
            pGVar41 = pGVar35;
            if (uVar37 <= uVar40) {
              rgl_error("Hash vector failed at index %d",(ulong)uVar40);
              uVar39 = (ulong)uVar20;
              pGVar41 = cur_game;
            }
            uVar20 = (uint)uVar39;
            if (((int)uVar40 < 0x2717) &&
               (uVar40 == *(uint *)(pGVar35 + (long)(int)uVar40 * 8 + 0x870))) {
              uVar37 = *(uint *)(pGVar35 + (long)(int)uVar40 * 8 + 0x874);
LAB_00fc3f0c:
              lVar23 = (ulong)(uVar37 & 0xf) * 0x5e10;
              lVar32 = (long)((int)uVar37 >> 4) << 3;
            }
            else {
              if (uVar40 == *(uint *)(pGVar35 + uVar34 * 8 + 0x870)) {
                uVar27 = uVar34;
LAB_00fc3f05:
                uVar37 = *(uint *)(pGVar35 + uVar27 * 8 + 0x874);
                goto LAB_00fc3f0c;
              }
              iVar46 = 0;
              uVar27 = uVar39;
              do {
                iVar46 = iVar46 + 1;
                uVar27 = (ulong)(((int)uVar27 + 0x4f) % 0x2717);
                if (uVar40 == *(uint *)(pGVar35 + uVar27 * 8 + 0x870)) {
                  if (iVar46 != 1000) goto LAB_00fc3f05;
                  break;
                }
              } while (iVar46 != 1000);
              lVar23 = 0x582f0;
              lVar32 = -8;
            }
            iVar43 = iVar43 + 1;
            lVar23 = *(long *)(*(long *)(*(long *)(pGVar35 + 0x14148) + lVar32) + 0x260 + lVar23);
            *(undefined8 *)(lVar23 + lVar38) = *(undefined8 *)(this + lVar38 + 0x62d0);
            *(undefined8 *)(lVar23 + 8 + lVar38) = *(undefined8 *)(this + lVar38 + 0x62d8);
            *(undefined8 *)(lVar23 + 0x10 + lVar38) = *(undefined8 *)(this + lVar38 + 0x62e0);
            *(undefined8 *)(lVar23 + 0x18 + lVar38) = *(undefined8 *)(this + lVar38 + 0x62e8);
            lVar38 = lVar38 + 0x20;
            if (*(int *)(this + 0xe2d0) <= iVar43) goto LAB_00fc4f09;
            uVar37 = *(uint *)(pGVar41 + 0x14160);
            pGVar35 = pGVar41;
          } while( true );
        }
        pGVar41 = cur_game;
      }
LAB_00fc4f09:
      pGVar35 = pGVar41;
      pPVar48 = this;
      do {
        lVar38 = 0;
        do {
          *(undefined4 *)(pGVar35 + lVar38 + 0x164e8) = *(undefined4 *)(pPVar48 + lVar38 + 0xe2f0);
          lVar38 = lVar38 + 4;
        } while (lVar38 != 0x80);
        pPVar48 = pPVar48 + 0x80;
        pGVar35 = pGVar35 + 0x80;
      } while (pPVar48 != this + 0x1000);
      uVar40 = *(uint *)(this + 0x14);
      if (*(int *)(this + 8) - 2U < 2) {
        iVar43 = *(int *)(this + 0x18);
      }
      else {
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar41 + 0x870),uVar40);
        iVar43 = *(int *)(*(long *)(lVar38 + 0x260) + 4);
      }
      if (-1 < iVar43) {
        *(undefined4 *)((long)iVar43 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0) =
             *(undefined4 *)(this + 0xe2dc);
      }
      if (-1 < (int)uVar40) {
        lVar38 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar40);
        iVar43 = *(int *)(this + 0xe2d4);
        uVar39 = 0x20;
        if (0x1f < iVar43) {
          uVar39 = (long)iVar43;
        }
        uVar34 = *(long *)(lVar38 + 0x268) - *(long *)(lVar38 + 0x260) >> 5;
        if (uVar34 < uVar39) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar38 + 0x260),
                     uVar39 - uVar34);
          iVar43 = *(int *)(this + 0xe2d4);
        }
        else if (uVar39 < uVar34) {
          *(ulong *)(lVar38 + 0x268) = uVar39 * 0x20 + *(long *)(lVar38 + 0x260);
        }
        *(int *)(lVar38 + 0x278) = iVar43;
        if (0 < iVar43) {
          lVar38 = 0;
          lVar23 = (long)(int)(uVar40 % 0x2717);
          pPVar48 = this + 0xa2d0;
          do {
            pGVar41 = cur_game;
            if (*(uint *)(cur_game + 0x14160) <= uVar40) {
              rgl_error("Hash vector failed at index %d",(ulong)uVar40);
            }
            if (((int)uVar40 < 0x2717) &&
               (uVar40 == *(uint *)(pGVar41 + (long)(int)uVar40 * 8 + 0x870))) {
              uVar37 = *(uint *)(pGVar41 + (long)(int)uVar40 * 8 + 0x874);
LAB_00fc50dd:
              lVar32 = (ulong)(uVar37 & 0xf) * 0x5e10;
              lVar24 = (long)((int)uVar37 >> 4) << 3;
            }
            else {
              lVar32 = lVar23;
              if (uVar40 == *(uint *)(pGVar41 + lVar23 * 8 + 0x870)) {
LAB_00fc50d5:
                uVar37 = *(uint *)(pGVar41 + lVar32 * 8 + 0x874);
                goto LAB_00fc50dd;
              }
              iVar43 = 0;
              do {
                iVar43 = iVar43 + 1;
                lVar32 = (long)(((int)lVar32 + 0x4f) % 0x2717);
                if (uVar40 == *(uint *)(pGVar41 + lVar32 * 8 + 0x870)) {
                  if (iVar43 != 1000) goto LAB_00fc50d5;
                  break;
                }
              } while (iVar43 != 1000);
              lVar32 = 0x582f0;
              lVar24 = -8;
            }
            puVar36 = (undefined8 *)
                      (lVar38 * 0x20 +
                      *(long *)(*(long *)(*(long *)(pGVar41 + 0x14148) + lVar24) + 0x260 + lVar32));
            *puVar36 = *(undefined8 *)pPVar48;
            puVar36[1] = *(undefined8 *)(pPVar48 + 8);
            puVar36[2] = *(undefined8 *)(pPVar48 + 0x10);
            puVar36[3] = *(undefined8 *)(pPVar48 + 0x18);
            iVar43 = (int)lVar38;
            lVar38 = lVar38 + 1;
            pPVar48 = pPVar48 + 0x20;
          } while (iVar43 + 1 < *(int *)(this + 0xe2d4));
        }
      }
      if (*(int *)(this + 0x62cc) != -1) {
        (**(code **)(**(long **)(this + ((long)*(int *)(this + 0x62cc) + 0x54 +
                                        ((long)*(int *)(this + 0x62c8) +
                                        (long)*(int *)(this + 0x62c4) * 2) * 0x200) * 8) + 0x88))();
      }
      *(undefined4 *)(this + 0x62cc) = 0xffffffff;
      *(undefined4 *)(this + 0x62c8) = 0xffffffff;
      *(undefined4 *)(this + 0x62c4) = 0xffffffff;
      reset_party_board(this,0);
      reset_party_board(this,1);
      update_info_board(this);
      update_food_morale(this);
    }
  }
  else {
    if ((*(int *)(this + 8) == 4) && ((int)cur_meta_mission._708_4_ < 1)) {
      Game::place_temp_party_on_map(cur_game);
    }
    if (*(int *)(this + 0x1c) == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)local_f8);
    }
    else {
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
    }
  }
  lVar38 = *(long *)(this + 0x158);
  uVar39 = 0;
  this_01 = (vector<Presentation_container*,std::allocator<Presentation_container*>> *)
            (this + 0x158);
  if (*(long *)(this + 0x160) - lVar38 >> 3 != 0) {
    do {
      cur_presentation_container = *(float **)(lVar38 + uVar39 * 8);
      Presentation_container::tick(cur_presentation_container);
      fVar49 = (float)((&rgl_cur_msec)[(int)cur_presentation_container[8]] -
                      *(long *)(cur_presentation_container + 10)) / 100000.0;
      if (cur_presentation_container[0xc] <= fVar49 && fVar49 != cur_presentation_container[0xc]) {
        puVar36 = *(undefined8 **)(*(long *)(this + 0x158) + uVar39 * 8);
        cur_presentation_container = (float *)0x0;
        plVar11 = (long *)puVar36[7];
        puVar36[1] = *puVar36;
        if (plVar11 != (long *)0x0) {
          if (*(code **)(*plVar11 + 0x1e0) == rglContainer_widget::clear_all) {
            plVar44 = (long *)plVar11[0x76];
            plVar28 = (long *)plVar11[0x77];
            if (plVar44 != plVar28) {
              do {
                if ((long *)*plVar44 != (long *)0x0) {
                  (**(code **)(*(long *)*plVar44 + 8))();
                }
                plVar44 = plVar44 + 1;
              } while ((long *)plVar11[0x77] != plVar44);
              plVar28 = (long *)plVar11[0x76];
            }
            plVar11[0x77] = (long)plVar28;
          }
          else {
            (**(code **)(*plVar11 + 0x1e0))(plVar11);
          }
        }
        puVar42 = (undefined8 *)(uVar39 * 8 + *(long *)(this + 0x158));
        puVar36 = (undefined8 *)*puVar42;
        if (puVar36 != (undefined8 *)0x0) {
          pvVar13 = (void *)*puVar36;
          cur_presentation_container = (float *)0x0;
          puVar36[1] = pvVar13;
          if (pvVar13 != (void *)0x0) {
            ::operator_delete(pvVar13);
          }
          ::operator_delete(puVar36);
          puVar42 = (undefined8 *)(uVar39 * 8 + *(long *)(this + 0x158));
        }
        std::vector<Presentation_container*,std::allocator<Presentation_container*>>::_M_erase
                  (this_01,puVar42);
        if ((*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) &&
           (*(int *)(*(long *)(cur_game + 0x820) + -8) == 0xf)) {
          local_f8[0] = ::operator_new(0x48);
          uVar15 = rgl_cur_msec;
          *(undefined8 *)local_f8[0] = 0;
          *(undefined8 *)(local_f8[0] + 8) = 0;
          *(undefined8 *)(local_f8[0] + 0x10) = 0;
          *(undefined4 *)(local_f8[0] + 0x20) = 0;
          *(undefined4 *)(local_f8[0] + 0x30) = 0x3f800000;
          *(undefined8 *)(local_f8[0] + 0x28) = uVar15;
          *(undefined4 *)(local_f8[0] + 0x18) = 0xffffffff;
          *(undefined8 *)(local_f8[0] + 0x38) = 0;
          std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
          emplace_back<Presentation_container*>(this_01,local_f8);
          iVar43 = 0;
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            iVar43 = *(int *)(*(long *)(cur_game + 0x820) + -4);
          }
          Presentation_container::init
                    (*(Presentation_container **)(*(long *)(this + 0x160) + -8),
                     *(rglPopup **)(this + 0x150),iVar43,(vector *)this_01);
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            *(long *)(cur_game + 0x820) = *(long *)(cur_game + 0x820) + -8;
          }
        }
      }
      lVar38 = *(long *)(this + 0x158);
      uVar39 = uVar39 + 1;
    } while (uVar39 < (ulong)(*(long *)(this + 0x160) - lVar38 >> 3));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

