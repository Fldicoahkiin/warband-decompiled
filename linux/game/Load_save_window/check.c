// Load_save_window::check(float)  Linux 0xf3e410

/* Load_save_window::check(float) */

void __thiscall Load_save_window::check(Load_save_window *this,float param_1)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  Yes_no_window *pYVar4;
  byte bVar5;
  int iVar6;
  rglString *prVar7;
  char *pcVar8;
  rglString *prVar9;
  code *pcVar10;
  long lVar11;
  long in_FS_OFFSET;
  float extraout_XMM0_Da;
  rglString *local_500;
  bool local_4ed;
  int local_4ec;
  rglString local_4e8 [160];
  rglString local_448 [160];
  undefined **local_3a8;
  rglString local_3a0 [152];
  undefined4 local_308;
  undefined1 local_2fc;
  rglString local_2f8 [152];
  undefined8 local_260;
  undefined1 local_258;
  char local_248 [520];
  long local_40;
  
  lVar11 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    while (plVar3 = *(long **)(this + lVar11 * 8 + 0xca0), plVar3 == (long *)0x0) {
LAB_00f3e440:
      lVar11 = lVar11 + 1;
      if (lVar11 == 9) goto LAB_00f3e570;
    }
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
      bVar5 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(param_1,plVar3,0x10000);
      param_1 = extraout_XMM0_Da;
    }
    if (bVar5 == 0) goto LAB_00f3e440;
    if (*(int *)(this + 0xd08) != -1) {
      plVar3 = *(long **)(this + (long)*(int *)(this + 0xd08) * 8 + 0xca0);
      if (*(code **)(*plVar3 + 0x88) == rglWidget_base::set_value_i) {
        *(undefined4 *)(plVar3 + 0x5f) = 0;
      }
      else {
        param_1 = (float)(**(code **)(*plVar3 + 0x88))(plVar3,0);
      }
    }
    plVar3 = *(long **)(this + lVar11 * 8 + 0xca0);
    *(int *)(this + 0xd08) = (int)lVar11;
    pcVar10 = *(code **)(*plVar3 + 0x88);
    if (pcVar10 == rglWidget_base::set_value_i) {
      *(undefined4 *)(plVar3 + 0x5f) = 1;
    }
    else {
      param_1 = (float)(*pcVar10)();
    }
    pcVar10 = *(code **)(**(long **)(this + 0xce8) + 0x1d0);
    if (pcVar10 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(this + 0xce8) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      param_1 = (float)(*pcVar10)();
    }
    plVar3 = *(long **)(this + 0xcf8);
    if (*(int *)(this + (long)*(int *)(this + 0xd08) * 0x140 + 0x280) == 0) {
      pcVar10 = *(code **)(*plVar3 + 0x1c8);
      if (pcVar10 != rglButton_base::disable) goto LAB_00f3e980;
      *(undefined1 *)((long)plVar3 + 0x222) = 0;
      *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) | 2;
      goto LAB_00f3e440;
    }
    pcVar10 = *(code **)(*plVar3 + 0x1d0);
    if (pcVar10 != rglWidget_base::undisable) {
LAB_00f3e980:
      param_1 = (float)(*pcVar10)();
      goto LAB_00f3e440;
    }
    lVar11 = lVar11 + 1;
    *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) & 0xfffffffd;
  } while (lVar11 != 9);
LAB_00f3e570:
  plVar3 = *(long **)(this + 0xce8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    bVar5 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 == 0) {
LAB_00f3e800:
    plVar3 = *(long **)(this + 0xcf0);
    if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar3 + 0x1b);
      *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
      bVar5 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
    }
    if (bVar5 == 0) {
      plVar3 = *(long **)(this + 0xcf8);
      if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
        uVar2 = *(uint *)(plVar3 + 0x1b);
        *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
        bVar5 = (byte)(uVar2 >> 0x10) & 1;
      }
      else {
        bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
      }
      if ((bVar5 != 0) ||
         (((DAT_0449e5ec != 0 && (DAT_0449e9ec == 0)) &&
          ((*(byte *)(*(long *)(this + 0xcf8) + 0x1c4) & 2) == 0)))) {
        *(undefined4 *)(this + 0xd0c) = 0xffffffff;
        rglString::rglString((rglString *)&local_3a8,"ui_confirm_delete_game");
                    /* try { // try from 00f3e8a6 to 00f3e8b2 has its CatchHandler @ 00f3ec8e */
        prVar7 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_3a8);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_248,0x200,pcVar8);
        rglString::~rglString((rglString *)&local_3a8);
        rglString::rglString(local_448,"ui_no");
                    /* try { // try from 00f3e8fe to 00f3e917 has its CatchHandler @ 00f3ec89 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_448);
        rglString::rglString(local_4e8,"ui_yes");
                    /* try { // try from 00f3e920 to 00f3e932 has its CatchHandler @ 00f3ec61 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
        rglString::rglString((rglString *)&local_3a8,local_248);
                    /* try { // try from 00f3e948 to 00f3e94c has its CatchHandler @ 00f3ec5c */
        Yes_no_window::setup_simple_question
                  (game_screen,(rglString *)&local_3a8,prVar9,prVar7,(int *)(this + 0xd0c));
        goto LAB_00f3e768;
      }
      if (*(int *)(this + 0xd0c) == 0) {
        pcVar8 = (char *)rglString::char_p((rglString *)selected_module_name);
        build_save_game_name(local_248,*(int *)(this + 0xd08),pcVar8);
        iVar6 = ::remove(local_248);
        if (iVar6 != 0) {
          local_4ed = false;
          local_4ec = -0x10000;
          rglString::rglString((rglString *)&local_3a8,"ui_error_removing_file");
                    /* try { // try from 00f3ec18 to 00f3ec33 has its CatchHandler @ 00f3ec93 */
          prVar7 = (rglString *)
                   Language_Manager::get_text
                             ((Language_Manager *)&language_manager,(rglString *)&local_3a8);
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar7,&local_4ec,&local_4ed);
          rglString::~rglString((rglString *)&local_3a8);
        }
        Game_screen::set_active_window((Game_screen *)&game_screen,0x10);
        goto LAB_00f3e78c;
      }
      if (*(int *)(this + 0xd10) != 0) goto LAB_00f3e78c;
      save_current_game(*(int *)(this + 0xd08),(rglString *)(this + 0xd18));
      rglString::operator=((rglString *)(cur_game + 8),(rglString *)(this + 0xd18));
      local_4ed = false;
      local_4ec = -1;
      rglString::rglString((rglString *)&local_3a8,"ui_game_saved");
                    /* try { // try from 00f3ea6b to 00f3ea86 has its CatchHandler @ 00f3ec9e */
      prVar7 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_3a8);
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar7,&local_4ec,&local_4ed);
      rglString::~rglString((rglString *)&local_3a8);
    }
    Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
  }
  else {
    if (this[0xdb0] == (Load_save_window)0x0) {
      iVar6 = *(int *)(this + 0xd08);
      if (((this[(long)iVar6 * 0x140 + 0x28c] == (Load_save_window)0x0) &&
          (this[(long)iVar6 * 0x140 + 0x28d] == (Load_save_window)0x0)) &&
         (this[(long)iVar6 * 0x140 + 0x28e] == (Load_save_window)0x0)) {
        rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_3a8);
        local_308 = 0;
        local_2fc = 1;
        local_258 = 1;
        local_260 = 0;
        local_3a8 = &PTR_clear_0141bd50;
                    /* try { // try from 00f3eaea to 00f3eb48 has its CatchHandler @ 00f3ec99 */
        pcVar8 = (char *)rglString::char_p((rglString *)selected_module_name);
        build_save_game_name(local_248,*(int *)(this + 0xd08),pcVar8);
        lVar11 = DAT_040f3f98;
        *(undefined4 *)(DAT_040f3f98 + 8) = 1;
        rglString::operator=((rglString *)(lVar11 + 0x188),local_248);
        *(undefined4 *)(DAT_040f3f98 + 0x368) = *(undefined4 *)(this + 0xd08);
        Game_screen::set_active_window((Game_screen *)&game_screen,3);
        local_3a8 = &PTR_clear_0141bc48;
        rglString::~rglString(local_2f8);
        rglString::~rglString(local_3a0);
        goto LAB_00f3e78c;
      }
      goto LAB_00f3e800;
    }
    *(undefined4 *)(this + 0xd10) = 0xffffffff;
    rglString::rglString((rglString *)&local_3a8,"ui_set_save_file_name");
                    /* try { // try from 00f3e5e5 to 00f3e5f1 has its CatchHandler @ 00f3ec97 */
    prVar7 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_3a8);
    pcVar8 = (char *)rglString::char_p(prVar7);
    rgl_snprintf(local_248,0x200,pcVar8);
    rglString::~rglString((rglString *)&local_3a8);
    if (*(int *)(this + (long)*(int *)(this + 0xd08) * 0x140 + 0x280) == 0) {
      local_500 = (rglString *)
                  ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 8);
    }
    else {
      local_500 = (rglString *)(this + (long)*(int *)(this + 0xd08) * 0x140 + 0x150);
    }
    rglString::rglString(local_448,"ui_cancel");
                    /* try { // try from 00f3e68d to 00f3e6a8 has its CatchHandler @ 00f3ec95 */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_448);
    rglString::rglString(local_4e8,"ui_ok");
                    /* try { // try from 00f3e6b1 to 00f3e6c5 has its CatchHandler @ 00f3eccb */
    prVar9 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
    rglString::rglString((rglString *)&local_3a8,local_248);
    pYVar4 = game_screen;
                    /* try { // try from 00f3e6d4 to 00f3e760 has its CatchHandler @ 00f3ecc9 */
    rglString::clear((rglString *)(game_screen + 0x318));
    rglString::operator=((rglString *)(pYVar4 + 0x20),(rglString *)&local_3a8);
    rglString::operator=((rglString *)(pYVar4 + 0x3b0),prVar9);
    rglString::operator=((rglString *)(pYVar4 + 0x448),prVar7);
    if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00f3eb88 to 00f3eba8 has its CatchHandler @ 00f3ecc9 */
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
    }
    *(undefined8 *)(pYVar4 + 0x1d0) = 0;
    *(undefined8 *)(pYVar4 + 0x308) = 0;
    *(Load_save_window **)(pYVar4 + 0x1b0) = this + 0xd10;
    *(Load_save_window **)(pYVar4 + 0x1b8) = this + 0xd18;
    rglString::operator=((rglString *)(pYVar4 + 0x1d8),local_500);
    *(undefined4 *)(pYVar4 + 8) = 3;
LAB_00f3e768:
    rglString::~rglString((rglString *)&local_3a8);
    rglString::~rglString(local_4e8);
    rglString::~rglString(local_448);
    Game_screen::set_active_window((Game_screen *)&game_screen,0);
  }
LAB_00f3e78c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

