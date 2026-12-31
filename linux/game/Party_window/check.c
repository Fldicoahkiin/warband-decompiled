// Party_window::check(float)  Linux 0xfc3070

/* Party_window::check(float) */

void Party_window::check(float param_1)

{
  rglHash_vector<Party> *this;
  vector<Presentation_container*,std::allocator<Presentation_container*>> *this_00;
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
  int *piVar26;
  Party *pPVar27;
  ulong uVar28;
  long *plVar29;
  Game *pGVar30;
  rglString *prVar31;
  int iVar32;
  long lVar33;
  int *piVar34;
  ulong uVar35;
  Game *pGVar36;
  undefined8 *puVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  uint uVar41;
  Game *pGVar42;
  undefined8 *puVar43;
  Character_window *in_RDI;
  int iVar44;
  long *plVar45;
  byte bVar46;
  int iVar47;
  uint *puVar48;
  Character_window *pCVar49;
  long in_FS_OFFSET;
  float fVar50;
  Character_window *local_158;
  int local_150;
  bool local_fc [4];
  Presentation_container *local_f8 [4];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((check(float)::last_w == '\0') &&
     (iVar44 = __cxa_guard_acquire(&check(float)::last_w), iVar44 != 0)) {
    check(float)::last_w = DAT_020b0e18;
    __cxa_guard_release(&check(float)::last_w);
  }
  if ((check(float)::last_h == '\0') &&
     (iVar44 = __cxa_guard_acquire(&check(float)::last_h), iVar44 != 0)) {
    check(float)::last_h = DAT_020b0e1c;
    __cxa_guard_release(&check(float)::last_h);
  }
  if ((DAT_020b0e18 != check(float)::last_w) || (DAT_020b0e1c != check(float)::last_h)) {
    local_f8[0] = (Presentation_container *)CONCAT44(local_f8[0]._4_4_,DAT_040f3f1c);
    Character_window::adjust_character_image_ratio
              (in_RDI,*(rglWidget_base **)(in_RDI + 0xf2f8),(int *)local_f8,true);
    check(float)::last_w = DAT_020b0e18;
    check(float)::last_h = DAT_020b0e1c;
  }
  lVar39 = *(long *)(in_RDI + 600);
  if (((lVar39 == 0) ||
      (*(float *)(*(long *)(in_RDI + 0x250) + 0x1b8) < *(float *)(lVar39 + 0x1b8) ||
       *(float *)(*(long *)(in_RDI + 0x250) + 0x1b8) == *(float *)(lVar39 + 0x1b8))) ||
     (0.5 <= DAT_020b0200)) {
    uVar40 = 0;
    if (DAT_020b0200 < 0.5) {
      uVar40 = (ulong)(*(int *)(in_RDI + 0x62b0) == 2);
    }
    if (DAT_020b5088 != 0) {
      lVar39 = (ulong)(DAT_020b0204 < 0.33) + uVar40 * 2;
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(in_RDI + lVar39 * 8 + 0x260) + 0x820),
                 (float)DAT_020b5088);
      lVar39 = *(long *)(in_RDI + lVar39 * 8 + 0x260);
      goto LAB_00fc44e0;
    }
  }
  else {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(lVar39 + 0x820),(float)DAT_020b5088);
    lVar39 = *(long *)(in_RDI + 600);
LAB_00fc44e0:
    plVar11 = *(long **)(lVar39 + 0x820);
    if (*(code **)(*plVar11 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar11 + 0x1b) = *(uint *)(plVar11 + 0x1b) | 0x10000;
      *(uint *)((long)plVar11 + 0xdc) = *(uint *)((long)plVar11 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar11 + 0xc0))(plVar11,0x10000);
    }
  }
  if ((((*(int *)(in_RDI + 0x62cc) < 0) || ((DAT_0449e314 == 0 && (DAT_0449e514 == 0)))) ||
      (DAT_0449e354 == 0)) ||
     (((DAT_0449e754 != 0 || (rgl_config._208_4_ == 0)) || (rgl_full_mode_activated == 0)))) {
    iVar44 = *(int *)(in_RDI + 8);
    if (iVar44 != 0) goto LAB_00fc31ad;
LAB_00fc3375:
    local_150 = 1;
  }
  else {
    iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                               ((long)*(int *)(in_RDI + 0x62c8) +
                               (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
    uVar41 = *(uint *)(cur_game + 0x738);
    if (*(int *)(in_RDI + 0x62c4) != 0) {
      uVar41 = *(uint *)(in_RDI + 0x14);
    }
    pPVar27 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
    Party::add_experience_to_stack(pPVar27,iVar44,0xd2);
    update_info_board((Party_window *)in_RDI);
    iVar44 = *(int *)(in_RDI + 8);
    if (iVar44 == 0) goto LAB_00fc3375;
LAB_00fc31ad:
    if (iVar44 == 5) goto LAB_00fc3375;
    local_150 = 2;
  }
  iVar44 = 0;
  local_158 = in_RDI;
  do {
    iVar47 = 0;
    pCVar49 = local_158;
    do {
      lVar39 = 0;
      do {
        plVar11 = *(long **)(pCVar49 + lVar39 * 8 + 0x2a0);
        if (plVar11 != (long *)0x0) {
          if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
            uVar41 = *(uint *)(plVar11 + 0x1b);
            *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
            bVar16 = (byte)(uVar41 >> 0x10) & 1;
          }
          else {
            bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
          }
          if (bVar16 != 0) {
            if (*(int *)(in_RDI + 0x62cc) != -1) {
              plVar11 = *(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                            ((long)*(int *)(in_RDI + 0x62c8) +
                                            (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8);
              if (*(code **)(*plVar11 + 0x88) == rglWidget_base::set_value_i) {
                *(undefined4 *)(plVar11 + 0x5f) = 0;
              }
              else {
                (**(code **)(*plVar11 + 0x88))(plVar11,0);
              }
            }
            plVar11 = *(long **)(pCVar49 + lVar39 * 8 + 0x2a0);
            *(int *)(in_RDI + 0x62c4) = iVar44;
            *(int *)(in_RDI + 0x62c8) = iVar47;
            *(int *)(in_RDI + 0x62cc) = (int)lVar39;
            if (*(code **)(*plVar11 + 0x88) == rglWidget_base::set_value_i) {
              *(undefined4 *)(plVar11 + 0x5f) = 1;
            }
            else {
              (**(code **)(*plVar11 + 0x88))(plVar11,1);
            }
            update_info_board((Party_window *)in_RDI);
          }
        }
        lVar39 = lVar39 + 1;
      } while (lVar39 != 0x200);
      iVar47 = iVar47 + 1;
      pCVar49 = pCVar49 + 0x1000;
    } while (iVar47 != 2);
    iVar44 = iVar44 + 1;
    local_158 = local_158 + 0x2000;
  } while (local_150 != iVar44);
  plVar11 = *(long **)(in_RDI + 0x1b8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar16 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if (bVar16 != 0) {
    local_f8[0] = (Presentation_container *)((ulong)local_f8[0] & 0xffffffff00000000);
    iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                               ((long)*(int *)(in_RDI + 0x62c8) +
                               (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
    if (*(int *)(in_RDI + 0x62c4) == 0) {
      uVar38 = *(uint *)(in_RDI + 0x14);
      uVar41 = *(uint *)(cur_game + 0x738);
    }
    else {
      uVar41 = *(uint *)(in_RDI + 0x14);
      uVar38 = *(uint *)(cur_game + 0x738);
    }
    if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) {
      if ((DAT_0449e348 != 0) || (iVar47 = 1, DAT_0449e378 != 0)) {
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        iVar47 = *(int *)((long)iVar44 * 0x20 + *(long *)(lVar39 + 0x260));
        if (iVar47 < 10) goto LAB_00fc3497;
        iVar47 = 10;
      }
LAB_00fc45e5:
      if ((*(byte *)(*(long *)(in_RDI + 0x1b8) + 0x1c4) & 3) == 0) {
        iVar32 = 0;
        do {
          lVar39 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
          pGVar42 = cur_game;
          iVar21 = *(int *)(in_RDI + 8);
          iVar3 = *(int *)(*(long *)(lVar39 + 0x260) + 4 + (long)iVar44 * 0x20);
          if (iVar21 == 3) {
            if (-1 < iVar3) {
              basic_game._2048_8_ = 0;
              cVar17 = Game::run_game_script(cur_game,0xd,iVar3,*(int *)(cur_game + 0x738));
              if (cVar17 != '\0') goto LAB_00fc4820;
              basic_game._2048_8_ = 0;
              cVar17 = Game::run_game_script(pGVar42,0xb,iVar3,*(int *)(pGVar42 + 0x738));
              if (cVar17 == '\0') {
                iVar22 = 2;
                lVar39 = (long)iVar3 * 0x1070 + *(long *)(pGVar42 + 0x141a8);
                if ((*(byte *)(lVar39 + 0x268) & 0x10) == 0) {
                  iVar21 = *(int *)(lVar39 + 0x2e8);
                  iVar22 = (int)((float)((iVar21 * iVar21) / 0x14 + 0x19) * 5.0 + 2.0);
                }
              }
              else {
                iVar22 = (int)((float)(int)basic_game._2048_4_ * 5.0 + 2.0);
              }
LAB_00fc4826:
              iVar21 = *(int *)(in_RDI + 8);
              goto LAB_00fc469c;
            }
            uVar20 = *(uint *)(cur_game + 0x74c);
            iVar22 = 0;
LAB_00fc479f:
            iVar3 = *(int *)(in_RDI + 0x18);
            lVar39 = *(long *)(cur_game + 0x141a8);
            piVar26 = (int *)(lVar39 + 0x5f0 + (long)(int)uVar20 * 0x1070);
            *piVar26 = *piVar26 + iVar22;
            piVar26 = (int *)(lVar39 + 0x5f0 + (long)iVar3 * 0x1070);
            *piVar26 = *piVar26 - iVar22;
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
              iVar22 = *(int *)(pGVar42 + 0x141cc);
              iVar21 = *(int *)(in_RDI + 8);
            }
            else {
              iVar22 = 0;
            }
LAB_00fc469c:
            uVar20 = *(uint *)(cur_game + 0x74c);
            if (uVar38 == uVar20) {
              iVar22 = -iVar22;
            }
            if (iVar21 - 2U < 2) goto LAB_00fc479f;
          }
          move_member_between_parties
                    ((Party_window *)in_RDI,uVar41,iVar44,uVar38,(int *)local_fc,(int *)local_f8);
          if ((int)local_f8[0] != 0) {
            if (*(int *)(in_RDI + 0x62cc) != -1) {
              pcVar12 = *(code **)(**(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                                        ((long)*(int *)(in_RDI + 0x62c8) +
                                                        (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200
                                                        ) * 8) + 0x88);
              if (pcVar12 == rglWidget_base::set_value_i) {
                *(undefined4 *)
                 (*(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                      ((long)*(int *)(in_RDI + 0x62c8) +
                                      (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8) + 0x5f) = 0
                ;
              }
              else {
                (*pcVar12)();
              }
            }
            *(undefined4 *)(in_RDI + 0x62cc) = 0xffffffff;
            *(undefined4 *)(in_RDI + 0x62c8) = 0xffffffff;
            *(undefined4 *)(in_RDI + 0x62c4) = 0xffffffff;
          }
          iVar32 = iVar32 + 1;
          reset_party_board((Party_window *)in_RDI,0);
          reset_party_board((Party_window *)in_RDI,1);
          update_info_board((Party_window *)in_RDI);
        } while ((iVar32 < iVar47) && ((*(byte *)(*(long *)(in_RDI + 0x1b8) + 0x1c4) & 3) == 0));
      }
    }
    else {
      lVar39 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41)
      ;
      iVar47 = *(int *)((long)iVar44 * 0x20 + *(long *)(lVar39 + 0x260));
LAB_00fc3497:
      if (0 < iVar47) goto LAB_00fc45e5;
    }
    update_info_board((Party_window *)in_RDI);
    if ((int)local_f8[0] != 0) {
      if (*(int *)(in_RDI + 0x62cc) != -1) {
        pcVar12 = *(code **)(**(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                                  ((long)*(int *)(in_RDI + 0x62c8) +
                                                  (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8)
                            + 0x88);
        if (pcVar12 == rglWidget_base::set_value_i) {
          *(undefined4 *)
           (*(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                ((long)*(int *)(in_RDI + 0x62c8) +
                                (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8) + 0x5f) = 0;
        }
        else {
          (*pcVar12)();
        }
      }
      *(undefined4 *)(in_RDI + 0x62cc) = 0xffffffff;
      *(undefined4 *)(in_RDI + 0x62c8) = 0xffffffff;
      *(undefined4 *)(in_RDI + 0x62c4) = 0xffffffff;
    }
    reset_party_board((Party_window *)in_RDI,0);
    reset_party_board((Party_window *)in_RDI,1);
    update_food_morale((Party_window *)in_RDI);
  }
  plVar11 = *(long **)(in_RDI + 0x1a0);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar16 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  plVar11 = *(long **)(in_RDI + 0x1a8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar46 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar46 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if ((bVar16 != 0) || (bVar46 != 0)) {
    iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                               ((long)*(int *)(in_RDI + 0x62c8) +
                               (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
    uVar41 = *(uint *)(cur_game + 0x738);
    if (*(int *)(in_RDI + 0x62c4) != 0) {
      uVar41 = *(uint *)(in_RDI + 0x14);
    }
    lVar39 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
    lVar33 = (long)iVar44 * 0x20;
    puVar48 = (uint *)(lVar33 + *(long *)(lVar39 + 0x260));
    lVar39 = *(long *)(cur_game + 0x141a8);
    lVar23 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
    lVar39 = (long)*(int *)(*(long *)(lVar23 + 0x260) + 4 + lVar33) * 0x1070 + lVar39;
    Game::run_game_script(cur_game,0x2c,puVar48[1],0);
    uVar38 = basic_game._2048_4_;
    if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) {
      uVar20 = 1;
    }
    else {
      uVar20 = *(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                        0x5f0);
      lVar23 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41)
      ;
      if (uVar20 < uVar38 * *(int *)(*(long *)(lVar23 + 0x260) + 0x14 + lVar33)) {
        uVar18 = *(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          + 0x5f0) / uVar38;
        uVar20 = 1;
        if (0 < (int)uVar18) {
          uVar20 = uVar18;
        }
      }
      else {
        lVar23 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        uVar20 = *(uint *)(*(long *)(lVar23 + 0x260) + 0x14 + lVar33);
      }
    }
    bVar14 = false;
    lVar23 = 0;
    while( true ) {
      lVar24 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41)
      ;
      iVar47 = *(int *)(lVar24 + 0x278);
      if ((iVar47 < 1) || ((*(byte *)(*(long *)(lVar24 + 0x260) + 8) & 1) != 0)) break;
      puVar25 = (uint *)(*(long *)(lVar24 + 0x260) + 0x28);
      iVar32 = 0;
      do {
        iVar32 = iVar32 + 1;
        if (iVar32 == iVar47) goto LAB_00fc3764;
        uVar18 = *puVar25;
        puVar25 = puVar25 + 8;
      } while ((uVar18 & 1) == 0);
      iVar47 = iVar32;
LAB_00fc3764:
      if (iVar47 <= (int)lVar23) break;
      if ((bVar16 == 0) ||
         (lVar24 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41),
         *(int *)(lVar23 * 0x20 + *(long *)(lVar24 + 0x260) + 4) != *(int *)(lVar39 + 0x288))) {
        if ((bVar46 != 0) &&
           (lVar24 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41),
           *(int *)(lVar23 * 0x20 + *(long *)(lVar24 + 0x260) + 4) == *(int *)(lVar39 + 0x28c))) {
          bVar14 = true;
        }
      }
      else {
        bVar14 = true;
      }
      lVar23 = lVar23 + 1;
    }
    uVar18 = puVar48[2];
    if (((uVar18 & 1) == 0) && ((int)*puVar48 <= (int)puVar48[5])) {
      if (!bVar14) {
        lVar23 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        iVar47 = *(int *)(lVar23 + 0x278);
        if ((0 < iVar47) && ((*(byte *)(*(long *)(lVar23 + 0x260) + 8) & 1) == 0)) {
          puVar25 = (uint *)(*(long *)(lVar23 + 0x260) + 0x28);
          iVar32 = 0;
          do {
            iVar32 = iVar32 + 1;
            if (iVar32 == iVar47) goto LAB_00fc3812;
            uVar18 = *puVar25;
            puVar25 = puVar25 + 8;
          } while ((uVar18 & 1) == 0);
          iVar47 = iVar32;
LAB_00fc3812:
          if (iVar47 == 0x200) {
            uVar20 = *puVar48;
            if ((int)puVar48[5] <= (int)*puVar48) {
              uVar20 = puVar48[5];
            }
          }
        }
        uVar18 = puVar48[2];
        goto LAB_00fc382d;
      }
LAB_00fc38ab:
      if (*(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                   0x5f0) < uVar38) {
LAB_00fc4909:
        local_fc[0] = false;
        local_f8[0] = (Presentation_container *)CONCAT44(local_f8[0]._4_4_,0xffffffff);
        rglString::rglString(local_d8,"ui_notification_cant_upgrade");
                    /* try { // try from 00fc4935 to 00fc4950 has its CatchHandler @ 00fc524c */
        prVar31 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar31,(int *)local_f8,local_fc);
        rglString::~rglString(local_d8);
      }
      else {
        uVar18 = *puVar48;
        iVar47 = *(int *)(lVar39 + 0x288);
        if (bVar46 != 0) {
          iVar47 = *(int *)(lVar39 + 0x28c);
        }
        if ((0 < (int)uVar20) && (in_RDI[0xf2f0] == (Character_window)0x0)) {
          uVar1 = 0;
          do {
            lVar39 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
            this = (rglHash_vector<Party> *)(cur_game + 0x870);
            piVar26 = (int *)(lVar33 + *(long *)(lVar39 + 0x260) + 0x14);
            *piVar26 = *piVar26 + -1;
            lVar39 = rglHash_vector<Party>::operator[](this,uVar41);
            iVar32 = *(int *)(*(long *)(lVar39 + 0x260) + 0x10 + lVar33);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar19 = vc_rand_seed >> 0x10 & 0x7fff;
            if (iVar44 < 0x20) {
              lVar39 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
              pGVar42 = cur_game;
              if (*(int *)(*(long *)(lVar39 + 0x260) + lVar33) < 0x20) {
                lVar39 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
                uVar19 = *(uint *)(pGVar42 +
                                  ((long)(*(int *)(*(long *)(lVar39 + 0x260) + lVar33) + -1) +
                                   0x5938 + (long)iVar44 * 0x20) * 4 + 8);
              }
            }
            lVar39 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
            iVar3 = *(int *)(*(long *)(lVar39 + 0x260) + lVar33);
            piVar26 = (int *)rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
            piVar34 = (int *)(lVar33 + *(long *)(piVar26 + 0x98));
            iVar21 = *piVar34 + -1;
            *piVar34 = iVar21;
            if (iVar21 < piVar34[4]) {
              piVar34[4] = iVar21;
            }
            if (iVar21 < piVar34[5]) {
              piVar34[5] = iVar21;
            }
            if (iVar21 < 1) {
              Party::remove_stack((int)local_f8,piVar26);
            }
            *(undefined1 *)(piVar26 + 0xa2) = 1;
            if (iVar3 == 1) {
              if (iVar32 < 1) goto LAB_00fc3b36;
LAB_00fc3934:
              pPVar27 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
              iVar32 = Party::add_member(pPVar27,iVar47,1,0,0,true);
              lVar24 = (long)iVar32;
              lVar39 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
              lVar23 = lVar24 * 0x20;
              piVar26 = (int *)(lVar23 + *(long *)(lVar39 + 0x260) + 0x10);
              *piVar26 = *piVar26 + 1;
            }
            else {
              lVar39 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
              if (*(int *)(*(long *)(lVar39 + 0x260) + 0x10 + lVar33) < iVar32) goto LAB_00fc3934;
LAB_00fc3b36:
              pPVar27 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
              iVar32 = Party::add_member(pPVar27,iVar47,1,0,0,true);
              lVar24 = (long)iVar32;
              lVar23 = lVar24 << 5;
            }
            lVar39 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
            pGVar42 = cur_game;
            iVar21 = *(int *)(*(long *)(lVar39 + 0x260) + lVar23);
            if ((iVar32 < 0x20) && (iVar21 < 0x20)) {
              *(uint *)(cur_game + ((long)(iVar21 + -1) + 0x5938 + lVar24 * 0x20) * 4 + 8) = uVar19;
            }
            piVar26 = (int *)((long)*(int *)(pGVar42 + 0x74c) * 0x1070 +
                              *(long *)(pGVar42 + 0x141a8) + 0x5f0);
            *piVar26 = *piVar26 - uVar38;
            update_info_board((Party_window *)in_RDI);
            uVar1 = uVar1 + 1;
          } while ((uVar1 != uVar20) && (in_RDI[0xf2f0] == (Character_window)0x0));
        }
        if ((int)uVar18 <= (int)uVar20) {
          if (*(int *)(in_RDI + 0x62cc) != -1) {
            pcVar12 = *(code **)(**(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                                      ((long)*(int *)(in_RDI + 0x62c8) +
                                                      (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200)
                                                      * 8) + 0x88);
            if (pcVar12 == rglWidget_base::set_value_i) {
              *(undefined4 *)
               (*(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                    ((long)*(int *)(in_RDI + 0x62c8) +
                                    (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8) + 0x5f) = 0;
            }
            else {
              (*pcVar12)();
            }
          }
          *(undefined4 *)(in_RDI + 0x62cc) = 0xffffffff;
          *(undefined4 *)(in_RDI + 0x62c8) = 0xffffffff;
          *(undefined4 *)(in_RDI + 0x62c4) = 0xffffffff;
        }
      }
    }
    else {
      if (bVar14) goto LAB_00fc38ab;
LAB_00fc382d:
      if (((uVar18 & 1) != 0) || ((int)uVar20 < (int)*puVar48)) goto LAB_00fc38ab;
      lVar23 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
      uVar41 = *(uint *)(lVar23 + 0x5f0);
      if (uVar41 < uVar38) goto LAB_00fc4909;
      if (bVar16 == 0) {
        puVar48[1] = *(uint *)(lVar39 + 0x28c);
      }
      else {
        puVar48[1] = *(uint *)(lVar39 + 0x288);
      }
      puVar48[5] = 0;
      puVar48[6] = 0;
      *(uint *)(lVar23 + 0x5f0) = uVar41 - uVar20 * uVar38;
    }
    update_info_board((Party_window *)in_RDI);
    reset_party_board((Party_window *)in_RDI,0);
    update_food_morale((Party_window *)in_RDI);
  }
  plVar11 = *(long **)(in_RDI + 0x1c0);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar16 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  plVar11 = *(long **)(in_RDI + 0x1c8);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar46 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar46 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if (bVar16 == 0) {
    iVar44 = 1;
    if (bVar46 == 0) goto LAB_00fc3d0a;
  }
  else {
    iVar44 = -1;
  }
  iVar47 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                             ((long)*(int *)(in_RDI + 0x62c8) + (long)*(int *)(in_RDI + 0x62c4) * 2)
                             * 0x200) * 4);
  uVar41 = *(uint *)(cur_game + 0x738);
  if (*(int *)(in_RDI + 0x62c4) != 0) {
    uVar41 = *(uint *)(in_RDI + 0x14);
  }
  lVar39 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
  lVar23 = (long)(iVar44 + iVar47);
  puVar43 = (undefined8 *)(lVar23 * 0x20 + *(long *)(lVar39 + 0x260));
  uVar4 = *(undefined4 *)((long)puVar43 + 0x1c);
  uVar5 = *(undefined4 *)puVar43;
  uVar6 = *(undefined4 *)((long)puVar43 + 4);
  uVar7 = *(undefined4 *)(puVar43 + 1);
  uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
  uVar9 = *(undefined4 *)(puVar43 + 2);
  uVar10 = *(undefined4 *)((long)puVar43 + 0x14);
  uVar2 = *(undefined4 *)(puVar43 + 3);
  puVar37 = (undefined8 *)((long)iVar47 * 0x20 + *(long *)(lVar39 + 0x260));
  *puVar43 = *puVar37;
  puVar43[1] = puVar37[1];
  puVar43[2] = puVar37[2];
  puVar43[3] = puVar37[3];
  *(undefined4 *)(puVar37 + 3) = uVar2;
  *(undefined4 *)puVar37 = uVar5;
  *(undefined4 *)((long)puVar37 + 4) = uVar6;
  *(undefined4 *)(puVar37 + 1) = uVar7;
  *(undefined4 *)((long)puVar37 + 0xc) = uVar8;
  *(undefined4 *)(puVar37 + 2) = uVar9;
  *(undefined4 *)((long)puVar37 + 0x14) = uVar10;
  *(undefined4 *)((long)puVar37 + 0x1c) = uVar4;
  if ((iVar47 < 0x20) && (iVar44 + iVar47 < 0x20)) {
    lVar39 = (long)iVar47 * 0x80;
    pGVar42 = cur_game + lVar23 * 0x80 + 0x16568;
    pGVar36 = cur_game + lVar23 * 0x80 + 0x164e8;
    do {
      uVar2 = *(undefined4 *)pGVar36;
      pGVar30 = pGVar36 + 4;
      *(undefined4 *)pGVar36 = *(undefined4 *)(pGVar36 + lVar39 + lVar23 * -0x80);
      *(undefined4 *)(pGVar36 + lVar39 + lVar23 * -0x80) = uVar2;
      pGVar36 = pGVar30;
    } while (pGVar30 != pGVar42);
  }
  iVar47 = *(int *)(in_RDI + 0x62cc);
  iVar32 = *(int *)(in_RDI + 0x62c8);
  iVar21 = *(int *)(in_RDI + 0x62c4);
  iVar44 = iVar44 + iVar47;
  if (iVar47 != -1) {
    pcVar12 = *(code **)(**(long **)(in_RDI + ((long)iVar47 + 0x54 +
                                              ((long)iVar32 + (long)iVar21 * 2) * 0x200) * 8) + 0x88
                        );
    if (pcVar12 == rglWidget_base::set_value_i) {
      *(undefined4 *)
       (*(long **)(in_RDI + ((long)iVar47 + 0x54 + ((long)iVar32 + (long)iVar21 * 2) * 0x200) * 8) +
       0x5f) = 0;
    }
    else {
      (*pcVar12)();
    }
  }
  *(int *)(in_RDI + 0x62c4) = iVar21;
  *(int *)(in_RDI + 0x62c8) = iVar32;
  *(int *)(in_RDI + 0x62cc) = iVar44;
  if (iVar44 != -1) {
    pcVar12 = *(code **)(**(long **)(in_RDI + ((long)iVar44 + 0x54 +
                                              ((long)iVar32 + (long)iVar21 * 2) * 0x200) * 8) + 0x88
                        );
    if (pcVar12 == rglWidget_base::set_value_i) {
      *(undefined4 *)
       (*(long **)(in_RDI + ((long)iVar44 + 0x54 + ((long)iVar32 + (long)iVar21 * 2) * 0x200) * 8) +
       0x5f) = 1;
    }
    else {
      (*pcVar12)();
    }
  }
  update_info_board((Party_window *)in_RDI);
  reset_party_board((Party_window *)in_RDI,0);
  update_info_board((Party_window *)in_RDI);
LAB_00fc3d0a:
  plVar11 = *(long **)(in_RDI + 0x170);
  if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
    uVar41 = *(uint *)(plVar11 + 0x1b);
    *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
    bVar16 = (byte)(uVar41 >> 0x10) & 1;
  }
  else {
    bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
  }
  if ((bVar16 == 0) && ((DAT_0449e2a4 != 0 || (DAT_0449e6a0._4_4_ == 0)))) {
    plVar11 = *(long **)(in_RDI + 0x178);
    if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
      uVar41 = *(uint *)(plVar11 + 0x1b);
      *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
      bVar16 = (byte)(uVar41 >> 0x10) & 1;
    }
    else {
      bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
    }
    pGVar42 = cur_game;
    if (bVar16 == 0) {
      plVar11 = *(long **)(in_RDI + 0x198);
      if (*(code **)(*plVar11 + 0xb8) == rglWidget_base::get_event) {
        uVar41 = *(uint *)(plVar11 + 0x1b);
        *(uint *)(plVar11 + 0x1b) = uVar41 & 0xfffeffff;
        bVar16 = (byte)(uVar41 >> 0x10) & 1;
      }
      else {
        bVar16 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000);
      }
      if ((bVar16 == 0) || (*(int *)(in_RDI + 0x62cc) < 0)) {
        cVar17 = (**(code **)(**(long **)(in_RDI + 0x228) + 0xb8))
                           (*(long **)(in_RDI + 0x228),0x10000);
        if (cVar17 == '\0') {
          plVar11 = *(long **)(in_RDI + 0x1b0);
          if ((plVar11 == (long *)0x0) ||
             (cVar17 = (**(code **)(*plVar11 + 0xb8))(plVar11,0x10000), cVar17 == '\0')) {
            lVar39 = *(long *)(cur_game + 0x820);
            lVar23 = *(long *)(cur_game + 0x818);
            if (lVar39 - lVar23 >> 3 != 0) {
              if (*(int *)(lVar39 + -8) == 0xf) {
                lVar33 = *(long *)(in_RDI + 0x158);
                lVar24 = *(long *)(in_RDI + 0x160) - lVar33 >> 3;
                if ((lVar24 != 0) && (iVar44 = (int)lVar24 + -1, -1 < iVar44)) {
                  lVar24 = (long)iVar44 << 3;
                  while( true ) {
                    iVar47 = 0;
                    if (lVar39 - lVar23 >> 3 != 0) {
                      iVar47 = *(int *)(lVar39 + -4);
                    }
                    puVar37 = *(undefined8 **)(lVar33 + lVar24);
                    if ((*(int *)(puVar37 + 3) == iVar47) ||
                       ((*(byte *)((long)puVar37 + 0x1c) & 2) == 0)) {
                      cur_presentation_container = (float *)0x0;
                      puVar37[1] = *puVar37;
                      FUN_00ebb1c0();
                      puVar43 = (undefined8 *)(lVar24 + *(long *)(in_RDI + 0x158));
                      puVar37 = (undefined8 *)*puVar43;
                      if (puVar37 != (undefined8 *)0x0) {
                        pvVar13 = (void *)*puVar37;
                        cur_presentation_container = (float *)0x0;
                        puVar37[1] = pvVar13;
                        if (pvVar13 != (void *)0x0) {
                          ::operator_delete(pvVar13);
                        }
                        ::operator_delete(puVar37);
                        puVar43 = (undefined8 *)(lVar24 + *(long *)(in_RDI + 0x158));
                      }
                      std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
                      _M_erase((vector<Presentation_container*,std::allocator<Presentation_container*>>
                                *)(in_RDI + 0x158),puVar43);
                    }
                    iVar44 = iVar44 + -1;
                    lVar24 = lVar24 + -8;
                    if (iVar44 == -1) break;
                    lVar33 = *(long *)(in_RDI + 0x158);
                    lVar23 = *(long *)(cur_game + 0x818);
                    lVar39 = *(long *)(cur_game + 0x820);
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
                            *)(in_RDI + 0x158),local_f8);
                if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 == 0) {
                  iVar44 = 0;
                }
                else {
                  iVar44 = *(int *)(*(long *)(cur_game + 0x820) + -4);
                }
                Presentation_container::init
                          (*(Presentation_container **)(*(long *)(in_RDI + 0x160) + -8),
                           *(rglPopup **)(in_RDI + 0x150),iVar44,(vector *)(in_RDI + 0x158));
                if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
                  *(long *)(cur_game + 0x820) = *(long *)(cur_game + 0x820) + -8;
                }
              }
              else {
                *(long *)(cur_game + 0x820) = lVar39 + -8;
              }
            }
          }
          else {
            iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                                       ((long)*(int *)(in_RDI + 0x62c8) +
                                       (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
            uVar41 = *(uint *)(cur_game + 0x738);
            if (*(int *)(in_RDI + 0x62c4) != 0) {
              uVar41 = *(uint *)(in_RDI + 0x14);
            }
            lVar39 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
            Game::run_game_script
                      (cur_game,0x35,*(int *)((long)iVar44 * 0x20 + *(long *)(lVar39 + 0x260) + 4),0
                      );
          }
        }
        else {
          iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                                     ((long)*(int *)(in_RDI + 0x62c8) +
                                     (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
          uVar41 = *(uint *)(cur_game + 0x738);
          if (*(int *)(in_RDI + 0x62c4) != 0) {
            uVar41 = *(uint *)(in_RDI + 0x14);
          }
          Game_screen::push_active_window((Game_screen *)&game_screen,0x1e);
          lVar39 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
          Group_window::draw_list_box
                    (DAT_040f4070,*(int *)((long)iVar44 * 0x20 + *(long *)(lVar39 + 0x260) + 4));
        }
      }
      else {
        iVar44 = *(int *)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x10ac +
                                   ((long)*(int *)(in_RDI + 0x62c8) +
                                   (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 4);
        uVar41 = *(uint *)(cur_game + 0x738);
        if (*(int *)(in_RDI + 0x62c4) != 0) {
          uVar41 = *(uint *)(in_RDI + 0x14);
        }
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        lVar23 = (long)iVar44 * 0x20;
        uVar38 = *(uint *)(*(long *)(lVar39 + 0x260) + 8 + lVar23);
        iVar32 = 0;
        iVar47 = *(int *)(cur_game + 0x738);
        if (iVar44 < 0x20) {
          iVar32 = *(int *)(cur_game + (long)iVar44 * 0x80 + 0x164e8);
        }
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        Meta_mission::setup_conversation
                  ((Meta_mission *)cur_meta_mission,*(int *)(*(long *)(lVar39 + 0x260) + 4 + lVar23)
                   ,iVar32,iVar47,0xe - (uint)((uVar38 & 1) == 0));
        *(undefined4 *)(DAT_040f3fe0 + 0x1c) = 8;
        Game_screen::set_active_window((Game_screen *)&game_screen,0xc);
      }
    }
    else {
      uVar41 = *(uint *)(cur_game + 0x738);
      if (-1 < *(int *)(cur_game + 0x74c)) {
        *(undefined4 *)
         ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0) =
             *(undefined4 *)(in_RDI + 0xe2d8);
      }
      if (-1 < (int)uVar41) {
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar42 + 0x870),uVar41);
        iVar44 = *(int *)(in_RDI + 0xe2d0);
        uVar40 = 0x20;
        if (0x1f < iVar44) {
          uVar40 = (long)iVar44;
        }
        uVar35 = *(long *)(lVar39 + 0x268) - *(long *)(lVar39 + 0x260) >> 5;
        if (uVar35 < uVar40) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar39 + 0x260),
                     uVar40 - uVar35);
          iVar44 = *(int *)(in_RDI + 0xe2d0);
        }
        else if (uVar40 < uVar35) {
          *(ulong *)(lVar39 + 0x268) = uVar40 * 0x20 + *(long *)(lVar39 + 0x260);
        }
        *(int *)(lVar39 + 0x278) = iVar44;
        if (0 < iVar44) {
          lVar39 = 0;
          iVar44 = 0;
          uVar20 = uVar41 % 0x2717;
          uVar38 = *(uint *)(cur_game + 0x14160);
          uVar35 = (ulong)(int)uVar20;
          uVar40 = uVar35;
          pGVar36 = cur_game;
          do {
            pGVar42 = pGVar36;
            if (uVar38 <= uVar41) {
              rgl_error("Hash vector failed at index %d",(ulong)uVar41);
              uVar40 = (ulong)uVar20;
              pGVar42 = cur_game;
            }
            uVar20 = (uint)uVar40;
            if (((int)uVar41 < 0x2717) &&
               (uVar41 == *(uint *)(pGVar36 + (long)(int)uVar41 * 8 + 0x870))) {
              uVar38 = *(uint *)(pGVar36 + (long)(int)uVar41 * 8 + 0x874);
LAB_00fc3f0c:
              lVar23 = (ulong)(uVar38 & 0xf) * 0x5e10;
              lVar33 = (long)((int)uVar38 >> 4) << 3;
            }
            else {
              if (uVar41 == *(uint *)(pGVar36 + uVar35 * 8 + 0x870)) {
                uVar28 = uVar35;
LAB_00fc3f05:
                uVar38 = *(uint *)(pGVar36 + uVar28 * 8 + 0x874);
                goto LAB_00fc3f0c;
              }
              iVar47 = 0;
              uVar28 = uVar40;
              do {
                iVar47 = iVar47 + 1;
                uVar28 = (ulong)(((int)uVar28 + 0x4f) % 0x2717);
                if (uVar41 == *(uint *)(pGVar36 + uVar28 * 8 + 0x870)) {
                  if (iVar47 != 1000) goto LAB_00fc3f05;
                  break;
                }
              } while (iVar47 != 1000);
              lVar23 = 0x582f0;
              lVar33 = -8;
            }
            iVar44 = iVar44 + 1;
            lVar23 = *(long *)(*(long *)(*(long *)(pGVar36 + 0x14148) + lVar33) + 0x260 + lVar23);
            *(undefined8 *)(lVar23 + lVar39) = *(undefined8 *)(in_RDI + lVar39 + 0x62d0);
            *(undefined8 *)(lVar23 + 8 + lVar39) = *(undefined8 *)(in_RDI + lVar39 + 0x62d8);
            *(undefined8 *)(lVar23 + 0x10 + lVar39) = *(undefined8 *)(in_RDI + lVar39 + 0x62e0);
            *(undefined8 *)(lVar23 + 0x18 + lVar39) = *(undefined8 *)(in_RDI + lVar39 + 0x62e8);
            lVar39 = lVar39 + 0x20;
            if (*(int *)(in_RDI + 0xe2d0) <= iVar44) goto LAB_00fc4f09;
            uVar38 = *(uint *)(pGVar42 + 0x14160);
            pGVar36 = pGVar42;
          } while( true );
        }
        pGVar42 = cur_game;
      }
LAB_00fc4f09:
      pGVar36 = pGVar42;
      pCVar49 = in_RDI;
      do {
        lVar39 = 0;
        do {
          *(undefined4 *)(pGVar36 + lVar39 + 0x164e8) = *(undefined4 *)(pCVar49 + lVar39 + 0xe2f0);
          lVar39 = lVar39 + 4;
        } while (lVar39 != 0x80);
        pCVar49 = pCVar49 + 0x80;
        pGVar36 = pGVar36 + 0x80;
      } while (pCVar49 != in_RDI + 0x1000);
      uVar41 = *(uint *)(in_RDI + 0x14);
      if (*(int *)(in_RDI + 8) - 2U < 2) {
        iVar44 = *(int *)(in_RDI + 0x18);
      }
      else {
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar42 + 0x870),uVar41);
        iVar44 = *(int *)(*(long *)(lVar39 + 0x260) + 4);
      }
      if (-1 < iVar44) {
        *(undefined4 *)((long)iVar44 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0) =
             *(undefined4 *)(in_RDI + 0xe2dc);
      }
      if (-1 < (int)uVar41) {
        lVar39 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar41);
        iVar44 = *(int *)(in_RDI + 0xe2d4);
        uVar40 = 0x20;
        if (0x1f < iVar44) {
          uVar40 = (long)iVar44;
        }
        uVar35 = *(long *)(lVar39 + 0x268) - *(long *)(lVar39 + 0x260) >> 5;
        if (uVar35 < uVar40) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar39 + 0x260),
                     uVar40 - uVar35);
          iVar44 = *(int *)(in_RDI + 0xe2d4);
        }
        else if (uVar40 < uVar35) {
          *(ulong *)(lVar39 + 0x268) = uVar40 * 0x20 + *(long *)(lVar39 + 0x260);
        }
        *(int *)(lVar39 + 0x278) = iVar44;
        if (0 < iVar44) {
          lVar39 = 0;
          lVar23 = (long)(int)(uVar41 % 0x2717);
          pCVar49 = in_RDI + 0xa2d0;
          do {
            pGVar42 = cur_game;
            if (*(uint *)(cur_game + 0x14160) <= uVar41) {
              rgl_error("Hash vector failed at index %d",(ulong)uVar41);
            }
            if (((int)uVar41 < 0x2717) &&
               (uVar41 == *(uint *)(pGVar42 + (long)(int)uVar41 * 8 + 0x870))) {
              uVar38 = *(uint *)(pGVar42 + (long)(int)uVar41 * 8 + 0x874);
LAB_00fc50dd:
              lVar33 = (ulong)(uVar38 & 0xf) * 0x5e10;
              lVar24 = (long)((int)uVar38 >> 4) << 3;
            }
            else {
              lVar33 = lVar23;
              if (uVar41 == *(uint *)(pGVar42 + lVar23 * 8 + 0x870)) {
LAB_00fc50d5:
                uVar38 = *(uint *)(pGVar42 + lVar33 * 8 + 0x874);
                goto LAB_00fc50dd;
              }
              iVar44 = 0;
              do {
                iVar44 = iVar44 + 1;
                lVar33 = (long)(((int)lVar33 + 0x4f) % 0x2717);
                if (uVar41 == *(uint *)(pGVar42 + lVar33 * 8 + 0x870)) {
                  if (iVar44 != 1000) goto LAB_00fc50d5;
                  break;
                }
              } while (iVar44 != 1000);
              lVar33 = 0x582f0;
              lVar24 = -8;
            }
            puVar37 = (undefined8 *)
                      (lVar39 * 0x20 +
                      *(long *)(*(long *)(*(long *)(pGVar42 + 0x14148) + lVar24) + 0x260 + lVar33));
            *puVar37 = *(undefined8 *)pCVar49;
            puVar37[1] = *(undefined8 *)(pCVar49 + 8);
            puVar37[2] = *(undefined8 *)(pCVar49 + 0x10);
            puVar37[3] = *(undefined8 *)(pCVar49 + 0x18);
            iVar44 = (int)lVar39;
            lVar39 = lVar39 + 1;
            pCVar49 = pCVar49 + 0x20;
          } while (iVar44 + 1 < *(int *)(in_RDI + 0xe2d4));
        }
      }
      if (*(int *)(in_RDI + 0x62cc) != -1) {
        (**(code **)(**(long **)(in_RDI + ((long)*(int *)(in_RDI + 0x62cc) + 0x54 +
                                          ((long)*(int *)(in_RDI + 0x62c8) +
                                          (long)*(int *)(in_RDI + 0x62c4) * 2) * 0x200) * 8) + 0x88)
        )();
      }
      *(undefined4 *)(in_RDI + 0x62cc) = 0xffffffff;
      *(undefined4 *)(in_RDI + 0x62c8) = 0xffffffff;
      *(undefined4 *)(in_RDI + 0x62c4) = 0xffffffff;
      reset_party_board((Party_window *)in_RDI,0);
      reset_party_board((Party_window *)in_RDI,1);
      update_info_board((Party_window *)in_RDI);
      update_food_morale((Party_window *)in_RDI);
    }
  }
  else {
    if ((*(int *)(in_RDI + 8) == 4) && ((int)cur_meta_mission._708_4_ < 1)) {
      Game::place_temp_party_on_map(cur_game);
    }
    if (*(int *)(in_RDI + 0x1c) == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)local_f8);
    }
    else {
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(in_RDI + 0x1c));
    }
  }
  lVar39 = *(long *)(in_RDI + 0x158);
  uVar40 = 0;
  this_00 = (vector<Presentation_container*,std::allocator<Presentation_container*>> *)
            (in_RDI + 0x158);
  if (*(long *)(in_RDI + 0x160) - lVar39 >> 3 != 0) {
    do {
      cur_presentation_container = *(float **)(lVar39 + uVar40 * 8);
      Presentation_container::tick(cur_presentation_container);
      fVar50 = (float)((&rgl_cur_msec)[(int)cur_presentation_container[8]] -
                      *(long *)(cur_presentation_container + 10)) / 100000.0;
      if (cur_presentation_container[0xc] <= fVar50 && fVar50 != cur_presentation_container[0xc]) {
        puVar37 = *(undefined8 **)(*(long *)(in_RDI + 0x158) + uVar40 * 8);
        cur_presentation_container = (float *)0x0;
        plVar11 = (long *)puVar37[7];
        puVar37[1] = *puVar37;
        if (plVar11 != (long *)0x0) {
          if (*(code **)(*plVar11 + 0x1e0) == rglContainer_widget::clear_all) {
            plVar45 = (long *)plVar11[0x76];
            plVar29 = (long *)plVar11[0x77];
            if (plVar45 != plVar29) {
              do {
                if ((long *)*plVar45 != (long *)0x0) {
                  (**(code **)(*(long *)*plVar45 + 8))();
                }
                plVar45 = plVar45 + 1;
              } while ((long *)plVar11[0x77] != plVar45);
              plVar29 = (long *)plVar11[0x76];
            }
            plVar11[0x77] = (long)plVar29;
          }
          else {
            (**(code **)(*plVar11 + 0x1e0))(plVar11);
          }
        }
        puVar43 = (undefined8 *)(uVar40 * 8 + *(long *)(in_RDI + 0x158));
        puVar37 = (undefined8 *)*puVar43;
        if (puVar37 != (undefined8 *)0x0) {
          pvVar13 = (void *)*puVar37;
          cur_presentation_container = (float *)0x0;
          puVar37[1] = pvVar13;
          if (pvVar13 != (void *)0x0) {
            ::operator_delete(pvVar13);
          }
          ::operator_delete(puVar37);
          puVar43 = (undefined8 *)(uVar40 * 8 + *(long *)(in_RDI + 0x158));
        }
        std::vector<Presentation_container*,std::allocator<Presentation_container*>>::_M_erase
                  (this_00,puVar43);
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
          emplace_back<Presentation_container*>(this_00,local_f8);
          iVar44 = 0;
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            iVar44 = *(int *)(*(long *)(cur_game + 0x820) + -4);
          }
          Presentation_container::init
                    (*(Presentation_container **)(*(long *)(in_RDI + 0x160) + -8),
                     *(rglPopup **)(in_RDI + 0x150),iVar44,(vector *)this_00);
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            *(long *)(cur_game + 0x820) = *(long *)(cur_game + 0x820) + -8;
          }
        }
      }
      lVar39 = *(long *)(in_RDI + 0x158);
      uVar40 = uVar40 + 1;
    } while (uVar40 < (ulong)(*(long *)(in_RDI + 0x160) - lVar39 >> 3));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

