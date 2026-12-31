// Multiplayer_client_window::activate()  Linux 0xf7abd0

/* Multiplayer_client_window::activate() */

void __thiscall Multiplayer_client_window::activate(Multiplayer_client_window *this)

{
  uint *puVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  Server_info *pSVar5;
  Server_info *pSVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  rglMesh *prVar10;
  rglWidget_base *this_00;
  rglContainer_widget *this_01;
  long lVar11;
  long lVar12;
  int iVar13;
  Server_info *pSVar14;
  ulong uVar15;
  long lVar16;
  long in_FS_OFFSET;
  undefined4 uVar17;
  undefined4 uVar18;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_188;
  undefined4 local_184;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  *(undefined4 *)(this + 0x374) = 0xffffffff;
  *(undefined4 *)(this + 0x410) = 0xffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=((rglString *)(this + 0x1c0),"");
  *(undefined4 *)(this + 600) = 0xffffffff;
  *(undefined4 *)(this + 0x1b8) = 0xffffffff;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x300) = 0xffffffff;
  *(undefined4 *)(this + 0x304) = 0xffffffff;
  *(undefined4 *)(this + 0x308) = 0xffffffff;
  *(undefined4 *)(this + 0x264) = 0xffffffff;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x370) = 0xc2c80000;
  DAT_040f30c8 = 0xffffffff;
  DAT_040f30d8 = 0xffffffff;
  DAT_040f30f0 = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString(local_d8,"multiplayer_client");
                    /* try { // try from 00f7accf to 00f7acd3 has its CatchHandler @ 00f7c453 */
  uVar9 = widget_create_root_window(local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar9;
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString(local_d8,"mp_ui_bg");
                    /* try { // try from 00f7ad15 to 00f7ad2f has its CatchHandler @ 00f7c44e */
  prVar10 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  (*pcVar2)(*(undefined8 *)(this + 0x150),0,uVar9);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_back");
                    /* try { // try from 00f7ad59 to 00f7ad5d has its CatchHandler @ 00f7c449 */
  rglString::rglString(local_178,"exit_button");
                    /* try { // try from 00f7ad82 to 00f7ad86 has its CatchHandler @ 00f7c447 */
  uVar9 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x158) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_connect");
                    /* try { // try from 00f7adc3 to 00f7adc7 has its CatchHandler @ 00f7c445 */
  rglString::rglString(local_178,"connect_button");
                    /* try { // try from 00f7adec to 00f7adf0 has its CatchHandler @ 00f7c443 */
  uVar9 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x160) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_refresh");
                    /* try { // try from 00f7ae2d to 00f7ae31 has its CatchHandler @ 00f7c441 */
  rglString::rglString(local_178,"search_button");
                    /* try { // try from 00f7ae56 to 00f7ae5a has its CatchHandler @ 00f7c43f */
  uVar9 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x198) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_cancel");
                    /* try { // try from 00f7ae97 to 00f7ae9b has its CatchHandler @ 00f7c559 */
  rglString::rglString(local_178,"cancel_button");
                    /* try { // try from 00f7aec0 to 00f7aec4 has its CatchHandler @ 00f7c554 */
  uVar9 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x1a0) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_add_to_favorites");
                    /* try { // try from 00f7af01 to 00f7af05 has its CatchHandler @ 00f7c54f */
  rglString::rglString(local_178,"add_to_fav_button");
                    /* try { // try from 00f7af2a to 00f7af2e has its CatchHandler @ 00f7c54a */
  uVar9 = widget_create_longer_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x168) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_remove_from_favorites");
                    /* try { // try from 00f7af6b to 00f7af6f has its CatchHandler @ 00f7c4dc */
  rglString::rglString(local_178,"remove_from_fav_button");
                    /* try { // try from 00f7af94 to 00f7af98 has its CatchHandler @ 00f7c4d7 */
  uVar9 = widget_create_longer_button
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x170) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  plVar3 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar3 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar3 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0x1b8))();
  }
  plVar3 = *(long **)(this + 0x170);
  if (*(code **)(*plVar3 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar3 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0x1b8))();
  }
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_server_password");
                    /* try { // try from 00f7b050 to 00f7b054 has its CatchHandler @ 00f7c545 */
  rglString::rglString(local_178,"password_text");
                    /* try { // try from 00f7b08c to 00f7b090 has its CatchHandler @ 00f7c540 */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x180) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 0.0;
  local_1a0 = 0.0;
  local_1a4 = 0.0;
  local_1a8 = -1.0;
  local_1ac = -1.0;
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f7b0ff to 00f7b103 has its CatchHandler @ 00f7c53b */
  rglString::rglString(local_178,"password_textbox");
                    /* try { // try from 00f7b132 to 00f7b136 has its CatchHandler @ 00f7c536 */
  uVar9 = widget_create_text_box_simple
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,&local_1ac,
                     &local_1a8,&local_1a4,&local_1a0,(int *)&local_19c);
  *(undefined8 *)(this + 0x178) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_source");
                    /* try { // try from 00f7b193 to 00f7b197 has its CatchHandler @ 00f7c531 */
  rglString::rglString(local_178,"list_type_text");
                    /* try { // try from 00f7b1ba to 00f7b1be has its CatchHandler @ 00f7c52c */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 400) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"list_type_combo");
                    /* try { // try from 00f7b228 to 00f7b22c has its CatchHandler @ 00f7c527 */
  uVar9 = widget_create_combo_button
                    (*(rglContainer_widget **)(this + 0x150),local_d8,&local_1a4,&local_1a0,
                     &local_19c);
  *(undefined8 *)(this + 0x188) = uVar9;
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString(local_d8,"ui_internet");
                    /* try { // try from 00f7b26e to 00f7b27e has its CatchHandler @ 00f7c522 */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x188),uVar9);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString(local_d8,"ui_local_area_network");
                    /* try { // try from 00f7b2b9 to 00f7b2c9 has its CatchHandler @ 00f7c48d */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x188),uVar9);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString(local_d8,"ui_favorites");
                    /* try { // try from 00f7b304 to 00f7b314 has its CatchHandler @ 00f7c488 */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x188),uVar9);
  rglString::~rglString(local_d8);
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f7b35c to 00f7b360 has its CatchHandler @ 00f7c492 */
  rglString::rglString(local_178,"info_text");
                    /* try { // try from 00f7b383 to 00f7b387 has its CatchHandler @ 00f7c46c */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x1a8) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  lVar16 = (long)multiplayer_data;
  *(undefined4 *)(this + 0x30c) = 0xffffffff;
  lVar16 = lVar16 * 0x118 + DAT_03117e28;
  iVar8 = 2;
  if (*(int *)(lVar16 + 0xf0) < 3) {
    iVar8 = *(int *)(lVar16 + 0xf0);
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  (**(code **)(**(long **)(this + 0x188) + 0x88))(*(long **)(this + 0x188),iVar8);
  this_00 = ::operator_new(0x318);
                    /* try { // try from 00f7b406 to 00f7b40a has its CatchHandler @ 00f7c467 */
  rglWidget_base::rglWidget_base(this_00);
  *(rglWidget_base **)(this + 0x368) = this_00;
  rglString::rglString(local_d8,"server_filter_checkbox_background_pos_y");
                    /* try { // try from 00f7b42f to 00f7b44c has its CatchHandler @ 00f7c462 */
  uVar17 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"server_filter_checkbox_background_pos_x");
                    /* try { // try from 00f7b459 to 00f7b488 has its CatchHandler @ 00f7c45d */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  local_184 = uVar17;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x368),(rglVec2 *)&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x368) + 0xf0);
  rglString::rglString(local_d8,"server_filter_checkbox_background_size_y");
                    /* try { // try from 00f7b4cf to 00f7b4ec has its CatchHandler @ 00f7c458 */
  uVar17 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"server_filter_checkbox_background_size_x");
                    /* try { // try from 00f7b4f9 to 00f7b525 has its CatchHandler @ 00f7c4b6 */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  local_184 = uVar17;
  (*pcVar2)(*(undefined8 *)(this + 0x368),&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x368) + 0x120);
  rglString::rglString(local_d8,"ui_server_filter_button");
                    /* try { // try from 00f7b56c to 00f7b586 has its CatchHandler @ 00f7c4b1 */
  prVar10 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  (*pcVar2)(*(undefined8 *)(this + 0x368),0,uVar9);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x368));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_server_filter");
                    /* try { // try from 00f7b5e5 to 00f7b5e9 has its CatchHandler @ 00f7c4ac */
  rglString::rglString(local_178,"server_filter_checkbox");
                    /* try { // try from 00f7b60c to 00f7b610 has its CatchHandler @ 00f7c4a7 */
  uVar9 = widget_create_check_box
                    (*(rglContainer_widget **)(this + 0x150),local_178,local_d8,&local_1a4,
                     &local_1a0,&local_19c);
  *(undefined8 *)(this + 800) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 800) + 0x88))
            (*(long **)(this + 800),*(undefined4 *)(lVar16 + 0xf4));
  rglString::rglString(local_d8,"server_filter_panel");
                    /* try { // try from 00f7b65d to 00f7b661 has its CatchHandler @ 00f7c483 */
  this_01 = ::operator_new(0x3d0);
                    /* try { // try from 00f7b66f to 00f7b673 has its CatchHandler @ 00f7c47b */
  rglContainer_widget::rglContainer_widget(this_01,local_d8);
  *(rglContainer_widget **)(this + 0x328) = this_01;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"server_filter_panel_pos_y");
                    /* try { // try from 00f7b6a4 to 00f7b6c1 has its CatchHandler @ 00f7c476 */
  uVar17 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"server_filter_panel_pos_x");
                    /* try { // try from 00f7b6ce to 00f7b719 has its CatchHandler @ 00f7c471 */
  uVar18 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  plVar3 = *(long **)(this + 0x328);
  plVar4 = (long *)plVar3[0x5d];
  *(undefined4 *)((long)plVar3 + 0x1ac) = uVar18;
  *(undefined4 *)(plVar3 + 0x36) = uVar17;
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = *(undefined8 *)((long)plVar3 + 0x1ac);
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x328) + 0xf0);
  rglString::rglString(local_d8,"server_filter_panel_size_y");
                    /* try { // try from 00f7b767 to 00f7b784 has its CatchHandler @ 00f7c513 */
  uVar17 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"server_filter_panel_size_x");
                    /* try { // try from 00f7b791 to 00f7b7bd has its CatchHandler @ 00f7c51d */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  local_184 = uVar17;
  (*pcVar2)(*(undefined8 *)(this + 0x328),&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"ui_server_filter_panel");
                    /* try { // try from 00f7b7f3 to 00f7b7ff has its CatchHandler @ 00f7c518 */
  prVar10 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
  prVar10 = (rglMesh *)rglMesh::create_copy(prVar10);
  rglString::~rglString(local_d8);
  if (prVar10[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90(prVar10);
  }
  (**(code **)(**(long **)(this + 0x328) + 0x120))(*(long **)(this + 0x328),0,prVar10);
  rglString::rglString(local_d8,"server_filter_panel_size_y");
                    /* try { // try from 00f7b855 to 00f7b872 has its CatchHandler @ 00f7c431 */
  uVar17 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_d8);
  rglString::rglString(local_178,"server_filter_panel_size_x");
                    /* try { // try from 00f7b87f to 00f7b8c5 has its CatchHandler @ 00f7c435 */
  local_188 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_178);
  local_198 = 0;
  local_194 = 0;
  local_184 = uVar17;
  rglMesh::rescale_mesh_2d(prVar10,(rglVec2 *)&local_198,(rglVec2 *)&local_188);
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x328));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_has_players");
                    /* try { // try from 00f7b930 to 00f7b934 has its CatchHandler @ 00f7c433 */
  rglString::rglString(local_178,"has_players_checkbox");
                    /* try { // try from 00f7b957 to 00f7b95b has its CatchHandler @ 00f7c42d */
  uVar9 = widget_create_check_box
                    (*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                     &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x330) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x330) + 0x88))
            (*(long **)(this + 0x330),*(undefined4 *)(lVar16 + 0xf8));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_is_password_free");
                    /* try { // try from 00f7b9cd to 00f7b9d1 has its CatchHandler @ 00f7c42b */
  rglString::rglString(local_178,"is_password_free_checkbox");
                    /* try { // try from 00f7b9f4 to 00f7b9f8 has its CatchHandler @ 00f7c429 */
  uVar9 = widget_create_check_box
                    (*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                     &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x338) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x338) + 0x88))
            (*(long **)(this + 0x338),*(undefined4 *)(lVar16 + 0x100));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_is_version_compatible");
                    /* try { // try from 00f7ba6a to 00f7ba6e has its CatchHandler @ 00f7c427 */
  rglString::rglString(local_178,"is_version_compatible_checkbox");
                    /* try { // try from 00f7ba91 to 00f7ba95 has its CatchHandler @ 00f7c405 */
  uVar9 = widget_create_check_box
                    (*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                     &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x340) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x340) + 0x88))
            (*(long **)(this + 0x340),*(undefined4 *)(lVar16 + 0x110));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_ping_limit");
                    /* try { // try from 00f7bb07 to 00f7bb0b has its CatchHandler @ 00f7c3d1 */
  rglString::rglString(local_178,"ping_limit_label");
                    /* try { // try from 00f7bb2e to 00f7bb32 has its CatchHandler @ 00f7c3d3 */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x348) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 1.12104e-44;
  (**(code **)(**(long **)(this + 0x348) + 0x110))(*(long **)(this + 0x348),&local_19c);
  pcVar2 = *(code **)(**(long **)(this + 0x348) + 0x198);
  rglString::rglString(local_178,":");
                    /* try { // try from 00f7bbb7 to 00f7bbbb has its CatchHandler @ 00f7c3cc */
  rglString::operator+(local_d8,(rglString *)(*(long *)(this + 0x348) + 0x230),local_178);
                    /* try { // try from 00f7bbca to 00f7bbcb has its CatchHandler @ 00f7c507 */
  (*pcVar2)(*(undefined8 *)(this + 0x348),local_d8);
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  (**(code **)(**(long **)(this + 0x348) + 0x178))();
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ui_game_type");
                    /* try { // try from 00f7bc2f to 00f7bc33 has its CatchHandler @ 00f7c502 */
  rglString::rglString(local_178,"game_type_label");
                    /* try { // try from 00f7bc56 to 00f7bc5a has its CatchHandler @ 00f7c509 */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x350) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 1.12104e-44;
  (**(code **)(**(long **)(this + 0x350) + 0x110))(*(long **)(this + 0x350),&local_19c);
  pcVar2 = *(code **)(**(long **)(this + 0x350) + 0x198);
  rglString::rglString(local_178,":");
                    /* try { // try from 00f7bcdf to 00f7bce3 has its CatchHandler @ 00f7c4d2 */
  rglString::operator+(local_d8,(rglString *)(*(long *)(this + 0x350) + 0x230),local_178);
                    /* try { // try from 00f7bcf2 to 00f7bcf3 has its CatchHandler @ 00f7c4ca */
  (*pcVar2)(*(undefined8 *)(this + 0x350),local_d8);
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  (**(code **)(**(long **)(this + 0x350) + 0x178))();
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"ping_limit_combo_label");
                    /* try { // try from 00f7bd66 to 00f7bd6a has its CatchHandler @ 00f7c4c5 */
  uVar9 = widget_create_combo_label
                    (*(rglContainer_widget **)(this + 0x328),local_d8,&local_1a4,&local_1a0,
                     &local_19c);
  *(undefined8 *)(this + 0x358) = uVar9;
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x358) + 0x208);
  rglString::rglString(local_d8,"ui_off2");
                    /* try { // try from 00f7bdac to 00f7bdbc has its CatchHandler @ 00f7c4c0 */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x358),uVar9);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x358) + 0x208);
  rglString::rglString(local_d8,"75");
                    /* try { // try from 00f7bdf9 to 00f7bdfa has its CatchHandler @ 00f7c4bb */
  (*pcVar2)(*(undefined8 *)(this + 0x358),local_d8);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x358) + 0x208);
  rglString::rglString(local_d8,"100");
                    /* try { // try from 00f7be37 to 00f7be38 has its CatchHandler @ 00f7c43d */
  (*pcVar2)(*(undefined8 *)(this + 0x358),local_d8);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x358) + 0x208);
  rglString::rglString(local_d8,"150");
                    /* try { // try from 00f7be75 to 00f7be76 has its CatchHandler @ 00f7c43b */
  (*pcVar2)(*(undefined8 *)(this + 0x358),local_d8);
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x358) + 0x208);
  rglString::rglString(local_d8,"200");
                    /* try { // try from 00f7beb3 to 00f7beb4 has its CatchHandler @ 00f7c439 */
  (*pcVar2)(*(undefined8 *)(this + 0x358),local_d8);
  rglString::~rglString(local_d8);
  (**(code **)(**(long **)(this + 0x358) + 0x88))
            (*(long **)(this + 0x358),*(undefined4 *)(lVar16 + 0x108));
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"game_type_combo_label");
                    /* try { // try from 00f7bf22 to 00f7bf26 has its CatchHandler @ 00f7c437 */
  uVar9 = widget_create_combo_label
                    (*(rglContainer_widget **)(this + 0x328),local_d8,&local_1a4,&local_1a0,
                     &local_19c);
  *(undefined8 *)(this + 0x360) = uVar9;
  rglString::~rglString(local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x360) + 0x208);
  rglString::rglString(local_d8,"ui_off2");
                    /* try { // try from 00f7bf68 to 00f7bf78 has its CatchHandler @ 00f7c42f */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
  (*pcVar2)(*(undefined8 *)(this + 0x360),uVar9);
  rglString::~rglString(local_d8);
  Game::run_game_script(cur_game,0x2f,0,0);
  iVar7 = basic_game._2248_4_;
  iVar8 = basic_game._2240_4_;
  if ((int)basic_game._2240_4_ < iVar7) {
    do {
      iVar13 = iVar8 + 1;
      Game::run_game_script(cur_game,0x2e,iVar8,0);
      rglString::clear((rglString *)(basic_game + 0x2cc0));
      Game::run_game_script(cur_game,0x26,basic_game._2240_4_,0);
      (**(code **)(**(long **)(this + 0x360) + 0x208))(*(long **)(this + 0x360),0x40f8820);
      iVar8 = iVar13;
    } while (iVar7 != iVar13);
  }
  (**(code **)(**(long **)(this + 0x360) + 0x88))
            (*(long **)(this + 0x360),*(undefined4 *)(lVar16 + 0x10c));
  pcVar2 = *(code **)(**(long **)(this + 800) + 0x90);
  if (pcVar2 == rglWidget_base::get_value_i) {
    iVar8 = (int)(*(long **)(this + 800))[0x5f];
  }
  else {
    iVar8 = (*pcVar2)();
  }
  plVar3 = *(long **)(this + 0x328);
  if (iVar8 == 1) {
    pcVar2 = *(code **)(*plVar3 + 0x1c0);
    if (pcVar2 == rglWidget_base::unhide) {
      *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) & 0xfffffffe;
    }
    else {
      (*pcVar2)();
    }
    (**(code **)(**(long **)(this + 0x368) + 0x1b8))();
  }
  else {
    pcVar2 = *(code **)(*plVar3 + 0x1b8);
    if (pcVar2 == rglWidget_base::hide) {
      *(uint *)((long)plVar3 + 0x1c4) = *(uint *)((long)plVar3 + 0x1c4) | 1;
    }
    else {
      (*pcVar2)();
    }
    pcVar2 = *(code **)(**(long **)(this + 0x368) + 0x1c0);
    if (pcVar2 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x368) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      (*pcVar2)();
    }
  }
  local_19c = 0.0;
  local_1a0 = -1.0;
  local_1a4 = -1.0;
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f7c0ef to 00f7c0f3 has its CatchHandler @ 00f7c3c7 */
  rglString::rglString(local_178,"filter_info_text");
                    /* try { // try from 00f7c11d to 00f7c121 has its CatchHandler @ 00f7c4e6 */
  uVar9 = widget_create_text(*(rglContainer_widget **)(this + 0x328),local_178,local_d8,&local_1a4,
                             &local_1a0,&local_19c);
  *(undefined8 *)(this + 0x318) = uVar9;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  local_19c = 1.12104e-44;
  (**(code **)(**(long **)(this + 0x318) + 0x110))(*(long **)(this + 0x318),&local_19c);
  *(undefined8 *)(this + 0x1b0) = 0;
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  pSVar6 = DAT_03117e48;
  pSVar5 = DAT_03117e40;
  for (pSVar14 = DAT_03117e40; pSVar14 != pSVar6; pSVar14 = pSVar14 + 0x348) {
    Server_info::~Server_info(pSVar14);
  }
  lVar11 = *(long *)(lVar16 + 0xe0);
  lVar12 = *(long *)(lVar16 + 0xd8);
  DAT_03117e48 = pSVar5;
  if ((lVar11 - lVar12 >> 3) * -0x7027027027027027 != 0) {
    uVar15 = 0;
    do {
      pSVar14 = (Server_info *)(uVar15 * 0x348 + lVar12);
      if (DAT_03117e50 == DAT_03117e48) {
        std::vector<Server_info,std::allocator<Server_info>>::
        _M_emplace_back_aux<Server_info_const&>
                  ((vector<Server_info,std::allocator<Server_info>> *)&DAT_03117e40,pSVar14);
        lVar12 = *(long *)(lVar16 + 0xd8);
        lVar11 = *(long *)(lVar16 + 0xe0);
      }
      else {
        if (DAT_03117e48 != (Server_info *)0x0) {
                    /* try { // try from 00f7c1f5 to 00f7c27b has its CatchHandler @ 00f7c4e1 */
          Server_info::Server_info(DAT_03117e48,pSVar14);
          lVar12 = *(long *)(lVar16 + 0xd8);
          lVar11 = *(long *)(lVar16 + 0xe0);
        }
        DAT_03117e48 = DAT_03117e48 + 0x348;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)((lVar11 - lVar12 >> 3) * -0x7027027027027027));
  }
  create_servers_table(this);
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  pSVar6 = DAT_03117e48;
  pSVar5 = DAT_03117e40;
  pSVar14 = DAT_03117e40;
  if (basic_game[0x7f6c] == '\0') {
    if (*(int *)(lVar16 + 0xf0) == 1) {
      *(undefined4 *)(this + 0x264) = 1;
    }
    else {
      *(uint *)(this + 0x264) = (uint)(*(int *)(lVar16 + 0xf0) == 2) * 2;
    }
  }
  else {
    for (; pSVar14 != pSVar6; pSVar14 = pSVar14 + 0x348) {
      Server_info::~Server_info(pSVar14);
    }
    DAT_03117e48 = pSVar5;
    *(undefined4 *)(this + 0x264) = 4;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

