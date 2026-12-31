// Inventory_window::check(float)  Linux 0xfc21e0

/* Inventory_window::check(float) */

void Inventory_window::check(float param_1)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  Game *pGVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  rglString *prVar13;
  rglString *prVar14;
  ulong uVar15;
  uint *puVar16;
  Character_window *in_RDI;
  Troop *this;
  uint uVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  long in_FS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_register_00001204 [12];
  undefined1 auVar21 [16];
  rglString *local_440;
  int local_42c;
  rglString local_428 [160];
  rglString local_388 [160];
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  char local_248 [520];
  long local_40;
  
  auVar21._4_12_ = in_register_00001204;
  auVar21._0_4_ = param_1;
  uVar10 = auVar21._0_8_;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((check(float)::last_w == '\0') &&
     (iVar8 = __cxa_guard_acquire(uVar10,&check(float)::last_w), uVar10 = extraout_XMM0_Qa,
     iVar8 != 0)) {
    check(float)::last_w = DAT_020b0e18;
    uVar10 = __cxa_guard_release(&check(float)::last_w);
  }
  if ((check(float)::last_h == '\0') &&
     (iVar8 = __cxa_guard_acquire(uVar10,&check(float)::last_h), iVar8 != 0)) {
    check(float)::last_h = DAT_020b0e1c;
    __cxa_guard_release(&check(float)::last_h);
  }
  if ((DAT_020b0e18 != check(float)::last_w) || (DAT_020b0e1c != check(float)::last_h)) {
    local_42c = DAT_040f3f18;
    Character_window::adjust_character_image_ratio
              (in_RDI,*(rglWidget_base **)(in_RDI + 0xf58),&local_42c,true);
    Character_window::adjust_character_image_ratio
              (in_RDI,*(rglWidget_base **)(in_RDI + 0xf60),&local_42c,true);
    check(float)::last_w = DAT_020b0e18;
    check(float)::last_h = DAT_020b0e1c;
  }
  basic_game[0x78c1] = 1;
  rglWindow_manager::pop_msg_line_que((rglWindow_manager *)&rgl_window_manager);
  uVar15 = 0;
  if (DAT_020b0200 < 0.5) {
    uVar15 = (ulong)(*(int *)(in_RDI + 0xdc0) == 2);
  }
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(in_RDI + uVar15 * 8 + 0x160) + 0x820),
               (float)DAT_020b5088);
    plVar3 = *(long **)(*(long *)(in_RDI + uVar15 * 8 + 0x160) + 0x820);
    if (*(code **)(*plVar3 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar3 + 0x1b) = *(uint *)(plVar3 + 0x1b) | 0x10000;
      *(uint *)((long)plVar3 + 0xdc) = *(uint *)((long)plVar3 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
    }
  }
  if (((((DAT_0449e314 != 0) || (DAT_0449e514 != 0)) && (DAT_0449e354 != 0)) &&
      ((DAT_0449e754 == 0 && (rgl_config._208_4_ != 0)))) && (rgl_full_mode_activated != 0)) {
    Game::add_gold_to_troop(cur_game,1000,*(int *)(cur_game + 0x74c));
    update_gold((Inventory_window *)in_RDI,0);
  }
  plVar3 = *(long **)(in_RDI + 0xf58);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar17 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar17 & 0xfffeffff;
      bVar7 = (byte)(uVar17 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar7 != 0) {
      iVar8 = *(int *)(cur_game + 0x74c);
      iVar19 = (*(int *)(in_RDI + 0xfb4) + 1) % 4;
      *(int *)(in_RDI + 0xfb4) = iVar19;
      rglString::rglString((rglString *)&local_2e8,"inv_i_character_shadow");
                    /* try { // try from 00fc28f7 to 00fc28fb has its CatchHandler @ 00fc304e */
      rglString::rglString(local_388,"inv_i_character");
                    /* try { // try from 00fc2923 to 00fc2927 has its CatchHandler @ 00fc3050 */
      create_character_image
                ((Inventory_window *)in_RDI,(rglImage_button_widget **)(in_RDI + 0xf58),
                 (rglWidget_base **)(in_RDI + 0xf68),local_388,(rglString *)&local_2e8,iVar8,iVar19)
      ;
      rglString::~rglString(local_388);
      rglString::~rglString((rglString *)&local_2e8);
    }
  }
  plVar3 = *(long **)(in_RDI + 0xf60);
  iVar8 = (int)in_RDI;
  if (plVar3 == (long *)0x0) {
LAB_00fc2378:
    check_inventory_menu(iVar8);
    iVar19 = *(int *)(in_RDI + 8);
  }
  else {
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar17 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar17 & 0xfffeffff;
      bVar7 = (byte)(uVar17 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar7 == 0) goto LAB_00fc2378;
    iVar19 = *(int *)(in_RDI + 0x18);
    iVar18 = (*(int *)(in_RDI + 0xfb8) + 1) % 4;
    *(int *)(in_RDI + 0xfb8) = iVar18;
    rglString::rglString((rglString *)&local_2e8,"inv_i_character_shadow2");
                    /* try { // try from 00fc24f2 to 00fc24f6 has its CatchHandler @ 00fc305a */
    rglString::rglString(local_388,"inv_i_character2");
                    /* try { // try from 00fc251e to 00fc2522 has its CatchHandler @ 00fc3058 */
    create_character_image
              ((Inventory_window *)in_RDI,(rglImage_button_widget **)(in_RDI + 0xf60),
               (rglWidget_base **)(in_RDI + 0xf70),local_388,(rglString *)&local_2e8,iVar19,iVar18);
    rglString::~rglString(local_388);
    rglString::~rglString((rglString *)&local_2e8);
    check_inventory_menu(iVar8);
    iVar19 = *(int *)(in_RDI + 8);
  }
  if (iVar19 == 4) {
    check_inventory_menu(iVar8);
  }
  plVar3 = *(long **)(in_RDI + 0xf80);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar17 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar17 & 0xfffeffff;
    bVar7 = (byte)(uVar17 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (((bVar7 == 0) &&
      (((DAT_0449e2a4 != 0 || (DAT_0449e6a0._4_4_ == 0)) || (*(int *)(in_RDI + 0xf78) != 0)))) ||
     (*(int *)(in_RDI + 0xf8c) != 0)) {
    bVar5 = false;
  }
  else {
    uVar17 = 0;
    if ((*(int *)(in_RDI + 8) == 0) && (*(int *)(in_RDI + 0x18) == *(int *)(cur_game + 0x750))) {
      lVar9 = (long)*(int *)(in_RDI + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
      puVar16 = (uint *)(lVar9 + 0x2f0);
      do {
        uVar17 = uVar17 + (*puVar16 < 0x80000000);
        puVar16 = puVar16 + 2;
      } while (puVar16 != (uint *)(lVar9 + 0x338));
    }
    uVar2 = *(uint *)(in_RDI + 0xf78);
    if ((int)uVar2 < 0) {
      if (*(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                   0x5f0) < -uVar2) {
        Game::get_money_string((int)(rglString *)&local_2e8);
                    /* try { // try from 00fc2ea9 to 00fc2ec4 has its CatchHandler @ 00fc3062 */
        rglString::char_p((rglString *)&local_2e8);
        rglString::rglString(local_388,"ui_you_dont_have_value");
                    /* try { // try from 00fc2ecd to 00fc2ed9 has its CatchHandler @ 00fc3048 */
        prVar13 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
        pcVar20 = (char *)rglString::char_p(prVar13);
        rgl_snprintf(local_248,0x200,pcVar20);
        rglString::~rglString(local_388);
        rglString::~rglString((rglString *)&local_2e8);
        pcVar4 = *(code **)(**(long **)(in_RDI + 0xf10) + 0x198);
        rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00fc2f2d to 00fc2f2f has its CatchHandler @ 00fc305c */
        (*pcVar4)(*(undefined8 *)(in_RDI + 0xf10),(rglString *)&local_2e8);
        bVar5 = false;
        rglString::~rglString((rglString *)&local_2e8);
        lVar9 = *(long *)(cur_game + 0x141a8);
      }
      else {
        Game::remove_gold_from_troop(cur_game,-uVar2,*(int *)(cur_game + 0x74c));
LAB_00fc2b62:
        bVar5 = true;
        lVar9 = *(long *)(cur_game + 0x141a8);
        piVar1 = (int *)(lVar9 + 0x5f0 + (long)*(int *)(in_RDI + 0x18) * 0x1070);
        *piVar1 = *piVar1 - *(int *)(in_RDI + 0xf78);
      }
    }
    else {
      if (uVar2 == 0) {
        if (uVar17 == 0) {
          bVar5 = true;
          lVar9 = *(long *)(cur_game + 0x141a8);
          goto LAB_00fc2b8e;
        }
        *(undefined4 *)(in_RDI + 0xfa8) = 0xffffffff;
        if (uVar17 == 1) {
          rglString::rglString((rglString *)&local_2e8,"ui_dumping_value_item");
                    /* try { // try from 00fc2fbd to 00fc2fc9 has its CatchHandler @ 00fc305e */
          prVar13 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
          pcVar20 = (char *)rglString::char_p(prVar13);
          uVar15 = 1;
        }
        else {
          rglString::rglString((rglString *)&local_2e8,"ui_dumping_value_items");
                    /* try { // try from 00fc2dc3 to 00fc2dcf has its CatchHandler @ 00fc2fe5 */
          prVar13 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
          pcVar20 = (char *)rglString::char_p(prVar13);
          uVar15 = (ulong)uVar17;
        }
        local_440 = (rglString *)&local_2e8;
        rgl_snprintf(local_248,0x200,pcVar20,uVar15);
        rglString::~rglString((rglString *)&local_2e8);
        rglString::rglString(local_388,"ui_no");
                    /* try { // try from 00fc2e17 to 00fc2e36 has its CatchHandler @ 00fc2fe0 */
        prVar13 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
        rglString::rglString(local_428,"ui_yes");
                    /* try { // try from 00fc2e3f to 00fc2e5c has its CatchHandler @ 00fc3064 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
        rglString::rglString(local_440,local_248);
                    /* try { // try from 00fc2e78 to 00fc2e7c has its CatchHandler @ 00fc3060 */
        Yes_no_window::setup_simple_question
                  (game_screen,local_440,prVar14,prVar13,(int *)(in_RDI + 0xfa8));
      }
      else {
        if (uVar2 <= *(uint *)((long)*(int *)(in_RDI + 0x18) * 0x1070 +
                               *(long *)(cur_game + 0x141a8) + 0x5f0)) {
          Game::add_gold_to_troop(cur_game,uVar2,*(int *)(cur_game + 0x74c));
          goto LAB_00fc2b62;
        }
        *(undefined4 *)(in_RDI + 0xfa4) = 0xffffffff;
        Game::get_money_string((int)(rglString *)&local_2e8);
                    /* try { // try from 00fc2674 to 00fc2697 has its CatchHandler @ 00fc3056 */
        uVar10 = rglString::char_p((rglString *)&local_2e8);
        Game::get_money_string((int)local_388);
                    /* try { // try from 00fc269b to 00fc26ee has its CatchHandler @ 00fc3043 */
        uVar11 = rglString::char_p(local_388);
        pcVar20 = (char *)((long)*(int *)(in_RDI + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar13 = (rglString *)(pcVar20 + 8);
        if (*pcVar20 == '\0') {
                    /* try { // try from 00fc2f6c to 00fc2f70 has its CatchHandler @ 00fc3043 */
          prVar14 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar20 + 0x1d0))
          ;
          prVar13 = (rglString *)(pcVar20 + 8);
          if (prVar14 != (rglString *)0x0) {
            prVar13 = prVar14;
          }
        }
        uVar12 = rglString::char_p(prVar13);
        rglString::rglString(local_428,"ui_merchant_cant_afford_value");
                    /* try { // try from 00fc26f7 to 00fc2703 has its CatchHandler @ 00fc303e */
        prVar13 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
        pcVar20 = (char *)rglString::char_p(prVar13);
        rgl_snprintf(local_248,0x200,pcVar20,uVar12,uVar11,uVar10);
        rglString::~rglString(local_428);
        rglString::~rglString(local_388);
        rglString::~rglString((rglString *)&local_2e8);
        rglString::rglString(local_388,"ui_merchant_think_of_something_else");
                    /* try { // try from 00fc2766 to 00fc277e has its CatchHandler @ 00fc303c */
        prVar13 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
        rglString::rglString(local_428,"ui_merchant_pay_whatever");
                    /* try { // try from 00fc2787 to 00fc27a4 has its CatchHandler @ 00fc3037 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
        rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00fc27c0 to 00fc27c4 has its CatchHandler @ 00fc3032 */
        Yes_no_window::setup_simple_question
                  (game_screen,(rglString *)&local_2e8,prVar14,prVar13,(int *)(in_RDI + 0xfa4));
      }
      rglString::~rglString((rglString *)&local_2e8);
      rglString::~rglString(local_428);
      bVar5 = false;
      rglString::~rglString(local_388);
      *(undefined4 *)(game_screen + 8) = 2;
      Game_screen::set_active_window((Game_screen *)&game_screen,0);
      lVar9 = *(long *)(cur_game + 0x141a8);
    }
LAB_00fc2b8e:
    if ((-1 < *(int *)(lVar9 + 0x1050)) &&
       (lVar9 = (long)*(int *)(lVar9 + 0x1050) * 0xd28 + item_kinds,
       *(char *)(lVar9 + 0xcb0) == '\x01')) {
      *(undefined4 *)(in_RDI + 0xfac) = 0xffffffff;
      prVar14 = (rglString *)
                Language_Manager::get_data_text
                          ((Language_Manager *)&language_manager,(rglString *)(lVar9 + 0x130));
      prVar13 = (rglString *)(lVar9 + 0x98);
      if (prVar14 != (rglString *)0x0) {
        prVar13 = prVar14;
      }
      uVar10 = rglString::char_p(prVar13);
      rglString::rglString((rglString *)&local_2e8,"ui_question_slaughter_food_and_eat");
                    /* try { // try from 00fc2c18 to 00fc2c24 has its CatchHandler @ 00fc304c */
      prVar13 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
      pcVar20 = (char *)rglString::char_p(prVar13);
      rgl_snprintf(local_248,0x200,pcVar20,uVar10);
      rglString::~rglString((rglString *)&local_2e8);
      rglString::rglString(local_388,"ui_no");
                    /* try { // try from 00fc2c70 to 00fc2c8f has its CatchHandler @ 00fc304a */
      prVar13 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
      rglString::rglString(local_428,"ui_yes");
                    /* try { // try from 00fc2c98 to 00fc2cb5 has its CatchHandler @ 00fc3054 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
      rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00fc2cd1 to 00fc2cd5 has its CatchHandler @ 00fc3052 */
      Yes_no_window::setup_simple_question
                (game_screen,(rglString *)&local_2e8,prVar14,prVar13,(int *)(in_RDI + 0xfac));
      rglString::~rglString((rglString *)&local_2e8);
      rglString::~rglString(local_428);
      bVar5 = false;
      rglString::~rglString(local_388);
      Game_screen::set_active_window((Game_screen *)&game_screen,0);
    }
  }
  pGVar6 = cur_game;
  if (*(int *)(in_RDI + 0xfac) == 0) {
    *(undefined4 *)(in_RDI + 0xfac) = 0xffffffff;
    Item::assign_item_kind
              ((Item *)((long)*(int *)(pGVar6 + 0x74c) * 0x1070 + *(long *)(pGVar6 + 0x141a8) +
                       0x1050),1);
    *(uint *)(in_RDI + 0xe94) = *(uint *)(in_RDI + 0xe94) | 2;
    local_2e8 = 0;
    local_2e0 = 0xffffffff;
    local_2d8 = 0;
    local_2d4 = 0;
    local_2d0 = 0;
    local_2c8 = 0x3f800000;
    local_2c4 = 0;
    local_2dc = 1;
    local_42c = 0;
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,0x76,(rglSound_properties *)&local_2e8,&local_42c);
    local_42c = 0;
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,0x61,(rglSound_properties *)&local_2e8,&local_42c);
    refresh_menus((Inventory_window *)in_RDI);
  }
  if (bVar5) {
    if (*(int *)(in_RDI + 0xfa4) != 0) goto LAB_00fc281e;
LAB_00fc2405:
    Game::add_gold_to_troop
              (cur_game,*(int *)((long)*(int *)(in_RDI + 0x18) * 0x1070 +
                                 *(long *)(cur_game + 0x141a8) + 0x5f0),*(int *)(cur_game + 0x74c));
    iVar8 = *(int *)(in_RDI + 0x18);
    lVar9 = (long)iVar8;
    *(undefined4 *)(lVar9 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0) = 0;
    if (iVar8 < 3) goto LAB_00fc2460;
LAB_00fc282b:
    this = (Troop *)(lVar9 * 0x1070 + *(long *)(cur_game + 0x141a8));
    if ((((uint)*(undefined8 *)(this + 0x268) & 0x1010) == 0x1010) || (*(int *)(in_RDI + 8) != 4))
    goto LAB_00fc2460;
    Troop::equip_slots(this,-1,0x100e,false,false);
    iVar8 = *(int *)(in_RDI + 0x1c);
  }
  else {
    if (*(int *)(in_RDI + 0xfa4) == 0) goto LAB_00fc2405;
    if (*(int *)(in_RDI + 0xfa8) != 0) goto LAB_00fc2476;
LAB_00fc281e:
    lVar9 = (long)*(int *)(in_RDI + 0x18);
    if (2 < *(int *)(in_RDI + 0x18)) goto LAB_00fc282b;
LAB_00fc2460:
    iVar8 = *(int *)(in_RDI + 0x1c);
  }
  if (iVar8 == 100) {
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)&local_42c);
  }
  else {
    Game_screen::set_active_window((Game_screen *)&game_screen,iVar8);
  }
LAB_00fc2476:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

