// Profile_window::check(float)  Linux 0xf5dfc0

/* Profile_window::check(float) */

void Profile_window::check(float param_1)

{
  uint uVar1;
  code *pcVar2;
  Yes_no_window *pYVar3;
  Game *pGVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  rglString *prVar9;
  rglString *prVar10;
  rglString *prVar11;
  rglString *prVar12;
  rglString *prVar13;
  rglString *prVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  Profile_window *in_RDI;
  long in_FS_OFFSET;
  float extraout_XMM0_Da;
  bool local_47d;
  int local_47c;
  rglString local_478 [160];
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [152];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((check(float)::last_w == '\0') &&
     (iVar7 = __cxa_guard_acquire(&check(float)::last_w), param_1 = extraout_XMM0_Da, iVar7 != 0)) {
    check(float)::last_w = DAT_020b0e18;
    param_1 = (float)__cxa_guard_release(&check(float)::last_w);
  }
  if ((check(float)::last_h == '\0') &&
     (iVar7 = __cxa_guard_acquire(param_1,&check(float)::last_h), iVar7 != 0)) {
    check(float)::last_h = DAT_020b0e1c;
    __cxa_guard_release(&check(float)::last_h);
  }
  if ((DAT_020b0e18 != check(float)::last_w) || (DAT_020b0e1c != check(float)::last_h)) {
    local_47c = DAT_040f3f24;
    adjust_character_image_ratio(in_RDI,*(rglWidget_base **)(in_RDI + 0x250),&local_47c,true);
    check(float)::last_h = DAT_020b0e1c;
    check(float)::last_w = DAT_020b0e18;
  }
  if (DAT_044de898 == 0) {
    plVar15 = *(long **)(in_RDI + 0x188);
    if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
      uVar1 = *(uint *)(plVar15 + 0x1b);
      *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
      bVar5 = (byte)(uVar1 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
    }
    if (bVar5 == 0) {
      plVar15 = *(long **)(in_RDI + 0x160);
      if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
        uVar1 = *(uint *)(plVar15 + 0x1b);
        *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
        bVar5 = (byte)(uVar1 >> 0x10) & 1;
      }
      else {
        bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
      }
      if (bVar5 == 0) {
        plVar15 = *(long **)(in_RDI + 0x178);
        if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
          uVar1 = *(uint *)(plVar15 + 0x1b);
          *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
          bVar5 = (byte)(uVar1 >> 0x10) & 1;
        }
        else {
          bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
        }
        if (bVar5 == 0) {
          plVar15 = *(long **)(in_RDI + 0x180);
          if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
            uVar1 = *(uint *)(plVar15 + 0x1b);
            *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
            bVar5 = (byte)(uVar1 >> 0x10) & 1;
          }
          else {
            bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
          }
          if (bVar5 == 0) {
            plVar15 = *(long **)(in_RDI + 0x168);
            if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
              uVar1 = *(uint *)(plVar15 + 0x1b);
              *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
              bVar5 = (byte)(uVar1 >> 0x10) & 1;
            }
            else {
              bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
            }
            if (bVar5 == 0) {
              plVar15 = *(long **)(in_RDI + 0x170);
              if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
                uVar1 = *(uint *)(plVar15 + 0x1b);
                *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
                bVar5 = (byte)(uVar1 >> 0x10) & 1;
              }
              else {
                bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
              }
              if (bVar5 == 0) {
                plVar15 = *(long **)(in_RDI + 0x158);
                if (*(code **)(*plVar15 + 0xb8) == rglWidget_base::get_event) {
                  uVar1 = *(uint *)(plVar15 + 0x1b);
                  *(uint *)(plVar15 + 0x1b) = uVar1 & 0xfffeffff;
                  bVar5 = (byte)(uVar1 >> 0x10) & 1;
                }
                else {
                  bVar5 = (**(code **)(*plVar15 + 0xb8))(plVar15,0x10000);
                }
                if (bVar5 == 0) {
                  if (*(int *)(in_RDI + 0x1a8) == 0) {
                    iVar7 = (**(code **)(**(long **)(in_RDI + 0x188) + 0x90))();
                    std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::_M_erase
                              ((vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *)
                               &DAT_03117e28,(long)iVar7 * 0x118 + DAT_03117e28);
                    Multiplayer_profile_manager::save_state
                              ((Multiplayer_profile_manager *)&multiplayer_data);
                    pcVar2 = *(code **)(**(long **)(in_RDI + 0x188) + 0x1f8);
                    local_47c = (**(code **)(**(long **)(in_RDI + 0x188) + 0x90))();
                    (*pcVar2)(*(undefined8 *)(in_RDI + 0x188),&local_47c);
                    uVar17 = (DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075;
                    if (uVar17 <= (ulong)(long)(int)multiplayer_data) {
                      multiplayer_data = multiplayer_data - 1;
                    }
                    if (uVar17 == 0) {
                      (**(code **)(**(long **)(in_RDI + 0x180) + 0x1c8))();
                      (**(code **)(**(long **)(in_RDI + 0x168) + 0x1c8))();
                      (**(code **)(**(long **)(in_RDI + 0x170) + 0x1c8))();
                      (**(code **)(**(long **)(in_RDI + 0x178) + 0x1c8))();
                    }
                    create_character_image(in_RDI);
                    *(undefined4 *)(in_RDI + 0x1a8) = 0xffffffff;
                  }
                  else if ((*(int *)(in_RDI + 0x1a0) == 0) || (*(int *)(in_RDI + 0x1a4) == 0)) {
                    prVar14 = (rglString *)(in_RDI + 0x1b0);
                    rglString::trim(prVar14);
                    if (0 < *(int *)(in_RDI + 0x1c4)) {
                      cVar6 = Basic_game::is_valid_username((Basic_game *)basic_game,prVar14);
                      if (cVar6 == '\0') {
                        local_47d = false;
                        local_47c = -1;
                        rglString::rglString(local_158,"ui_invalid_username");
                    /* try { // try from 00f5f3a1 to 00f5f3bc has its CatchHandler @ 00f5f4bf */
                        prVar14 = (rglString *)
                                  Language_Manager::get_text
                                            ((Language_Manager *)&language_manager,local_158);
                        rglWindow_manager::post_message_line
                                  ((rglWindow_manager *)&rgl_window_manager,prVar14,&local_47c,
                                   &local_47d);
                        rglString::~rglString(local_158);
                      }
                      else {
                        if (*(int *)(in_RDI + 0x1a0) == 0) {
                          rglString::rglString(local_158);
                          local_98 = 0;
                          local_90 = 0;
                          local_88 = 0;
                          local_80 = 0;
                          local_78 = 0;
                          local_70 = 0;
                          local_bc = 0xffffffff;
                          local_68 = 0;
                    /* try { // try from 00f5f0a6 to 00f5f0aa has its CatchHandler @ 00f5f505 */
                          rglString::operator=(local_158,prVar14);
                          local_c0 = *(undefined4 *)(in_RDI + 0x248);
                          local_64 = 0;
                          local_60 = 0;
                          local_5c = 0;
                          local_58 = 0;
                          local_54 = 0;
                          local_50 = 0;
                          local_4c = 0;
                          local_48 = 0;
                    /* try { // try from 00f5f11a to 00f5f11e has its CatchHandler @ 00f5f500 */
                          std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::
                          emplace_back<Multiplayer_profile>
                                    ((vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>
                                      *)&DAT_03117e28,(Multiplayer_profile *)local_158);
                          Multiplayer_profile::~Multiplayer_profile
                                    ((Multiplayer_profile *)local_158);
                          lVar18 = ((long)*(int *)(in_RDI + 0x248) + 1) * 0x1070 +
                                   *(long *)(cur_game + 0x141a8);
                          multiplayer_data = ~((int)(DAT_03117e30 - DAT_03117e28 >> 3) * 0x75075075)
                          ;
                          lVar16 = (long)(int)multiplayer_data * 0x118 + DAT_03117e28;
                          *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(lVar18 + 0x600);
                          *(undefined8 *)(lVar16 + 0xa8) = *(undefined8 *)(lVar18 + 0x608);
                          *(undefined8 *)(lVar16 + 0xb0) = *(undefined8 *)(lVar18 + 0x610);
                          *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(lVar18 + 0x618);
                          iVar7 = *(int *)(in_RDI + 0x248);
                        }
                        else {
                          rglString::operator=
                                    ((rglString *)
                                     ((long)(int)multiplayer_data * 0x118 + DAT_03117e28),prVar14);
                          iVar7 = *(int *)(in_RDI + 0x248);
                          *(int *)((long)(int)multiplayer_data * 0x118 + DAT_03117e28 + 0x98) =
                               iVar7;
                        }
                        lVar16 = DAT_040f4078;
                        if (*(int *)(in_RDI + 0x1a0) == 0) {
                          *(undefined4 *)(DAT_040f4078 + 8) = 1;
                        }
                        else {
                          *(undefined4 *)(DAT_040f4078 + 8) = 2;
                        }
                        *(undefined4 *)(lVar16 + 0x1c) = 0x19;
                        *(int *)(lVar16 + 0x18) = iVar7 + 1;
                        Game_screen::set_active_window((Game_screen *)&game_screen,0x1f);
                      }
                    }
                    *(undefined4 *)(in_RDI + 0x1a0) = 0xffffffff;
                    *(undefined4 *)(in_RDI + 0x1a4) = 0xffffffff;
                  }
                }
                else {
                  plVar15 = (long *)&game_screen;
                  do {
                    lVar16 = *plVar15;
                    plVar15 = plVar15 + 1;
                    *(undefined4 *)(lVar16 + 8) = 0;
                    *(undefined4 *)(lVar16 + 0xc) = 99;
                    pGVar4 = cur_game;
                  } while (plVar15 != (long *)&DAT_040f4080);
                  if (cur_game != (Game *)0x0) {
                    Game::~Game(cur_game);
                    ::operator_delete(pGVar4);
                    cur_game = (Game *)0x0;
                  }
                  Game_screen::set_active_window((Game_screen *)&game_screen,4);
                }
              }
              else {
                basic_game._32304_4_ = 3;
                Multiplayer_profile_manager::save_state
                          ((Multiplayer_profile_manager *)&multiplayer_data);
                *(undefined4 *)(DAT_040f4058 + 0x1c) = 0x19;
                Game_screen::set_active_window((Game_screen *)&game_screen,0x1b);
              }
            }
            else {
              basic_game._32304_4_ = 1;
              Multiplayer_profile_manager::save_state
                        ((Multiplayer_profile_manager *)&multiplayer_data);
              *(undefined4 *)(DAT_040f4050 + 0x1c) = 0x19;
              Game_screen::set_active_window((Game_screen *)&game_screen,0x1a);
            }
          }
          else {
            *(undefined4 *)(in_RDI + 0x1a8) = 0xffffffff;
            rglString::rglString(local_158,"ui_no");
                    /* try { // try from 00f5ecc8 to 00f5ece4 has its CatchHandler @ 00f5f547 */
            prVar14 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
            rglString::rglString(local_1f8,"ui_yes");
                    /* try { // try from 00f5eced to 00f5ed09 has its CatchHandler @ 00f5f542 */
            prVar9 = (rglString *)
                     Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
            rglString::rglString(local_298,"ui_confirmation");
                    /* try { // try from 00f5ed12 to 00f5ed2e has its CatchHandler @ 00f5f3ca */
            prVar10 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_298);
            Yes_no_window::setup_simple_question
                      (game_screen,prVar10,prVar9,prVar14,(int *)(in_RDI + 0x1a8));
            rglString::~rglString(local_298);
            rglString::~rglString(local_1f8);
            rglString::~rglString(local_158);
            Game_screen::set_active_window((Game_screen *)&game_screen,0);
          }
        }
        else {
          *(undefined4 *)(in_RDI + 0x1a4) = 0xffffffff;
          puVar8 = operator_new__(0x138);
          prVar14 = (rglString *)(puVar8 + 1);
          *puVar8 = 2;
                    /* try { // try from 00f5e987 to 00f5e98b has its CatchHandler @ 00f5f595 */
          rglString::rglString(prVar14);
                    /* try { // try from 00f5e996 to 00f5e99a has its CatchHandler @ 00f5f590 */
          rglString::rglString((rglString *)(puVar8 + 0x14));
          rglString::rglString(local_158,"ui_male");
                    /* try { // try from 00f5e9b8 to 00f5e9c7 has its CatchHandler @ 00f5f58b */
          prVar9 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
          rglString::operator=(prVar14,prVar9);
          rglString::~rglString(local_158);
          rglString::rglString(local_158,"ui_female");
                    /* try { // try from 00f5e9e5 to 00f5e9f4 has its CatchHandler @ 00f5f586 */
          prVar9 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
          rglString::operator=((rglString *)(puVar8 + 0x14),prVar9);
          rglString::~rglString(local_158);
          *(undefined4 *)(in_RDI + 0x248) =
               *(undefined4 *)((long)(int)multiplayer_data * 0x118 + DAT_03117e28 + 0x98);
          rglString::rglString(local_1f8,"ui_gender");
                    /* try { // try from 00f5ea64 to 00f5eabb has its CatchHandler @ 00f5f4ba */
          prVar9 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
          pcVar2 = *(code **)(**(long **)(in_RDI + 0x188) + 0x90);
          if (pcVar2 == rglWidget_base::get_value_i) {
            iVar7 = (int)(*(long **)(in_RDI + 0x188))[0x5f];
          }
          else {
                    /* try { // try from 00f5ef43 to 00f5ef44 has its CatchHandler @ 00f5f4ba */
            iVar7 = (*pcVar2)();
          }
          prVar10 = (rglString *)((long)iVar7 * 0x118 + DAT_03117e28);
          rglString::rglString(local_298,"ui_cancel");
                    /* try { // try from 00f5eac4 to 00f5eaea has its CatchHandler @ 00f5f57e */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_298);
          rglString::rglString(local_338,"ui_ok");
                    /* try { // try from 00f5eaf3 to 00f5eb07 has its CatchHandler @ 00f5f576 */
          prVar12 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_338);
          rglString::rglString(local_158,"ui_enter_username");
                    /* try { // try from 00f5eb20 to 00f5eb24 has its CatchHandler @ 00f5f56e */
          rglString::rglString(local_3d8,"ui_edit_profile");
                    /* try { // try from 00f5eb2d to 00f5ebea has its CatchHandler @ 00f5f566 */
          prVar13 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_3d8);
          pYVar3 = game_screen;
          rglString::operator=((rglString *)(game_screen + 0x318),prVar13);
          rglString::operator=((rglString *)(pYVar3 + 0x20),local_158);
          rglString::operator=((rglString *)(pYVar3 + 0x3b0),prVar12);
          rglString::operator=((rglString *)(pYVar3 + 0x448),prVar11);
          if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00f5ef02 to 00f5ef31 has its CatchHandler @ 00f5f566 */
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          }
          *(Profile_window **)(pYVar3 + 0x1b0) = in_RDI + 0x1a4;
          *(Profile_window **)(pYVar3 + 0x1b8) = in_RDI + 0x1b0;
          *(Profile_window **)(pYVar3 + 0x1d0) = in_RDI + 0x248;
          rglString::operator=((rglString *)(pYVar3 + 0x1d8),prVar10);
          rglString::operator=((rglString *)(pYVar3 + 0x270),prVar9);
          *(rglString **)(pYVar3 + 0x308) = prVar14;
          *(undefined4 *)(pYVar3 + 0x310) = 2;
          *(undefined4 *)(pYVar3 + 8) = 4;
          rglString::~rglString(local_3d8);
          rglString::~rglString(local_158);
          rglString::~rglString(local_338);
          rglString::~rglString(local_298);
          rglString::~rglString(local_1f8);
          Game_screen::set_active_window((Game_screen *)&game_screen,0);
        }
      }
      else {
        *(undefined4 *)(in_RDI + 0x1a0) = 0xffffffff;
        puVar8 = operator_new__(0x138);
        prVar14 = (rglString *)(puVar8 + 1);
        *puVar8 = 2;
                    /* try { // try from 00f5e1e7 to 00f5e1eb has its CatchHandler @ 00f5f3ea */
        rglString::rglString(prVar14);
                    /* try { // try from 00f5e1f6 to 00f5e1fa has its CatchHandler @ 00f5f3cf */
        rglString::rglString((rglString *)(puVar8 + 0x14));
        rglString::rglString(local_158,"ui_male");
                    /* try { // try from 00f5e218 to 00f5e227 has its CatchHandler @ 00f5f561 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
        rglString::operator=(prVar14,prVar9);
        rglString::~rglString(local_158);
        rglString::rglString(local_158,"ui_female");
                    /* try { // try from 00f5e245 to 00f5e254 has its CatchHandler @ 00f5f55c */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
        rglString::operator=((rglString *)(puVar8 + 0x14),prVar9);
        rglString::~rglString(local_158);
        rglString::rglString(local_478,"New_Player");
                    /* try { // try from 00f5e2a3 to 00f5e2a7 has its CatchHandler @ 00f5f554 */
        rglString::rglString(local_1f8,"ui_gender");
                    /* try { // try from 00f5e2b0 to 00f5e2ce has its CatchHandler @ 00f5f54c */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
        rglString::rglString(local_298,"ui_cancel");
                    /* try { // try from 00f5e2d7 to 00f5e2fd has its CatchHandler @ 00f5f48f */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_298);
        rglString::rglString(local_338,"ui_ok");
                    /* try { // try from 00f5e306 to 00f5e31a has its CatchHandler @ 00f5f444 */
        prVar11 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_338);
        rglString::rglString(local_158,"ui_enter_username");
                    /* try { // try from 00f5e333 to 00f5e337 has its CatchHandler @ 00f5f449 */
        rglString::rglString(local_3d8,"ui_new_profile");
                    /* try { // try from 00f5e340 to 00f5e3fd has its CatchHandler @ 00f5f3dc */
        prVar12 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_3d8);
        pYVar3 = game_screen;
        rglString::operator=((rglString *)(game_screen + 0x318),prVar12);
        rglString::operator=((rglString *)(pYVar3 + 0x20),local_158);
        rglString::operator=((rglString *)(pYVar3 + 0x3b0),prVar11);
        rglString::operator=((rglString *)(pYVar3 + 0x448),prVar10);
        if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00f5ed7a to 00f5eda9 has its CatchHandler @ 00f5f3dc */
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
        }
        *(Profile_window **)(pYVar3 + 0x1b0) = in_RDI + 0x1a0;
        *(Profile_window **)(pYVar3 + 0x1b8) = in_RDI + 0x1b0;
        *(Profile_window **)(pYVar3 + 0x1d0) = in_RDI + 0x248;
        rglString::operator=((rglString *)(pYVar3 + 0x1d8),local_478);
        rglString::operator=((rglString *)(pYVar3 + 0x270),prVar9);
        *(rglString **)(pYVar3 + 0x308) = prVar14;
        *(undefined4 *)(pYVar3 + 0x310) = 2;
        *(undefined4 *)(pYVar3 + 8) = 4;
        rglString::~rglString(local_3d8);
        rglString::~rglString(local_158);
        rglString::~rglString(local_338);
        rglString::~rglString(local_298);
        rglString::~rglString(local_1f8);
                    /* try { // try from 00f5e44e to 00f5e452 has its CatchHandler @ 00f5f554 */
        Game_screen::set_active_window((Game_screen *)&game_screen,0);
        rglString::~rglString(local_478);
      }
    }
    else {
      pcVar2 = *(code **)(**(long **)(in_RDI + 0x188) + 0x90);
      if (pcVar2 == rglWidget_base::get_value_i) {
        multiplayer_data = *(uint *)(*(long **)(in_RDI + 0x188) + 0x5f);
      }
      else {
        multiplayer_data = (*pcVar2)();
      }
      create_character_image(in_RDI);
    }
    goto LAB_00f5e0f6;
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(DAT_044de898) {
  default:
    goto switchD_00f5e066_caseD_0;
  case 2:
    rglString::rglString(local_158,"ui_error_server_full");
                    /* try { // try from 00f5e69d to 00f5e6b9 has its CatchHandler @ 00f5f5fb */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e6c2 to 00f5e6d8 has its CatchHandler @ 00f5f5f6 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 3:
    rglString::rglString(local_158,"ui_error_server_full_for_non_private");
                    /* try { // try from 00f5e6fd to 00f5e719 has its CatchHandler @ 00f5f5f1 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e722 to 00f5e738 has its CatchHandler @ 00f5f5ec */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 4:
    rglString::rglString(local_158,"ui_error_server_password_incorrect");
                    /* try { // try from 00f5e75d to 00f5e779 has its CatchHandler @ 00f5f5e7 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e782 to 00f5e798 has its CatchHandler @ 00f5f5e2 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 5:
    rglString::rglString(local_158,"ui_error_incorrect_authorization_key");
                    /* try { // try from 00f5e7bd to 00f5e7d9 has its CatchHandler @ 00f5f5dd */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e7e2 to 00f5e7f8 has its CatchHandler @ 00f5f5d8 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 6:
    rglString::rglString(local_158,"ui_error_incorrect_serial");
                    /* try { // try from 00f5e81d to 00f5e839 has its CatchHandler @ 00f5f4a9 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e842 to 00f5e858 has its CatchHandler @ 00f5f4a4 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 7:
    rglString::rglString(local_158,"ui_error_username_taken");
                    /* try { // try from 00f5e87d to 00f5e899 has its CatchHandler @ 00f5f4ae */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e8a2 to 00f5e8b8 has its CatchHandler @ 00f5f3d7 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 8:
    rglString::rglString(local_158,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f5e8dd to 00f5e8f9 has its CatchHandler @ 00f5f4fb */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e902 to 00f5e918 has its CatchHandler @ 00f5f3e1 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 9:
    rglString::rglString(local_158,"ui_connection_to_server_is_lost");
                    /* try { // try from 00f5e51d to 00f5e539 has its CatchHandler @ 00f5f623 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e542 to 00f5e558 has its CatchHandler @ 00f5f61e */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 10:
    rglString::rglString(local_158,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f5e57d to 00f5e599 has its CatchHandler @ 00f5f619 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e5a2 to 00f5e5b8 has its CatchHandler @ 00f5f614 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 0xb:
    rglString::rglString(local_158,"ui_error_banned_from_server");
                    /* try { // try from 00f5e5dd to 00f5e5f9 has its CatchHandler @ 00f5f60f */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e602 to 00f5e618 has its CatchHandler @ 00f5f60a */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 0xc:
    rglString::rglString(local_158,"ui_kicked_from_server");
                    /* try { // try from 00f5e63d to 00f5e659 has its CatchHandler @ 00f5f605 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e662 to 00f5e678 has its CatchHandler @ 00f5f600 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
    break;
  case 0xd:
    rglString::rglString(local_158,"ui_error_incorrect_username_or_password");
                    /* try { // try from 00f5e08d to 00f5e0a9 has its CatchHandler @ 00f5f3e5 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(local_1f8,"ui_error");
                    /* try { // try from 00f5e0b2 to 00f5e0c8 has its CatchHandler @ 00f5f3e3 */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f8);
    Yes_no_window::setup_message(game_screen,prVar9,prVar14);
  }
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_158);
  Game_screen::push_active_window((Game_screen *)&game_screen,0);
switchD_00f5e066_caseD_0:
                    /* WARNING: This code block may not be properly labeled as switch case */
  DAT_044de898 = 0;
LAB_00f5e0f6:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

