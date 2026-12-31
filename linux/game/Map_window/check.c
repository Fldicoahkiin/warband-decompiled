// Map_window::check(float)  Linux 0xfc8950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::check(float) */

void __thiscall Map_window::check(Map_window *this,float param_1)

{
  Game *pGVar1;
  Game *pGVar2;
  Simple_trigger_list *this_00;
  rglHash_vector<Party> *this_01;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  long *plVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  char cVar17;
  byte bVar18;
  rglString *prVar19;
  long lVar20;
  Game *pGVar21;
  rglString *prVar22;
  Party *this_02;
  int iVar23;
  long in_FS_OFFSET;
  bool bVar24;
  float fVar25;
  float fVar26;
  float local_948;
  bool local_929;
  rglString local_928 [160];
  rglString local_888 [160];
  rglString local_7e8 [160];
  rglString local_748 [160];
  rglString local_6a8 [160];
  rglString local_608 [160];
  rglString local_568 [160];
  rglString local_4c8 [160];
  rglString local_428 [160];
  undefined8 local_388;
  undefined4 local_380;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined1 local_2b8 [16];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((rgl_config._48_4_ != 0) && (rgl_shadow_map != 0)) &&
      (*(long *)(rgl_shadow_map + 0x170) != 0)) &&
     (((*(int *)(*(long *)(rgl_shadow_map + 0x170) + 0x110) != rgl_renderer._51448_4_ &&
       (DAT_040ff520 == basic_game._31976_8_)) && (rgl_HLSL_mode != 0)))) {
    FUN_00ec81a0();
  }
  iVar15 = DAT_020b0e1c;
  iVar23 = DAT_020b0e18;
  if ((*(int *)(this + 0x30c) != DAT_020b0e18) || (*(int *)(this + 0x310) != DAT_020b0e1c)) {
    lVar20 = *(long *)(this + 0x160);
    bVar24 = DAT_020b5080 != '\0';
    *(int *)(this + 0x30c) = DAT_020b0e18;
    *(int *)(this + 0x310) = iVar15;
    local_388 = *(undefined8 *)(lVar20 + 0x1bc);
    local_2e8 = *(undefined8 *)(lVar20 + 0x1b4);
    if ((bVar24) && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar25 = (float)iVar23 / ((float)iVar15 / DAT_020b0de0);
      if (fVar25 < 1.0) {
        fVar25 = 0.0;
      }
      else {
        fVar25 = (fVar25 * 0.5 + 0.5) - 1.0;
      }
      uVar14 = (ulong)local_388 >> 0x20;
      local_388 = CONCAT44((int)uVar14,(float)local_388 - fVar25);
      uVar14 = (ulong)local_2e8 >> 0x20;
      local_2e8 = CONCAT44((int)uVar14,fVar25 + (float)local_2e8);
    }
    rglMesh::rescale_mesh_2d
              (*(rglMesh **)(lVar20 + 0x1c8),(rglVec2 *)&local_388,(rglVec2 *)&local_2e8);
  }
  pGVar21 = cur_game;
  local_948 = 1.0;
  fVar25 = *(float *)(this + 0x3f0);
  lVar20 = *(long *)(this + 0x158);
  fVar26 = *(float *)(this + 0x3ec);
  fVar3 = *(float *)(this + 0x3f4);
  *(undefined4 *)(lVar20 + 0x394) = 0x3c23d70a;
  *(float *)(lVar20 + 0x390) = (fVar26 * 0.0 + fVar25 * 0.0 + fVar3) * 2.75;
  fVar25 = (float)((&rgl_cur_msec)[*(int *)(pGVar21 + 0x14488)] - *(long *)(pGVar21 + 0x14490)) /
           100000.0;
  fVar26 = fmodf(fVar25,24.0);
  if (fVar26 < 1.0) {
                    /* try { // try from 00fc943a to 00fc943e has its CatchHandler @ 00fcab66 */
    rglString::rglString(local_928,"ui_midnight");
                    /* try { // try from 00fc9449 to 00fc944d has its CatchHandler @ 00fcaa7e */
    prVar19 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_928);
    bVar12 = false;
    bVar13 = false;
    bVar24 = false;
    bVar9 = false;
    bVar10 = false;
    bVar11 = true;
LAB_00fc8cca:
    if (bVar12) {
      rglString::~rglString(local_608);
    }
    if (bVar13) {
      rglString::~rglString(local_6a8);
    }
  }
  else {
    if (fVar26 < 4.0) {
                    /* try { // try from 00fc8c9d to 00fc8ca1 has its CatchHandler @ 00fcaa24 */
      rglString::rglString(local_888,"ui_late_night");
                    /* try { // try from 00fc8caf to 00fc8cb3 has its CatchHandler @ 00fcaa29 */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_888);
      bVar12 = false;
      bVar13 = false;
      bVar24 = false;
      bVar9 = false;
      bVar10 = true;
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 6.0) {
                    /* try { // try from 00fc93cd to 00fc93d1 has its CatchHandler @ 00fcaaf1 */
      rglString::rglString(local_7e8,"ui_dawn");
                    /* try { // try from 00fc93df to 00fc93e3 has its CatchHandler @ 00fcaae7 */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_7e8);
      bVar12 = false;
      bVar13 = false;
      bVar24 = false;
      bVar9 = true;
      bVar10 = false;
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 8.0) {
                    /* try { // try from 00fc948d to 00fc9491 has its CatchHandler @ 00fcab75 */
      rglString::rglString(local_748,"ui_early_morning");
                    /* try { // try from 00fc949f to 00fc94a3 has its CatchHandler @ 00fcab70 */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_748);
      bVar12 = false;
      bVar13 = false;
      bVar24 = true;
      bVar9 = false;
      bVar10 = false;
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 11.0) {
                    /* try { // try from 00fc960d to 00fc9611 has its CatchHandler @ 00fcaadd */
      rglString::rglString(local_6a8,"ui_morning");
                    /* try { // try from 00fc961f to 00fc9623 has its CatchHandler @ 00fcab6b */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_6a8);
      bVar12 = false;
      bVar13 = true;
      bVar24 = false;
      bVar9 = false;
      bVar10 = false;
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 13.0) {
                    /* try { // try from 00fc932d to 00fc9331 has its CatchHandler @ 00fcaa2e */
      rglString::rglString(local_608,"ui_noon");
                    /* try { // try from 00fc933f to 00fc9343 has its CatchHandler @ 00fcaae2 */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_608);
      bVar12 = true;
LAB_00fc934c:
      bVar13 = false;
      bVar24 = false;
      bVar9 = false;
      bVar10 = false;
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 16.0) {
                    /* try { // try from 00fc9705 to 00fc9709 has its CatchHandler @ 00fca940 */
      rglString::rglString(local_568,"ui_afternoon");
                    /* try { // try from 00fc9717 to 00fc971b has its CatchHandler @ 00fca93b */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_568);
      bVar12 = false;
      bVar24 = false;
      bVar13 = false;
      bVar9 = false;
      bVar10 = false;
      rglString::~rglString(local_568);
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 18.0) {
                    /* try { // try from 00fc9965 to 00fc9969 has its CatchHandler @ 00fcabce */
      rglString::rglString(local_4c8,"ui_late_afternoon");
                    /* try { // try from 00fc9977 to 00fc997b has its CatchHandler @ 00fcabc9 */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_4c8);
      bVar12 = false;
      bVar24 = false;
      bVar13 = false;
      bVar9 = false;
      bVar10 = false;
      rglString::~rglString(local_4c8);
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 20.0) {
                    /* try { // try from 00fc99d5 to 00fc99d9 has its CatchHandler @ 00fcaaf6 */
      rglString::rglString(local_428,"ui_dusk");
                    /* try { // try from 00fc99e7 to 00fc99eb has its CatchHandler @ 00fcaaec */
      prVar19 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
      bVar12 = false;
      bVar24 = false;
      bVar13 = false;
      bVar9 = false;
      bVar10 = false;
      rglString::~rglString(local_428);
      bVar11 = false;
      goto LAB_00fc8cca;
    }
    if (fVar26 < 23.0) {
                    /* try { // try from 00fc8b8d to 00fc8b91 has its CatchHandler @ 00fcaa38 */
      rglString::rglString((rglString *)&local_388,"ui_evening");
                    /* try { // try from 00fc8b9a to 00fc8b9e has its CatchHandler @ 00fcaa33 */
      prVar19 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_388);
      rglString::~rglString((rglString *)&local_388);
      bVar12 = false;
      goto LAB_00fc934c;
    }
                    /* try { // try from 00fc96a0 to 00fc96a4 has its CatchHandler @ 00fcabb7 */
    rglString::rglString((rglString *)&local_2e8,"ui_midnight");
                    /* try { // try from 00fc96ad to 00fc96b1 has its CatchHandler @ 00fcabb2 */
    prVar19 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
    bVar24 = false;
    rglString::~rglString((rglString *)&local_2e8);
    bVar9 = false;
    bVar11 = false;
    bVar10 = false;
  }
  if (bVar24) {
    rglString::~rglString(local_748);
  }
  if (bVar9) {
    rglString::~rglString(local_7e8);
  }
  if (bVar10) {
    rglString::~rglString(local_888);
  }
  if (bVar11) {
    rglString::~rglString(local_928);
  }
  cVar17 = rglString::same_as((rglString *)(this + 0x270),prVar19);
  if (cVar17 == '\0') {
    (**(code **)(**(long **)(this + 0x1b0) + 0x198))(*(long **)(this + 0x1b0),prVar19);
    rglString::operator=((rglString *)(this + 0x270),prVar19);
  }
  pGVar21 = cur_game;
  iVar23 = (int)fVar25;
  if (iVar23 != *(int *)(this + 0x308)) {
    pcVar7 = *(code **)(**(long **)(this + 0x1b8) + 0x198);
    rglString::operator=((rglString *)(basic_game + 0x810),"");
    Game::run_game_script(pGVar21,0x13,iVar23 / 0x18,iVar23);
    rglString::rglString((rglString *)&local_2e8,(rglString *)(basic_game + 0x810));
                    /* try { // try from 00fc8d8e to 00fc8d90 has its CatchHandler @ 00fcaa15 */
    (*pcVar7)(*(undefined8 *)(this + 0x1b8));
    rglString::~rglString((rglString *)&local_2e8);
    *(int *)(this + 0x308) = iVar23;
  }
  pGVar21 = cur_game;
  iVar23 = *(int *)(cur_game + 0x19630);
  if (iVar23 == 0) {
    if ((((DAT_020b5084 == '\0') && (DAT_0449e344 != 0)) && (DAT_0449e744 == 0)) &&
       (((DAT_0449e314 != 0 || (DAT_0449e514 != 0)) || ((DAT_0449e348 != 0 || (DAT_0449e378 != 0))))
       )) {
      *(undefined4 *)(cur_game + 0x19630) = 3;
      open_chat_textbox(this);
      iVar23 = *(int *)(cur_game + 0x19630);
      goto LAB_00fc8e37;
    }
    bVar24 = *(float *)(cur_game + 0x14448) <= 0.0;
    goto LAB_00fc9011;
  }
  plVar8 = *(long **)(this + 0x1c8);
  bVar24 = DAT_0449e2a4 == 0;
  *(undefined1 *)((long)plVar8 + 0x329) = 1;
  if ((bVar24) || (DAT_0449e6a0._4_4_ != 0)) {
    if (iVar23 != 3) {
LAB_00fc8ef9:
      if (((DAT_0449e310 == 0) || (DAT_0449e710 != 0)) &&
         ((DAT_0449e510 == 0 || (DAT_0449e910 != 0)))) {
        if (plVar8 == DAT_020b01f8) {
          if (*(code **)(*plVar8 + 0x1a0) == rglWidget_base::get_text) {
            rglString::operator=((rglString *)(this + 0x1d8),(rglString *)(plVar8 + 0x46));
            iVar23 = *(int *)(cur_game + 0x19630);
          }
          else {
            (**(code **)(*plVar8 + 0x1a0))(plVar8);
            iVar23 = *(int *)(cur_game + 0x19630);
          }
          goto LAB_00fc8e37;
        }
        *(undefined4 *)(pGVar21 + 0x19630) = 0;
      }
      else {
        prVar19 = (rglString *)(this + 0x1d8);
        (**(code **)(*plVar8 + 0x158))(plVar8,0x1000);
        pcVar7 = *(code **)(**(long **)(this + 0x1c8) + 0x1a0);
        if (pcVar7 == rglWidget_base::get_text) {
          rglString::operator=(prVar19,(rglString *)(*(long **)(this + 0x1c8) + 0x46));
        }
        else {
          (*pcVar7)();
        }
        if (0 < *(int *)(this + 0x1ec)) {
          Basic_game::process_command_line((Basic_game *)basic_game,prVar19);
          rglString::operator=(prVar19,"");
        }
        *(undefined4 *)(cur_game + 0x19630) = 0;
      }
      DAT_020b5084 = '\0';
      goto LAB_00fc8def;
    }
    if ((DAT_0449e5c0 == 0) || (DAT_0449e9c0 != 0)) {
      if ((DAT_0449e5e0 == 0) || (DAT_0449e9e0 != 0)) goto LAB_00fc8ef9;
      if (-1 < (int)basic_game._33472_4_) {
        lVar20 = (long)(int)basic_game._33472_4_;
        basic_game._33472_4_ = basic_game._33472_4_ + -1;
        prVar19 = (rglString *)(basic_game._33448_8_ + lVar20 * 0x98);
        if (basic_game._33472_4_ == -1) {
          basic_game._33472_4_ =
               (int)((long)(basic_game._33456_8_ - basic_game._33448_8_) >> 3) * 0x286bca1b + -1;
        }
        goto LAB_00fc9550;
      }
    }
    else if (-1 < (int)basic_game._33472_4_) {
      lVar20 = (long)(int)basic_game._33472_4_;
      basic_game._33472_4_ = basic_game._33472_4_ + 1;
      prVar19 = (rglString *)(basic_game._33448_8_ + lVar20 * 0x98);
      if ((ulong)(((long)(basic_game._33456_8_ - basic_game._33448_8_) >> 3) * -0x79435e50d79435e5)
          <= (ulong)(long)(int)basic_game._33472_4_) {
        basic_game._33472_4_ = 0;
      }
LAB_00fc9550:
      rglString::operator=((rglString *)(this + 0x1d8),prVar19);
      (**(code **)(**(long **)(this + 0x1c8) + 0x198))();
      iVar23 = *(int *)(cur_game + 0x19630);
      goto LAB_00fc8e37;
    }
LAB_00fc9478:
    bVar9 = false;
  }
  else {
    rglString::operator=((rglString *)(this + 0x1d8),"");
LAB_00fc8def:
    (**(code **)(**(long **)(this + 0x1d0) + 0x1b8))();
    plVar8 = *(long **)(this + 0x1c8);
    if (*(code **)(*plVar8 + 0x1b8) == rglButton_base::hide) {
      *(undefined1 *)((long)plVar8 + 0x222) = 0;
      *(uint *)((long)plVar8 + 0x1c4) = *(uint *)((long)plVar8 + 0x1c4) | 1;
      iVar23 = *(int *)(cur_game + 0x19630);
    }
    else {
      (**(code **)(*plVar8 + 0x1b8))();
      iVar23 = *(int *)(cur_game + 0x19630);
    }
LAB_00fc8e37:
    pGVar21 = cur_game;
    if (*(float *)(cur_game + 0x14448) <= 0.0) {
      if (iVar23 != 0) goto LAB_00fc9478;
      bVar24 = true;
    }
    else {
      bVar9 = false;
      bVar24 = false;
      if (iVar23 != 0) goto LAB_00fc8e54;
    }
LAB_00fc9011:
    bVar9 = bVar24;
    pGVar21 = cur_game;
    if (cur_game[0xa4] == (Game)0x0) {
      if (((_DAT_040f5680 < 0) || ((&rgl_keys)[_DAT_040f5680] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5680 * 4) != 0)) {
        if ((-1 < _DAT_040f5684) && (bVar24 = false, (&rgl_keys)[_DAT_040f5684] != 0))
        goto LAB_00fc9082;
      }
      else {
        if ((-1 < _DAT_040f5684) && ((&rgl_keys)[_DAT_040f5684] != 0)) {
          bVar24 = true;
LAB_00fc9082:
          if ((*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5684 * 4) != 0) && (!bVar24))
          goto LAB_00fc8e54;
        }
        quick_save_game();
        pGVar21 = cur_game;
      }
    }
  }
LAB_00fc8e54:
  if (-1 < *(int *)(pGVar21 + 0x197ec)) {
    basic_game._1984_8_ = (long)*(int *)(pGVar21 + 0x197ec);
    Simple_trigger_list::tick((Simple_trigger_list *)(pGVar21 + 0x14190),-8);
    pGVar21 = cur_game;
    *(undefined4 *)(cur_game + 0x197ec) = 0xffffffff;
  }
  lVar16 = DAT_040f4030;
  lVar20 = *(long *)(pGVar21 + 0x820);
  if (lVar20 - *(long *)(pGVar21 + 0x818) >> 3 != 0) {
    iVar23 = *(int *)(lVar20 + -8);
    if (iVar23 != 0x12) {
      if (iVar23 == 0xf) {
        uVar6 = *(undefined4 *)(lVar20 + -4);
        *(undefined4 *)(DAT_040f4030 + 0x1c) = 6;
        *(undefined4 *)(lVar16 + 8) = uVar6;
        *(long *)(pGVar21 + 0x820) = lVar20 + -8;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x16);
        goto LAB_00fc9160;
      }
      if (iVar23 == 0x10) {
        *(long *)(pGVar21 + 0x820) = lVar20 + -8;
        *(undefined4 *)(DAT_040f4028 + 0x1c) = 6;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
        goto LAB_00fc9160;
      }
      goto LAB_00fc8ea6;
    }
    *(long *)(pGVar21 + 0x820) = lVar20 + -8;
LAB_00fc9143:
    *(undefined4 *)(DAT_040f4010 + 0x1c) = 6;
    Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
    goto LAB_00fc9160;
  }
LAB_00fc8ea6:
  if (((DAT_0449e2a4 != 0) && (DAT_0449e6a0._4_4_ == 0)) ||
     ((DAT_0449e680 != 0 && (DAT_0449ea80 == 0)))) {
    if (*(int *)(pGVar21 + 0x19630) == 0) {
      *(undefined4 *)(DAT_040f3fa8 + 0x1c) = 6;
      Game_screen::set_active_window((Game_screen *)&game_screen,5);
    }
    else {
      *(undefined4 *)(pGVar21 + 0x19630) = 0;
      DAT_020b5084 = '\0';
    }
    goto LAB_00fc9160;
  }
  plVar8 = *(long **)(this + 0x188);
  if (plVar8 != (long *)0x0) {
    if (*(code **)(*plVar8 + 0xb8) == rglWidget_base::get_event) {
      uVar4 = *(uint *)(plVar8 + 0x1b);
      *(uint *)(plVar8 + 0x1b) = uVar4 & 0xfffeffff;
      bVar18 = (byte)(uVar4 >> 0x10) & 1;
    }
    else {
      bVar18 = (**(code **)(*plVar8 + 0xb8))();
    }
    lVar20 = DAT_040f4008;
    if (bVar18 != 0) {
      *(undefined4 *)(DAT_040f4008 + 0x1c) = 6;
      *(undefined4 *)(lVar20 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x11);
      goto LAB_00fc9160;
    }
  }
  if (bVar9) {
    plVar8 = *(long **)(this + 0x198);
    if (*(code **)(*plVar8 + 0xb8) == rglWidget_base::get_event) {
      uVar4 = *(uint *)(plVar8 + 0x1b);
      *(uint *)(plVar8 + 0x1b) = uVar4 & 0xfffeffff;
      bVar18 = (byte)(uVar4 >> 0x10) & 1;
    }
    else {
      bVar18 = (**(code **)(*plVar8 + 0xb8))();
    }
    lVar20 = DAT_040f3fc8;
    if (bVar18 == 0) {
      if (((DAT_040f5670 < 0) || ((&rgl_keys)[DAT_040f5670] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5670 * 4) != 0)) {
        if ((DAT_040f5674 < 0) || (bVar24 = false, (&rgl_keys)[DAT_040f5674] == 0))
        goto LAB_00fc9409;
      }
      else {
        if ((DAT_040f5674 < 0) || ((&rgl_keys)[DAT_040f5674] == 0)) goto LAB_00fc9800;
        bVar24 = true;
      }
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5674 * 4) != 0) && (!bVar24))
      goto LAB_00fc9409;
    }
LAB_00fc9800:
    if (module_ini_options._376_4_ == 0) {
      *(undefined4 *)(DAT_040f3fc8 + 0x1c) = 6;
      *(undefined4 *)(lVar20 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,9);
    }
    else {
      *(undefined4 *)(DAT_040f4028 + 0x1c) = 6;
      pGVar21 = cur_game;
      *(undefined4 *)(cur_game + 0x1447c) = 4;
      *(undefined4 *)(pGVar21 + 0x14480) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
    }
    goto LAB_00fc9160;
  }
LAB_00fc9409:
  if (this[0x1c0] != (Map_window)0x0) {
    if (quit_application == '\0') {
      save_current_game(-1,(rglString *)0x0);
    }
    quit_application = '\x01';
    goto LAB_00fc9160;
  }
  if (cur_game[0x14440] != (Game)0x0) {
    Yes_no_window::setup_message
              (game_screen,(rglString *)(cur_game + 0x143a8),(rglString *)(cur_game + 0x14310));
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
    cur_game[0x14440] = (Game)0x0;
    goto LAB_00fc9160;
  }
  if (cur_game[0x141e8] != (Game)0x0) {
    pGVar21 = cur_game + 0x141f4;
    pGVar1 = cur_game + 0x141f0;
    pGVar2 = cur_game + 0x141ec;
    cur_game[0x141e8] = (Game)0x0;
    Meta_mission::setup_conversation
              ((Meta_mission *)cur_meta_mission,*(int *)pGVar1,*(int *)pGVar21,-1,*(int *)pGVar2);
    *(undefined4 *)(DAT_040f3fe0 + 0x1c) = 6;
    Game_screen::set_active_window((Game_screen *)&game_screen,0xc);
    goto LAB_00fc9160;
  }
  lVar20 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if ((-1 < *(int *)(lVar20 + 0x230)) &&
     (lVar20 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738)),
     *(int *)((ulong)(*(uint *)(lVar20 + 0x230) & 0xf) * 0x130 +
              *(long *)(*(long *)(cur_game + 0x850) + (ulong)(*(uint *)(lVar20 + 0x230) >> 4) * 8) +
             0x14) == 1)) {
    lVar20 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    pGVar21 = cur_game;
    lVar20 = (ulong)(*(uint *)(lVar20 + 0x230) & 0xf) * 0x130 +
             *(long *)(*(long *)(cur_game + 0x850) + (ulong)(*(uint *)(lVar20 + 0x230) >> 4) * 8);
    uVar4 = *(uint *)(cur_game + 0x738);
    uVar5 = *(uint *)(lVar20 + 0xf0);
    if (uVar5 == uVar4) {
      uVar6 = *(undefined4 *)(lVar20 + 0xf4);
      *(undefined4 *)(cur_game + 0x141bc) = 0xfffe7960;
      *(undefined4 *)(pGVar21 + 0x141b8) = uVar6;
    }
    else if (uVar4 == *(uint *)(lVar20 + 0xf4)) {
      *(uint *)(cur_game + 0x141b8) = uVar5;
      *(undefined4 *)(pGVar21 + 0x141bc) = 0xfffe7960;
    }
    else {
      *(uint *)(cur_game + 0x141b8) = *(uint *)(lVar20 + 0xf4);
      *(uint *)(pGVar21 + 0x141bc) = uVar5;
    }
    if (*(int *)((long)*(int *)(pGVar21 + 0x74c) * 0x1070 + *(long *)(pGVar21 + 0x141a8) + 0x2e8) <
        7) {
      if ((0x1d < (int)(fVar25 / 24.0)) && (rgl_full_mode_activated == 0)) {
        rglString::rglString((rglString *)&local_2e8,"ui_explanation_time_limit");
                    /* try { // try from 00fca27b to 00fca297 has its CatchHandler @ 00fca939 */
        prVar19 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
        rglString::rglString((rglString *)&local_388,"ui_time_limit_reached");
                    /* try { // try from 00fca2a0 to 00fca2b6 has its CatchHandler @ 00fca937 */
        prVar22 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_388);
        Yes_no_window::setup_message(game_screen,prVar22,prVar19);
        goto LAB_00fca2b7;
      }
    }
    else if (rgl_full_mode_activated == 0) {
      rglString::rglString((rglString *)&local_2e8,"ui_explanation_level_limit");
                    /* try { // try from 00fca5b2 to 00fca5ce has its CatchHandler @ 00fca91a */
      prVar19 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
      rglString::rglString((rglString *)&local_388,"ui_level_limit_reached");
                    /* try { // try from 00fca5d7 to 00fca5ed has its CatchHandler @ 00fca915 */
      prVar22 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_388);
      Yes_no_window::setup_message(game_screen,prVar22,prVar19);
LAB_00fca2b7:
      rglString::~rglString((rglString *)&local_388);
      rglString::~rglString((rglString *)&local_2e8);
      Game_screen::push_active_window((Game_screen *)&game_screen,0);
      this[0x1c0] = (Map_window)0x1;
      goto LAB_00fc9160;
    }
    lVar20 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar21 + 0x870),uVar4);
    pGVar21 = cur_game;
    cur_meta_mission._8_4_ = *(uint *)(lVar20 + 0x230);
    cur_meta_mission._312_4_ = 0;
    cur_meta_mission._0_4_ = 0xffffffff;
    cur_meta_mission._4_4_ = 0xffffffff;
    cur_meta_mission._316_4_ = 0xffffffff;
    cur_meta_mission._320_4_ = 0xffffffff;
    cur_meta_mission._36_4_ = 0;
    cur_meta_mission._28_4_ = 0;
    cur_meta_mission._12_4_ = 0xffffffff;
    cur_meta_mission._340_4_ = 0xffffffff;
    lVar20 = (ulong)(cur_meta_mission._8_4_ & 0xf) * 0x130 +
             *(long *)(*(long *)(cur_game + 0x850) + (ulong)((uint)cur_meta_mission._8_4_ >> 4) * 8)
    ;
    cur_meta_mission._344_4_ = 0xffffffff;
    cur_meta_mission._348_4_ = 0xffffffff;
    cur_meta_mission._60_4_ = 0;
    cur_meta_mission._360_4_ = 0;
    cur_meta_mission._704_4_ = 0;
    cur_meta_mission._708_4_ = 0;
    cur_meta_mission[0x2c8] = 0;
    iVar23 = *(int *)(lVar20 + 0xf0);
    cur_meta_mission[0x40] = 1;
    cur_meta_mission._324_4_ = 1;
    cur_meta_mission._16_4_ = 1;
    cur_meta_mission._20_4_ = 3;
    if (*(int *)(cur_game + 0x738) == iVar23) {
      cur_meta_mission._0_4_ = *(undefined4 *)(lVar20 + 0xf4);
      cur_meta_mission._36_4_ = 1;
    }
    else if (*(int *)(cur_game + 0x738) == *(int *)(lVar20 + 0xf4)) {
      cur_meta_mission._0_4_ = iVar23;
    }
    else if (*(int *)(lVar20 + 0x14) == 1) {
      cur_meta_mission._16_4_ = 0x11;
      cur_meta_mission._324_4_ = 0;
      cur_meta_mission._36_4_ = 2;
      cur_meta_mission._20_4_ = 4;
      cur_meta_mission._0_4_ = *(int *)(lVar20 + 0xf4);
      cur_meta_mission._4_4_ = iVar23;
    }
    this_00 = (Simple_trigger_list *)(cur_game + 0x14190);
    cur_game[0x141c4] = (Game)0x1;
    *(undefined4 *)(pGVar21 + 0x14464) = 0;
    *(undefined4 *)(pGVar21 + 0x14470) = 0;
    Simple_trigger_list::tick(this_00,-6);
    Game::run_game_script(cur_game,5,*(int *)(cur_game + 0x141b8),*(int *)(cur_game + 0x141bc));
    if (*(int *)(cur_game + 0x14464) < 1) {
      Meta_mission::start_encounter_2((Meta_mission *)cur_meta_mission,-1);
      cur_meta_mission[0x2c8] = 1;
      lVar20 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      meeting_redirector._4_4_ = *(undefined4 *)(lVar20 + 0x230);
      meeting_redirector._8_4_ = 0xffffffff;
    }
    else {
      Meta_mission::start_encounter_2((Meta_mission *)cur_meta_mission,*(int *)(cur_game + 0x14464))
      ;
      uVar6 = *(undefined4 *)(cur_game + 0x14464);
      lVar20 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      meeting_redirector._4_4_ = *(undefined4 *)(lVar20 + 0x230);
      meeting_redirector._8_4_ = uVar6;
    }
    meeting_redirector[0] = 0;
    Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_929);
    goto LAB_00fc9160;
  }
  if (bVar9) {
    plVar8 = *(long **)(this + 0x178);
    if (*(code **)(*plVar8 + 0xb8) == rglWidget_base::get_event) {
      uVar4 = *(uint *)(plVar8 + 0x1b);
      *(uint *)(plVar8 + 0x1b) = uVar4 & 0xfffeffff;
      bVar18 = (byte)(uVar4 >> 0x10) & 1;
    }
    else {
      bVar18 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x10000);
    }
    lVar20 = DAT_040f3fb8;
    if (bVar18 == 0) {
      if (((DAT_040f5660 < 0) || ((&rgl_keys)[DAT_040f5660] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5660 * 4) != 0)) {
        if ((-1 < DAT_040f5664) && (bVar24 = false, (&rgl_keys)[DAT_040f5664] != 0))
        goto LAB_00fca326;
LAB_00fca33c:
        cVar17 = (**(code **)(**(long **)(this + 0x170) + 0xb8))(*(long **)(this + 0x170),0x10000);
        lVar20 = DAT_040f3fc0;
        if (cVar17 == '\0') {
          if (((DAT_040f5668 < 0) || ((&rgl_keys)[DAT_040f5668] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5668 * 4) != 0)) {
            if ((-1 < DAT_040f566c) && (bVar24 = false, (&rgl_keys)[DAT_040f566c] != 0))
            goto LAB_00fca404;
LAB_00fca412:
            cVar17 = (**(code **)(**(long **)(this + 0x180) + 0xb8))
                               (*(long **)(this + 0x180),0x10000);
            lVar20 = DAT_040f4020;
            if (cVar17 == '\0') {
              if (((DAT_040f5658 < 0) || ((&rgl_keys)[DAT_040f5658] == 0)) ||
                 (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5658 * 4) != 0)) {
                if ((-1 < DAT_040f565c) && (bVar24 = false, (&rgl_keys)[DAT_040f565c] != 0))
                goto LAB_00fca512;
LAB_00fca528:
                if ((-1 < DAT_040f5678) &&
                   (((&rgl_keys)[DAT_040f5678] != 0 &&
                    (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5678 * 4) == 0)))) {
                  if ((-1 < DAT_040f567c) && ((&rgl_keys)[DAT_040f567c] != 0)) {
                    bVar24 = true;
                    goto LAB_00fca64a;
                  }
LAB_00fca562:
                  *(undefined4 *)(DAT_040f4020 + 0x1c) = 6;
                  *(undefined4 *)(lVar20 + 8) = 0;
                  Game_screen::set_active_window((Game_screen *)&game_screen,0x14);
                  goto LAB_00fc9160;
                }
                if ((-1 < DAT_040f567c) && ((&rgl_keys)[DAT_040f567c] != 0)) {
                  bVar24 = false;
LAB_00fca64a:
                  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f567c * 4) == 0) || (bVar24))
                  goto LAB_00fca562;
                }
                plVar8 = *(long **)(this + 400);
                if ((plVar8 != (long *)0x0) &&
                   (cVar17 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x10000), cVar17 != '\0')) {
                  uVar4 = *(uint *)(cur_game + 0x738);
                  iVar23 = *(int *)(cur_game + 0x740);
                  lVar20 = rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),uVar4);
                  Game::add_battle(cur_game,(rglVec2 *)(lVar20 + 0x148),uVar4,iVar23);
                  goto LAB_00fc9160;
                }
                goto LAB_00fc98e7;
              }
              if ((-1 < DAT_040f565c) && ((&rgl_keys)[DAT_040f565c] != 0)) {
                bVar24 = true;
LAB_00fca512:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f565c * 4) != 0) && (!bVar24))
                goto LAB_00fca528;
              }
            }
            basic_game._2048_8_ = 0;
            Game::run_game_script(cur_game,0x36,*(int *)(cur_game + 0x74c),0);
            lVar20 = DAT_040f3fd8;
            if (basic_game._2048_8_ == 0) {
              uVar6 = *(undefined4 *)(cur_game + 0x74c);
              *(undefined4 *)(DAT_040f3fd8 + 0x1c) = 6;
              *(undefined4 *)(lVar20 + 8) = 0;
              *(undefined4 *)(lVar20 + 0x18) = uVar6;
              Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
            }
            goto LAB_00fc9160;
          }
          if ((-1 < DAT_040f566c) && ((&rgl_keys)[DAT_040f566c] != 0)) {
            bVar24 = true;
LAB_00fca404:
            if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f566c * 4) != 0) && (!bVar24))
            goto LAB_00fca412;
          }
        }
        *(undefined4 *)(DAT_040f3fc0 + 0x1c) = 6;
        *(undefined4 *)(lVar20 + 8) = 0;
        Game_screen::set_active_window((Game_screen *)&game_screen,8);
        goto LAB_00fc9160;
      }
      if ((-1 < DAT_040f5664) && ((&rgl_keys)[DAT_040f5664] != 0)) {
        bVar24 = true;
LAB_00fca326:
        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5664 * 4) != 0) && (!bVar24))
        goto LAB_00fca33c;
      }
    }
    *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 6;
    *(undefined4 *)(lVar20 + 8) = 0;
    Game_screen::set_active_window((Game_screen *)&game_screen,7);
    goto LAB_00fc9160;
  }
LAB_00fc98e7:
  plVar8 = *(long **)(this + 0x168);
  if ((plVar8 != (long *)0x0) &&
     (cVar17 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x10000), cVar17 != '\0')) {
    *(undefined4 *)(cur_game + 0x14464) = 4;
    goto LAB_00fc9143;
  }
  if (*(float *)(cur_game + 0x164e4) == 0.0) {
    (**(code **)(**(long **)(this + 0x1a0) + 0x1c0))();
  }
  else {
    (**(code **)(**(long **)(this + 0x1a0) + 0x1b8))();
  }
  rglWindow_manager::pop_msg_line_que((rglWindow_manager *)&rgl_window_manager);
  if ((*(float *)(cur_game + 0x14448) <= 0.0) || (*(int *)(cur_game + 0x14450) == 0)) {
    (**(code **)(**(long **)(this + 0x1a8) + 0x1b8))();
LAB_00fc9f0c:
    if ((*(float *)(cur_game + 0x14448) <= 0.0) || (*(int *)(cur_game + 0x14450) != 0))
    goto LAB_00fc9f2c;
  }
  else {
    (**(code **)(**(long **)(this + 0x1a8) + 0x1c0))();
    if (((DAT_0449e620 != 0) || (DAT_0449ea20 == 0)) && ((DAT_0449e694 != 0 || (DAT_0449ea94 == 0)))
       ) goto LAB_00fc9f0c;
    *(undefined4 *)(cur_game + 0x14448) = 0;
LAB_00fc9f2c:
    get_map_camera_input(this,param_1);
  }
  update_map_camera(this,param_1);
  pGVar21 = cur_game;
  if (*(float *)(cur_game + 0x14448) <= 0.0) {
    handle_mouse(this);
    pGVar21 = cur_game;
    uVar4 = *(uint *)(cur_game + 0x738);
    this_01 = (rglHash_vector<Party> *)(cur_game + 0x870);
    *(float *)(this + 0x478) = *(float *)(this + 0x478) + param_1;
    *(float *)(this + 0x47c) = *(float *)(this + 0x47c) + param_1;
    *(undefined4 *)(pGVar21 + 0x1430c) = 0;
    lVar20 = rglHash_vector<Party>::operator[](this_01,uVar4);
    if ((((*(int *)(lVar20 + 0x300) == 4) ||
         (lVar20 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738)), *(int *)(lVar20 + 0x300) == 10)) ||
        (lVar20 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738)
                            ), *(int *)(lVar20 + 0x300) == 1)) ||
       ((lVar20 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738)
                            ), *(int *)(lVar20 + 0x300) == 6 ||
        (lVar20 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738)
                            ), *(int *)(lVar20 + 0x300) == 9)))) {
      pGVar21 = cur_game;
      *(undefined4 *)(cur_game + 0x1430c) = 1;
    }
    else {
      pGVar21 = cur_game;
    }
    if ((*(int *)(pGVar21 + 0x19630) == 0) && (_DAT_0449e384 != 0)) {
      if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) {
        lVar20 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar21 + 0x870),*(uint *)(pGVar21 + 0x738));
        *(undefined4 *)(lVar20 + 0x300) = 0;
        this_02 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      *(uint *)(cur_game + 0x738));
        Party::update_behavior(this_02);
        pGVar21 = cur_game;
      }
      *(undefined4 *)(pGVar21 + 0x1430c) = 2;
    }
  }
  Game::tick(pGVar21,param_1);
  local_2e8 = 0x3f800000;
  local_2e0 = 0;
  local_2d8 = 0;
  local_2d4 = 0x3f800000;
  local_2d0 = 0;
  local_2c8 = 0;
  local_2c4 = 0;
  local_2c0 = 0x3f800000;
  local_2b8._0_8_ = 0;
  local_2b8._8_8_ = (ulong)(uint)local_2b8._12_4_ << 0x20;
  fVar25 = (-0.17 / DAT_020c0098) * 10.555058;
  if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
    fVar26 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
    if (1.0 <= fVar26) {
      local_948 = fVar26;
    }
    fVar25 = fVar25 / local_948;
  }
  local_388 = CONCAT44(0xbf8f4959,fVar25);
  local_380 = 0xc083129a;
  local_2b8 = rglMatrix_frame::transform_to_parent
                        ((rglMatrix_frame *)(this + 0x3dc),(rglVec3 *)&local_388);
  local_388 = 0x4108000041080000;
  local_380 = 0x41080000;
  rglMat3::apply_scale_local((rglMat3 *)&local_2e8,(rglVec3 *)&local_388);
  (**(code **)(**(long **)(cur_game + 0x19bc8) + 0xc0))(*(long **)(cur_game + 0x19bc8),&local_2e8);
  pGVar21 = cur_game;
  bVar24 = rgl_config._196_4_ == 0;
  lVar20 = **(long **)(*(long *)(cur_game + 0x19bc8) + 0x120);
  *(undefined4 *)(lVar20 + 0x37c) = 200;
  *(undefined1 *)(lVar20 + 0x3c9) = 0;
  if (((bVar24) || (((DAT_0449e314 == 0 && (DAT_0449e514 == 0)) || (DAT_0449e2e8 == 0)))) ||
     ((DAT_0449e6e8 != 0 || (*(int *)(pGVar21 + 0x19630) != 0)))) {
    if (*(int *)(pGVar21 + 0x19634) == 0) goto LAB_00fc9160;
  }
  else {
    if (*(int *)(pGVar21 + 0x19634) != 0) {
      *(undefined4 *)(pGVar21 + 0x19634) = 0;
      goto LAB_00fc9160;
    }
    *(undefined4 *)(pGVar21 + 0x19634) = 1;
  }
  lVar20 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(pGVar21 + 0x870),*(uint *)(pGVar21 + 0x738));
  fVar25 = *(float *)(lVar20 + 0x14c);
  lVar20 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  __snprintf_chk((double)*(float *)(lVar20 + 0x148),(double)fVar25,local_248,0x200,1,0x200,
                 "Position: %3.2f, %3.2f ;");
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_debug,";-------------------;");
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_debug,local_248);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_debug,";-------------------;");
LAB_00fc9160:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

