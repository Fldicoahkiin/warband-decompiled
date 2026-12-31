// Controls_window::activate()  Linux 0xf74db0

/* Controls_window::activate() */

void __thiscall Controls_window::activate(Controls_window *this)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  rglMesh *prVar8;
  rglContainer_widget *prVar9;
  rglWidget_base *prVar10;
  rglString *prVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  Controls_window *pCVar17;
  int iVar18;
  int iVar19;
  long in_FS_OFFSET;
  bool bVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float local_6b0;
  float local_6ac;
  uint local_69c;
  undefined4 local_694;
  undefined4 local_690;
  float local_68c;
  float local_688;
  float local_684;
  rglWidget_base *local_680;
  rglString local_678 [160];
  rglString local_5d8 [160];
  rglString local_538 [160];
  rglString local_498 [160];
  float local_3f8;
  float local_3f4;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_178;
  float local_174;
  undefined4 local_d8;
  undefined4 local_d4;
  long local_40;
  
  this[0x659] = (Controls_window)0x0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,"options_window_text_color");
                    /* try { // try from 00f74dfd to 00f74e01 has its CatchHandler @ 00f76974 */
  local_694 = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"options_window_text_color");
                    /* try { // try from 00f74e32 to 00f74e36 has its CatchHandler @ 00f76979 */
  local_690 = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  *(undefined4 *)(this + 0x65c) = 0xffffffff;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_d8,"controls");
                    /* try { // try from 00f74e7a to 00f74e7e has its CatchHandler @ 00f7697e */
  uVar7 = widget_create_root_window((rglString *)&local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"options_window");
                    /* try { // try from 00f74eb3 to 00f74ebf has its CatchHandler @ 00f76983 */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar7 = rglMesh::create_copy(prVar8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar7);
  rglString::rglString((rglString *)&local_3f8,"options_tab");
                    /* try { // try from 00f74f05 to 00f74f09 has its CatchHandler @ 00f76988 */
  rglString::rglString(local_498,"tab_item_size_x");
                    /* try { // try from 00f74f17 to 00f74f2b has its CatchHandler @ 00f7698d */
  uVar21 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_498);
  prVar9 = ::operator_new(0x400);
                    /* try { // try from 00f74f3a to 00f74f3e has its CatchHandler @ 00f769dd */
  rglContainer_widget::rglContainer_widget(prVar9,(rglString *)&local_3f8);
  *(undefined ***)prVar9 = &PTR__rglTab_widget_01418db0;
  *(undefined4 *)(prVar9 + 0x3f8) = uVar21;
  *(undefined8 *)(prVar9 + 0x3d8) = 0;
  *(undefined8 *)(prVar9 + 0x3e0) = 0;
  *(undefined8 *)(prVar9 + 1000) = 0;
  *(undefined4 *)(prVar9 + 0x3f0) = 0xf;
                    /* try { // try from 00f74f85 to 00f74f89 has its CatchHandler @ 00f769e2 */
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f74f90 to 00f74f94 has its CatchHandler @ 00f769e7 */
  rglWidget_base::rglWidget_base(prVar10);
                    /* try { // try from 00f74fa2 to 00f74fa6 has its CatchHandler @ 00f769e2 */
  rglString::rglString((rglString *)&local_d8,"tab_panel_posy");
                    /* try { // try from 00f74fb4 to 00f74fd0 has its CatchHandler @ 00f769ec */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"tab_panel_posx");
                    /* try { // try from 00f74fde to 00f7500a has its CatchHandler @ 00f76a0d */
  local_218 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_214 = uVar21;
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_218);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(*(long *)prVar10 + 0xf0);
                    /* try { // try from 00f7503d to 00f75041 has its CatchHandler @ 00f769e2 */
  rglString::rglString((rglString *)&local_218,"tab_panel_sizey");
                    /* try { // try from 00f7504f to 00f7506b has its CatchHandler @ 00f76a12 */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_218);
  rglString::rglString((rglString *)&local_2b8,"tab_panel_sizex");
                    /* try { // try from 00f75079 to 00f750a2 has its CatchHandler @ 00f76a36 */
  local_d8 = rglIni_file::get_float_value_with_key
                       ((rglIni_file *)game_variables_ini,(rglString *)&local_2b8);
  local_d4 = uVar21;
  (*pcVar2)(prVar10,&local_d8);
  rglString::~rglString((rglString *)&local_2b8);
  rglString::~rglString((rglString *)&local_218);
  pcVar2 = *(code **)(*(long *)prVar10 + 0x120);
                    /* try { // try from 00f750d5 to 00f750d9 has its CatchHandler @ 00f769e2 */
  rglString::rglString((rglString *)&local_358,"ui_options_bg");
                    /* try { // try from 00f750e7 to 00f750fd has its CatchHandler @ 00f76a3b */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_358);
  uVar7 = rglMesh::create_copy(prVar8);
  (*pcVar2)(prVar10,0,uVar7);
  rglString::~rglString((rglString *)&local_358);
                    /* try { // try from 00f75111 to 00f75115 has its CatchHandler @ 00f769e2 */
  rglContainer_widget::add_child(prVar9,prVar10);
  *(rglWidget_base **)(prVar9 + 0x3d0) = prVar10;
  *(rglContainer_widget **)(this + 0x158) = prVar9;
  rglString::~rglString(local_498);
  rglString::~rglString((rglString *)&local_3f8);
  rglString::rglString((rglString *)&local_d8,"tab_posy");
                    /* try { // try from 00f7515e to 00f7517a has its CatchHandler @ 00f76a50 */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"tab_posx");
                    /* try { // try from 00f75188 to 00f751d2 has its CatchHandler @ 00f76a55 */
  uVar22 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  plVar14 = *(long **)(this + 0x158);
  plVar3 = (long *)plVar14[0x5d];
  *(undefined4 *)((long)plVar14 + 0x1ac) = uVar22;
  *(undefined4 *)(plVar14 + 0x36) = uVar21;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar14 + 0x1a4) = *(undefined8 *)((long)plVar14 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar14);
  }
  (**(code **)(*plVar14 + 0xe8))(plVar14);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x158) + 0xf0);
  rglString::rglString((rglString *)&local_d8,"tab_sizey");
                    /* try { // try from 00f7521e to 00f7523a has its CatchHandler @ 00f76a5a */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"tab_sizex");
                    /* try { // try from 00f75248 to 00f75276 has its CatchHandler @ 00f76a5f */
  local_218 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_214 = uVar21;
  (*pcVar2)(*(undefined8 *)(this + 0x158),&local_218);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_d8,"ui_general_options");
                    /* try { // try from 00f752ca to 00f752cb has its CatchHandler @ 00f76a73 */
  (*pcVar2)(*(undefined8 *)(this + 0x158),&local_d8,0xd);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_d8,"ui_video_options");
                    /* try { // try from 00f75312 to 00f75313 has its CatchHandler @ 00f76a78 */
  (*pcVar2)(*(undefined8 *)(this + 0x158),&local_d8,0xe);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x158) + 0x208);
  rglString::rglString((rglString *)&local_d8,"ui_controls");
                    /* try { // try from 00f7535a to 00f7535b has its CatchHandler @ 00f76a7d */
  (*pcVar2)(*(undefined8 *)(this + 0x158),&local_d8,0xf);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x158));
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f75392 to 00f75396 has its CatchHandler @ 00f76a82 */
  rglWidget_base::rglWidget_base(prVar10);
  *(rglWidget_base **)(this + 0x160) = prVar10;
  rglString::rglString((rglString *)&local_d8,"options_game_logo_pos_y");
                    /* try { // try from 00f753be to 00f753da has its CatchHandler @ 00f76a87 */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"options_game_logo_pos_x");
                    /* try { // try from 00f753e8 to 00f75419 has its CatchHandler @ 00f76aa4 */
  local_218 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_214 = uVar21;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x160),(rglVec2 *)&local_218);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x160) + 0xf0);
  rglString::rglString((rglString *)&local_d8,"options_game_logo_size_y");
                    /* try { // try from 00f75465 to 00f75481 has its CatchHandler @ 00f76a9d */
  uVar21 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::rglString((rglString *)&local_178,"options_game_logo_size_x");
                    /* try { // try from 00f7548f to 00f754bd has its CatchHandler @ 00f76aa2 */
  local_218 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_214 = uVar21;
  (*pcVar2)(*(undefined8 *)(this + 0x160),&local_218);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(**(long **)(this + 0x160) + 0x120);
  rglString::rglString((rglString *)&local_d8,"warrider_logo");
                    /* try { // try from 00f75509 to 00f75524 has its CatchHandler @ 00f76a8c */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar7 = rglMesh::create_copy(prVar8);
  (*pcVar2)(*(undefined8 *)(this + 0x160),0,uVar7);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x160));
  rglString::rglString((rglString *)&local_d8,"ui_set_default_keys");
                    /* try { // try from 00f7556a to 00f7556e has its CatchHandler @ 00f76a91 */
  rglString::rglString((rglString *)&local_178,"default_keys_button");
                    /* try { // try from 00f7559f to 00f755a3 has its CatchHandler @ 00f76a96 */
  uVar7 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                     (rglString *)&local_d8,0.8,0.14,0.025);
  *(undefined8 *)(this + 0x178) = uVar7;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_undo_changes");
                    /* try { // try from 00f755e5 to 00f755e9 has its CatchHandler @ 00f76a98 */
  rglString::rglString((rglString *)&local_178,"cancel_changes_button");
                    /* try { // try from 00f7561a to 00f7561e has its CatchHandler @ 00f76ab6 */
  uVar7 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                     (rglString *)&local_d8,0.8,0.09,0.025);
  *(undefined8 *)(this + 0x170) = uVar7;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_done");
                    /* try { // try from 00f75660 to 00f75664 has its CatchHandler @ 00f76ab8 */
  rglString::rglString((rglString *)&local_178,"done_button");
                    /* try { // try from 00f75695 to 00f75699 has its CatchHandler @ 00f76f81 */
  uVar7 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_178,
                     (rglString *)&local_d8,0.8,0.04,0.025);
  *(undefined8 *)(this + 0x168) = uVar7;
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_press_a_key");
                    /* try { // try from 00f756db to 00f7570f has its CatchHandler @ 00f76f86 */
  prVar11 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar7 = create_simple_text(*(rglContainer_widget **)(this + 0x150),prVar11,0.8,0.25,0.16,0.06);
  *(undefined8 *)(this + 0x590) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x590) + 0x180))(*(long **)(this + 0x590),&local_694);
  (**(code **)(**(long **)(this + 0x590) + 0x1b8))();
  local_680._0_4_ = 0x3f19999a;
  rglString::rglString((rglString *)&local_178,"control_options_scrollable_sizex");
                    /* try { // try from 00f75773 to 00f75797 has its CatchHandler @ 00f76f67 */
  local_684 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
  local_688 = 0.05;
  rglString::rglString((rglString *)&local_218,"control_options_scrollable_posx");
                    /* try { // try from 00f757a5 to 00f757c1 has its CatchHandler @ 00f76f6f */
  local_68c = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,(rglString *)&local_218);
  rglString::rglString((rglString *)&local_d8,"controls_list");
                    /* try { // try from 00f757e6 to 00f757ea has its CatchHandler @ 00f7682b */
  uVar7 = widget_create_vertical_scrollable
                    (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8,&local_68c,
                     &local_688,&local_684,(float *)&local_680);
  *(undefined8 *)(this + 0x650) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_218);
  rglString::~rglString((rglString *)&local_178);
  local_69c = -(uint)(module_ini_options._384_4_ == 0) + 0x34;
  if (module_ini_options._388_4_ == 0) {
    local_69c = -(uint)(module_ini_options._384_4_ == 0) + 0x32;
  }
  fVar23 = ceilf((float)(int)local_69c * 0.5);
  iVar5 = (int)(fVar23 + 1e-08);
  fVar23 = (float)(iVar5 + 0xd) * 0.035;
  rglString::rglString((rglString *)&local_d8,"ui_battle_controls");
                    /* try { // try from 00f758a8 to 00f758dd has its CatchHandler @ 00f76f77 */
  prVar11 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),prVar11,0.0,
                             fVar23 - 0.01,0.7,0.035);
  *(undefined8 *)(this + 0x598) = uVar7;
  rglString::~rglString((rglString *)&local_d8);
  local_680 = (rglWidget_base *)CONCAT44(local_680._4_4_,0x10);
  (**(code **)(**(long **)(this + 0x598) + 0x110))(*(long **)(this + 0x598),&local_680);
  (**(code **)(**(long **)(this + 0x598) + 0x180))(*(long **)(this + 0x598),&local_694);
  lVar12 = 0;
  fVar23 = fVar23 - 0.035;
  do {
    *(undefined8 *)(this + lVar12 * 2 + 800) = 0;
    *(undefined4 *)(this + lVar12 + 0x4c0) = 0x34;
    lVar12 = lVar12 + 4;
  } while (lVar12 != 0xd0);
  iVar19 = 0;
  iVar18 = 0;
  local_6b0 = fVar23;
  do {
    local_6ac = 0.0;
    if (iVar5 <= iVar19) {
      if (iVar5 == iVar19) {
        local_6b0 = fVar23;
      }
      local_6ac = 0.35;
    }
    Game_keys::get_control_description((int)&local_d8);
    plVar14 = *(long **)(*(long *)(this + 0x650) + 0x830);
                    /* try { // try from 00f759ce to 00f759d2 has its CatchHandler @ 00f76f7c */
    prVar10 = ::operator_new(0x318);
    *(undefined ***)prVar10 = &PTR__rglWidget_base_01417f40;
    *(undefined4 *)(prVar10 + 8) = 0;
    uVar7 = rgl_cur_msec;
    *(undefined4 *)(prVar10 + 0x18) = 0;
    *(undefined4 *)(prVar10 + 0x28) = 0;
    *(undefined4 *)(prVar10 + 0x38) = 0;
    *(undefined4 *)(prVar10 + 0x48) = 0;
    *(undefined4 *)(prVar10 + 0x58) = 0;
    *(undefined8 *)(prVar10 + 0x10) = uVar7;
    *(undefined8 *)(prVar10 + 0x20) = uVar7;
    *(undefined8 *)(prVar10 + 0x30) = uVar7;
    *(undefined8 *)(prVar10 + 0x40) = uVar7;
    *(undefined8 *)(prVar10 + 0x50) = uVar7;
    *(undefined8 *)(prVar10 + 0x60) = uVar7;
    *(undefined4 *)(prVar10 + 0x68) = 0;
    *(undefined8 *)(prVar10 + 0x70) = uVar7;
                    /* try { // try from 00f75a3b to 00f75a3f has its CatchHandler @ 00f76abd */
    rglString::rglString((rglString *)(prVar10 + 0xe8));
    uVar7 = rgl_cur_msec;
    *(undefined4 *)(prVar10 + 0x188) = 0;
    *(undefined8 *)(prVar10 + 400) = uVar7;
                    /* try { // try from 00f75a5f to 00f75a63 has its CatchHandler @ 00f76ac5 */
    rglString::rglString((rglString *)(prVar10 + 0x230));
    prVar10[0x198] = (rglWidget_base)0x1;
    *(undefined4 *)(prVar10 + 0x1a4) = 0;
    *(undefined4 *)(prVar10 + 0x1a8) = 0;
    *(undefined4 *)(prVar10 + 0x1ac) = 0;
    *(undefined4 *)(prVar10 + 0x1b0) = 0;
    *(undefined8 *)(prVar10 + 0x2e8) = 0;
    *(undefined4 *)(prVar10 + 0x1c4) = 0;
    *(long *)(prVar10 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar10 + 8)] + -100000;
    lVar12 = 0;
    do {
      *(undefined8 *)(prVar10 + lVar12 * 8 + 0x1c8) = 0;
      prVar10[lVar12 + 0x218] = (rglWidget_base)0x0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 10);
    prVar10[0x218] = (rglWidget_base)0x1;
    prVar10[0x21c] = (rglWidget_base)0x1;
    *(undefined8 *)(prVar10 + 0x228) = 0;
    *(undefined4 *)(prVar10 + 0x2dc) = 0x11;
    *(undefined4 *)(prVar10 + 0x2c8) = 0x3ba3d70a;
    *(undefined4 *)(prVar10 + 0x2cc) = 0;
    *(undefined4 *)(prVar10 + 0x2d0) = 0x3cc49ba6;
    *(undefined4 *)(prVar10 + 0x2d4) = 0x3cc49ba6;
    *(undefined4 *)(prVar10 + 0x2e0) = 0xff000000;
    *(undefined4 *)(prVar10 + 0x2e4) = 0xff000000;
    prVar10[0x2d8] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar10 + 0xd8) = 0;
    *(undefined4 *)(prVar10 + 0xdc) = 0;
    *(undefined4 *)(prVar10 + 0xe0) = 0;
    *(undefined4 *)(prVar10 + 0xe4) = 0;
    *(undefined8 *)(prVar10 + 0x2f0) = 0;
    *(undefined4 *)(prVar10 + 0x2f8) = 0;
    *(undefined4 *)(prVar10 + 0x2fc) = 0;
    *(undefined4 *)(prVar10 + 0x300) = 1;
    *(undefined4 *)(prVar10 + 0x304) = 0;
    *(undefined4 *)(prVar10 + 0x308) = 0;
    *(undefined4 *)(prVar10 + 0x30c) = 0x3f800000;
    prVar10[0x222] = (rglWidget_base)0x0;
    prVar10[0x223] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar10 + 0x1bc) = 0;
    *(undefined4 *)(prVar10 + 0x1c0) = 0;
    *(undefined4 *)(prVar10 + 0x1b4) = 0;
    *(undefined4 *)(prVar10 + 0x1b8) = 0;
    *(undefined4 *)(prVar10 + 0x78) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x7c) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x80) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x84) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x88) = 0xbf800000;
    *(undefined4 *)(prVar10 + 0x8c) = 0xbf800000;
    prVar10[0xd0] = (rglWidget_base)0x0;
    prVar10[0xd1] = (rglWidget_base)0x0;
    local_3f8 = local_6ac;
    prVar10[0xd2] = (rglWidget_base)0x0;
    prVar10[0xd3] = (rglWidget_base)0x0;
    local_3f4 = local_6b0;
    prVar10[0xd4] = (rglWidget_base)0x0;
    prVar10[0xd5] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar10 + 0x19c) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x180) = 0;
    *(undefined4 *)(prVar10 + 0x310) = 0;
                    /* try { // try from 00f75c9a to 00f75db8 has its CatchHandler @ 00f76f7c */
    rglWidget_base::set_position(prVar10,(rglVec2 *)&local_3f8);
    local_358 = 0x3e2e147b;
    local_354 = 0x3ccccccd;
    (**(code **)(*(long *)prVar10 + 0xf0))(prVar10,&local_358);
    lVar12 = *(long *)prVar10;
    local_2b8 = 0x3c8f5c29;
    uStack_2b4 = 0x3c8f5c29;
    if (*(code **)(lVar12 + 0x100) == rglWidget_base::set_text_size) {
      if ((*(uint *)(prVar10 + 0x2dc) & 2) != 0) {
        *(uint *)(prVar10 + 0x2dc) = *(uint *)(prVar10 + 0x2dc) & 0xfffffffd;
      }
      *(undefined8 *)(prVar10 + 0x2d0) = 0x3c8f5c293c8f5c29;
      if ((*(uint *)(prVar10 + 0x2dc) & 0x300) == 0x200) {
        local_218 = 0x3f800000;
        local_214 = 0x3f400000;
        (**(code **)(lVar12 + 0xf0))(prVar10,&local_218);
        lVar12 = *(long *)prVar10;
      }
      if (((byte)prVar10[0x2dd] & 2) != 0) {
                    /* try { // try from 00f75f83 to 00f7600b has its CatchHandler @ 00f76f7c */
        uVar7 = (**(code **)(lVar12 + 0x178))(prVar10);
        if (((byte)prVar10[0x2dd] & 1) == 0) {
          local_178 = (undefined4)uVar7;
        }
        else {
          local_178 = *(undefined4 *)(prVar10 + 0x1b4);
        }
        fVar6 = (float)((ulong)uVar7 >> 0x20);
        local_174 = fVar6;
        (**(code **)(*(long *)prVar10 + 0xf0))(prVar10,&local_178);
        *(float *)(prVar10 + 0x2cc) = fVar6 - *(float *)(prVar10 + 0x2d4) * 0.63;
        (**(code **)(*(long *)prVar10 + 0x178))(prVar10);
        goto LAB_00f7600c;
      }
    }
    else {
                    /* try { // try from 00f76033 to 00f760aa has its CatchHandler @ 00f76f7c */
      (**(code **)(lVar12 + 0x100))(prVar10,&local_2b8);
LAB_00f7600c:
      lVar12 = *(long *)prVar10;
    }
    (**(code **)(lVar12 + 0x198))(prVar10,&local_d8);
    lVar12 = *plVar14;
    if (*(code **)(lVar12 + 0x1e8) == rglContainer_widget::add_child) {
      puVar4 = (undefined8 *)plVar14[0x77];
      local_680 = prVar10;
      if (puVar4 == (undefined8 *)plVar14[0x78]) {
        std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
        _M_emplace_back_aux<rglWidget_base*>
                  ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar14 + 0x76),
                   &local_680);
        lVar12 = *plVar14;
      }
      else {
        if (puVar4 == (undefined8 *)0x0) {
          lVar13 = 0;
        }
        else {
          *puVar4 = prVar10;
          lVar13 = plVar14[0x77];
          lVar12 = *plVar14;
        }
        plVar14[0x77] = lVar13 + 8;
      }
      *(long **)(local_680 + 0x2e8) = plVar14;
      (**(code **)(lVar12 + 0xe0))(plVar14);
    }
    else {
      (**(code **)(lVar12 + 0x1e8))(plVar14,prVar10);
    }
    lVar12 = (long)iVar19;
    *(rglWidget_base **)(this + lVar12 * 8 + 0x180) = prVar10;
    rglString::~rglString((rglString *)&local_d8);
    plVar14 = *(long **)(this + lVar12 * 8 + 0x180);
    pcVar2 = *(code **)(*plVar14 + 0x110);
    local_684 = 1.12104e-44;
    if (pcVar2 == rglWidget_base::set_text_flags) {
      *(undefined4 *)((long)plVar14 + 0x2dc) = 8;
      (**(code **)(*plVar14 + 0x178))();
    }
    else {
      (*pcVar2)(plVar14,&local_684);
    }
    (**(code **)(**(long **)(this + lVar12 * 8 + 0x180) + 0x180))
              (*(long **)(this + lVar12 * 8 + 0x180),&local_690);
    rglString::rglString((rglString *)&local_218,"          ");
    prVar9 = *(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830);
                    /* try { // try from 00f75e75 to 00f75e79 has its CatchHandler @ 00f76acd */
    rglString::rglString((rglString *)&local_178,"medium_button_down");
                    /* try { // try from 00f75e87 to 00f75e8b has its CatchHandler @ 00f76ad2 */
    rglString::rglString((rglString *)&local_d8,"medium_button");
                    /* try { // try from 00f75ed3 to 00f75ed7 has its CatchHandler @ 00f76b06 */
    uVar7 = create_new_button(prVar9,(rglString *)&local_218,local_6ac + 0.18,local_6b0 + 0.002,
                              0.029,(rglString *)&local_d8,(rglString *)&local_178,3.7,0.072,0.085);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_178);
    *(undefined8 *)(this + lVar12 * 8 + 800) = uVar7;
    rglString::~rglString((rglString *)&local_218);
    local_6b0 = local_6b0 - 0.035;
    *(uint *)(*(long *)(this + lVar12 * 8 + 800) + 0x31c) =
         *(uint *)(*(long *)(this + lVar12 * 8 + 800) + 0x31c) | 1;
    bVar20 = module_ini_options._384_4_ == 1;
    iVar1 = iVar19 + 1;
    *(int *)(this + lVar12 * 4 + 0x4c0) = iVar18;
    if ((bVar20) && (iVar18 == 5)) {
      local_6ac = 0.0;
      if (iVar5 <= iVar1) {
        if (iVar1 == iVar5) {
          local_6ac = 0.35;
          local_6b0 = fVar23;
        }
        else {
          local_6ac = 0.35;
        }
      }
      Game_keys::get_control_description((int)&local_d8);
                    /* try { // try from 00f76b79 to 00f76b7d has its CatchHandler @ 00f76c86 */
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                                 (rglString *)&local_d8,local_6ac,local_6b0,0.17,0.025);
      *(undefined8 *)(this + lVar12 * 8 + 0x188) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 1.12104e-44;
      (**(code **)(**(long **)(this + lVar12 * 8 + 0x188) + 0x110))
                (*(long **)(this + lVar12 * 8 + 0x188),&local_684);
      (**(code **)(**(long **)(this + lVar12 * 8 + 0x188) + 0x180))
                (*(long **)(this + lVar12 * 8 + 0x188),&local_690);
      rglString::rglString((rglString *)&local_d8,"          ");
                    /* try { // try from 00f76c14 to 00f76c18 has its CatchHandler @ 00f76c81 */
      uVar7 = create_medium_button
                        (*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                         (rglString *)&local_d8,local_6ac + 0.18,local_6b0 + 0.002,0.029);
      *(undefined8 *)(this + lVar12 * 8 + 0x328) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_6b0 = local_6b0 - 0.035;
      *(uint *)(*(long *)(this + lVar12 * 8 + 0x328) + 0x31c) =
           *(uint *)(*(long *)(this + lVar12 * 8 + 0x328) + 0x31c) | 1;
      *(undefined4 *)(this + lVar12 * 4 + 0x4c4) = 0x31;
      iVar1 = iVar19 + 2;
    }
    else if ((module_ini_options._388_4_ == 1) && (iVar18 == 0x1c)) {
      local_6ac = 0.0;
      if (iVar5 <= iVar1) {
        if (iVar1 == iVar5) {
          local_6ac = 0.35;
          local_6b0 = fVar23;
        }
        else {
          local_6ac = 0.35;
        }
      }
      Game_keys::get_control_description((int)&local_d8);
                    /* try { // try from 00f76cf9 to 00f76cfd has its CatchHandler @ 00f76f43 */
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                                 (rglString *)&local_d8,local_6ac,local_6b0,0.17,0.025);
      *(undefined8 *)(this + lVar12 * 8 + 0x188) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 1.12104e-44;
      (**(code **)(**(long **)(this + lVar12 * 8 + 0x188) + 0x110))
                (*(long **)(this + lVar12 * 8 + 0x188),&local_684);
      (**(code **)(**(long **)(this + lVar12 * 8 + 0x188) + 0x180))
                (*(long **)(this + lVar12 * 8 + 0x188),&local_690);
      rglString::rglString((rglString *)&local_d8,"          ");
                    /* try { // try from 00f76d94 to 00f76d98 has its CatchHandler @ 00f76f34 */
      uVar7 = create_medium_button
                        (*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                         (rglString *)&local_d8,local_6ac + 0.18,local_6b0 + 0.002,0.029);
      *(undefined8 *)(this + lVar12 * 8 + 0x328) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_6b0 = local_6b0 - 0.035;
      *(uint *)(*(long *)(this + lVar12 * 8 + 0x328) + 0x31c) =
           *(uint *)(*(long *)(this + lVar12 * 8 + 0x328) + 0x31c) | 1;
      *(undefined4 *)(this + lVar12 * 4 + 0x4c4) = 0x32;
      local_6ac = 0.0;
      if (iVar5 <= iVar19 + 2) {
        if (iVar19 + 2 == iVar5) {
          local_6ac = 0.35;
          local_6b0 = fVar23;
        }
        else {
          local_6ac = 0.35;
        }
      }
      Game_keys::get_control_description((int)&local_d8);
                    /* try { // try from 00f76e4b to 00f76e4f has its CatchHandler @ 00f76f3e */
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                                 (rglString *)&local_d8,local_6ac,local_6b0,0.17,0.025);
      *(undefined8 *)(this + lVar12 * 8 + 400) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 1.12104e-44;
      (**(code **)(**(long **)(this + lVar12 * 8 + 400) + 0x110))
                (*(long **)(this + lVar12 * 8 + 400),&local_684);
      (**(code **)(**(long **)(this + lVar12 * 8 + 400) + 0x180))
                (*(long **)(this + lVar12 * 8 + 400),&local_690);
      rglString::rglString((rglString *)&local_d8,"          ");
                    /* try { // try from 00f76ee6 to 00f76eea has its CatchHandler @ 00f76f39 */
      uVar7 = create_medium_button
                        (*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                         (rglString *)&local_d8,local_6ac + 0.18,local_6b0 + 0.002,0.029);
      *(undefined8 *)(this + lVar12 * 8 + 0x330) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_6b0 = local_6b0 - 0.035;
      *(uint *)(*(long *)(this + lVar12 * 8 + 0x330) + 0x31c) =
           *(uint *)(*(long *)(this + lVar12 * 8 + 0x330) + 0x31c) | 1;
      *(undefined4 *)(this + lVar12 * 4 + 0x4c8) = 0x33;
      iVar1 = iVar19 + 3;
    }
    iVar19 = iVar1;
    iVar18 = iVar18 + 1;
    if (iVar18 == 0x31) {
      if ((local_69c & 1) != 0) {
        local_6b0 = local_6b0 - 0.035;
      }
      rglString::rglString((rglString *)&local_d8,"ui_map_controls");
                    /* try { // try from 00f76107 to 00f7613c has its CatchHandler @ 00f76f8b */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_d8);
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),prVar11,
                                 0.0,local_6b0 - 0.01,0.7,0.035);
      *(undefined8 *)(this + 0x5a0) = uVar7;
      pCVar17 = this + 0x5a8;
      iVar5 = 0;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 2.24208e-44;
      (**(code **)(**(long **)(this + 0x5a0) + 0x110))(*(long **)(this + 0x5a0),&local_684);
      (**(code **)(**(long **)(this + 0x5a0) + 0x180))(*(long **)(this + 0x5a0),&local_694);
      local_6b0 = local_6b0 - 0.035;
      do {
        rglString::rglString(local_678,"unknown");
        switch(iVar5) {
        default:
                    /* try { // try from 00f7677a to 00f7677e has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_d8,"ui_move_forward");
                    /* try { // try from 00f7678c to 00f7679d has its CatchHandler @ 00f76946 */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_d8);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_d8);
          break;
        case 1:
                    /* try { // try from 00f76737 to 00f7673b has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_178,"ui_move_backward");
                    /* try { // try from 00f76749 to 00f7675a has its CatchHandler @ 00f7691d */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_178);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_178);
          break;
        case 2:
                    /* try { // try from 00f766f4 to 00f766f8 has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_218,"ui_move_left");
                    /* try { // try from 00f76706 to 00f76717 has its CatchHandler @ 00f76918 */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_218);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_218);
          break;
        case 3:
                    /* try { // try from 00f766b1 to 00f766b5 has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_2b8,"ui_move_right");
                    /* try { // try from 00f766c3 to 00f766d4 has its CatchHandler @ 00f768ef */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_2b8);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_2b8);
          break;
        case 4:
                    /* try { // try from 00f7666e to 00f76672 has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_358,"ui_zoom_in");
                    /* try { // try from 00f76680 to 00f76691 has its CatchHandler @ 00f768ea */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_358);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_358);
          break;
        case 5:
                    /* try { // try from 00f7662b to 00f7662f has its CatchHandler @ 00f76830 */
          rglString::rglString((rglString *)&local_3f8,"ui_zoom_out");
                    /* try { // try from 00f7663d to 00f7664e has its CatchHandler @ 00f768c7 */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_3f8);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString((rglString *)&local_3f8);
          break;
        case 6:
                    /* try { // try from 00f765e8 to 00f765ec has its CatchHandler @ 00f76830 */
          rglString::rglString(local_498,"ui_wait");
                    /* try { // try from 00f765fa to 00f7660b has its CatchHandler @ 00f768c2 */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_498);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString(local_498);
          break;
        case 7:
                    /* try { // try from 00f761de to 00f761e2 has its CatchHandler @ 00f76830 */
          rglString::rglString(local_538,"ui_select");
                    /* try { // try from 00f761f0 to 00f76201 has its CatchHandler @ 00f76835 */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_538);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString(local_538);
          break;
        case 8:
                    /* try { // try from 00f767bd to 00f767c1 has its CatchHandler @ 00f76830 */
          rglString::rglString(local_5d8,"ui_context_menu");
                    /* try { // try from 00f767cf to 00f767e0 has its CatchHandler @ 00f7694b */
          prVar11 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_5d8);
          rglString::operator=(local_678,prVar11);
          rglString::~rglString(local_5d8);
        }
                    /* try { // try from 00f7623e to 00f76242 has its CatchHandler @ 00f76888 */
        lVar12 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                                    local_678,0.0,local_6b0,0.345,0.025);
        *(long *)pCVar17 = lVar12;
        rglString::~rglString(local_678);
        plVar14 = *(long **)pCVar17;
        pcVar2 = *(code **)(*plVar14 + 0x110);
        local_684 = 1.12104e-44;
        if (pcVar2 == rglWidget_base::set_text_flags) {
          *(undefined4 *)((long)plVar14 + 0x2dc) = 8;
          (**(code **)(*plVar14 + 0x178))();
        }
        else {
          (*pcVar2)(plVar14,&local_684);
        }
        (**(code **)(**(long **)pCVar17 + 0x180))(*(long **)pCVar17,&local_690);
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f762af to 00f76335 has its CatchHandler @ 00f7688a */
        Game_keys::get_map_control_assignment((Game_keys *)&game_keys,iVar5,(rglString *)&local_d8);
        plVar14 = (long *)create_simple_text(*(rglContainer_widget **)
                                              (*(long *)(this + 0x650) + 0x830),
                                             (rglString *)&local_d8,0.355,local_6b0,0.1,0.025);
        *(long **)(pCVar17 + 0x48) = plVar14;
        pcVar2 = *(code **)(*plVar14 + 0x110);
        local_684 = 2.24208e-44;
        if (pcVar2 == rglWidget_base::set_text_flags) {
          *(undefined4 *)((long)plVar14 + 0x2dc) = 0x10;
          (**(code **)(*plVar14 + 0x178))(plVar14);
        }
        else {
                    /* try { // try from 00f767fb to 00f767fc has its CatchHandler @ 00f7688a */
          (*pcVar2)(plVar14,&local_684);
        }
        (**(code **)(**(long **)(pCVar17 + 0x48) + 0x180))(*(long **)(pCVar17 + 0x48),&local_690);
        local_6b0 = local_6b0 - 0.035;
        iVar5 = iVar5 + 1;
        pCVar17 = pCVar17 + 8;
        rglString::~rglString((rglString *)&local_d8);
      } while (iVar5 != 9);
      rglString::rglString((rglString *)&local_d8,"ui_general_controls");
                    /* try { // try from 00f7639a to 00f763cf has its CatchHandler @ 00f7688f */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_d8);
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),prVar11,
                                 0.0,local_6b0 - 0.01,0.7,0.035);
      *(undefined8 *)(this + 0x638) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 2.24208e-44;
      (**(code **)(**(long **)(this + 0x638) + 0x110))(*(long **)(this + 0x638),&local_684);
      (**(code **)(**(long **)(this + 0x638) + 0x180))(*(long **)(this + 0x638),&local_694);
      rglString::rglString((rglString *)&local_d8,"ui_take_screenshot");
                    /* try { // try from 00f7644f to 00f76484 has its CatchHandler @ 00f76891 */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&local_d8);
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),prVar11,
                                 0.0,local_6b0 - 0.035,0.345,0.025);
      *(undefined8 *)(this + 0x640) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 1.12104e-44;
      (**(code **)(**(long **)(this + 0x640) + 0x110))(*(long **)(this + 0x640),&local_684);
      (**(code **)(**(long **)(this + 0x640) + 0x180))(*(long **)(this + 0x640),&local_690);
      rglString::rglString((rglString *)&local_d8,"Ctrl + Insert");
                    /* try { // try from 00f76518 to 00f7651c has its CatchHandler @ 00f768bb */
      uVar7 = create_simple_text(*(rglContainer_widget **)(*(long *)(this + 0x650) + 0x830),
                                 (rglString *)&local_d8,0.355,local_6b0 - 0.035,0.1,0.025);
      *(undefined8 *)(this + 0x648) = uVar7;
      rglString::~rglString((rglString *)&local_d8);
      local_684 = 2.24208e-44;
      (**(code **)(**(long **)(this + 0x648) + 0x110))(*(long **)(this + 0x648),&local_684);
      (**(code **)(**(long **)(this + 0x648) + 0x180))(*(long **)(this + 0x648),&local_690);
      rglVertical_scrollable_widget::update_board_size_and_position_using_children
                (*(rglVertical_scrollable_widget **)(this + 0x650));
      puVar15 = &game_keys;
      do {
        puVar16 = puVar15 + 2;
        puVar15[0x68] = *puVar15;
        puVar15[0x69] = puVar15[1];
        puVar15 = puVar16;
      } while (puVar16 != &DAT_040f56a0);
      this[0x658] = (Controls_window)0x0;
      refresh_control_buttons(this);
      DAT_020b5083 = 0;
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

