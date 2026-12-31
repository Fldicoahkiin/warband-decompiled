// Loading_window::do_load(int&, int&, rglString&)  Linux 0xfac940

/* Loading_window::do_load(int&, int&, rglString&) */

undefined8 __thiscall
Loading_window::do_load(Loading_window *this,int *param_1,int *param_2,rglString *param_3)

{
  undefined4 uVar1;
  char cVar2;
  rglString *prVar3;
  char *pcVar4;
  undefined8 uVar5;
  rglIO_Stream *this_00;
  Game *pGVar6;
  long *plVar7;
  Troop *this_01;
  int iVar8;
  long lVar9;
  Game *pGVar10;
  Game *pGVar11;
  long in_FS_OFFSET;
  float fVar12;
  rglString arStack_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=(param_3,"");
  iVar8 = *param_1;
  if (iVar8 == 0) {
    iVar8 = 0;
    if (*(int *)(this + 8) == 1) {
      this_00 = ::operator_new(0x158);
                    /* try { // try from 00facb80 to 00facb84 has its CatchHandler @ 00fad5f4 */
      rglIO_Stream::rglIO_Stream(this_00);
      *(undefined4 *)(this_00 + 0xa0) = 0;
      this_00[0xac] = (rglIO_Stream)0x1;
      this_00[0x150] = (rglIO_Stream)0x1;
      *(undefined8 *)(this_00 + 0x148) = 0;
      *(undefined ***)this_00 = &PTR_clear_0141bd50;
      *(rglIO_Stream **)(this + 0x180) = this_00;
      pcVar4 = (char *)rglString::char_p((rglString *)(this + 0x188));
      cVar2 = rglIO_Input_binary_file_stream::try_open
                        (*(rglIO_Input_binary_file_stream **)(this + 0x180),pcVar4);
      if (cVar2 == '\0') {
        rgl_error("Unable to open found savegame!!!");
      }
      Game_header::load((Game_header *)(this + 0x220),*(rglIO_Stream **)(this + 0x180));
      file_version_no = *(undefined4 *)(this + 0x358);
      iVar8 = *param_1;
    }
    *param_1 = iVar8 + 1;
    rglString::rglString(local_d8,"ui_creating_game");
                    /* try { // try from 00fac9af to 00fac9c6 has its CatchHandler @ 00fad5fa */
    prVar3 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_d8)
    ;
    pcVar4 = (char *)rglString::char_p(prVar3);
    rglString::operator=(param_3,pcVar4);
  }
  else if (iVar8 == 1) {
    pGVar6 = ::operator_new(0x19bd0);
                    /* try { // try from 00faccb0 to 00faccb4 has its CatchHandler @ 00fad5cf */
    Game::Game(pGVar6);
    *(undefined4 *)pGVar6 = 0xffffffff;
    cur_game = pGVar6;
    rglString::operator=((rglString *)(pGVar6 + 8),"");
    pGVar6[0xa4] = (Game)0x0;
    pGVar6[0x755] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x738) = 0;
    *(undefined4 *)(pGVar6 + 0x73c) = 1;
    *(undefined4 *)(pGVar6 + 0x744) = 0;
    pGVar6[0x748] = (Game)0x1;
    pGVar6[0x768] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x14444) = 0x3f800000;
    pGVar6[0x14308] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x1430c) = 1;
    *(undefined4 *)(pGVar6 + 0x164e4) = 0;
    pGVar6[0x14440] = (Game)0x0;
    *(undefined8 *)(pGVar6 + 0x140) = 0;
    *(undefined8 *)(pGVar6 + 0x168) = 0;
    *(undefined4 *)(pGVar6 + 0x14174) = 0;
    pGVar6[0x141e8] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x141f0) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x141ec) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x14558) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x14460) = 0;
    *(undefined4 *)(pGVar6 + 0x778) = 1;
    *(undefined4 *)(pGVar6 + 0x77c) = 1;
    *(undefined4 *)(pGVar6 + 0x194ec) = 0;
    *(undefined4 *)(pGVar6 + 0x194f0) = 0;
    *(undefined4 *)(pGVar6 + 0x19634) = 0;
    *(undefined4 *)(pGVar6 + 0x19630) = 0;
    *(undefined4 *)(pGVar6 + 0x19638) = 0;
    *(undefined4 *)(pGVar6 + 0x19654) = 0x3f800000;
    *(undefined8 *)(pGVar6 + 0x19658) = 0;
    *(undefined4 *)(pGVar6 + 0x197b0) = 0;
    *(undefined4 *)(pGVar6 + 0x1963c) = 0;
    *(undefined4 *)(pGVar6 + 0x19674) = 0;
    *(undefined4 *)(pGVar6 + 0x19678) = 0;
    *(undefined4 *)(pGVar6 + 0x19660) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x19664) = 0xffffffff;
    pGVar6[0x19670] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x19668) = 0xffffffff;
    *(undefined8 *)(pGVar6 + 0x19798) = *(undefined8 *)(pGVar6 + 0x19790);
    *(undefined4 *)(pGVar6 + 0x1966c) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x19738) = 0;
    *(undefined4 *)(pGVar6 + 0x1967c) = 0x40000000;
    *(undefined4 *)(pGVar6 + 0x19684) = 0x40000000;
    *(undefined4 *)(pGVar6 + 0x19680) = 0x40000000;
    *(undefined4 *)(pGVar6 + 0x19688) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x19690) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x1968c) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x19694) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x1969c) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196a0) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196a4) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196a8) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x19698) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196b4) = 0;
    *(undefined4 *)(pGVar6 + 0x196b0) = 0;
    *(undefined4 *)(pGVar6 + 0x196b8) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196bc) = 0;
    *(undefined4 *)(pGVar6 + 0x196c0) = 0;
    *(undefined4 *)(pGVar6 + 0x196c8) = 0;
    *(undefined4 *)(pGVar6 + 0x196cc) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x196d0) = 0;
    *(undefined4 *)(pGVar6 + 0x196d8) = 0;
    *(undefined4 *)(pGVar6 + 0x196dc) = 0;
    *(undefined4 *)(pGVar6 + 0x196e0) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x1978c) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x197a8) = 0;
    *(undefined4 *)(pGVar6 + 0x197ac) = 0;
    *(undefined4 *)(pGVar6 + 0x14468) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x1446c) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x14470) = 0;
    *(undefined4 *)(pGVar6 + 0x14474) = 0;
    *(undefined4 *)(pGVar6 + 0x14478) = 0;
    *(undefined4 *)(pGVar6 + 0x1447c) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x14480) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x141b4) = 0;
    *(undefined4 *)(pGVar6 + 0x141b8) = 0xfffe7960;
    *(undefined4 *)(pGVar6 + 0x141bc) = 0xfffe7960;
    pGVar6[0x141c4] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x141c0) = 0;
    *(undefined4 *)(pGVar6 + 0x141d0) = 0;
    *(undefined4 *)(pGVar6 + 0x141d4) = 0;
    *(undefined4 *)(pGVar6 + 0x141d8) = 0;
    *(undefined4 *)(pGVar6 + 0x14458) = 0;
    *(undefined4 *)(pGVar6 + 0x1445c) = 100;
    *(undefined4 *)(pGVar6 + 0x14448) = 0xc1200000;
    *(undefined4 *)(pGVar6 + 0x1444c) = 0;
    *(undefined4 *)(pGVar6 + 0x14450) = 0;
    *(undefined4 *)(pGVar6 + 0x14454) = 0;
    pGVar6[0x754] = (Game)0x0;
    *(undefined4 *)(pGVar6 + 0x141cc) = 0x14;
    *(undefined4 *)(pGVar6 + 0x141e4) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x76c) = 0;
    *(undefined4 *)(pGVar6 + 0x770) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x19890) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x141e0) = 1;
    *(undefined4 *)(pGVar6 + 0x144ac) = 0x3f000000;
    *(undefined4 *)(pGVar6 + 0x144b0) = 0x3f000000;
    *(undefined4 *)(pGVar6 + 0x144b4) = 0x42c80000;
    *(undefined4 *)(pGVar6 + 0x144b8) = 0;
    fVar12 = (float)rgl_cur_msec;
    *(undefined4 *)(pGVar6 + 0x197b4) = 0;
    *(undefined4 *)(pGVar6 + 0x197b8) = 0;
    *(undefined4 *)(pGVar6 + 0x197bc) = 0;
    *(undefined4 *)(pGVar6 + 0x197c0) = 0;
    *(undefined4 *)(pGVar6 + 0x197c4) = 0;
    *(undefined4 *)(pGVar6 + 0x197c8) = 0;
    *(undefined4 *)(pGVar6 + 0x14464) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x197cc) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x197f0) = 0;
    *(undefined4 *)(pGVar6 + 0x197f4) = 0;
    *(undefined8 *)(pGVar6 + 0x820) = *(undefined8 *)(pGVar6 + 0x818);
    *(undefined4 *)(pGVar6 + 0x197ec) = 0xffffffff;
    *(undefined4 *)(pGVar6 + 0x198a8) = 0;
    *(undefined4 *)(pGVar6 + 0x198ac) = 0;
    *(float *)(pGVar6 + 0x144bc) = fVar12 / 100000.0;
    pGVar10 = pGVar6 + 0x198b0;
    do {
      pGVar11 = pGVar10 + 0x98;
      rglString::clear((rglString *)pGVar10);
      pGVar6[0x19ba8] = (Game)0x0;
      pGVar10 = pGVar11;
    } while (pGVar6 + 0x19ba8 != pGVar11);
    *(undefined4 *)(pGVar6 + 0x194f4) = 0;
    *(undefined4 *)(pGVar6 + 0x19640) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x19644) = 0x3f800000;
    *(undefined4 *)(pGVar6 + 0x19648) = 0x3f800000;
    *(long *)(pGVar6 + 0x14300) = (&rgl_cur_msec)[*(int *)(pGVar6 + 0x142f8)];
    pGVar10 = cur_game;
    uVar1 = *(undefined4 *)(this + 0x368);
    prVar3 = (rglString *)(cur_game + 0xa8);
    cur_game[0xa4] = (Game)(*(int *)(this + 8) - 2U < 3);
    *(undefined4 *)pGVar10 = uVar1;
    rglString::operator=(prVar3,(rglString *)selected_module_name);
    pGVar6 = cur_game;
    *(undefined4 *)(pGVar10 + 0x74c) = 0;
    *(undefined4 *)(pGVar10 + 0x750) = 1;
    *(undefined4 *)(pGVar10 + 0x738) = 0;
    *(undefined4 *)(pGVar10 + 0x744) = 0;
    pGVar10[0x748] = (Game)0x1;
    *(undefined4 *)(pGVar10 + 0x740) = 2;
    *(undefined4 *)(pGVar10 + 0x758) = 0;
    *(undefined4 *)(pGVar10 + 0x75c) = 0;
    *(undefined4 *)(pGVar10 + 0x760) = 0;
    *(undefined4 *)(pGVar10 + 0x764) = 0;
    pGVar6[0x194e8] = (Game)0x1;
    *param_1 = *param_1 + 1;
    rglString::rglString(local_d8,"ui_loading_setting_data");
                    /* try { // try from 00fad26b to 00fad282 has its CatchHandler @ 00fad5ca */
    prVar3 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_d8)
    ;
    pcVar4 = (char *)rglString::char_p(prVar3);
    rglString::operator=(param_3,pcVar4);
  }
  else if (iVar8 == 2) {
    Game::load_module_data(cur_game,DAT_040f3dac);
    if (*(int *)(this + 8) == 1) {
      rglString::rglString(local_d8,(rglString *)(this + 0x2b8));
                    /* try { // try from 00fad4d2 to 00fad4d6 has its CatchHandler @ 00fad602 */
      rglString::operator=
                ((rglString *)
                 ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 8),
                 local_d8);
      rglString::~rglString(local_d8);
      rglString::operator=((rglString *)(cur_game + 8),(rglString *)(this + 0x220));
    }
    *param_1 = *param_1 + 1;
    rglString::rglString(local_d8,"ui_loading_savegame_file");
                    /* try { // try from 00fad366 to 00fad37d has its CatchHandler @ 00fad600 */
    prVar3 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_d8)
    ;
    pcVar4 = (char *)rglString::char_p(prVar3);
    rglString::operator=(param_3,pcVar4);
  }
  else if (iVar8 == 3) {
    iVar8 = 3;
    if (*(int *)(this + 8) == 1) {
      Game::load_state(cur_game,*(rglIO_Stream **)(this + 0x180));
      plVar7 = *(long **)(this + 0x180);
      if (*(code **)(*plVar7 + 0x110) == rglIO_Input_binary_file_stream::close) {
        *(undefined1 *)(plVar7 + 0x2a) = 1;
LAB_00fad563:
        *plVar7 = (long)&PTR_clear_0141bc48;
        rglString::~rglString((rglString *)(plVar7 + 0x16));
        rglString::~rglString((rglString *)(plVar7 + 1));
        ::operator_delete(plVar7);
      }
      else {
        (**(code **)(*plVar7 + 0x110))(plVar7);
        plVar7 = *(long **)(this + 0x180);
        if (plVar7 != (long *)0x0) goto LAB_00fad563;
      }
      *(undefined8 *)(this + 0x180) = 0;
      iVar8 = *param_1;
    }
    *param_1 = iVar8 + 1;
    rglString::rglString(local_d8,"ui_loading_map_file");
                    /* try { // try from 00fad2be to 00fad2d5 has its CatchHandler @ 00fad5f6 */
    prVar3 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_d8)
    ;
    pcVar4 = (char *)rglString::char_p(prVar3);
    rglString::operator=(param_3,pcVar4);
  }
  else {
    if (iVar8 != 4) {
      if (iVar8 == 5) {
        iVar8 = 5;
        if (2 < *(int *)(this + 8) - 2U) {
          Game::init_map();
          iVar8 = *param_1;
        }
        *param_1 = iVar8 + 1;
        rglString::rglString(local_d8,"ui_launching_game");
                    /* try { // try from 00fad463 to 00fad47a has its CatchHandler @ 00fad5fe */
        prVar3 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        pcVar4 = (char *)rglString::char_p(prVar3);
        rglString::operator=(param_3,pcVar4);
        rglString::~rglString(local_d8);
        rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Init_map complete.\n");
        uVar5 = 0;
        goto LAB_00fac9d1;
      }
      uVar5 = 1;
      if (iVar8 != 6) goto LAB_00fac9d1;
      cur_meta_mission._20_4_ = 0;
      cur_meta_mission._324_4_ = 0;
      cur_meta_mission._312_4_ = 0;
      cur_meta_mission._16_4_ = 0;
      cur_meta_mission._8_4_ = 0xffffffff;
      cur_meta_mission._0_4_ = 0xffffffff;
      cur_meta_mission._4_4_ = 0xffffffff;
      cur_meta_mission._316_4_ = 0xffffffff;
      cur_meta_mission._320_4_ = 0xffffffff;
      cur_meta_mission._36_4_ = 0;
      cur_meta_mission._28_4_ = 0;
      cur_meta_mission._12_4_ = 0xffffffff;
      cur_meta_mission._340_4_ = 0xffffffff;
      cur_meta_mission._344_4_ = 0xffffffff;
      cur_meta_mission._348_4_ = 0xffffffff;
      cur_meta_mission._60_4_ = 0;
      cur_meta_mission._360_4_ = 0;
      cur_meta_mission._704_4_ = 0;
      cur_meta_mission._708_4_ = 0;
      cur_meta_mission[0x2c8] = 0;
      cur_meta_mission[0x40] = 0;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"init_meta_mission complete.\n");
      if (2 < *(int *)(this + 8) - 2U) {
        Game::launch(cur_game);
        basic_game[0x78c0] = 1;
      }
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"launch complete.\n");
      *param_1 = *param_1 + 1;
      rglString::rglString(local_d8,"ui_finished");
                    /* try { // try from 00facb52 to 00facb69 has its CatchHandler @ 00fad5f8 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
      pcVar4 = (char *)rglString::char_p(prVar3);
      rglString::operator=(param_3,pcVar4);
      goto LAB_00fac9c7;
    }
    if ((*(int *)(this + 8) - 2U < 3) || (*(int *)(this + 8) == 0)) {
      Game::start_new(cur_game);
      Network_manager::init_num_bits_required((Network_manager *)&network_manager);
      if (2 < *(int *)(this + 8) - 2U) goto LAB_00facc28;
      rglString::rglString(arStack_178,"ui_player");
                    /* try { // try from 00fad3c3 to 00fad3da has its CatchHandler @ 00fad609 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_178);
      rglString::rglString(local_d8,prVar3);
                    /* try { // try from 00fad3fe to 00fad402 has its CatchHandler @ 00fad604 */
      rglString::operator=
                ((rglString *)
                 ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 8),
                 local_d8);
      rglString::~rglString(local_d8);
      rglString::~rglString(arStack_178);
      if (2 < *(int *)(this + 8) - 2U) goto LAB_00facc28;
    }
    else {
LAB_00facc28:
      Game::load_map_data(cur_game);
    }
    pGVar10 = cur_game;
    lVar9 = 0;
    iVar8 = 0;
    if (0 < *(int *)(cur_game + 0x141b0)) {
      do {
        this_01 = (Troop *)(lVar9 + *(long *)(pGVar10 + 0x141a8));
        if (((byte)this_01[0x268] & 0x10) == 0) {
          Troop::equip_slots(this_01,-1,0,false,false);
        }
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + 0x1070;
      } while (iVar8 < *(int *)(pGVar10 + 0x141b0));
    }
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"load_map_data complete.\n");
    *param_1 = *param_1 + 1;
    rglString::rglString(local_d8,"ui_initializing_map");
                    /* try { // try from 00fad308 to 00fad31f has its CatchHandler @ 00fad5fc */
    prVar3 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_d8)
    ;
    pcVar4 = (char *)rglString::char_p(prVar3);
    rglString::operator=(param_3,pcVar4);
  }
LAB_00fac9c7:
  rglString::~rglString(local_d8);
  uVar5 = 0;
LAB_00fac9d1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

