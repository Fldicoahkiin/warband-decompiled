// Initial_window::activate()  Linux 0xfa5aa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Initial_window::activate() */

void __thiscall Initial_window::activate(Initial_window *this)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  char cVar5;
  undefined8 uVar6;
  rglString *prVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  FILE *__stream;
  rglContainer_widget *this_00;
  rglMesh *prVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  undefined8 *puVar15;
  long in_FS_OFFSET;
  byte bVar16;
  int local_b04;
  float local_ae8;
  float local_ae4;
  float local_ae0;
  float local_adc;
  undefined4 local_ad8;
  undefined4 local_ad4;
  rglString local_a38 [160];
  undefined4 local_998;
  undefined4 local_994;
  undefined4 local_8f8;
  undefined4 local_8f4;
  undefined4 local_858;
  undefined4 local_854;
  undefined4 local_850;
  char local_7b8 [64];
  int local_778 [68];
  char local_668 [272];
  undefined8 local_558;
  undefined8 local_550 [33];
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  bVar16 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglSound_manager::set_mood((rglSound_manager *)rgl_sound_manager,0x400000);
  clear_image_loading_memory_pool();
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_858,"initial");
                    /* try { // try from 00fa5afe to 00fa5b02 has its CatchHandler @ 00fa6df6 */
  uVar6 = widget_create_root_window((rglString *)&local_858,false);
  *(undefined8 *)(this + 0x150) = uVar6;
  rglString::~rglString((rglString *)&local_858);
  DAT_020c011d = 1;
  _DAT_020c0120 = 0xff000000;
  DAT_020b5081 = 1;
  DAT_020b5082 = 1;
  if (module_ini_options._448_4_ == 0) {
    *(undefined8 *)(this + 0x1a0) = 0;
  }
  else {
    local_adc = 0.0;
    local_ae0 = 0.0;
    local_ae4 = -1.0;
    local_ae8 = -1.0;
    rglString::rglString((rglString *)&local_858,"ui_start_tutorial");
                    /* try { // try from 00fa66f7 to 00fa66fb has its CatchHandler @ 00fa6de3 */
    rglString::rglString((rglString *)&local_8f8,"tutorial_button");
                    /* try { // try from 00fa672f to 00fa6733 has its CatchHandler @ 00fa6e26 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                       (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
    *(undefined8 *)(this + 0x1a0) = uVar6;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
  }
  if (module_ini_options._452_4_ == 0) {
    *(undefined8 *)(this + 0x1a8) = 0;
    *(undefined8 *)(this + 0x1b8) = 0;
  }
  else {
    local_adc = 0.0;
    local_ae0 = 0.0;
    local_ae4 = -1.0;
    local_ae8 = -1.0;
    rglString::rglString((rglString *)&local_858,"ui_start_a_new_game");
                    /* try { // try from 00fa65ad to 00fa65b1 has its CatchHandler @ 00fa6dea */
    rglString::rglString((rglString *)&local_8f8,"start_new_game_button");
                    /* try { // try from 00fa65f8 to 00fa65fc has its CatchHandler @ 00fa6e37 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                       (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
    *(undefined8 *)(this + 0x1a8) = uVar6;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
    local_adc = 0.0;
    local_ae0 = 0.0;
    local_ae4 = -1.0;
    local_ae8 = -1.0;
    rglString::rglString((rglString *)&local_858,"ui_restore_a_saved_game");
                    /* try { // try from 00fa665c to 00fa6660 has its CatchHandler @ 00fa6ddc */
    rglString::rglString((rglString *)&local_8f8,"resume_game_button");
                    /* try { // try from 00fa6686 to 00fa668a has its CatchHandler @ 00fa6de1 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                       (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
    *(undefined8 *)(this + 0x1b8) = uVar6;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
  }
  uVar4 = module_ini_options._460_4_;
  if (module_ini_options._456_4_ == 0) {
    *(undefined8 *)(this + 0x1b0) = 0;
    if (uVar4 == 0) goto LAB_00fa5ba9;
LAB_00fa64cb:
    local_adc = 0.0;
    local_ae0 = 0.0;
    local_ae4 = -1.0;
    local_ae8 = -1.0;
    rglString::rglString((rglString *)&local_858,"ui_custom_battle");
                    /* try { // try from 00fa650c to 00fa6510 has its CatchHandler @ 00fa6e28 */
    rglString::rglString((rglString *)&local_8f8,"custom_battle_button");
                    /* try { // try from 00fa6544 to 00fa6548 has its CatchHandler @ 00fa6df4 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                       (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
    *(undefined8 *)(this + 0x1c0) = uVar6;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
  }
  else {
    local_adc = 0.0;
    local_ae0 = 0.0;
    local_ae4 = -1.0;
    local_ae8 = -1.0;
    rglString::rglString((rglString *)&local_858,"ui_multiplayer");
                    /* try { // try from 00fa6460 to 00fa6464 has its CatchHandler @ 00fa6def */
    rglString::rglString((rglString *)&local_8f8,"multiplayer_button");
                    /* try { // try from 00fa6498 to 00fa649c has its CatchHandler @ 00fa6de8 */
    uVar6 = widget_create_transparent_button
                      (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                       (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
    *(undefined8 *)(this + 0x1b0) = uVar6;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
    if (module_ini_options._460_4_ != 0) goto LAB_00fa64cb;
LAB_00fa5ba9:
    *(undefined8 *)(this + 0x1c0) = 0;
  }
  local_adc = 0.0;
  local_ae0 = 0.0;
  local_ae4 = -1.0;
  local_ae8 = -1.0;
  rglString::rglString((rglString *)&local_858,"ui_options");
                    /* try { // try from 00fa5bf6 to 00fa5bfa has its CatchHandler @ 00fa6da1 */
  rglString::rglString((rglString *)&local_8f8,"options_button");
                    /* try { // try from 00fa5c48 to 00fa5c4c has its CatchHandler @ 00fa6dab */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                     (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
  *(undefined8 *)(this + 0x1c8) = uVar6;
  rglString::~rglString((rglString *)&local_8f8);
  rglString::~rglString((rglString *)&local_858);
  local_adc = 0.0;
  local_ae0 = 0.0;
  local_ae4 = -1.0;
  local_ae8 = -1.0;
  rglString::rglString((rglString *)&local_858,"ui_credits");
                    /* try { // try from 00fa5cad to 00fa5cb1 has its CatchHandler @ 00fa6da6 */
  rglString::rglString((rglString *)&local_8f8,"credits_button");
                    /* try { // try from 00fa5cd7 to 00fa5cdb has its CatchHandler @ 00fa6e11 */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                     (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
  *(undefined8 *)(this + 0x1d0) = uVar6;
  rglString::~rglString((rglString *)&local_8f8);
  rglString::~rglString((rglString *)&local_858);
  local_adc = 0.0;
  local_ae0 = 0.0;
  local_ae4 = -1.0;
  local_ae8 = -1.0;
  rglString::rglString((rglString *)&local_858,"ui_exit_to_windows");
                    /* try { // try from 00fa5d3d to 00fa5d41 has its CatchHandler @ 00fa6e15 */
  rglString::rglString((rglString *)&local_8f8,"quit_button");
                    /* try { // try from 00fa5d67 to 00fa5d6b has its CatchHandler @ 00fa6e13 */
  uVar6 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                     (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,(int *)&local_adc);
  *(undefined8 *)(this + 0x1d8) = uVar6;
  rglString::~rglString((rglString *)&local_8f8);
  rglString::~rglString((rglString *)&local_858);
  iVar14 = DAT_040f3f64;
  plVar12 = *(long **)(this + 0x1b0);
  if ((plVar12 != (long *)0x0) && (rgl_full_mode_activated == 0)) {
    if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar12 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar12 + 0x1c8))();
      iVar14 = DAT_040f3f64;
    }
  }
  if (iVar14 < 0) {
    plVar12 = *(long **)(this + 0x1c0);
    if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
      *(undefined1 *)((long)plVar12 + 0x222) = 0;
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    }
    else {
      (**(code **)(*plVar12 + 0x1c8))();
    }
  }
  local_adc = 0.0;
  local_ae0 = 0.0;
  local_ae4 = -1.0;
  local_ae8 = -1.0;
  rglString::rglString((rglString *)&local_858,"warrider_logo");
                    /* try { // try from 00fa5df5 to 00fa5df9 has its CatchHandler @ 00fa6e1a */
  rglString::rglString((rglString *)&local_8f8,"game_logo");
                    /* try { // try from 00fa5e26 to 00fa5e2a has its CatchHandler @ 00fa6e24 */
  uVar6 = widget_create_image(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                              (rglString *)&local_858,&local_ae8,&local_ae4,&local_ae0,&local_adc);
  *(undefined8 *)(this + 0x1f0) = uVar6;
  rglString::~rglString((rglString *)&local_8f8);
  rglString::~rglString((rglString *)&local_858);
  rgl_snprintf(local_7b8,0x40,"%d.%d%d%d",1,1,7,4);
  rglString::rglString((rglString *)&local_858,"ui_version_value");
                    /* try { // try from 00fa5e99 to 00fa5ea5 has its CatchHandler @ 00fa6e1f */
  prVar7 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_858)
  ;
  pcVar8 = (char *)rglString::char_p(prVar7);
  rgl_snprintf(local_448,0x200,pcVar8,local_7b8);
  rglString::~rglString((rglString *)&local_858);
  local_adc = 0.0;
  local_ae0 = -1.0;
  local_ae4 = -1.0;
  rglString::rglString((rglString *)&local_858,local_448);
                    /* try { // try from 00fa5f08 to 00fa5f0c has its CatchHandler @ 00fa6e02 */
  rglString::rglString((rglString *)&local_8f8,"version_info");
                    /* try { // try from 00fa5f2c to 00fa5f30 has its CatchHandler @ 00fa6e00 */
  uVar6 = widget_create_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_8f8,
                             (rglString *)&local_858,&local_ae4,&local_ae0,&local_adc);
  *(undefined8 *)(this + 0x1e0) = uVar6;
  rglString::~rglString((rglString *)&local_8f8);
  rglString::~rglString((rglString *)&local_858);
  if ((0 < module_version_no) &&
     (cVar5 = rglString::operator!=((rglString *)selected_module_name,"Native"), cVar5 != '\0')) {
    rglString::rglString((rglString *)&local_858,"initial_module_version_info_position_x");
                    /* try { // try from 00fa6903 to 00fa6907 has its CatchHandler @ 00fa6d0a */
    iVar14 = rglIni_file::find_key((rglIni_file *)game_variables_ini,(rglString *)&local_858);
    rglString::~rglString((rglString *)&local_858);
    if (-1 < iVar14) {
      iVar14 = module_version_no / 100;
      if (module_version_no == iVar14 * 100) {
        rgl_snprintf(local_248,0x40,"%d.%d",module_version_no / 1000,iVar14 % 10);
      }
      else {
        rgl_snprintf(local_248,0x40,"%d.%d%d%d",module_version_no / 1000,iVar14 % 10,
                     (module_version_no / 10) % 10,module_version_no % 10);
      }
      rglString::rglString((rglString *)&local_ad8,(rglString *)selected_module_name);
                    /* try { // try from 00fa69ed to 00fa69f1 has its CatchHandler @ 00fa6ce5 */
      rglString::rglString(local_a38," ");
                    /* try { // try from 00fa6a00 to 00fa6a04 has its CatchHandler @ 00fa6ce0 */
      rglString::append((rglString *)&local_ad8,local_a38);
      rglString::~rglString(local_a38);
                    /* try { // try from 00fa6a20 to 00fa6a24 has its CatchHandler @ 00fa6ce5 */
      rglString::rglString((rglString *)&local_998,"ui_version_value");
                    /* try { // try from 00fa6a2d to 00fa6a39 has its CatchHandler @ 00fa6d82 */
      prVar7 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_998);
      pcVar8 = (char *)rglString::char_p(prVar7);
      rgl_snprintf(local_448,0x200,pcVar8,local_248);
      rglString::~rglString((rglString *)&local_998);
                    /* try { // try from 00fa6a65 to 00fa6a69 has its CatchHandler @ 00fa6ce5 */
      rglString::rglString((rglString *)&local_8f8,local_448);
                    /* try { // try from 00fa6a74 to 00fa6a78 has its CatchHandler @ 00fa6d7d */
      rglString::append((rglString *)&local_ad8,(rglString *)&local_8f8);
      rglString::~rglString((rglString *)&local_8f8);
      local_adc = 0.0;
      local_ae0 = -1.0;
      local_ae4 = -1.0;
                    /* try { // try from 00fa6aab to 00fa6aaf has its CatchHandler @ 00fa6ce5 */
      rglString::rglString((rglString *)&local_858,"module_version_info");
                    /* try { // try from 00fa6ad7 to 00fa6adb has its CatchHandler @ 00fa6d65 */
      uVar6 = widget_create_text(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_858,
                                 (rglString *)&local_ad8,&local_ae4,&local_ae0,&local_adc);
      *(undefined8 *)(this + 0x1e8) = uVar6;
      rglString::~rglString((rglString *)&local_858);
      rglString::~rglString((rglString *)&local_ad8);
      goto LAB_00fa5f83;
    }
  }
  *(undefined8 *)(this + 0x1e8) = 0;
LAB_00fa5f83:
  pcVar8 = (char *)rglString::char_p((rglString *)selected_module_name);
  *(undefined4 *)(this + 0x1f8) = 0xffffffff;
  iVar14 = 0;
  local_b04 = 0;
  do {
    rgl_snprintf((char *)local_778,0x104,"");
    local_adc = 3.64338e-43;
    Basic_game::fill_personal_savegames_filename(basic_game,local_778);
    rgl_snprintf(local_248,0x200,"%s%s",(char *)local_778,pcVar8);
    __strcpy_chk(local_668,local_248,0x104);
    local_558 = 0;
    puVar15 = local_550;
    for (lVar13 = 0x1f; lVar13 != 0; lVar13 = lVar13 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + (ulong)bVar16 * -2 + 1;
    }
    *(undefined4 *)puVar15 = 0;
    pcVar9 = strtok(local_668,"/");
    if (pcVar9 != (char *)0x0) {
      piVar10 = __errno_location();
      do {
        __strcat_chk(&local_558,"/",0x104);
        __strcat_chk(&local_558,pcVar9,0x104);
        mkdir((char *)&local_558,0x1ff);
        strerror(*piVar10);
        pcVar9 = strtok((char *)0x0,"/");
      } while (pcVar9 != (char *)0x0);
    }
    rgl_snprintf(local_248,0x200,"%s%s/sg%d%d.sav",(char *)local_778,pcVar8,0,iVar14);
    __stream = (FILE *)fcaseopen(local_248,"r");
    if (__stream == (FILE *)0x0) {
      if (*(int *)(this + 0x1f8) == -1) {
        *(int *)(this + 0x1f8) = iVar14;
      }
    }
    else {
      fclose(__stream);
      *(int *)(local_a38 + (long)local_b04 * 4) = iVar14;
      local_b04 = local_b04 + 1;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 9);
  if ((*(int *)(this + 0x1f8) == -1) && (plVar12 = *(long **)(this + 0x1a8), plVar12 != (long *)0x0)
     ) {
    if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
      *(undefined1 *)((long)plVar12 + 0x222) = 0;
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    }
    else {
      (**(code **)(*plVar12 + 0x1c8))();
    }
  }
  cVar5 = rglString::operator!=((rglString *)selected_module_name,"Native");
  if (cVar5 != '\0') {
    Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0x12);
  }
  iVar14 = DAT_040f3f4c;
  if (-1 < DAT_040f3f4c) {
    plVar12 = *(long **)(this + 0x150);
    *(undefined4 *)(this + 0x198) = 0xffffffff;
    *(int *)(this + 0x170) = iVar14;
    rglString::rglString((rglString *)&local_858,"_presentation");
                    /* try { // try from 00fa61bf to 00fa61c3 has its CatchHandler @ 00fa6d0f */
    rglString::operator+
              ((rglString *)&local_8f8,(rglString *)(plVar12 + 99),(rglString *)&local_858);
                    /* try { // try from 00fa61c9 to 00fa61cd has its CatchHandler @ 00fa6e0f */
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00fa61d7 to 00fa61db has its CatchHandler @ 00fa6e07 */
    rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_8f8);
    *(rglContainer_widget **)(this + 400) = this_00;
    rglString::~rglString((rglString *)&local_8f8);
    rglString::~rglString((rglString *)&local_858);
    (**(code **)(**(long **)(this + 400) + 0xf0))(*(long **)(this + 400),(long)plVar12 + 0x1b4);
    plVar1 = *(long **)(this + 400);
    uVar6 = *(undefined8 *)((long)plVar12 + 0x1a4);
    plVar2 = (long *)plVar1[0x5d];
    *(undefined8 *)((long)plVar1 + 0x1ac) = uVar6;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)((long)plVar1 + 0x1a4) = uVar6;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
    }
    (**(code **)(*plVar1 + 0xe8))(plVar1);
    *(undefined4 *)(this + 0x174) =
         *(undefined4 *)((long)*(int *)(this + 0x170) * 0xc0 + presentation_manager + 0x98);
    lVar13 = *plVar12;
    *(undefined4 *)(*(long *)(this + 400) + 0x3c8) = 0x42c80000;
    (**(code **)(lVar13 + 0x1e8))(plVar12);
    lVar13 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar13 + 0xb8)) {
      pcVar3 = *(code **)(**(long **)(this + 400) + 0x120);
      uVar6 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar13 + 0xb8));
      (*pcVar3)(*(undefined8 *)(this + 400),0,uVar6);
      lVar13 = (long)*(int *)(this + 0x170) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this + 0x158;
    *(undefined8 *)(this + 0x180) = (&rgl_cur_msec)[*(int *)(this + 0x178)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar13 + 0xa0),-0x3c);
  }
  if (*(int *)(this + 0x170) < 1) {
    rglString::rglString((rglString *)&local_8f8,"main_menu_background");
                    /* try { // try from 00fa67ae to 00fa67b2 has its CatchHandler @ 00fa6db3 */
    rglString::rglString((rglString *)&local_998,"mesh_");
                    /* try { // try from 00fa67c0 to 00fa67c4 has its CatchHandler @ 00fa6e2d */
    rglString::operator+(&local_858,(rglString *)&local_998,(rglString *)&local_8f8);
    if (0 < DAT_0215b308) {
      lVar13 = 0;
      iVar14 = 0;
      do {
                    /* try { // try from 00fa6817 to 00fa681b has its CatchHandler @ 00fa6e32 */
        cVar5 = rglString::same_as((rglString *)(lVar13 + game_mesh_manager + 0xa8),
                                   (rglString *)&local_858);
        if (cVar5 != '\0') {
          rglString::~rglString((rglString *)&local_858);
          rglString::~rglString((rglString *)&local_998);
          rglString::~rglString((rglString *)&local_8f8);
          if (iVar14 < 0) goto LAB_00fa6b6d;
          prVar11 = (rglMesh *)
                    Game_mesh_manager::get_mesh_via_copy
                              ((Game_mesh_manager *)&game_mesh_manager,iVar14);
          goto LAB_00fa6853;
        }
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 0x168;
      } while (iVar14 < DAT_0215b308);
    }
    rglString::~rglString((rglString *)&local_858);
    rglString::~rglString((rglString *)&local_998);
    rglString::~rglString((rglString *)&local_8f8);
LAB_00fa6b6d:
    rglString::rglString((rglString *)&local_858,"main_menu_nord");
                    /* try { // try from 00fa6b8a to 00fa6b8e has its CatchHandler @ 00fa6d6a */
    prVar11 = (rglMesh *)
              rglResource_manager::search_mesh
                        ((rglResource_manager *)rgl_rm,(rglString *)&local_858);
    rglString::~rglString((rglString *)&local_858);
    if (prVar11 == (rglMesh *)0x0) {
      if (activate()::warning_shown == '\0') {
        rgl_warning("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                    ,"main_menu_background","main_menu_nord");
      }
      prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00fa6c3e to 00fa6c42 has its CatchHandler @ 00fa6d35 */
      rglMesh::rglMesh(prVar11);
      uVar6 = rglResource_manager::get_default_material((rglResource_manager *)rgl_rm);
      *(undefined8 *)(prVar11 + 0x150) = uVar6;
      local_adc = -NAN;
      local_8f8 = 0x3f800000;
      local_8f4 = 0x3f800000;
      local_998 = 0;
      local_994 = 0;
      local_ad8 = 0x3f800000;
      local_ad4 = 0x3f800000;
      local_858 = 0;
      local_854 = 0;
      local_850 = 0;
      rglMesh::add_rectangle
                (prVar11,(rglVec3 *)&local_858,(rglVec2 *)&local_ad8,(rglVec2 *)&local_998,
                 (rglVec2 *)&local_8f8,(uint *)&local_adc);
    }
    else {
      if (activate()::warning_shown == '\0') {
        plVar12 = (long *)rglIO_text_stream::operator<<
                                    ((rglIO_text_stream *)&rgl_log,
                                     "\nWARNING: This module does not have a valid \"");
        plVar12 = (long *)(**(code **)(*plVar12 + 0x20))(plVar12,"main_menu_background");
        plVar12 = (long *)(**(code **)(*plVar12 + 0x20))(plVar12,"\" mesh, loading default \"");
        plVar12 = (long *)(**(code **)(*plVar12 + 0x20))(plVar12,"main_menu_nord");
        (**(code **)(*plVar12 + 0x20))(plVar12,"\" mesh!\n");
      }
      prVar11 = (rglMesh *)rglMesh::create_copy(prVar11);
    }
    activate()::warning_shown = '\x01';
LAB_00fa6853:
    if (prVar11 != (rglMesh *)0x0) {
      (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,prVar11);
    }
  }
  cVar5 = rglConfig::get_use_vertex_shaders((rglConfig *)rgl_config);
  if ((cVar5 != '\0') && (rgl_config._8_4_ == 0)) {
    rgl_post_warning_line("The selected module does not support DirectX 7 mode!");
  }
  if (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8) != (rglMesh *)0x0) {
    local_858 = 0x3f800000;
    local_854 = 0x3f4020c5;
    local_8f8 = 0;
    local_8f4 = 0;
    rglMesh::rescale_mesh_2d
              (*(rglMesh **)(*(long *)(this + 0x150) + 0x1c8),(rglVec2 *)&local_8f8,
               (rglVec2 *)&local_858);
  }
  basic_game._32304_4_ = 0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

