// Multiplayer_client_window::join_server(int const&)  Linux 0xf34bd0

/* Multiplayer_client_window::join_server(int const&) */

void __thiscall Multiplayer_client_window::join_server(Multiplayer_client_window *this,int *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Yes_no_window *pYVar5;
  char cVar6;
  rglString *prVar7;
  char *pcVar8;
  rglString *prVar9;
  FILE *pFVar10;
  rglString *prVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  uint uVar15;
  long in_FS_OFFSET;
  rglString local_1a68 [160];
  rglString local_19c8 [160];
  rglString local_1928 [160];
  rglString local_1888 [160];
  rglString local_17e8 [160];
  rglString local_1748 [160];
  rglString local_16a8 [160];
  rglString local_1608 [160];
  rglString local_1568 [160];
  rglString local_14c8 [160];
  rglString local_1428 [160];
  rglString local_1388 [160];
  rglString local_12e8 [160];
  rglString local_1248 [160];
  rglString local_11a8 [160];
  rglString local_1108 [160];
  rglString local_1068 [160];
  rglString local_fc8 [160];
  rglString local_f28 [160];
  rglString local_e88 [160];
  rglString local_de8 [160];
  rglString local_d48 [20];
  int local_d34;
  rglString local_ca8 [160];
  rglString local_c08 [160];
  rglString local_b68 [160];
  rglString local_ac8 [160];
  rglString local_a28 [160];
  rglString local_988 [160];
  rglString local_8e8 [160];
  char local_848 [2056];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_044de818 == '\0') {
    mbnet_initialize();
  }
  prVar7 = (rglString *)(this + 0x268);
  DAT_044de818 = 1;
  rglString::rglString
            (local_8e8,
             (rglString *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(this + 0x1b0) + 6000) +
                                           (long)*param_1 * 8) + 0x3b0) + 0x40) + 0x318));
                    /* try { // try from 00f34c54 to 00f34c58 has its CatchHandler @ 00f359ca */
  rglString::operator=(prVar7,local_8e8);
  rglString::~rglString(local_8e8);
  rglString::rglString(local_1a68,prVar7);
                    /* try { // try from 00f34c80 to 00f34c84 has its CatchHandler @ 00f35931 */
  rglString::rglString(local_19c8,(rglString *)selected_module_name);
                    /* try { // try from 00f34c8d to 00f34c91 has its CatchHandler @ 00f35b9c */
  cVar6 = is_item_from_workshop(local_19c8);
  rglString::~rglString(local_19c8);
  if (cVar6 != '\0') {
    rglString::rglString(local_1928,(rglString *)selected_module_name);
                    /* try { // try from 00f34f42 to 00f34f46 has its CatchHandler @ 00f35a1c */
    get_title_of_workshop_item(local_1888,local_1928);
                    /* try { // try from 00f34f54 to 00f34f58 has its CatchHandler @ 00f35a12 */
    rglString::operator=((rglString *)selected_module_name,local_1888);
    rglString::~rglString(local_1888);
    rglString::~rglString(local_1928);
    is_selected_module_from_steam = 1;
  }
  if (0 < num_modules) {
    puVar13 = module_dirs;
    iVar14 = 0;
    do {
                    /* try { // try from 00f34ce7 to 00f34ceb has its CatchHandler @ 00f35931 */
      rglString::rglString(local_17e8,(rglString *)puVar13);
                    /* try { // try from 00f34cfc to 00f34d00 has its CatchHandler @ 00f359c5 */
      get_path_of_workshop_item(local_1748,local_17e8);
                    /* try { // try from 00f34d0c to 00f34d10 has its CatchHandler @ 00f35988 */
      cVar6 = rglString::operator==(prVar7,local_1748);
      rglString::~rglString(local_1748);
      rglString::~rglString(local_17e8);
      if (cVar6 != '\0') {
                    /* try { // try from 00f34d3b to 00f34e27 has its CatchHandler @ 00f35931 */
        rglString::operator=(local_1a68,(rglString *)puVar13);
        break;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 0x98;
    } while (iVar14 < num_modules);
  }
  cVar6 = rglString::same_as((rglString *)selected_module_name,prVar7);
  if (cVar6 == '\0') {
    basic_game[0x7f6c] = 0;
                    /* try { // try from 00f34f94 to 00f34f98 has its CatchHandler @ 00f35931 */
    rglString::rglString(local_16a8,"ui_incompatible_module");
                    /* try { // try from 00f34fa6 to 00f34fbf has its CatchHandler @ 00f35a17 */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_16a8);
    rglString::rglString(local_1608,"Incompatible Module");
                    /* try { // try from 00f34fd2 to 00f34fd6 has its CatchHandler @ 00f359cf */
    Yes_no_window::setup_message(game_screen,local_1608,prVar7);
    rglString::~rglString(local_1608);
    rglString::~rglString(local_16a8);
                    /* try { // try from 00f34ff8 to 00f34ffc has its CatchHandler @ 00f35931 */
    Game_screen::set_active_window((Game_screen *)&game_screen,0);
  }
  else {
    lVar1 = *(long *)(*(long *)(*(long *)(*(long *)(this + 0x1b0) + 6000) + (long)*param_1 * 8) +
                     0x3b0);
    iVar14 = *(int *)(*(long *)(lVar1 + 0x10) + 0x314);
    if (compatible_multiplayer_version_no == iVar14) {
      iVar14 = *(int *)(*(long *)(lVar1 + 0x18) + 0x314);
      if (compatible_module_version_no == iVar14) {
                    /* try { // try from 00f355d9 to 00f355dd has its CatchHandler @ 00f35931 */
        rglString::rglString(local_d48);
                    /* try { // try from 00f355e8 to 00f3563a has its CatchHandler @ 00f35a75 */
        cVar6 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
        if (cVar6 == '\0') {
          cVar6 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
          if (cVar6 == '\0') {
            pFVar10 = (FILE *)Basic_game::open_personal_common_file
                                        ((Basic_game *)basic_game,"serial_key","r");
            if (pFVar10 != (FILE *)0x0) {
              fscanf(pFVar10,"%s",local_848);
              rglString::rglString(local_b68,local_848);
                    /* try { // try from 00f358d9 to 00f358dd has its CatchHandler @ 00f35ad4 */
              rglString::append(local_d48,local_b68);
              rglString::~rglString(local_b68);
                    /* try { // try from 00f358ee to 00f358f2 has its CatchHandler @ 00f35a75 */
              fclose(pFVar10);
            }
          }
          else {
            pFVar10 = (FILE *)Basic_game::open_personal_common_file
                                        ((Basic_game *)basic_game,"serial_key_vc","r");
            if (pFVar10 != (FILE *)0x0) {
              fscanf(pFVar10,"%s",local_848);
              rglString::rglString(local_c08,local_848);
                    /* try { // try from 00f356f7 to 00f356fb has its CatchHandler @ 00f35a8f */
              rglString::append(local_d48,local_c08);
              rglString::~rglString(local_c08);
                    /* try { // try from 00f3570c to 00f35748 has its CatchHandler @ 00f35a75 */
              fclose(pFVar10);
            }
          }
        }
        else {
          pFVar10 = (FILE *)Basic_game::open_personal_common_file
                                      ((Basic_game *)basic_game,"serial_key_nw","r");
          if (pFVar10 != (FILE *)0x0) {
            fscanf(pFVar10,"%s",local_848);
            rglString::rglString(local_ca8,local_848);
                    /* try { // try from 00f35646 to 00f3564a has its CatchHandler @ 00f35aa6 */
            rglString::append(local_d48,local_ca8);
            rglString::~rglString(local_ca8);
                    /* try { // try from 00f3565b to 00f356eb has its CatchHandler @ 00f35a75 */
            fclose(pFVar10);
          }
        }
        if (local_d34 < 0x10) {
          *(undefined4 *)(this + 0x374) = 0xffffffff;
          rglString::rglString(local_988,"ui_cancel");
                    /* try { // try from 00f35756 to 00f35771 has its CatchHandler @ 00f35b32 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_988);
          rglString::rglString(local_a28,"ui_ok");
                    /* try { // try from 00f35782 to 00f3579b has its CatchHandler @ 00f35a82 */
          prVar9 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_a28);
          rglString::rglString(local_8e8,"ui_plase_enter_your_serial_key");
                    /* try { // try from 00f357a9 to 00f357ad has its CatchHandler @ 00f35a9c */
          rglString::rglString(local_ac8,"ui_serial_key_caption");
                    /* try { // try from 00f357be to 00f35818 has its CatchHandler @ 00f35a68 */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_ac8);
          pYVar5 = game_screen;
          rglString::operator=((rglString *)(game_screen + 0x318),prVar11);
          rglString::operator=((rglString *)(pYVar5 + 0x20),local_8e8);
          rglString::operator=((rglString *)(pYVar5 + 0x3b0),prVar9);
          rglString::operator=((rglString *)(pYVar5 + 0x448),prVar7);
          if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00f35900 to 00f3592b has its CatchHandler @ 00f35a68 */
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
            Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          }
          *(undefined4 *)(pYVar5 + 8) = 6;
          *(Multiplayer_client_window **)(pYVar5 + 0x1b0) = this + 0x374;
          *(Multiplayer_client_window **)(pYVar5 + 0x1c0) = this + 0x378;
          rglString::~rglString(local_ac8);
          rglString::~rglString(local_8e8);
          rglString::~rglString(local_a28);
          rglString::~rglString(local_988);
                    /* try { // try from 00f3587f to 00f358cd has its CatchHandler @ 00f35a75 */
          Game_screen::set_active_window((Game_screen *)&game_screen,0);
        }
        else {
          *(undefined4 *)(this + 0x310) = 0;
          *(undefined4 *)(this + 0x260) = 1;
        }
        rglString::~rglString(local_d48);
        goto LAB_00f34eea;
      }
      basic_game[0x7f6c] = 0;
      if (compatible_module_version_no < iVar14) {
        iVar2 = module_version_no / 10;
        iVar12 = module_version_no % 10;
        iVar3 = module_version_no / 100;
        iVar4 = module_version_no / 1000;
                    /* try { // try from 00f354ab to 00f354af has its CatchHandler @ 00f35931 */
        rglString::rglString(local_1108,"ui_download_module_new_version_question");
                    /* try { // try from 00f354bd to 00f354c9 has its CatchHandler @ 00f35a58 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_1108);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_848,0x800,pcVar8,(ulong)(uint)(iVar14 / 1000),
                     (ulong)(uint)((iVar14 / 100) % 10),(ulong)(uint)((iVar14 / 10) % 10),
                     iVar14 % 10,iVar4,(ulong)(uint)(iVar3 % 10),(ulong)(uint)(iVar2 % 10),iVar12);
        rglString::~rglString(local_1108);
                    /* try { // try from 00f3552e to 00f35532 has its CatchHandler @ 00f35931 */
        rglString::rglString(local_fc8,"ui_no");
                    /* try { // try from 00f35540 to 00f35559 has its CatchHandler @ 00f35a50 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_fc8);
        rglString::rglString(local_1068,"ui_yes");
                    /* try { // try from 00f35567 to 00f3557e has its CatchHandler @ 00f35a48 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_1068);
        rglString::rglString(local_f28,local_848);
                    /* try { // try from 00f35597 to 00f3559b has its CatchHandler @ 00f35a40 */
        Yes_no_window::setup_simple_question
                  (game_screen,local_f28,prVar9,prVar7,(int *)(this + 0x304));
        rglString::~rglString(local_f28);
        rglString::~rglString(local_1068);
        rglString::~rglString(local_fc8);
      }
      if (iVar14 < compatible_module_version_no) {
        iVar2 = module_version_no / 10;
        uVar15 = module_version_no % 10;
        iVar3 = module_version_no / 100;
        iVar4 = module_version_no / 1000;
                    /* try { // try from 00f35142 to 00f35146 has its CatchHandler @ 00f35931 */
        rglString::rglString(local_e88,"ui_download_module_old_version_question");
                    /* try { // try from 00f35154 to 00f35160 has its CatchHandler @ 00f35a8a */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_e88);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_848,0x800,pcVar8,(ulong)(uint)(iVar14 / 1000),
                     (ulong)(uint)((iVar14 / 100) % 10),(ulong)(uint)((iVar14 / 10) % 10),
                     iVar14 % 10,iVar4,(ulong)(uint)(iVar3 % 10),(ulong)(uint)(iVar2 % 10),
                     (ulong)uVar15);
        rglString::~rglString(local_e88);
                    /* try { // try from 00f351b8 to 00f351bc has its CatchHandler @ 00f35931 */
        rglString::rglString(local_d48,local_848);
                    /* try { // try from 00f351ca to 00f351ce has its CatchHandler @ 00f35aa4 */
        rglString::rglString(local_de8,"");
                    /* try { // try from 00f351e1 to 00f351e5 has its CatchHandler @ 00f35a70 */
        Yes_no_window::setup_message(game_screen,local_de8,local_d48);
        rglString::~rglString(local_de8);
        rglString::~rglString(local_d48);
      }
    }
    else {
      basic_game[0x7f6c] = 0;
      if (iVar14 < 0x497) {
        if (iVar14 != 0x496) {
          rglString::rglString(local_12e8,"ui_download_mb_old_version_question");
                    /* try { // try from 00f34e35 to 00f34e41 has its CatchHandler @ 00f35936 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_12e8);
          pcVar8 = (char *)rglString::char_p(prVar7);
          rgl_snprintf(local_848,0x800,pcVar8,(ulong)(uint)(iVar14 / 1000),
                       (ulong)(uint)((iVar14 / 100) % 10),(ulong)(uint)((iVar14 / 10) % 10),
                       (ulong)(uint)(iVar14 % 10),1,1,7,4);
          rglString::~rglString(local_12e8);
                    /* try { // try from 00f34e91 to 00f34e95 has its CatchHandler @ 00f35931 */
          rglString::rglString(local_11a8,local_848);
                    /* try { // try from 00f34ea3 to 00f34ea7 has its CatchHandler @ 00f35983 */
          rglString::rglString(local_1248,"");
                    /* try { // try from 00f34ebf to 00f34ec3 has its CatchHandler @ 00f359d4 */
          Yes_no_window::setup_message(game_screen,local_1248,local_11a8);
          rglString::~rglString(local_1248);
          rglString::~rglString(local_11a8);
        }
      }
      else {
                    /* try { // try from 00f35281 to 00f35285 has its CatchHandler @ 00f35931 */
        rglString::rglString(local_1568,"ui_download_mb_new_version_question");
                    /* try { // try from 00f35293 to 00f3529f has its CatchHandler @ 00f35afa */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_1568);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_848,0x800,pcVar8,(ulong)(uint)(iVar14 / 1000),
                     (ulong)(uint)((iVar14 / 100) % 10),(ulong)(uint)((iVar14 / 10) % 10),
                     (ulong)(uint)(iVar14 % 10),1,1,7,4);
        rglString::~rglString(local_1568);
                    /* try { // try from 00f352f6 to 00f352fa has its CatchHandler @ 00f35931 */
        rglString::rglString(local_1428,"ui_no");
                    /* try { // try from 00f35308 to 00f35321 has its CatchHandler @ 00f35a7a */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_1428);
        rglString::rglString(local_14c8,"ui_yes");
                    /* try { // try from 00f3532f to 00f35346 has its CatchHandler @ 00f35a94 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_14c8);
        rglString::rglString(local_1388,local_848);
                    /* try { // try from 00f3535f to 00f35363 has its CatchHandler @ 00f35a60 */
        Yes_no_window::setup_simple_question
                  (game_screen,local_1388,prVar9,prVar7,(int *)(this + 0x308));
        rglString::~rglString(local_1388);
        rglString::~rglString(local_14c8);
        rglString::~rglString(local_1428);
      }
    }
                    /* try { // try from 00f34ee5 to 00f34f31 has its CatchHandler @ 00f35931 */
    Game_screen::set_active_window((Game_screen *)&game_screen,0);
  }
LAB_00f34eea:
  rglString::~rglString(local_1a68);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

