// Stats_window::check(float)  Linux 0xf36dc0

/* Stats_window::check(float) */

void Stats_window::check(float param_1)

{
  float fVar1;
  long *plVar2;
  Game *pGVar3;
  FILE *pFVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  _IO_FILE *p_Var8;
  undefined8 uVar9;
  rglString *prVar10;
  long lVar11;
  size_t sVar12;
  uint uVar13;
  char *pcVar14;
  rglString *prVar15;
  ulong uVar16;
  uint uVar17;
  long in_RDI;
  long lVar18;
  long in_FS_OFFSET;
  float extraout_XMM0_Da;
  rglString arStack_134658 [160];
  rglString arStack_1345b8 [160];
  rglString arStack_134518 [160];
  rglString arStack_134478 [160];
  rglString arStack_1343d8 [160];
  rglString arStack_134338 [160];
  rglString arStack_134298 [160];
  rglString arStack_1341f8 [160];
  undefined **ppuStack_134158;
  rglString arStack_134150 [152];
  undefined4 uStack_1340b8;
  char cStack_1340b4;
  int iStack_1340b0;
  undefined1 uStack_1340ac;
  rglString arStack_1340a8 [20];
  int iStack_134094;
  FILE *pFStack_134010;
  undefined1 uStack_134008;
  char cStack_134007;
  char cStack_134006;
  rglString local_4158 [16];
  char local_4148 [256];
  char local_4048 [512];
  char local_3e48 [512];
  char local_3c48 [1024];
  char local_3848 [1024];
  char local_3448 [1024];
  char local_3048 [1024];
  char local_2c48 [1024];
  char local_2848 [1024];
  char local_2448 [1024];
  char local_2048 [1024];
  char local_1c48 [1024];
  char local_1848 [1024];
  char local_1448 [1024];
  char local_1048 [1024];
  int local_c48 [256];
  char local_848 [1024];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(in_RDI + 0x178) != 0) {
    if (*(int *)(in_RDI + 0x17c) == 0) {
      FUN_00edce80(local_848);
      *(undefined4 *)(in_RDI + 0x17c) = 0xffffffff;
      rglIni_file::rglIni_file((rglIni_file *)&ppuStack_134158);
                    /* try { // try from 00f36e3f to 00f36eb4 has its CatchHandler @ 00f38144 */
      p_Var8 = (_IO_FILE *)fcaseopen(local_848,"r");
      if (p_Var8 == (_IO_FILE *)0x0) {
        rgl_snprintf((char *)local_c48,0x104,"");
                    /* try { // try from 00f37c55 to 00f37d3e has its CatchHandler @ 00f38144 */
        Basic_game::fill_character_filename_old(basic_game,local_c48);
        pcVar14 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          );
        prVar10 = (rglString *)(pcVar14 + 8);
        if (*pcVar14 == '\0') {
                    /* try { // try from 00f37e4b to 00f37e4f has its CatchHandler @ 00f38144 */
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar14 + 0x1d0))
          ;
          prVar10 = (rglString *)(pcVar14 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar10 = prVar15;
          }
        }
        pcVar14 = (char *)rglString::char_p(prVar10);
        rgl_snprintf(local_848,0x200,"%s/%s.txt",(char *)local_c48,pcVar14);
        p_Var8 = (_IO_FILE *)fcaseopen(local_848,"r");
        if (p_Var8 == (_IO_FILE *)0x0) {
                    /* try { // try from 00f37e92 to 00f37e96 has its CatchHandler @ 00f38144 */
          rglString::rglString(arStack_134298,"ui_unable_to_open_import_file");
                    /* try { // try from 00f37e9f to 00f37ebb has its CatchHandler @ 00f38151 */
          prVar10 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134298)
          ;
          rglString::rglString(arStack_1341f8,"");
                    /* try { // try from 00f37ec9 to 00f37ecd has its CatchHandler @ 00f3814c */
          Yes_no_window::setup_message(game_screen,arStack_1341f8,prVar10);
          rglString::~rglString(arStack_1341f8);
          rglString::~rglString(arStack_134298);
                    /* try { // try from 00f37ee5 to 00f37ee9 has its CatchHandler @ 00f38144 */
          Game_screen::push_active_window((Game_screen *)&game_screen,0);
        }
        else {
          rglIni_file::read((rglIni_file *)&ppuStack_134158,p_Var8);
          fclose(p_Var8);
          Game::import_character(cur_game,(rglIni_file *)&ppuStack_134158);
          pcVar14 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                            *(long *)(cur_game + 0x141a8));
          prVar10 = (rglString *)(pcVar14 + 8);
          if (*pcVar14 == '\0') {
                    /* try { // try from 00f37f8e to 00f37f92 has its CatchHandler @ 00f38144 */
            prVar15 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar14 + 0x1d0));
            prVar10 = (rglString *)(pcVar14 + 8);
            if (prVar15 != (rglString *)0x0) {
              prVar10 = prVar15;
            }
          }
          uVar9 = rglString::char_p(prVar10);
          rglString::rglString(arStack_134478,"ui_character_playername_imported_successfully");
                    /* try { // try from 00f37d47 to 00f37d53 has its CatchHandler @ 00f3802c */
          prVar10 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134478)
          ;
          pcVar14 = (char *)rglString::char_p(prVar10);
          rgl_snprintf(local_448,0x200,pcVar14,uVar9);
          rglString::~rglString(arStack_134478);
                    /* try { // try from 00f37d89 to 00f37d8d has its CatchHandler @ 00f38144 */
          rglString::rglString(arStack_134338,local_448);
                    /* try { // try from 00f37d9e to 00f37da2 has its CatchHandler @ 00f3806a */
          rglString::rglString(arStack_1343d8,"");
                    /* try { // try from 00f37db0 to 00f37db4 has its CatchHandler @ 00f38065 */
          Yes_no_window::setup_message(game_screen,arStack_1343d8,arStack_134338);
          rglString::~rglString(arStack_1343d8);
          rglString::~rglString(arStack_134338);
                    /* try { // try from 00f37dcc to 00f37dd0 has its CatchHandler @ 00f38144 */
          Game_screen::push_active_window((Game_screen *)&game_screen,0);
        }
      }
      else {
        rglIni_file::read((rglIni_file *)&ppuStack_134158,p_Var8);
        fclose(p_Var8);
        Game::import_character(cur_game,(rglIni_file *)&ppuStack_134158);
        pcVar14 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          );
        prVar10 = (rglString *)(pcVar14 + 8);
        if (*pcVar14 == '\0') {
                    /* try { // try from 00f37ada to 00f37ade has its CatchHandler @ 00f38144 */
          prVar15 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar14 + 0x1d0))
          ;
          prVar10 = (rglString *)(pcVar14 + 8);
          if (prVar15 != (rglString *)0x0) {
            prVar10 = prVar15;
          }
        }
        uVar9 = rglString::char_p(prVar10);
        rglString::rglString(arStack_134658,"ui_character_playername_imported_successfully");
                    /* try { // try from 00f36ebd to 00f36ec9 has its CatchHandler @ 00f3811e */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134658);
        pcVar14 = (char *)rglString::char_p(prVar10);
        rgl_snprintf(local_448,0x200,pcVar14,uVar9);
        rglString::~rglString(arStack_134658);
                    /* try { // try from 00f36eff to 00f36f03 has its CatchHandler @ 00f38144 */
        rglString::rglString(arStack_134518,local_448);
                    /* try { // try from 00f36f14 to 00f36f18 has its CatchHandler @ 00f38027 */
        rglString::rglString(arStack_1345b8,"");
                    /* try { // try from 00f36f26 to 00f36f2a has its CatchHandler @ 00f38095 */
        Yes_no_window::setup_message(game_screen,arStack_1345b8,arStack_134518);
        rglString::~rglString(arStack_1345b8);
        rglString::~rglString(arStack_134518);
                    /* try { // try from 00f36f42 to 00f36f46 has its CatchHandler @ 00f38144 */
        Game_screen::push_active_window((Game_screen *)&game_screen,0);
      }
      prVar10 = local_4158;
      do {
        prVar15 = prVar10 + -0x130;
        rglString::~rglString(prVar10 + -0x98);
        rglString::~rglString(prVar15);
        prVar10 = prVar15;
      } while (prVar15 != (rglString *)&ppuStack_134158);
      goto LAB_00f36f7a;
    }
    plVar2 = *(long **)(in_RDI + 0x160);
    if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
      uVar17 = *(uint *)(plVar2 + 0x1b);
      *(uint *)(plVar2 + 0x1b) = uVar17 & 0xfffeffff;
      bVar5 = (byte)(uVar17 >> 0x10) & 1;
    }
    else {
      bVar5 = (**(code **)(*plVar2 + 0xb8))();
      param_1 = extraout_XMM0_Da;
    }
    if (bVar5 == 0) {
      plVar2 = *(long **)(in_RDI + 0x168);
      if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
        uVar17 = *(uint *)(plVar2 + 0x1b);
        *(uint *)(plVar2 + 0x1b) = uVar17 & 0xfffeffff;
        bVar5 = (byte)(uVar17 >> 0x10) & 1;
      }
      else {
        bVar5 = (**(code **)(*plVar2 + 0xb8))(param_1);
      }
      if (bVar5 == 0) {
        plVar2 = *(long **)(in_RDI + 0x158);
        if (*(code **)(*plVar2 + 0xb8) == rglWidget_base::get_event) {
          uVar17 = *(uint *)(plVar2 + 0x1b);
          *(uint *)(plVar2 + 0x1b) = uVar17 & 0xfffeffff;
          bVar5 = (byte)(uVar17 >> 0x10) & 1;
        }
        else {
          bVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
        }
        if (bVar5 != 0) {
          Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(in_RDI + 0x1c));
        }
        goto LAB_00f36f7a;
      }
      FUN_00edce80(local_848);
      cVar6 = rgl_file_exists(local_848,false);
      pGVar3 = cur_game;
      if (cVar6 == '\0') {
        *(undefined4 *)(in_RDI + 0x178) = 0;
        goto LAB_00f36f7a;
      }
      *(undefined4 *)(in_RDI + 0x178) = 0xffffffff;
      pcVar14 = (char *)((long)*(int *)(pGVar3 + 0x74c) * 0x1070 + *(long *)(pGVar3 + 0x141a8));
      prVar10 = (rglString *)(pcVar14 + 8);
      if (*pcVar14 == '\0') {
        prVar15 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar14 + 0x1d0));
        prVar10 = (rglString *)(pcVar14 + 8);
        if (prVar15 != (rglString *)0x0) {
          prVar10 = prVar15;
        }
      }
      uVar9 = rglString::char_p(prVar10);
      rglString::rglString
                ((rglString *)&ppuStack_134158,
                 "ui_export_file_for_character_playername_already_exists_overwrite_it");
                    /* try { // try from 00f37a19 to 00f37a25 has its CatchHandler @ 00f37fca */
      prVar10 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&ppuStack_134158);
      pcVar14 = (char *)rglString::char_p(prVar10);
      rgl_snprintf(local_448,0x200,pcVar14,uVar9);
      rglString::~rglString((rglString *)&ppuStack_134158);
      rglString::rglString(arStack_1341f8,"ui_no");
                    /* try { // try from 00f37a74 to 00f37a90 has its CatchHandler @ 00f37fd4 */
      prVar10 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1341f8);
      rglString::rglString(arStack_134298,"ui_yes");
                    /* try { // try from 00f37a99 to 00f37ab0 has its CatchHandler @ 00f37fcf */
      prVar15 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134298);
      rglString::rglString((rglString *)&ppuStack_134158,local_448);
                    /* try { // try from 00f37ac4 to 00f37ac8 has its CatchHandler @ 00f38025 */
      Yes_no_window::setup_simple_question
                (game_screen,(rglString *)&ppuStack_134158,prVar15,prVar10,(int *)(in_RDI + 0x178));
LAB_00f370f5:
      rglString::~rglString((rglString *)&ppuStack_134158);
      rglString::~rglString(arStack_134298);
      rglString::~rglString(arStack_1341f8);
      Game_screen::set_active_window((Game_screen *)&game_screen,0);
    }
    else {
      if (rgl_full_mode_activated == 0) {
        rglString::rglString
                  (arStack_1341f8,
                   "ui_mount_and_blade_is_running_in_trial_mode_please_buy_the_game_for_importing_a_character"
                  );
                    /* try { // try from 00f378fd to 00f37921 has its CatchHandler @ 00f3813f */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1341f8);
        rglString::rglString((rglString *)&ppuStack_134158,"");
                    /* try { // try from 00f3792f to 00f37933 has its CatchHandler @ 00f38090 */
        Yes_no_window::setup_message(game_screen,(rglString *)&ppuStack_134158,prVar10);
      }
      else {
        FUN_00edce80(local_848);
        cVar6 = rgl_file_exists(local_848,false);
        if (cVar6 != '\0') {
          *(undefined4 *)(in_RDI + 0x17c) = 0xffffffff;
          rglString::rglString
                    ((rglString *)&ppuStack_134158,
                     "ui_are_you_sure_you_want_to_import_the_character");
                    /* try { // try from 00f37048 to 00f37054 has its CatchHandler @ 00f3808b */
          prVar10 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&ppuStack_134158);
          pcVar14 = (char *)rglString::char_p(prVar10);
          rgl_snprintf(local_448,0x200,pcVar14);
          rglString::~rglString((rglString *)&ppuStack_134158);
          rglString::rglString(arStack_1341f8,"ui_no");
                    /* try { // try from 00f370a0 to 00f370bc has its CatchHandler @ 00f38086 */
          prVar10 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1341f8)
          ;
          rglString::rglString(arStack_134298,"ui_yes");
                    /* try { // try from 00f370c5 to 00f370dc has its CatchHandler @ 00f38081 */
          prVar15 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134298)
          ;
          rglString::rglString((rglString *)&ppuStack_134158,local_448);
                    /* try { // try from 00f370f0 to 00f370f4 has its CatchHandler @ 00f38020 */
          Yes_no_window::setup_simple_question
                    (game_screen,(rglString *)&ppuStack_134158,prVar15,prVar10,
                     (int *)(in_RDI + 0x17c));
          goto LAB_00f370f5;
        }
        rglString::rglString(arStack_1341f8,"ui_unable_to_find_character_import_file");
                    /* try { // try from 00f37be6 to 00f37c0a has its CatchHandler @ 00f38012 */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1341f8);
        rglString::rglString((rglString *)&ppuStack_134158,"");
                    /* try { // try from 00f37c18 to 00f37c1c has its CatchHandler @ 00f3800d */
        Yes_no_window::setup_message(game_screen,(rglString *)&ppuStack_134158,prVar10);
      }
      rglString::~rglString((rglString *)&ppuStack_134158);
      rglString::~rglString(arStack_1341f8);
      Game_screen::push_active_window((Game_screen *)&game_screen,0);
    }
    goto LAB_00f36f7a;
  }
  FUN_00edce80(local_4048);
  *(undefined4 *)(in_RDI + 0x178) = 0xffffffff;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_134158);
  uStack_1340b8 = 0;
  uStack_1340ac = 0;
  uStack_134008 = 1;
  cStack_134007 = '\0';
  cStack_134006 = '\0';
  ppuStack_134158 = &PTR_clear_0141efb0;
                    /* try { // try from 00f37192 to 00f3723a has its CatchHandler @ 00f3809f */
  rglString::operator=(arStack_134150,local_4048);
  pFStack_134010 = (FILE *)fcaseopen(local_4048,"w");
  uStack_134008 = pFStack_134010 == (FILE *)0x0;
  if (!(bool)uStack_134008) {
    cStack_134007 = '\x01';
  }
  lVar18 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
  rgl_snprintf(local_3c48,0x400,"%s = %ld\n"," charfile_version",1);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_3c48);
  rglString::rglString(arStack_134478,(rglString *)(lVar18 + 8));
                    /* try { // try from 00f3723e to 00f3748f has its CatchHandler @ 00f380eb */
  rglString::replace_spaces_with_underscores(arStack_134478);
  pcVar14 = (char *)rglString::char_p(arStack_134478);
  rgl_snprintf(local_3848,0x400,"%s = %s\n","name",pcVar14);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_3848);
  rgl_snprintf(local_3448,0x400,"%s = %ld\n","xp",(ulong)*(uint *)(lVar18 + 0x2d4));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_3448);
  rgl_snprintf(local_3048,0x400,"%s = %ld\n","money",(ulong)*(uint *)(lVar18 + 0x5f0));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_3048);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,"\n");
  rgl_snprintf(local_2c48,0x400,"%s = %ld\n","attribute_points",(ulong)*(uint *)(lVar18 + 0x2e0));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_2c48);
  rgl_snprintf(local_2848,0x400,"%s = %ld\n","skill_points",(ulong)*(uint *)(lVar18 + 0x2dc));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_2848);
  rgl_snprintf(local_2448,0x400,"%s = %ld\n","weapon_points",(ulong)*(uint *)(lVar18 + 0x2e4));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_2448);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,"\n");
  rgl_snprintf(local_2048,0x400,"%s = %ld\n","strength",(ulong)*(uint *)(lVar18 + 0x290));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_2048);
  rgl_snprintf(local_1c48,0x400,"%s = %ld\n","agility",(ulong)*(uint *)(lVar18 + 0x294));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_1c48);
  rgl_snprintf(local_1848,0x400,"%s = %ld\n","intelligence",(ulong)*(uint *)(lVar18 + 0x298));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_1848);
  rgl_snprintf(local_1448,0x400,"%s = %ld\n","charisma",(ulong)*(uint *)(lVar18 + 0x29c));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_1448);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,"\n");
  rglString::rglString(arStack_1343d8);
  prVar10 = (rglString *)(skills + 0x98);
  uVar17 = 0;
  do {
    while( true ) {
                    /* try { // try from 00f374c1 to 00f37539 has its CatchHandler @ 00f380a4 */
      rglString::operator=(arStack_1343d8,prVar10);
      rglString::replace_spaces_with_underscores(arStack_1343d8);
      rglString::convert_to_lowercase(arStack_1343d8);
      uVar13 = *(uint *)(lVar18 + 0x2a0 + (long)((int)uVar17 >> 3) * 4) >>
               (sbyte)((uVar17 & 7) << 2) & 0xf;
      if ((int)*(uint *)(prVar10 + 0x134) < (int)uVar13) {
        uVar13 = *(uint *)(prVar10 + 0x134);
      }
      pcVar14 = (char *)rglString::char_p(arStack_1343d8);
      rgl_snprintf(local_1048,0x400,"%s = %ld\n",pcVar14,(ulong)uVar13);
      rglString::rglString(arStack_134298,local_1048);
                    /* try { // try from 00f37545 to 00f37549 has its CatchHandler @ 00f380e6 */
      rglString::append(arStack_1340a8,arStack_134298);
      rglString::~rglString(arStack_134298);
                    /* try { // try from 00f37564 to 00f37568 has its CatchHandler @ 00f380a4 */
      rglString::rglString(arStack_1341f8," ");
                    /* try { // try from 00f37574 to 00f37578 has its CatchHandler @ 00f38114 */
      rglString::append(arStack_1340a8,arStack_1341f8);
      rglString::~rglString(arStack_1341f8);
      pFVar4 = pFStack_134010;
      if (cStack_1340b4 != '\0') break;
LAB_00f374a8:
      uVar17 = uVar17 + 1;
      prVar10 = prVar10 + 0x1e0;
      if (uVar17 == 0x2a) goto LAB_00f37630;
    }
    if (cStack_134006 != '\0') {
                    /* try { // try from 00f378d3 to 00f378d7 has its CatchHandler @ 00f380a4 */
      rglString::clear(arStack_1340a8);
      goto LAB_00f374a8;
    }
    if ((cStack_134007 == '\0') || (iStack_134094 <= iStack_1340b0)) goto LAB_00f374a8;
    iVar7 = iStack_134094 - iStack_1340b0;
                    /* try { // try from 00f375da to 00f3764e has its CatchHandler @ 00f380a4 */
    lVar11 = rglString::char_p(arStack_1340a8);
    fwrite((void *)(lVar11 + iStack_1340b0),1,(long)iVar7,pFVar4);
    iStack_1340b0 = iStack_134094;
    fflush(pFStack_134010);
    uVar17 = uVar17 + 1;
    prVar10 = prVar10 + 0x1e0;
  } while (uVar17 != 0x2a);
LAB_00f37630:
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,"\n");
  rglString::rglString(arStack_134338);
  uVar16 = 0;
  do {
    FUN_00ebae10(uVar16 & 0xffffffff,local_4148);
                    /* try { // try from 00f37672 to 00f37747 has its CatchHandler @ 00f38119 */
    rglString::operator=(arStack_134338,local_4148);
    rglString::replace_spaces_with_underscores(arStack_134338);
    fVar1 = *(float *)(lVar18 + 0x2b8 + uVar16 * 4);
    pcVar14 = (char *)rglString::char_p(arStack_134338);
    rgl_snprintf((char *)local_c48,0x400,"%s = %ld\n",pcVar14,(long)fVar1 & 0xffffffff);
    rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,(char *)local_c48);
    uVar16 = uVar16 + 1;
  } while (uVar16 != 7);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,"\n");
  rgl_snprintf(local_848,0x400,"%s = %I64x\n","face_key_1",*(undefined8 *)(lVar18 + 0x600));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_848);
  rgl_snprintf(local_448,0x400,"%s = %I64x\n","face_key_2",*(undefined8 *)(lVar18 + 0x608));
  rglIO_text_stream::operator<<((rglIO_text_stream *)&ppuStack_134158,local_448);
  rglString::~rglString(arStack_134338);
  rglString::~rglString(arStack_1343d8);
  rglString::~rglString(arStack_134478);
  pFVar4 = pFStack_134010;
  if (cStack_134007 != '\0') {
    if (cStack_134006 == '\0') {
      if (iStack_134094 <= iStack_1340b0) goto LAB_00f37b9b;
      iVar7 = iStack_134094 - iStack_1340b0;
      lVar18 = rglString::char_p(arStack_1340a8);
      sVar12 = fwrite((void *)(lVar18 + iStack_1340b0),1,(long)iVar7,pFVar4);
      iVar7 = iStack_134094 - iStack_1340b0;
      iStack_1340b0 = iStack_134094;
      fflush(pFStack_134010);
      if ((int)sVar12 == iVar7) goto LAB_00f37b9b;
    }
    else {
                    /* try { // try from 00f37f78 to 00f37f7c has its CatchHandler @ 00f3809f */
      rglString::clear(arStack_1340a8);
LAB_00f37b9b:
      fclose(pFStack_134010);
    }
    uStack_134008 = 1;
    cStack_134007 = '\0';
  }
  pcVar14 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8));
  prVar10 = (rglString *)(pcVar14 + 8);
  if (*pcVar14 == '\0') {
                    /* try { // try from 00f37afe to 00f37ba7 has its CatchHandler @ 00f3809f */
    prVar15 = (rglString *)
              Language_Manager::get_data_text
                        ((Language_Manager *)&language_manager,(rglString *)(pcVar14 + 0x1d0));
    prVar10 = (rglString *)(pcVar14 + 8);
    if (prVar15 != (rglString *)0x0) {
      prVar10 = prVar15;
    }
  }
                    /* try { // try from 00f37799 to 00f377b2 has its CatchHandler @ 00f3809f */
  uVar9 = rglString::char_p(prVar10);
  rglString::rglString(arStack_134658,"ui_character_playername_exported_successfully");
                    /* try { // try from 00f377bb to 00f377c7 has its CatchHandler @ 00f380f5 */
  prVar10 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_134658);
  pcVar14 = (char *)rglString::char_p(prVar10);
  rgl_snprintf(local_3e48,0x200,pcVar14,uVar9);
  rglString::~rglString(arStack_134658);
                    /* try { // try from 00f377fd to 00f37801 has its CatchHandler @ 00f3809f */
  rglString::rglString(arStack_134518,local_3e48);
                    /* try { // try from 00f37812 to 00f37816 has its CatchHandler @ 00f38112 */
  rglString::rglString(arStack_1345b8,"");
                    /* try { // try from 00f37824 to 00f37828 has its CatchHandler @ 00f380f0 */
  Yes_no_window::setup_message(game_screen,arStack_1345b8,arStack_134518);
  rglString::~rglString(arStack_1345b8);
  rglString::~rglString(arStack_134518);
                    /* try { // try from 00f37840 to 00f37844 has its CatchHandler @ 00f3809f */
  Game_screen::push_active_window((Game_screen *)&game_screen,0);
  pFVar4 = pFStack_134010;
  ppuStack_134158 = &PTR_clear_0141eea8;
  if (cStack_134007 != '\0') {
    if (cStack_134006 == '\0') {
      if (iStack_134094 <= iStack_1340b0) goto LAB_00f37881;
      iVar7 = iStack_134094 - iStack_1340b0;
      lVar18 = rglString::char_p(arStack_1340a8);
      sVar12 = fwrite((void *)(lVar18 + iStack_1340b0),1,(long)iVar7,pFVar4);
      iVar7 = iStack_134094 - iStack_1340b0;
      iStack_1340b0 = iStack_134094;
      fflush(pFStack_134010);
      if (iVar7 == (int)sVar12) goto LAB_00f37881;
    }
    else {
      rglString::clear(arStack_1340a8);
LAB_00f37881:
      fclose(pFStack_134010);
    }
    uStack_134008 = 1;
    cStack_134007 = '\0';
  }
  ppuStack_134158 = &PTR_clear_0141bc48;
  rglString::~rglString(arStack_1340a8);
  rglString::~rglString(arStack_134150);
LAB_00f36f7a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

