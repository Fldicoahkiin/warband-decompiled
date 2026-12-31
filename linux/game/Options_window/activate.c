// Options_window::activate()  Linux 0xf64f90

/* Options_window::activate() */

void __thiscall Options_window::activate(Options_window *this)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  rglMesh *prVar6;
  rglContainer_widget *this_00;
  rglWidget_base *prVar7;
  long in_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  rglString local_488 [160];
  rglString local_3e8 [160];
  rglString local_348 [160];
  rglString local_2a8 [160];
  undefined4 local_208;
  undefined4 local_204;
  rglString local_168 [160];
  float local_c8;
  undefined4 local_c4;
  long local_30;
  
  this[0x298] = (Options_window)0x0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_c8,"options_window_text_color");
                    /* try { // try from 00f64fd9 to 00f64fdd has its CatchHandler @ 00f681ec */
  local_4b4 = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_c8,"options");
                    /* try { // try from 00f65015 to 00f65019 has its CatchHandler @ 00f683ab */
  uVar5 = widget_create_root_window((rglString *)&local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString((rglString *)&local_c8,"options_window");
                    /* try { // try from 00f6505e to 00f65078 has its CatchHandler @ 00f683a6 */
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar6);
  (*pcVar1)(*(undefined8 *)(this + 0x150),0,uVar5);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString(local_3e8,"options_tab");
                    /* try { // try from 00f650a2 to 00f650a6 has its CatchHandler @ 00f68423 */
  rglString::rglString(local_488,"tab_item_size_x");
                    /* try { // try from 00f650b1 to 00f650c5 has its CatchHandler @ 00f6841e */
  uVar8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_488);
  this_00 = ::operator_new(0x400);
                    /* try { // try from 00f650d4 to 00f650d8 has its CatchHandler @ 00f683bf */
  rglContainer_widget::rglContainer_widget(this_00,local_3e8);
  *(undefined ***)this_00 = &PTR__rglTab_widget_01418db0;
  *(undefined4 *)(this_00 + 0x3f8) = uVar8;
  *(undefined8 *)(this_00 + 0x3d8) = 0;
  *(undefined8 *)(this_00 + 0x3e0) = 0;
  *(undefined8 *)(this_00 + 1000) = 0;
  *(undefined4 *)(this_00 + 0x3f0) = 0xd;
                    /* try { // try from 00f6511f to 00f65123 has its CatchHandler @ 00f683ba */
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f6512a to 00f6512e has its CatchHandler @ 00f68499 */
  rglWidget_base::rglWidget_base(prVar7);
                    /* try { // try from 00f6513c to 00f65140 has its CatchHandler @ 00f683ba */
  rglString::rglString((rglString *)&local_c8,"tab_panel_posy");
                    /* try { // try from 00f6514e to 00f6516a has its CatchHandler @ 00f68491 */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"tab_panel_posx");
                    /* try { // try from 00f65178 to 00f651a4 has its CatchHandler @ 00f68489 */
  local_208 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  local_204 = uVar8;
  rglWidget_base::set_position(prVar7,(rglVec2 *)&local_208);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)prVar7 + 0xf0);
                    /* try { // try from 00f651d7 to 00f651db has its CatchHandler @ 00f683ba */
  rglString::rglString((rglString *)&local_208,"tab_panel_sizey");
                    /* try { // try from 00f651e9 to 00f65205 has its CatchHandler @ 00f68484 */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_208);
  rglString::rglString(local_2a8,"tab_panel_sizex");
                    /* try { // try from 00f65213 to 00f6523d has its CatchHandler @ 00f6844e */
  local_c8 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,local_2a8);
  local_c4 = uVar8;
  (*pcVar1)(prVar7,&local_c8);
  rglString::~rglString(local_2a8);
  rglString::~rglString((rglString *)&local_208);
  pcVar1 = *(code **)(*(long *)prVar7 + 0x120);
                    /* try { // try from 00f65270 to 00f65274 has its CatchHandler @ 00f683ba */
  rglString::rglString(local_348,"ui_options_bg");
                    /* try { // try from 00f65282 to 00f65299 has its CatchHandler @ 00f68449 */
  prVar6 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_348);
  uVar5 = rglMesh::create_copy(prVar6);
  (*pcVar1)(prVar7,0,uVar5);
  rglString::~rglString(local_348);
                    /* try { // try from 00f652ad to 00f652b1 has its CatchHandler @ 00f683ba */
  rglContainer_widget::add_child(this_00,prVar7);
  *(rglWidget_base **)(this_00 + 0x3d0) = prVar7;
  *(rglContainer_widget **)(this + 0x158) = this_00;
  rglString::~rglString(local_488);
  rglString::~rglString(local_3e8);
  rglString::rglString((rglString *)&local_c8,"tab_posy");
                    /* try { // try from 00f652f6 to 00f65312 has its CatchHandler @ 00f6842d */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"tab_posx");
                    /* try { // try from 00f65320 to 00f6536a has its CatchHandler @ 00f68428 */
  uVar9 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  plVar2 = *(long **)(this + 0x158);
  plVar3 = (long *)plVar2[0x5d];
  *(undefined4 *)((long)plVar2 + 0x1ac) = uVar9;
  *(undefined4 *)(plVar2 + 0x36) = uVar8;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = *(undefined8 *)((long)plVar2 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x158) + 0xf0);
  rglString::rglString((rglString *)&local_c8,"tab_sizey");
                    /* try { // try from 00f653b5 to 00f653d1 has its CatchHandler @ 00f684ae */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"tab_sizex");
                    /* try { // try from 00f653df to 00f6540c has its CatchHandler @ 00f684cf */
  local_208 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  local_204 = uVar8;
  (*pcVar1)(*(undefined8 *)(this + 0x158),&local_208);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_general_options");
                    /* try { // try from 00f6545e to 00f6545f has its CatchHandler @ 00f684ca */
  (*pcVar1)(*(undefined8 *)(this + 0x158),&local_c8,0xd);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_video_options");
                    /* try { // try from 00f654a4 to 00f654a5 has its CatchHandler @ 00f6850f */
  (*pcVar1)(*(undefined8 *)(this + 0x158),&local_c8,0xe);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_controls");
                    /* try { // try from 00f654ea to 00f654eb has its CatchHandler @ 00f6850a */
  (*pcVar1)(*(undefined8 *)(this + 0x158),&local_c8,0xf);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x158));
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f65520 to 00f65524 has its CatchHandler @ 00f684f0 */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x160) = prVar7;
  rglString::rglString((rglString *)&local_c8,"options_game_logo_pos_y");
                    /* try { // try from 00f6554b to 00f65567 has its CatchHandler @ 00f684eb */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"options_game_logo_pos_x");
                    /* try { // try from 00f65575 to 00f655a5 has its CatchHandler @ 00f68577 */
  local_208 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  local_204 = uVar8;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x160),(rglVec2 *)&local_208);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0xf0);
  rglString::rglString((rglString *)&local_c8,"options_game_logo_size_y");
                    /* try { // try from 00f655f0 to 00f6560c has its CatchHandler @ 00f68572 */
  uVar8 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"options_game_logo_size_x");
                    /* try { // try from 00f6561a to 00f65647 has its CatchHandler @ 00f68556 */
  local_208 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  local_204 = uVar8;
  (*pcVar1)(*(undefined8 *)(this + 0x160),&local_208);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0x120);
  rglString::rglString((rglString *)&local_c8,"warrider_logo");
                    /* try { // try from 00f65692 to 00f656ac has its CatchHandler @ 00f68551 */
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar5 = rglMesh::create_copy(prVar6);
  (*pcVar1)(*(undefined8 *)(this + 0x160),0,uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x160));
  rglString::rglString((rglString *)&local_208,"options_done_button_posy");
                    /* try { // try from 00f656f0 to 00f6570c has its CatchHandler @ 00f6854c */
  fVar10 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_208);
  rglString::rglString(local_2a8,"options_done_button_posx");
                    /* try { // try from 00f6571a to 00f65736 has its CatchHandler @ 00f68547 */
  fVar11 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_2a8)
  ;
  rglString::rglString((rglString *)&local_c8,"ui_done");
                    /* try { // try from 00f65744 to 00f65748 has its CatchHandler @ 00f68523 */
  rglString::rglString(local_168,"done_button");
                    /* try { // try from 00f65774 to 00f65778 has its CatchHandler @ 00f6851e */
  uVar5 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,(rglString *)&local_c8,fVar11
                     ,fVar10,0.025);
  *(undefined8 *)(this + 0x170) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::~rglString(local_2a8);
  rglString::~rglString((rglString *)&local_208);
  rglString::rglString((rglString *)&local_208,"options_difficulty_size");
                    /* try { // try from 00f657d3 to 00f657ef has its CatchHandler @ 00f682a1 */
  local_48c = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_208);
  rglString::rglString(local_2a8,"options_difficulty_pos_y");
                    /* try { // try from 00f657fd to 00f65819 has its CatchHandler @ 00f6829c */
  local_490 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_2a8);
  rglString::rglString(local_348,"options_difficulty_pos_x");
                    /* try { // try from 00f65827 to 00f65843 has its CatchHandler @ 00f68297 */
  local_494 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_348);
  rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 00f65851 to 00f65855 has its CatchHandler @ 00f68292 */
  rglString::rglString(local_168,"difficulty_rating_text");
                    /* try { // try from 00f6587c to 00f65880 has its CatchHandler @ 00f68242 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_168,
                             (rglString *)&local_c8,&local_494,&local_490,&local_48c);
  *(undefined8 *)(this + 0x288) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::~rglString(local_348);
  rglString::~rglString(local_2a8);
  rglString::~rglString((rglString *)&local_208);
  local_48c = 2.24208e-44;
  (**(code **)(**(long **)(this + 0x288) + 0x110))(*(long **)(this + 0x288),&local_48c);
  local_c8 = 0.165;
  local_c4 = 0x3e072b02;
  (**(code **)(**(long **)(this + 0x288) + 0xf0))(*(long **)(this + 0x288),&local_c8);
  (**(code **)(**(long **)(this + 0x288) + 0x180))(*(long **)(this + 0x288),&local_4b4);
  update_difficulty_rating(this);
  rglString::rglString((rglString *)&local_c8,"options_right_control_offset_x");
                    /* try { // try from 00f65956 to 00f6595a has its CatchHandler @ 00f6823d */
  fVar10 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  local_4a8 = fVar10 + 0.45;
  local_4b0 = 0.05;
  local_4ac = 0.057;
  local_49c = 0.81;
  local_48c = 0.6;
  local_490 = 0.76;
  local_494 = 0.05;
  local_498 = 0.0;
  local_4a4 = fVar10 + 0.503;
  local_4a0 = fVar10 + 0.505;
  rglString::rglString((rglString *)&local_c8,"scrollable_widget");
                    /* try { // try from 00f65a13 to 00f65a17 has its CatchHandler @ 00f68234 */
  uVar5 = widget_create_vertical_scrollable
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_c8,&local_498,
                     &local_494,&local_490,&local_48c);
  *(undefined8 *)(this + 0x290) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_music_volume");
                    /* try { // try from 00f65a53 to 00f65a57 has its CatchHandler @ 00f6822f */
  rglString::rglString(local_168,"music_volume_text");
                    /* try { // try from 00f65a85 to 00f65a89 has its CatchHandler @ 00f6838a */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x220) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x220) + 0x110))(*(long **)(this + 0x220),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x220) + 0xf0))(*(long **)(this + 0x220),&local_c8);
  (**(code **)(**(long **)(this + 0x220) + 0x180))(*(long **)(this + 0x220),&local_4b4);
  (**(code **)(**(long **)(this + 0x220) + 0x178))();
  local_490 = local_49c - 0.002;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"music_volume_slider");
                    /* try { // try from 00f65b86 to 00f65b8a has its CatchHandler @ 00f68385 */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a4,&local_490,&local_48c);
  *(undefined8 *)(this + 0x200) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x200) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x200) + 0x304) = rgl_config._16_4_;
  }
  else {
    (*pcVar1)();
  }
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_sound_volume");
                    /* try { // try from 00f65c07 to 00f65c0b has its CatchHandler @ 00f68593 */
  rglString::rglString(local_168,"sound_volume_text");
                    /* try { // try from 00f65c39 to 00f65c3d has its CatchHandler @ 00f68200 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x228) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x228) + 0x110))(*(long **)(this + 0x228),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x228) + 0xf0))(*(long **)(this + 0x228),&local_c8);
  (**(code **)(**(long **)(this + 0x228) + 0x180))(*(long **)(this + 0x228),&local_4b4);
  (**(code **)(**(long **)(this + 0x228) + 0x178))();
  local_490 = local_49c - 0.002;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"sound_volume_slider");
                    /* try { // try from 00f65d3a to 00f65d3e has its CatchHandler @ 00f681f6 */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a4,&local_490,&local_48c);
  *(undefined8 *)(this + 0x208) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x208) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x208) + 0x304) = rgl_config._20_4_;
  }
  else {
    (*pcVar1)();
  }
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_mouse_sensitivity");
                    /* try { // try from 00f65dbb to 00f65dbf has its CatchHandler @ 00f681fb */
  rglString::rglString(local_168,"mouse_sensitivity_text");
                    /* try { // try from 00f65ded to 00f65df1 has its CatchHandler @ 00f682b8 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x230) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x230) + 0x110))(*(long **)(this + 0x230),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x230) + 0xf0))(*(long **)(this + 0x230),&local_c8);
  (**(code **)(**(long **)(this + 0x230) + 0x180))(*(long **)(this + 0x230),&local_4b4);
  (**(code **)(**(long **)(this + 0x230) + 0x178))();
  local_490 = local_49c - 0.002;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"mouse_sensitivity_slider");
                    /* try { // try from 00f65eee to 00f65ef2 has its CatchHandler @ 00f682b3 */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a4,&local_490,&local_48c);
  *(undefined8 *)(this + 0x210) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x210) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x210) + 0x304) = rgl_config._24_4_;
  }
  else {
    (*pcVar1)();
  }
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_invert_mouse_y_axis");
                    /* try { // try from 00f65f6f to 00f65f73 has its CatchHandler @ 00f681f1 */
  rglString::rglString(local_168,"invert_mouse");
                    /* try { // try from 00f65fa1 to 00f65fa5 has its CatchHandler @ 00f6830c */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x218) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x218) + 0x88))(*(long **)(this + 0x218),rgl_config._28_4_);
  (**(code **)(**(long **)(this + 0x218) + 0x180))(*(long **)(this + 0x218),&local_4b4);
  (**(code **)(**(long **)(this + 0x230) + 0x178))();
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_control_block_direction");
                    /* try { // try from 00f6603d to 00f66041 has its CatchHandler @ 00f68307 */
  rglString::rglString(local_168,"control_block_dir_text");
                    /* try { // try from 00f6606f to 00f66073 has its CatchHandler @ 00f682eb */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x238) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x238) + 0x110))(*(long **)(this + 0x238),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x238) + 0xf0))(*(long **)(this + 0x238),&local_c8);
  (**(code **)(**(long **)(this + 0x238) + 0x180))(*(long **)(this + 0x238),&local_4b4);
  (**(code **)(**(long **)(this + 0x238) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"defend_dir_control_button");
                    /* try { // try from 00f66170 to 00f66174 has its CatchHandler @ 00f682e6 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x1a0) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_automatic_recommended");
                    /* try { // try from 00f661b9 to 00f661c9 has its CatchHandler @ 00f68376 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_mouse_movement");
                    /* try { // try from 00f66207 to 00f66217 has its CatchHandler @ 00f68371 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_keyboard");
                    /* try { // try from 00f66255 to 00f66265 has its CatchHandler @ 00f68362 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1a0) + 0x88))(*(long **)(this + 0x1a0),rgl_config._124_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_control_attack_direction");
                    /* try { // try from 00f662c4 to 00f662c8 has its CatchHandler @ 00f6835d */
  rglString::rglString(local_168,"control_attack_dir_text");
                    /* try { // try from 00f662f6 to 00f662fa has its CatchHandler @ 00f68341 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x240) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x240) + 0x110))(*(long **)(this + 0x240),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x240) + 0xf0))(*(long **)(this + 0x240),&local_c8);
  (**(code **)(**(long **)(this + 0x240) + 0x180))(*(long **)(this + 0x240),&local_4b4);
  (**(code **)(**(long **)(this + 0x240) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"attack_dir_control_button");
                    /* try { // try from 00f663f7 to 00f663fb has its CatchHandler @ 00f6833c */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x1a8) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_relative_enemy_position");
                    /* try { // try from 00f66440 to 00f66450 has its CatchHandler @ 00f6832d */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_inverse_mouse_movement");
                    /* try { // try from 00f6648e to 00f6649e has its CatchHandler @ 00f68328 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_mouse_movement");
                    /* try { // try from 00f664dc to 00f664ec has its CatchHandler @ 00f688ba */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_by_keyboard");
                    /* try { // try from 00f6652a to 00f6653a has its CatchHandler @ 00f688b5 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1a8) + 0x88))(*(long **)(this + 0x1a8),rgl_config._120_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_lance_control");
                    /* try { // try from 00f66599 to 00f6659d has its CatchHandler @ 00f68899 */
  rglString::rglString(local_168,"lance_control_text");
                    /* try { // try from 00f665cb to 00f665cf has its CatchHandler @ 00f68894 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x248) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x248) + 0x110))(*(long **)(this + 0x248),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x248) + 0xf0))(*(long **)(this + 0x248),&local_c8);
  (**(code **)(**(long **)(this + 0x248) + 0x180))(*(long **)(this + 0x248),&local_4b4);
  (**(code **)(**(long **)(this + 0x248) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"lance_control_button");
                    /* try { // try from 00f666cc to 00f666d0 has its CatchHandler @ 00f68885 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x1b0) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_automatic_recommended");
                    /* try { // try from 00f66715 to 00f66725 has its CatchHandler @ 00f68880 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_manual_easy");
                    /* try { // try from 00f66763 to 00f66773 has its CatchHandler @ 00f68871 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_manual_hard");
                    /* try { // try from 00f667b1 to 00f667c1 has its CatchHandler @ 00f6886c */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1b0) + 0x88))(*(long **)(this + 0x1b0),rgl_config._128_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_damage_to_player");
                    /* try { // try from 00f66820 to 00f66824 has its CatchHandler @ 00f68850 */
  rglString::rglString(local_168,"damage_to_player_text");
                    /* try { // try from 00f66852 to 00f66856 has its CatchHandler @ 00f6884b */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x250) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x250) + 0x110))(*(long **)(this + 0x250),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x250) + 0xf0))(*(long **)(this + 0x250),&local_c8);
  (**(code **)(**(long **)(this + 0x250) + 0x180))(*(long **)(this + 0x250),&local_4b4);
  (**(code **)(**(long **)(this + 0x250) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"combat_difficulty_button");
                    /* try { // try from 00f66953 to 00f66957 has its CatchHandler @ 00f6883c */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x178) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x178) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_reduced_to_1_over_4_easiest");
                    /* try { // try from 00f6699c to 00f669ac has its CatchHandler @ 00f68837 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x178),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x178) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_reduced_to_1_over_2_easy");
                    /* try { // try from 00f669ea to 00f669fa has its CatchHandler @ 00f68828 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x178),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x178) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_normal");
                    /* try { // try from 00f66a38 to 00f66a48 has its CatchHandler @ 00f68823 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x178),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x178) + 0x88))(*(long **)(this + 0x178),rgl_config._84_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_damage_to_friends");
                    /* try { // try from 00f66aa7 to 00f66aab has its CatchHandler @ 00f68807 */
  rglString::rglString(local_168,"damage_to_friends_text");
                    /* try { // try from 00f66ad9 to 00f66add has its CatchHandler @ 00f68802 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 600) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 600) + 0x110))(*(long **)(this + 600),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 600) + 0xf0))(*(long **)(this + 600),&local_c8);
  (**(code **)(**(long **)(this + 600) + 0x180))(*(long **)(this + 600),&local_4b4);
  (**(code **)(**(long **)(this + 600) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"friend_combat_difficulty_button");
                    /* try { // try from 00f66bda to 00f66bde has its CatchHandler @ 00f687f3 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x180) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x180) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_reduced_to_1_over_2_easiest");
                    /* try { // try from 00f66c23 to 00f66c33 has its CatchHandler @ 00f687ee */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x180),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x180) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_reduced_to_3_over_4_easy");
                    /* try { // try from 00f66c71 to 00f66c81 has its CatchHandler @ 00f687df */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x180),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x180) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_normal");
                    /* try { // try from 00f66cbf to 00f66ccf has its CatchHandler @ 00f687da */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x180),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x180) + 0x88))(*(long **)(this + 0x180),rgl_config._88_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_combat_ai");
                    /* try { // try from 00f66d2e to 00f66d32 has its CatchHandler @ 00f687be */
  rglString::rglString(local_168,"combat_ai_text");
                    /* try { // try from 00f66d60 to 00f66d64 has its CatchHandler @ 00f687b9 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x260) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x260) + 0x110))(*(long **)(this + 0x260),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x260) + 0xf0))(*(long **)(this + 0x260),&local_c8);
  (**(code **)(**(long **)(this + 0x260) + 0x180))(*(long **)(this + 0x260),&local_4b4);
  (**(code **)(**(long **)(this + 0x260) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"combat_ai_button");
                    /* try { // try from 00f66e61 to 00f66e65 has its CatchHandler @ 00f687aa */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x188) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_good");
                    /* try { // try from 00f66eaa to 00f66eba has its CatchHandler @ 00f687a5 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x188),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_average_caps");
                    /* try { // try from 00f66ef8 to 00f66f08 has its CatchHandler @ 00f68796 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x188),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x188) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_poor");
                    /* try { // try from 00f66f46 to 00f66f56 has its CatchHandler @ 00f68791 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x188),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x188) + 0x88))(*(long **)(this + 0x188),rgl_config._72_4_);
  local_49c = local_49c - 0.04;
  *(undefined1 *)(*(long *)(this + 0x188) + 0x400) = 0;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_campaign_ai");
                    /* try { // try from 00f66fc3 to 00f66fc7 has its CatchHandler @ 00f68775 */
  rglString::rglString(local_168,"campaign_ai_text");
                    /* try { // try from 00f66ff5 to 00f66ff9 has its CatchHandler @ 00f68770 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x268) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x268) + 0x110))(*(long **)(this + 0x268),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x268) + 0xf0))(*(long **)(this + 0x268),&local_c8);
  (**(code **)(**(long **)(this + 0x268) + 0x180))(*(long **)(this + 0x268),&local_4b4);
  (**(code **)(**(long **)(this + 0x268) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"campaign_ai_button");
                    /* try { // try from 00f670f6 to 00f670fa has its CatchHandler @ 00f68761 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 400) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 400) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_good");
                    /* try { // try from 00f6713f to 00f6714f has its CatchHandler @ 00f6875c */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 400),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 400) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_average_caps");
                    /* try { // try from 00f6718d to 00f6719d has its CatchHandler @ 00f6874d */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 400),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 400) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_poor");
                    /* try { // try from 00f671db to 00f671eb has its CatchHandler @ 00f68748 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 400),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 400) + 0x88))(*(long **)(this + 400),rgl_config._76_4_);
  local_49c = local_49c - 0.04;
  *(undefined1 *)(*(long *)(this + 400) + 0x400) = 0;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed");
                    /* try { // try from 00f67258 to 00f6725c has its CatchHandler @ 00f6864b */
  rglString::rglString(local_168,"combat_speed_text");
                    /* try { // try from 00f6728a to 00f6728e has its CatchHandler @ 00f68646 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x270) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x270) + 0x110))(*(long **)(this + 0x270),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x270) + 0xf0))(*(long **)(this + 0x270),&local_c8);
  (**(code **)(**(long **)(this + 0x270) + 0x180))(*(long **)(this + 0x270),&local_4b4);
  (**(code **)(**(long **)(this + 0x270) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"combat_speed_button");
                    /* try { // try from 00f6738b to 00f6738f has its CatchHandler @ 00f68637 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a8,&local_490,&local_48c);
  *(undefined8 *)(this + 0x198) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed_slowest");
                    /* try { // try from 00f673d4 to 00f673e4 has its CatchHandler @ 00f68632 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x198),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed_slower");
                    /* try { // try from 00f67422 to 00f67432 has its CatchHandler @ 00f68623 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x198),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed_normal");
                    /* try { // try from 00f67470 to 00f67480 has its CatchHandler @ 00f6861e */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x198),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed_faster");
                    /* try { // try from 00f674be to 00f674ce has its CatchHandler @ 00f6860f */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x198),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_combat_speed_fastest");
                    /* try { // try from 00f6750c to 00f6751c has its CatchHandler @ 00f6860a */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x198),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x198) + 0x88))(*(long **)(this + 0x198),rgl_config._80_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_battle_size");
                    /* try { // try from 00f6757b to 00f6757f has its CatchHandler @ 00f685ac */
  rglString::rglString(local_168,"battle_size_desc_text");
                    /* try { // try from 00f675ad to 00f675b1 has its CatchHandler @ 00f685a7 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x278) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x278) + 0x110))(*(long **)(this + 0x278),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x278) + 0xf0))(*(long **)(this + 0x278),&local_c8);
  (**(code **)(**(long **)(this + 0x278) + 0x180))(*(long **)(this + 0x278),&local_4b4);
  (**(code **)(**(long **)(this + 0x278) + 0x178))();
  local_490 = local_49c - 0.002;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"battle_size_slider");
                    /* try { // try from 00f676ae to 00f676b2 has its CatchHandler @ 00f68598 */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a4,&local_490,&local_48c);
  *(undefined8 *)(this + 0x1f8) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f8) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x1f8) + 0x304) = rgl_config._132_4_;
  }
  else {
    (*pcVar1)();
  }
  local_490 = local_4a4 + 0.23;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"");
                    /* try { // try from 00f6772f to 00f67733 has its CatchHandler @ 00f685ee */
  rglString::rglString(local_168,"battle_size_text");
                    /* try { // try from 00f67761 to 00f67765 has its CatchHandler @ 00f685e9 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_490,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x168) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x168) + 0x180))(*(long **)(this + 0x168),&local_4b4);
  update_battle_size(this);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_turn_camera_with_horse");
                    /* try { // try from 00f677df to 00f677e3 has its CatchHandler @ 00f685cd */
  rglString::rglString(local_168,"turn_camera_with_horse_text");
                    /* try { // try from 00f67811 to 00f67815 has its CatchHandler @ 00f685c8 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                             (rglString *)&local_c8,&local_4b0,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x280) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  local_48c = 5.60519e-45;
  (**(code **)(**(long **)(this + 0x280) + 0x110))(*(long **)(this + 0x280),&local_48c);
  local_c4 = 0x3cf5c28f;
  local_c8 = (local_4a8 - local_4b0) - 0.01;
  (**(code **)(**(long **)(this + 0x280) + 0xf0))(*(long **)(this + 0x280),&local_c8);
  (**(code **)(**(long **)(this + 0x280) + 0x180))(*(long **)(this + 0x280),&local_4b4);
  (**(code **)(**(long **)(this + 0x280) + 0x178))();
  local_490 = local_49c - 0.006;
  local_48c = 0.02;
  rglString::rglString((rglString *)&local_c8,"turn_camera_with_horse_button");
                    /* try { // try from 00f67912 to 00f67916 has its CatchHandler @ 00f68739 */
  uVar5 = widget_create_combo_button
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),
                     (rglString *)&local_c8,&local_4a0,&local_490,&local_48c);
  *(undefined8 *)(this + 0x1f0) = uVar5;
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_turn_never");
                    /* try { // try from 00f6795b to 00f6796b has its CatchHandler @ 00f68734 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_turn_ranged_only");
                    /* try { // try from 00f679a9 to 00f679b9 has its CatchHandler @ 00f68725 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_turn_melee_only");
                    /* try { // try from 00f679f7 to 00f67a07 has its CatchHandler @ 00f68720 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
  rglString::rglString((rglString *)&local_c8,"ui_turn_always");
                    /* try { // try from 00f67a45 to 00f67a55 has its CatchHandler @ 00f68711 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1f0) + 0x88))(*(long **)(this + 0x1f0),rgl_config._116_4_);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_show_attack_direction");
                    /* try { // try from 00f67ab4 to 00f67ab8 has its CatchHandler @ 00f6870c */
  rglString::rglString(local_168,"attack_dir");
                    /* try { // try from 00f67ae6 to 00f67aea has its CatchHandler @ 00f686f0 */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1c0) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1c0) + 0x88))(*(long **)(this + 0x1c0),rgl_config._112_4_);
  (**(code **)(**(long **)(this + 0x1c0) + 0x180))(*(long **)(this + 0x1c0),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_show_targeting_reticule");
                    /* try { // try from 00f67b72 to 00f67b76 has its CatchHandler @ 00f686eb */
  rglString::rglString(local_168,"reticule");
                    /* try { // try from 00f67ba4 to 00f67ba8 has its CatchHandler @ 00f686cf */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1b8) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1b8) + 0x88))(*(long **)(this + 0x1b8),rgl_config._108_4_);
  (**(code **)(**(long **)(this + 0x1b8) + 0x180))(*(long **)(this + 0x1b8),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_show_names_of_friendly_troops");
                    /* try { // try from 00f67c30 to 00f67c34 has its CatchHandler @ 00f686ca */
  rglString::rglString(local_168,"show_labels");
                    /* try { // try from 00f67c62 to 00f67c66 has its CatchHandler @ 00f686ae */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1c8) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1c8) + 0x88))(*(long **)(this + 0x1c8),rgl_config._92_4_);
  (**(code **)(**(long **)(this + 0x1c8) + 0x180))(*(long **)(this + 0x1c8),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_report_damage");
                    /* try { // try from 00f67cee to 00f67cf2 has its CatchHandler @ 00f686a9 */
  rglString::rglString(local_168,"show_damage");
                    /* try { // try from 00f67d20 to 00f67d24 has its CatchHandler @ 00f6868d */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1d0) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1d0) + 0x88))(*(long **)(this + 0x1d0),rgl_config._96_4_);
  (**(code **)(**(long **)(this + 0x1d0) + 0x180))(*(long **)(this + 0x1d0),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_report_shot_difficulty");
                    /* try { // try from 00f67dac to 00f67db0 has its CatchHandler @ 00f68688 */
  rglString::rglString(local_168,"show_shot_difficulty");
                    /* try { // try from 00f67dde to 00f67de2 has its CatchHandler @ 00f6866c */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1d8) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1d8) + 0x88))(*(long **)(this + 0x1d8),rgl_config._100_4_);
  (**(code **)(**(long **)(this + 0x1d8) + 0x180))(*(long **)(this + 0x1d8),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_report_casualties");
                    /* try { // try from 00f67e6a to 00f67e6e has its CatchHandler @ 00f68667 */
  rglString::rglString(local_168,"show_casualties");
                    /* try { // try from 00f67e9c to 00f67ea0 has its CatchHandler @ 00f682ae */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1e0) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1e0) + 0x88))(*(long **)(this + 0x1e0),rgl_config._104_4_);
  (**(code **)(**(long **)(this + 0x1e0) + 0x180))(*(long **)(this + 0x1e0),&local_4b4);
  local_49c = local_49c - 0.04;
  local_48c = 0.025;
  rglString::rglString((rglString *)&local_c8,"ui_report_experience");
                    /* try { // try from 00f67f28 to 00f67f2c has its CatchHandler @ 00f682a6 */
  rglString::rglString(local_168,"show_experience");
                    /* try { // try from 00f67f5a to 00f67f5e has its CatchHandler @ 00f684a9 */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x290) + 0x830),local_168,
                     (rglString *)&local_c8,&local_4ac,&local_49c,&local_48c);
  *(undefined8 *)(this + 0x1e8) = uVar5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x1e8) + 0x88))(*(long **)(this + 0x1e8),rgl_config._136_4_);
  (**(code **)(**(long **)(this + 0x1e8) + 0x180))(*(long **)(this + 0x1e8),&local_4b4);
  local_49c = local_49c - 0.04;
  rglVertical_scrollable_widget::update_board_size_and_position_using_children
            (*(rglVertical_scrollable_widget **)(this + 0x290));
  lVar4 = cur_game;
  if (cur_game != 0) {
    if (*(int *)(cur_game + 0x778) == 0) {
      fVar10 = 1.0;
    }
    else {
      fVar10 = 0.75;
    }
    fVar10 = ((float)(rgl_config._88_4_ + -2) * 0.2 + 1.0) *
             ((float)(rgl_config._84_4_ + -2) * 0.15 + 1.0) *
             (((float)rgl_config._132_4_ - 0.5) * 0.15 + 1.0) * fVar10 *
             (1.0 - (float)(int)rgl_config._72_4_ * 0.09) *
             (1.0 - (float)(int)rgl_config._76_4_ * 0.15);
    if (rgl_config._124_4_ == 1) {
      fVar10 = fVar10 * 1.2;
    }
    fVar11 = *(float *)(cur_game + 0x144b8);
    fVar13 = (float)(int)rgl_config._128_4_;
    fVar12 = (float)(int)rgl_config._80_4_;
    fVar14 = (float)rgl_cur_msec / 100000.0 - *(float *)(cur_game + 0x144bc);
    *(float *)(cur_game + 0x144bc) = (float)rgl_cur_msec / 100000.0;
    fVar15 = fVar14 + fVar11;
    *(float *)(lVar4 + 0x144b8) = fVar15;
    *(float *)(lVar4 + 0x144b4) =
         ((float)(int)((fVar12 * 0.05 + 0.9) * (fVar13 * 0.05 + 0.95) * fVar10 * 100.01) * fVar14 +
         *(float *)(lVar4 + 0x144b4) * fVar11) / fVar15;
  }
  DAT_020b5083 = 0;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

