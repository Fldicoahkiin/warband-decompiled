// Graphics_options_window::activate()  Linux 0xf60460

/* Graphics_options_window::activate() */

void __thiscall Graphics_options_window::activate(Graphics_options_window *this)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  undefined8 uVar5;
  rglMesh *prVar6;
  rglContainer_widget *this_00;
  rglWidget_base *prVar7;
  rglString *prVar8;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_4f84;
  float local_4f80;
  float local_4f7c;
  float local_4f78;
  float local_4f74;
  float local_4f70;
  float local_4f6c;
  float local_4f68;
  float local_4f64;
  float local_4f60;
  float local_4f5c;
  rglString local_4f58 [160];
  rglString local_4eb8 [160];
  rglString local_4e18 [160];
  rglString local_4d78 [160];
  rglString local_4cd8 [160];
  rglString local_4c38 [160];
  rglString local_4b98 [160];
  rglString local_4af8 [160];
  rglString local_4a58 [160];
  rglString local_49b8 [160];
  rglString local_4918 [160];
  rglString local_4878 [160];
  rglString local_47d8 [160];
  rglString local_4738 [160];
  rglString local_4698 [160];
  rglString local_45f8 [160];
  rglString local_4558 [160];
  rglString local_44b8 [160];
  rglString local_4418 [160];
  rglString local_4378 [160];
  rglString local_42d8 [160];
  rglString local_4238 [160];
  rglString local_4198 [160];
  rglString local_40f8 [160];
  rglString local_4058 [160];
  rglString local_3fb8 [160];
  rglString local_3f18 [160];
  rglString local_3e78 [160];
  rglString local_3dd8 [160];
  rglString local_3d38 [160];
  rglString local_3c98 [160];
  rglString local_3bf8 [160];
  rglString local_3b58 [160];
  rglString local_3ab8 [160];
  rglString local_3a18 [160];
  rglString local_3978 [160];
  rglString local_38d8 [160];
  rglString local_3838 [160];
  rglString local_3798 [160];
  rglString local_36f8 [160];
  rglString local_3658 [160];
  rglString local_35b8 [160];
  rglString local_3518 [160];
  rglString local_3478 [160];
  rglString local_33d8 [160];
  rglString local_3338 [160];
  rglString local_3298 [160];
  rglString local_31f8 [160];
  rglString local_3158 [160];
  rglString local_30b8 [160];
  rglString local_3018 [160];
  rglString local_2f78 [160];
  rglString local_2ed8 [160];
  rglString local_2e38 [160];
  rglString local_2d98 [160];
  rglString local_2cf8 [160];
  rglString local_2c58 [160];
  rglString local_2bb8 [160];
  rglString local_2b18 [160];
  rglString local_2a78 [160];
  rglString local_29d8 [160];
  rglString local_2938 [160];
  rglString local_2898 [160];
  rglString local_27f8 [160];
  rglString local_2758 [160];
  rglString local_26b8 [160];
  rglString local_2618 [160];
  rglString local_2578 [160];
  rglString local_24d8 [160];
  rglString local_2438 [160];
  rglString local_2398 [160];
  rglString local_22f8 [160];
  rglString local_2258 [160];
  rglString local_21b8 [160];
  rglString local_2118 [160];
  rglString local_2078 [160];
  rglString local_1fd8 [160];
  rglString local_1f38 [160];
  rglString local_1e98 [160];
  rglString local_1df8 [160];
  rglString local_1d58 [160];
  rglString local_1cb8 [160];
  rglString local_1c18 [160];
  rglString local_1b78 [160];
  rglString local_1ad8 [160];
  rglString local_1a38 [160];
  rglString local_1998 [160];
  rglString local_18f8 [160];
  rglString local_1858 [160];
  rglString local_17b8 [160];
  rglString local_1718 [160];
  rglString local_1678 [160];
  rglString local_15d8 [160];
  rglString local_1538 [160];
  rglString local_1498 [160];
  rglString local_13f8 [160];
  rglString local_1358 [160];
  rglString local_12b8 [160];
  rglString local_1218 [160];
  rglString local_1178 [160];
  rglString local_10d8 [160];
  rglString local_1038 [160];
  rglString local_f98 [160];
  rglString local_ef8 [160];
  rglString local_e58 [160];
  rglString local_db8 [160];
  rglString local_d18 [160];
  rglString local_c78 [160];
  rglString local_bd8 [160];
  rglString local_b38 [160];
  rglString local_a98 [160];
  rglString local_9f8 [160];
  rglString local_958 [160];
  rglString local_8b8 [160];
  rglString local_818 [160];
  rglString local_778 [160];
  rglString local_6d8 [160];
  rglString local_638 [160];
  rglString local_598 [160];
  rglString local_4f8 [160];
  rglString local_458 [160];
  rglString local_3b8 [160];
  undefined4 local_318;
  undefined4 local_314;
  rglString local_278 [160];
  float local_1d8;
  undefined4 local_1d4;
  char local_138 [128];
  char local_b8 [136];
  long local_30;
  
  this[0x314] = (Graphics_options_window)0x0;
  this[0x315] = (Graphics_options_window)0x0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_1d8,"options_window_text_color");
                    /* try { // try from 00f604b0 to 00f604b4 has its CatchHandler @ 00f64c4b */
  local_4f84 = rglIni_file::get_hex_value_with_key
                         ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::~rglString((rglString *)&local_1d8);
  *(undefined4 *)(this + 0x2f0) = rgl_config._168_4_;
  *(undefined4 *)(this + 0x2fc) = rgl_config._296_4_;
  this[0x304] = rgl_DOF_mode_selected;
  *(undefined4 *)(this + 0x300) = rgl_config._288_4_;
  *(undefined4 *)(this + 0x2f4) = rgl_config._32_4_;
  *(undefined4 *)(this + 0x2f8) = rgl_config._40_4_;
  *(undefined4 *)(this + 0x308) = rgl_config._312_4_;
  *(undefined4 *)(this + 0x30c) = rgl_config._60_4_;
  *(undefined4 *)(this + 0x310) = rgl_config._308_4_;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_1d8,"graphics_options");
                    /* try { // try from 00f60559 to 00f6055d has its CatchHandler @ 00f64c46 */
  uVar5 = widget_create_root_window((rglString *)&local_1d8,false);
  *(undefined8 *)(this + 0x150) = uVar5;
  rglString::~rglString((rglString *)&local_1d8);
  rglString::rglString((rglString *)&local_1d8,"options_window");
                    /* try { // try from 00f60591 to 00f6059d has its CatchHandler @ 00f64986 */
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_1d8);
  uVar5 = rglMesh::create_copy(prVar6);
  rglString::~rglString((rglString *)&local_1d8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar5);
  rglString::rglString(local_4f8,"options_tab");
                    /* try { // try from 00f605e2 to 00f605e6 has its CatchHandler @ 00f64981 */
  rglString::rglString(local_598,"tab_item_size_x");
                    /* try { // try from 00f605f4 to 00f60608 has its CatchHandler @ 00f6491a */
  uVar12 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_598);
  this_00 = ::operator_new(0x400);
                    /* try { // try from 00f60617 to 00f6061b has its CatchHandler @ 00f64c50 */
  rglContainer_widget::rglContainer_widget(this_00,local_4f8);
  *(undefined ***)this_00 = &PTR__rglTab_widget_01418db0;
  *(undefined4 *)(this_00 + 0x3f8) = uVar12;
  *(undefined8 *)(this_00 + 0x3d8) = 0;
  *(undefined8 *)(this_00 + 0x3e0) = 0;
  *(undefined8 *)(this_00 + 1000) = 0;
  *(undefined4 *)(this_00 + 0x3f0) = 0xe;
                    /* try { // try from 00f60662 to 00f60666 has its CatchHandler @ 00f64a0b */
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f6066d to 00f60671 has its CatchHandler @ 00f64a06 */
  rglWidget_base::rglWidget_base(prVar7);
                    /* try { // try from 00f6067f to 00f60683 has its CatchHandler @ 00f64a0b */
  rglString::rglString((rglString *)&local_1d8,"tab_panel_posy");
                    /* try { // try from 00f60691 to 00f606ad has its CatchHandler @ 00f649e2 */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::rglString(local_278,"tab_panel_posx");
                    /* try { // try from 00f606bb to 00f606e7 has its CatchHandler @ 00f649dd */
  local_318 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_278);
  local_314 = uVar12;
  rglWidget_base::set_position(prVar7,(rglVec2 *)&local_318);
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(*(long *)prVar7 + 0xf0);
                    /* try { // try from 00f6071a to 00f6071e has its CatchHandler @ 00f64a0b */
  rglString::rglString((rglString *)&local_318,"tab_panel_sizey");
                    /* try { // try from 00f6072c to 00f60748 has its CatchHandler @ 00f649b9 */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_318);
  rglString::rglString(local_3b8,"tab_panel_sizex");
                    /* try { // try from 00f60756 to 00f60780 has its CatchHandler @ 00f649b4 */
  local_1d8 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_3b8);
  local_1d4 = uVar12;
  (*pcVar1)(prVar7,&local_1d8);
  rglString::~rglString(local_3b8);
  rglString::~rglString((rglString *)&local_318);
  pcVar1 = *(code **)(*(long *)prVar7 + 0x120);
                    /* try { // try from 00f607b3 to 00f607b7 has its CatchHandler @ 00f64a0b */
  rglString::rglString(local_458,"ui_options_bg");
                    /* try { // try from 00f607c5 to 00f607dc has its CatchHandler @ 00f6498d */
  prVar6 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_458);
  uVar5 = rglMesh::create_copy(prVar6);
  (*pcVar1)(prVar7,0,uVar5);
  rglString::~rglString(local_458);
                    /* try { // try from 00f607f0 to 00f607f4 has its CatchHandler @ 00f64a0b */
  rglContainer_widget::add_child(this_00,prVar7);
  *(rglWidget_base **)(this_00 + 0x3d0) = prVar7;
  *(rglContainer_widget **)(this + 0x160) = this_00;
  rglString::~rglString(local_598);
  rglString::~rglString(local_4f8);
  rglString::rglString((rglString *)&local_1d8,"tab_posy");
                    /* try { // try from 00f6083c to 00f60858 has its CatchHandler @ 00f6498b */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::rglString(local_278,"tab_posx");
                    /* try { // try from 00f60866 to 00f608b0 has its CatchHandler @ 00f64c69 */
  uVar13 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_278);
  plVar2 = *(long **)(this + 0x160);
  plVar3 = (long *)plVar2[0x5d];
  *(undefined4 *)((long)plVar2 + 0x1ac) = uVar13;
  *(undefined4 *)(plVar2 + 0x36) = uVar12;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = *(undefined8 *)((long)plVar2 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0xf0);
  rglString::rglString((rglString *)&local_1d8,"tab_sizey");
                    /* try { // try from 00f608fb to 00f60917 has its CatchHandler @ 00f64cec */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::rglString(local_278,"tab_sizex");
                    /* try { // try from 00f60925 to 00f60952 has its CatchHandler @ 00f64c62 */
  local_318 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_278);
  local_314 = uVar12;
  (*pcVar1)(*(undefined8 *)(this + 0x160),&local_318);
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0x208);
  rglString::rglString((rglString *)&local_1d8,"ui_general_options");
                    /* try { // try from 00f609a4 to 00f609a5 has its CatchHandler @ 00f64c09 */
  (*pcVar1)(*(undefined8 *)(this + 0x160),&local_1d8,0xd);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0x208);
  rglString::rglString((rglString *)&local_1d8,"ui_video_options");
                    /* try { // try from 00f609ea to 00f609eb has its CatchHandler @ 00f64c04 */
  (*pcVar1)(*(undefined8 *)(this + 0x160),&local_1d8,0xe);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x160) + 0x208);
  rglString::rglString((rglString *)&local_1d8,"ui_controls");
                    /* try { // try from 00f60a30 to 00f60a31 has its CatchHandler @ 00f64bdb */
  (*pcVar1)(*(undefined8 *)(this + 0x160),&local_1d8,0xf);
  rglString::~rglString((rglString *)&local_1d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x160));
  prVar7 = ::operator_new(0x318);
                    /* try { // try from 00f60a66 to 00f60a6a has its CatchHandler @ 00f64cc0 */
  rglWidget_base::rglWidget_base(prVar7);
  *(rglWidget_base **)(this + 0x168) = prVar7;
  rglString::rglString((rglString *)&local_1d8,"options_game_logo_pos_y");
                    /* try { // try from 00f60a91 to 00f60aad has its CatchHandler @ 00f64c31 */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::rglString(local_278,"options_game_logo_pos_x");
                    /* try { // try from 00f60abb to 00f60aeb has its CatchHandler @ 00f64c2f */
  local_318 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_278);
  local_314 = uVar12;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x168),(rglVec2 *)&local_318);
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x168) + 0xf0);
  rglString::rglString((rglString *)&local_1d8,"options_game_logo_size_y");
                    /* try { // try from 00f60b36 to 00f60b52 has its CatchHandler @ 00f64c25 */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_1d8);
  rglString::rglString(local_278,"options_game_logo_size_x");
                    /* try { // try from 00f60b60 to 00f60b8d has its CatchHandler @ 00f64c23 */
  local_318 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_278);
  local_314 = uVar12;
  (*pcVar1)(*(undefined8 *)(this + 0x168),&local_318);
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  pcVar1 = *(code **)(**(long **)(this + 0x168) + 0x120);
  rglString::rglString((rglString *)&local_1d8,"warrider_logo");
                    /* try { // try from 00f60bd8 to 00f60bf2 has its CatchHandler @ 00f64c2a */
  prVar6 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_1d8);
  uVar5 = rglMesh::create_copy(prVar6);
  (*pcVar1)(*(undefined8 *)(this + 0x168),0,uVar5);
  rglString::~rglString((rglString *)&local_1d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x168));
  rglString::rglString((rglString *)&local_1d8,"ui_done");
                    /* try { // try from 00f60c36 to 00f60c3a has its CatchHandler @ 00f64c1e */
  rglString::rglString(local_278,"done_button");
                    /* try { // try from 00f60c6a to 00f60c6e has its CatchHandler @ 00f64c16 */
  uVar5 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_278,(rglString *)&local_1d8,0.8,
                     0.04,0.025);
  *(undefined8 *)(this + 0x158) = uVar5;
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  __sprintf_chk(local_138,1,0x80,"%d",(int)((float)rgl_config._144_4_ * 100.0));
  rglString::rglString(local_4f58,local_138);
                    /* try { // try from 00f60ce2 to 00f60ce6 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4eb8,".");
                    /* try { // try from 00f60cf9 to 00f60cfd has its CatchHandler @ 00f64a4e */
  rglString::insert(local_4f58,1,local_4eb8);
  rglString::~rglString(local_4eb8);
                    /* try { // try from 00f60d15 to 00f60d2f has its CatchHandler @ 00f64c0e */
  cVar4 = rglString::operator==(local_4f58,"2.20");
  if (cVar4 != '\0') {
    rglString::rglString(local_4e18,"ui_default");
                    /* try { // try from 00f60d3d to 00f60d4e has its CatchHandler @ 00f64a49 */
    prVar8 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4e18);
    rglString::operator=(local_4f58,prVar8);
    rglString::~rglString(local_4e18);
  }
  local_4f80 = 0.05;
  local_4f7c = 0.057;
  local_4f78 = 0.38;
  local_4f74 = 0.433;
  local_4f70 = 0.435;
  local_4f6c = 1.15;
  local_4f5c = 0.6;
  local_4f60 = 0.76;
  local_4f64 = 0.05;
  local_4f68 = 0.0;
                    /* try { // try from 00f60db9 to 00f60dbd has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4d78,"scrollable_widget");
                    /* try { // try from 00f60de1 to 00f60de5 has its CatchHandler @ 00f64c64 */
  uVar5 = widget_create_vertical_scrollable
                    (*(rglContainer_widget **)(this + 0x150),local_4d78,&local_4f68,&local_4f64,
                     &local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x2e8) = uVar5;
  rglString::~rglString(local_4d78);
  if (rgl_HLSL_mode == 0) {
    *(undefined8 *)(this + 0x248) = 0;
    *(undefined8 *)(this + 0x250) = 0;
    *(undefined8 *)(this + 0x170) = 0;
  }
  else {
    local_4f5c = 0.025;
    rglString::rglString(local_4c38,"ui_gamma");
                    /* try { // try from 00f63cef to 00f63cf3 has its CatchHandler @ 00f64eeb */
    rglString::rglString(local_4cd8,"gamma_text");
                    /* try { // try from 00f63d24 to 00f63d28 has its CatchHandler @ 00f64ef0 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4cd8
                               ,local_4c38,&local_4f80,&local_4f6c,&local_4f5c);
    *(undefined8 *)(this + 0x248) = uVar5;
    rglString::~rglString(local_4cd8);
    rglString::~rglString(local_4c38);
    local_4f5c = 5.60519e-45;
                    /* try { // try from 00f63d68 to 00f63e0c has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x248) + 0x110))(*(long **)(this + 0x248),&local_4f5c);
    local_1d4 = 0x3cf5c28f;
    local_1d8 = (local_4f78 - local_4f80) - 0.01;
    (**(code **)(**(long **)(this + 0x248) + 0xf0))(*(long **)(this + 0x248),&local_1d8);
    (**(code **)(**(long **)(this + 0x248) + 0x180))(*(long **)(this + 0x248),&local_4f84);
    (**(code **)(**(long **)(this + 0x248) + 0x178))();
    local_4f60 = local_4f74 + 0.23;
    local_4f5c = 0.02;
    rglString::rglString(local_4b98,"gamma_value_text");
                    /* try { // try from 00f63e35 to 00f63e39 has its CatchHandler @ 00f64f12 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4b98
                               ,local_4f58,&local_4f60,&local_4f6c,&local_4f5c);
    *(undefined8 *)(this + 0x250) = uVar5;
    rglString::~rglString(local_4b98);
    local_4f5c = 5.60519e-45;
                    /* try { // try from 00f63e6c to 00f63f1b has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x250) + 0x110))(*(long **)(this + 0x250),&local_4f5c);
    local_1d4 = 0x3cf5c28f;
    local_1d8 = (*(float *)(*(long *)(*(long *)(this + 0x2e8) + 0x830) + 0x1b4) - 0.001) -
                (local_4f74 + 0.23);
    (**(code **)(**(long **)(this + 0x250) + 0xf0))(*(long **)(this + 0x250),&local_1d8);
    (**(code **)(**(long **)(this + 0x250) + 0x180))(*(long **)(this + 0x250),&local_4f84);
    (**(code **)(**(long **)(this + 0x250) + 0x178))();
    local_4f60 = local_4f6c - 0.002;
    local_4f5c = 0.02;
    rglString::rglString(local_4af8,"gamma_slider");
                    /* try { // try from 00f63f41 to 00f63f45 has its CatchHandler @ 00f64f52 */
    uVar5 = widget_create_slider_hor
                      (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4af8,
                       &local_4f74,&local_4f60,&local_4f5c);
    *(undefined8 *)(this + 0x170) = uVar5;
    rglString::~rglString(local_4af8);
    uVar12 = rgl_config._144_4_;
    plVar2 = *(long **)(this + 0x170);
    *(undefined4 *)(plVar2 + 0x61) = 0x3fc00000;
    *(undefined4 *)((long)plVar2 + 0x30c) = 0x40200000;
    if (*(code **)(*plVar2 + 0x98) == rglWidget_base::set_value_f) {
      *(undefined4 *)((long)plVar2 + 0x304) = uVar12;
    }
    else {
      (**(code **)(*plVar2 + 0x98))();
    }
    local_4f6c = local_4f6c - 0.04;
  }
  local_4f5c = 0.025;
                    /* try { // try from 00f60e3e to 00f60e42 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_49b8,"ui_shadow_quality2");
                    /* try { // try from 00f60e50 to 00f60e54 has its CatchHandler @ 00f64aaa */
  rglString::rglString(local_4a58,"shadow_quality_text");
                    /* try { // try from 00f60e85 to 00f60e89 has its CatchHandler @ 00f64aa5 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4a58,
                             local_49b8,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x240) = uVar5;
  rglString::~rglString(local_4a58);
  rglString::~rglString(local_49b8);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f60ec9 to 00f60f63 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x240) + 0x110))(*(long **)(this + 0x240),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x240) + 0xf0))(*(long **)(this + 0x240),&local_1d8);
  (**(code **)(**(long **)(this + 0x240) + 0x180))(*(long **)(this + 0x240),&local_4f84);
  (**(code **)(**(long **)(this + 0x240) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_4918,"shadow_quality_button");
                    /* try { // try from 00f60f89 to 00f60f8d has its CatchHandler @ 00f64a7c */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4918,
                     &local_4f78,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1b8) = uVar5;
  rglString::~rglString(local_4918);
  pcVar1 = *(code **)(**(long **)(this + 0x1b8) + 0x208);
                    /* try { // try from 00f60fc0 to 00f60fc4 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4878,"ui_m_low2");
                    /* try { // try from 00f60fd2 to 00f60fe3 has its CatchHandler @ 00f64a77 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_4878);
  (*pcVar1)(*(undefined8 *)(this + 0x1b8),uVar5);
  rglString::~rglString(local_4878);
  pcVar1 = *(code **)(**(long **)(this + 0x1b8) + 0x208);
                    /* try { // try from 00f6100f to 00f61013 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_47d8,"ui_m_high2");
                    /* try { // try from 00f61021 to 00f61032 has its CatchHandler @ 00f64b53 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_47d8);
  (*pcVar1)(*(undefined8 *)(this + 0x1b8),uVar5);
  rglString::~rglString(local_47d8);
  pcVar1 = *(code **)(**(long **)(this + 0x1b8) + 0x208);
                    /* try { // try from 00f6105e to 00f61062 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4738,"ui_m_ultra_high2");
                    /* try { // try from 00f61070 to 00f61081 has its CatchHandler @ 00f64b4e */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_4738);
  (*pcVar1)(*(undefined8 *)(this + 0x1b8),uVar5);
  rglString::~rglString(local_4738);
                    /* try { // try from 00f6109f to 00f610d2 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1b8) + 0x88))(*(long **)(this + 0x1b8),rgl_config._280_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_45f8,"ui_texture_detail2");
                    /* try { // try from 00f610e0 to 00f610e4 has its CatchHandler @ 00f64b18 */
  rglString::rglString(local_4698,"texture_detail_text");
                    /* try { // try from 00f61110 to 00f61114 has its CatchHandler @ 00f64b13 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4698,
                             local_45f8,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x230) = uVar5;
  rglString::~rglString(local_4698);
  rglString::~rglString(local_45f8);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f61154 to 00f611d4 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x230) + 0x110))(*(long **)(this + 0x230),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x230) + 0xf0))(*(long **)(this + 0x230),&local_1d8);
  (**(code **)(**(long **)(this + 0x230) + 0x180))(*(long **)(this + 0x230),&local_4f84);
  (**(code **)(**(long **)(this + 0x230) + 0x178))();
  uVar12 = rgl_config._168_4_;
  rglString::rglString(local_4558,"ui_percentage_value");
                    /* try { // try from 00f611e2 to 00f611ee has its CatchHandler @ 00f64b0e */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4558)
  ;
  pcVar9 = (char *)rglString::char_p(prVar8);
  rgl_snprintf(local_138,0x80,pcVar9,(ulong)(uint)uVar12);
  rglString::~rglString(local_4558);
  local_4f60 = local_4f74 + 0.23;
  local_4f5c = 0.02;
                    /* try { // try from 00f6124c to 00f61250 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4418,local_138);
                    /* try { // try from 00f6125e to 00f61262 has its CatchHandler @ 00f64b09 */
  rglString::rglString(local_44b8,"texture_detail_value_text");
                    /* try { // try from 00f6128e to 00f61292 has its CatchHandler @ 00f64ad3 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_44b8,
                             local_4418,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x238) = uVar5;
  rglString::~rglString(local_44b8);
  rglString::~rglString(local_4418);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f612d2 to 00f61367 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x238) + 0x110))(*(long **)(this + 0x238),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x238) + 0xf0))(*(long **)(this + 0x238),&local_1d8);
  (**(code **)(**(long **)(this + 0x238) + 0x180))(*(long **)(this + 0x238),&local_4f84);
  (**(code **)(**(long **)(this + 0x238) + 0x178))();
  local_4f60 = local_4f6c - 0.002;
  local_4f5c = 0.02;
  rglString::rglString(local_4378,"texture_quality_slider");
                    /* try { // try from 00f6138d to 00f61391 has its CatchHandler @ 00f64ace */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4378,
                     &local_4f74,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x188) = uVar5;
  rglString::~rglString(local_4378);
  plVar2 = *(long **)(this + 0x188);
  *(undefined4 *)(plVar2 + 0x61) = 0x41200000;
  *(undefined4 *)((long)plVar2 + 0x30c) = 0x42c80000;
  if (*(code **)(*plVar2 + 0x98) == rglWidget_base::set_value_f) {
    *(float *)((long)plVar2 + 0x304) = (float)(int)rgl_config._168_4_;
  }
  else {
    (**(code **)(*plVar2 + 0x98))();
  }
  local_4f6c = (local_4f6c - 0.04) - 0.02;
  if (rgl_HLSL_mode == 0) {
    *(undefined8 *)(this + 0x1c0) = 0;
    *(undefined8 *)(this + 0x1c8) = 0;
  }
  else {
    local_4f5c = 0.025;
    rglString::rglString(local_4238,"ui_shader_quality");
                    /* try { // try from 00f63a5f to 00f63a63 has its CatchHandler @ 00f64e68 */
    rglString::rglString(local_42d8,"shader_quality_text");
                    /* try { // try from 00f63a8f to 00f63a93 has its CatchHandler @ 00f64e6d */
    uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_42d8
                               ,local_4238,&local_4f80,&local_4f6c,&local_4f5c);
    *(undefined8 *)(this + 0x1c0) = uVar5;
    rglString::~rglString(local_42d8);
    rglString::~rglString(local_4238);
    local_4f5c = 5.60519e-45;
                    /* try { // try from 00f63ad3 to 00f63b68 has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x1c0) + 0x110))(*(long **)(this + 0x1c0),&local_4f5c);
    local_1d4 = 0x3cf5c28f;
    local_1d8 = (local_4f78 - local_4f80) - 0.01;
    (**(code **)(**(long **)(this + 0x1c0) + 0xf0))(*(long **)(this + 0x1c0),&local_1d8);
    (**(code **)(**(long **)(this + 0x1c0) + 0x180))(*(long **)(this + 0x1c0),&local_4f84);
    (**(code **)(**(long **)(this + 0x1c0) + 0x178))();
    local_4f60 = local_4f6c - 0.006;
    local_4f5c = 0.02;
    rglString::rglString(local_4198,"shader_quality_button");
                    /* try { // try from 00f63b8e to 00f63b92 has its CatchHandler @ 00f64e8f */
    uVar5 = widget_create_combo_label
                      (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_4198,
                       &local_4f78,&local_4f60,&local_4f5c);
    *(undefined8 *)(this + 0x1c8) = uVar5;
    rglString::~rglString(local_4198);
    pcVar1 = *(code **)(**(long **)(this + 0x1c8) + 0x208);
                    /* try { // try from 00f63bc5 to 00f63bc9 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_40f8,"ui_low");
                    /* try { // try from 00f63bd7 to 00f63be8 has its CatchHandler @ 00f64e94 */
    uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_40f8);
    (*pcVar1)(*(undefined8 *)(this + 0x1c8),uVar5);
    rglString::~rglString(local_40f8);
    pcVar1 = *(code **)(**(long **)(this + 0x1c8) + 0x208);
                    /* try { // try from 00f63c14 to 00f63c18 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_4058,"ui_medium");
                    /* try { // try from 00f63c26 to 00f63c37 has its CatchHandler @ 00f64ebd */
    uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_4058);
    (*pcVar1)(*(undefined8 *)(this + 0x1c8),uVar5);
    rglString::~rglString(local_4058);
    pcVar1 = *(code **)(**(long **)(this + 0x1c8) + 0x208);
                    /* try { // try from 00f63c63 to 00f63c67 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_3fb8,"ui_high");
                    /* try { // try from 00f63c75 to 00f63c86 has its CatchHandler @ 00f64ec2 */
    uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3fb8);
    (*pcVar1)(*(undefined8 *)(this + 0x1c8),uVar5);
    rglString::~rglString(local_3fb8);
                    /* try { // try from 00f63ca4 to 00f63ce1 has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x1c8) + 0x88))(*(long **)(this + 0x1c8),rgl_config._288_4_);
    local_4f6c = local_4f6c - 0.04;
  }
  local_4f5c = 0.025;
                    /* try { // try from 00f61440 to 00f61444 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3e78,"ui_hdr_mode");
                    /* try { // try from 00f61452 to 00f61456 has its CatchHandler @ 00f646b9 */
  rglString::rglString(local_3f18,"hdr_mode_text");
                    /* try { // try from 00f61482 to 00f61486 has its CatchHandler @ 00f646b4 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3f18,
                             local_3e78,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x1d0) = uVar5;
  rglString::~rglString(local_3f18);
  rglString::~rglString(local_3e78);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f614c6 to 00f6155b has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1d0) + 0x110))(*(long **)(this + 0x1d0),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x1d0) + 0xf0))(*(long **)(this + 0x1d0),&local_1d8);
  (**(code **)(**(long **)(this + 0x1d0) + 0x180))(*(long **)(this + 0x1d0),&local_4f84);
  (**(code **)(**(long **)(this + 0x1d0) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_3dd8,"hdr_mode_button");
                    /* try { // try from 00f61581 to 00f61585 has its CatchHandler @ 00f64576 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3dd8,
                     &local_4f78,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1d8) = uVar5;
  rglString::~rglString(local_3dd8);
  pcVar1 = *(code **)(**(long **)(this + 0x1d8) + 0x208);
                    /* try { // try from 00f615b8 to 00f615bc has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3d38,"ui_off2");
                    /* try { // try from 00f615ca to 00f615db has its CatchHandler @ 00f64571 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3d38);
  (*pcVar1)(*(undefined8 *)(this + 0x1d8),uVar5);
  rglString::~rglString(local_3d38);
  pcVar1 = *(code **)(**(long **)(this + 0x1d8) + 0x208);
                    /* try { // try from 00f61607 to 00f6160b has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3c98,"ui_low");
                    /* try { // try from 00f61619 to 00f6162a has its CatchHandler @ 00f64548 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3c98);
  (*pcVar1)(*(undefined8 *)(this + 0x1d8),uVar5);
  rglString::~rglString(local_3c98);
  if (module_ini_options._472_4_ == 0) {
    pcVar1 = *(code **)(**(long **)(this + 0x1d8) + 0x208);
                    /* try { // try from 00f61664 to 00f61668 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_3bf8,"ui_high");
                    /* try { // try from 00f61676 to 00f61687 has its CatchHandler @ 00f64543 */
    uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3bf8);
    (*pcVar1)(*(undefined8 *)(this + 0x1d8),uVar5);
    rglString::~rglString(local_3bf8);
  }
  else {
    iVar10 = 1;
    if ((int)rgl_config._296_4_ < 1) {
      iVar10 = rgl_config._296_4_;
    }
    rgl_config._296_4_ = iVar10;
    if (iVar10 < 0) {
      rgl_config._296_4_ = 0;
    }
  }
                    /* try { // try from 00f616a5 to 00f616d8 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1d8) + 0x88))(*(long **)(this + 0x1d8),rgl_config._296_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_3ab8,"ui_autoexpore");
                    /* try { // try from 00f616e6 to 00f616ea has its CatchHandler @ 00f64c7d */
  rglString::rglString(local_3b58,"autoexp_button");
                    /* try { // try from 00f61716 to 00f6171a has its CatchHandler @ 00f64c5d */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3b58,
                     local_3ab8,&local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x1e8) = uVar5;
  rglString::~rglString(local_3b58);
  rglString::~rglString(local_3ab8);
                    /* try { // try from 00f6174c to 00f617a2 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1e8) + 0x88))(*(long **)(this + 0x1e8),rgl_config._300_4_);
  (**(code **)(**(long **)(this + 0x1e8) + 0x180))(*(long **)(this + 0x1e8),&local_4f84);
  (**(code **)(**(long **)(this + 0x1e8) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_3978,"ui_use_depth_effects");
                    /* try { // try from 00f617b0 to 00f617b4 has its CatchHandler @ 00f64c58 */
  rglString::rglString(local_3a18,"dof_mode_button");
                    /* try { // try from 00f617e0 to 00f617e4 has its CatchHandler @ 00f64d1a */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3a18,
                     local_3978,&local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x1e0) = uVar5;
  rglString::~rglString(local_3a18);
  rglString::~rglString(local_3978);
                    /* try { // try from 00f61816 to 00f61889 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1e0) + 0x88))(*(long **)(this + 0x1e0),rgl_config._292_4_);
  (**(code **)(**(long **)(this + 0x1e0) + 0x180))(*(long **)(this + 0x1e0),&local_4f84);
  (**(code **)(**(long **)(this + 0x1e0) + 0x178))();
  *(undefined8 *)(this + 0x218) = 0;
  rgl_config._312_4_ = 0;
  local_4f5c = 0.025;
  local_4f6c = (local_4f6c - 0.04) - 0.02;
  rglString::rglString(local_3838,"ui_grass_density");
                    /* try { // try from 00f61897 to 00f6189b has its CatchHandler @ 00f64cf6 */
  rglString::rglString(local_38d8,"grass_density_text");
                    /* try { // try from 00f618c7 to 00f618cb has its CatchHandler @ 00f64cf1 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_38d8,
                             local_3838,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 600) = uVar5;
  rglString::~rglString(local_38d8);
  rglString::~rglString(local_3838);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f6190b to 00f6198b has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 600) + 0x110))(*(long **)(this + 600),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 600) + 0xf0))(*(long **)(this + 600),&local_1d8);
  (**(code **)(**(long **)(this + 600) + 0x180))(*(long **)(this + 600),&local_4f84);
  (**(code **)(**(long **)(this + 600) + 0x178))();
  uVar12 = rgl_config._56_4_;
  rglString::rglString(local_3798,"ui_percentage_value");
                    /* try { // try from 00f61999 to 00f619a5 has its CatchHandler @ 00f64cc5 */
  prVar8 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_3798)
  ;
  pcVar9 = (char *)rglString::char_p(prVar8);
  rgl_snprintf(local_138,0x80,pcVar9,(ulong)(uint)uVar12);
  rglString::~rglString(local_3798);
  local_4f60 = local_4f74 + 0.23;
  local_4f5c = 0.02;
                    /* try { // try from 00f619f7 to 00f619fb has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3658,local_138);
                    /* try { // try from 00f61a09 to 00f61a0d has its CatchHandler @ 00f64f6c */
  rglString::rglString(local_36f8,"grass_density_value_text");
                    /* try { // try from 00f61a39 to 00f61a3d has its CatchHandler @ 00f64631 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_36f8,
                             local_3658,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x260) = uVar5;
  rglString::~rglString(local_36f8);
  rglString::~rglString(local_3658);
                    /* try { // try from 00f61a6c to 00f61aaf has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x260) + 0x180))(*(long **)(this + 0x260),&local_4f84);
  (**(code **)(**(long **)(this + 0x260) + 0x178))();
  local_4f60 = local_4f6c - 0.002;
  local_4f5c = 0.02;
  rglString::rglString(local_35b8,"grass_density_slider");
                    /* try { // try from 00f61ad5 to 00f61ad9 has its CatchHandler @ 00f6462c */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_35b8,
                     &local_4f74,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 400) = uVar5;
  rglString::~rglString(local_35b8);
  plVar2 = *(long **)(this + 400);
  *(undefined4 *)(plVar2 + 0x61) = 0;
  *(undefined4 *)((long)plVar2 + 0x30c) = 0x42c80000;
  if (*(code **)(*plVar2 + 0x98) == rglWidget_base::set_value_f) {
    *(float *)((long)plVar2 + 0x304) = (float)(int)rgl_config._56_4_;
  }
  else {
    (**(code **)(*plVar2 + 0x98))();
  }
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
                    /* try { // try from 00f61b5c to 00f61b60 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3478,"ui_realistic_shadows_on_plants");
                    /* try { // try from 00f61b6e to 00f61b72 has its CatchHandler @ 00f645f6 */
  rglString::rglString(local_3518,"realistic_shadows_on_plants_text");
                    /* try { // try from 00f61b9e to 00f61ba2 has its CatchHandler @ 00f6469a */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3518,
                             local_3478,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2b8) = uVar5;
  rglString::~rglString(local_3518);
  rglString::~rglString(local_3478);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f61be2 to 00f61c77 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2b8) + 0x110))(*(long **)(this + 0x2b8),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x2b8) + 0xf0))(*(long **)(this + 0x2b8),&local_1d8);
  (**(code **)(**(long **)(this + 0x2b8) + 0x180))(*(long **)(this + 0x2b8),&local_4f84);
  (**(code **)(**(long **)(this + 0x2b8) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_33d8,"realistic_shadows_on_plants_button");
                    /* try { // try from 00f61c9d to 00f61ca1 has its CatchHandler @ 00f64695 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_33d8,
                     &local_4f78,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1b0) = uVar5;
  rglString::~rglString(local_33d8);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
                    /* try { // try from 00f61cd4 to 00f61cd8 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3338,"ui_none");
                    /* try { // try from 00f61ce6 to 00f61cf7 has its CatchHandler @ 00f6466c */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3338);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString(local_3338);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
                    /* try { // try from 00f61d23 to 00f61d27 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_3298,"ui_quick");
                    /* try { // try from 00f61d35 to 00f61d46 has its CatchHandler @ 00f64667 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_3298);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString(local_3298);
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0x208);
                    /* try { // try from 00f61d72 to 00f61d76 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_31f8,"ui_full");
                    /* try { // try from 00f61d84 to 00f61d95 has its CatchHandler @ 00f6474b */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_31f8);
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),uVar5);
  rglString::~rglString(local_31f8);
                    /* try { // try from 00f61db3 to 00f61de6 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1b0) + 0x88))(*(long **)(this + 0x1b0),rgl_config._140_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_30b8,"ui_flora_lod_detail");
                    /* try { // try from 00f61df4 to 00f61df8 has its CatchHandler @ 00f64746 */
  rglString::rglString(local_3158,"flora_lod_detail_text");
                    /* try { // try from 00f61e24 to 00f61e28 has its CatchHandler @ 00f64710 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3158,
                             local_30b8,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x1f8) = uVar5;
  rglString::~rglString(local_3158);
  rglString::~rglString(local_30b8);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f61e68 to 00f61efd has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1f8) + 0x110))(*(long **)(this + 0x1f8),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x1f8) + 0xf0))(*(long **)(this + 0x1f8),&local_1d8);
  (**(code **)(**(long **)(this + 0x1f8) + 0x180))(*(long **)(this + 0x1f8),&local_4f84);
  (**(code **)(**(long **)(this + 0x1f8) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_3018,"flora_lod_detail_button");
                    /* try { // try from 00f61f23 to 00f61f27 has its CatchHandler @ 00f6470b */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_3018,
                     &local_4f78,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1f0) = uVar5;
  rglString::~rglString(local_3018);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
                    /* try { // try from 00f61f5a to 00f61f5e has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_2f78,"ui_low");
                    /* try { // try from 00f61f6c to 00f61f7d has its CatchHandler @ 00f646e2 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2f78);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString(local_2f78);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
                    /* try { // try from 00f61fa9 to 00f61fad has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_2ed8,"ui_medium");
                    /* try { // try from 00f61fbb to 00f61fcc has its CatchHandler @ 00f646dd */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2ed8);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString(local_2ed8);
  pcVar1 = *(code **)(**(long **)(this + 0x1f0) + 0x208);
                    /* try { // try from 00f61ff8 to 00f61ffc has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_2e38,"ui_high");
                    /* try { // try from 00f6200a to 00f6201b has its CatchHandler @ 00f645f1 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_2e38);
  (*pcVar1)(*(undefined8 *)(this + 0x1f0),uVar5);
  rglString::~rglString(local_2e38);
                    /* try { // try from 00f6203e to 00f620ae has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1f0) + 0x88))(*(long **)(this + 0x1f0),2 - rgl_config._308_4_);
  local_4f6c = local_4f6c - 0.04;
  if (rgl_HLSL_mode == 0) {
    *(undefined8 *)(this + 0x208) = 0;
    *(undefined8 *)(this + 0x200) = 0;
    *(undefined8 *)(this + 0x210) = 0;
  }
  else {
    local_4f5c = 0.025;
                    /* try { // try from 00f63fcd to 00f63fd1 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_2cf8,"ui_flora_degrade_distance");
                    /* try { // try from 00f63fdf to 00f63fe3 has its CatchHandler @ 00f64f17 */
    rglString::rglString(local_2d98,"flora_degrade_distance_text");
                    /* try { // try from 00f6400f to 00f64013 has its CatchHandler @ 00f64f4d */
    uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2d98
                               ,local_2cf8,&local_4f80,&local_4f6c,&local_4f5c);
    *(undefined8 *)(this + 0x208) = uVar5;
    rglString::~rglString(local_2d98);
    rglString::~rglString(local_2cf8);
    local_4f5c = 5.60519e-45;
                    /* try { // try from 00f64053 to 00f640e6 has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x208) + 0x110))(*(long **)(this + 0x208),&local_4f5c);
    local_1d4 = 0x3cf5c28f;
    local_1d8 = (local_4f78 - local_4f80) - 0.01;
    (**(code **)(**(long **)(this + 0x208) + 0xf0))(*(long **)(this + 0x208),&local_1d8);
    (**(code **)(**(long **)(this + 0x208) + 0x180))(*(long **)(this + 0x208),&local_4f84);
    (**(code **)(**(long **)(this + 0x208) + 0x178))();
    local_4f60 = local_4f74 + 0.23;
    local_4f5c = 0.02;
    rglString::rglString(local_2bb8,"");
                    /* try { // try from 00f640f4 to 00f640f8 has its CatchHandler @ 00f64d3c */
    rglString::rglString(local_2c58,"flora_degrade_distance_value_text");
                    /* try { // try from 00f64124 to 00f64128 has its CatchHandler @ 00f64d72 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2c58
                               ,local_2bb8,&local_4f60,&local_4f6c,&local_4f5c);
    *(undefined8 *)(this + 0x210) = uVar5;
    rglString::~rglString(local_2c58);
    rglString::~rglString(local_2bb8);
                    /* try { // try from 00f64157 to 00f6419a has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x210) + 0x180))(*(long **)(this + 0x210),&local_4f84);
    (**(code **)(**(long **)(this + 0x210) + 0x178))();
    local_4f60 = local_4f6c - 0.002;
    local_4f5c = 0.02;
    rglString::rglString(local_2b18,"flora_degrade_distance_slider");
                    /* try { // try from 00f641c0 to 00f641c4 has its CatchHandler @ 00f64f67 */
    uVar5 = widget_create_slider_hor
                      (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2b18,
                       &local_4f74,&local_4f60,&local_4f5c);
    *(undefined8 *)(this + 0x200) = uVar5;
    rglString::~rglString(local_2b18);
    fVar14 = (float)rgl_config._304_4_;
    plVar2 = *(long **)(this + 0x200);
    *(undefined4 *)(plVar2 + 0x61) = 0x42960000;
    *(undefined4 *)((long)plVar2 + 0x30c) = 0x43160000;
    if (*(code **)(*plVar2 + 0x98) == rglWidget_base::set_value_f) {
      *(float *)((long)plVar2 + 0x304) = fVar14;
      fVar15 = 1.0;
      fVar16 = 75.0;
    }
    else {
      (**(code **)(*plVar2 + 0x98))();
      fVar16 = *(float *)(*(long *)(this + 0x200) + 0x308);
      fVar15 = 75.0 / (*(float *)(*(long *)(this + 0x200) + 0x30c) - fVar16);
      fVar14 = (float)rgl_config._304_4_;
    }
    uVar11 = 100;
    fVar14 = (fVar14 - fVar16) * fVar15 + 25.0;
    if (fVar14 <= 100.0) {
      uVar11 = (ulong)(uint)(int)fVar14;
    }
                    /* try { // try from 00f6425a to 00f6425e has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_2a78,"ui_percentage_value");
                    /* try { // try from 00f6426c to 00f64278 has its CatchHandler @ 00f64d22 */
    prVar8 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2a78);
    pcVar9 = (char *)rglString::char_p(prVar8);
    rgl_snprintf(local_b8,0x80,pcVar9,uVar11);
    rglString::~rglString(local_2a78);
    pcVar1 = *(code **)(**(long **)(this + 0x210) + 0x198);
                    /* try { // try from 00f642c1 to 00f642c5 has its CatchHandler @ 00f64c0e */
    rglString::rglString(local_29d8,local_b8);
                    /* try { // try from 00f642d5 to 00f642d7 has its CatchHandler @ 00f64d37 */
    (*pcVar1)(*(undefined8 *)(this + 0x210),local_29d8);
    rglString::~rglString(local_29d8);
                    /* try { // try from 00f642ef to 00f643a1 has its CatchHandler @ 00f64c0e */
    (**(code **)(**(long **)(this + 0x210) + 0x178))();
    local_4f6c = local_4f6c - 0.04;
  }
  local_4f6c = local_4f6c - 0.02;
  local_4f5c = 0.025;
  rglString::rglString(local_2898,"ui_character_detail");
                    /* try { // try from 00f620bc to 00f620c0 has its CatchHandler @ 00f6451f */
  rglString::rglString(local_2938,"character_detail_text");
                    /* try { // try from 00f620ec to 00f620f0 has its CatchHandler @ 00f6451a */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2938,
                             local_2898,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x268) = uVar5;
  rglString::~rglString(local_2938);
  rglString::~rglString(local_2898);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f62130 to 00f621c5 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x268) + 0x110))(*(long **)(this + 0x268),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x268) + 0xf0))(*(long **)(this + 0x268),&local_1d8);
  (**(code **)(**(long **)(this + 0x268) + 0x180))(*(long **)(this + 0x268),&local_4f84);
  (**(code **)(**(long **)(this + 0x268) + 0x178))();
  local_4f60 = local_4f74 - 0.055;
  local_4f5c = 0.02;
  rglString::rglString(local_2758,"ui_low");
                    /* try { // try from 00f621d3 to 00f621d7 has its CatchHandler @ 00f644f6 */
  rglString::rglString(local_27f8,"character_detail_low_text");
                    /* try { // try from 00f62203 to 00f62207 has its CatchHandler @ 00f644f1 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_27f8,
                             local_2758,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x270) = uVar5;
  rglString::~rglString(local_27f8);
  rglString::~rglString(local_2758);
  local_1d8 = 0.043;
  local_1d4 = 0x3cf5c28f;
                    /* try { // try from 00f62258 to 00f622c8 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x270) + 0xf0))(*(long **)(this + 0x270),&local_1d8);
  local_4f5c = 1.12104e-44;
  (**(code **)(**(long **)(this + 0x270) + 0x110))(*(long **)(this + 0x270),&local_4f5c);
  (**(code **)(**(long **)(this + 0x270) + 0x180))(*(long **)(this + 0x270),&local_4f84);
  (**(code **)(**(long **)(this + 0x270) + 0x178))();
  local_4f60 = local_4f74 + 0.23;
  local_4f5c = 0.02;
  rglString::rglString(local_2618,"ui_high");
                    /* try { // try from 00f622d6 to 00f622da has its CatchHandler @ 00f644cd */
  rglString::rglString(local_26b8,"character_detail_high_text");
                    /* try { // try from 00f62306 to 00f6230a has its CatchHandler @ 00f644c8 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_26b8,
                             local_2618,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x278) = uVar5;
  rglString::~rglString(local_26b8);
  rglString::~rglString(local_2618);
                    /* try { // try from 00f62339 to 00f6237c has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x278) + 0x180))(*(long **)(this + 0x278),&local_4f84);
  (**(code **)(**(long **)(this + 0x278) + 0x178))();
  local_4f60 = local_4f6c - 0.002;
  local_4f5c = 0.02;
  rglString::rglString(local_2578,"character_detail_slider");
                    /* try { // try from 00f623a2 to 00f623a6 has its CatchHandler @ 00f6449f */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2578,
                     &local_4f74,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x178) = uVar5;
  rglString::~rglString(local_2578);
  pcVar1 = *(code **)(**(long **)(this + 0x178) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x178) + 0x304) = rgl_config._148_4_;
  }
  else {
    (*pcVar1)();
  }
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
                    /* try { // try from 00f62411 to 00f62415 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_2438,"ui_character_shadow_detail");
                    /* try { // try from 00f62423 to 00f62427 has its CatchHandler @ 00f645cd */
  rglString::rglString(local_24d8,"character_shadow_detail_text");
                    /* try { // try from 00f62453 to 00f62457 has its CatchHandler @ 00f645c8 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_24d8,
                             local_2438,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x280) = uVar5;
  rglString::~rglString(local_24d8);
  rglString::~rglString(local_2438);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f62497 to 00f6252c has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x280) + 0x110))(*(long **)(this + 0x280),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x280) + 0xf0))(*(long **)(this + 0x280),&local_1d8);
  (**(code **)(**(long **)(this + 0x280) + 0x180))(*(long **)(this + 0x280),&local_4f84);
  (**(code **)(**(long **)(this + 0x280) + 0x178))();
  local_4f60 = local_4f74 - 0.055;
  local_4f5c = 0.02;
  rglString::rglString(local_22f8,"ui_low");
                    /* try { // try from 00f6253a to 00f6253e has its CatchHandler @ 00f645a4 */
  rglString::rglString(local_2398,"character_shadow_detail_low_text");
                    /* try { // try from 00f6256a to 00f6256e has its CatchHandler @ 00f6459f */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2398,
                             local_22f8,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x288) = uVar5;
  rglString::~rglString(local_2398);
  rglString::~rglString(local_22f8);
  local_1d8 = 0.043;
  local_1d4 = 0x3cf5c28f;
                    /* try { // try from 00f625bf to 00f6262f has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x288) + 0xf0))(*(long **)(this + 0x288),&local_1d8);
  local_4f5c = 1.12104e-44;
  (**(code **)(**(long **)(this + 0x288) + 0x110))(*(long **)(this + 0x288),&local_4f5c);
  (**(code **)(**(long **)(this + 0x288) + 0x180))(*(long **)(this + 0x288),&local_4f84);
  (**(code **)(**(long **)(this + 0x288) + 0x178))();
  local_4f60 = local_4f74 + 0.23;
  local_4f5c = 0.02;
  rglString::rglString(local_21b8,"ui_high");
                    /* try { // try from 00f6263d to 00f62641 has its CatchHandler @ 00f64a25 */
  rglString::rglString(local_2258,"character_shadow_detail_high_text");
                    /* try { // try from 00f6266d to 00f62671 has its CatchHandler @ 00f64a20 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2258,
                             local_21b8,&local_4f60,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x290) = uVar5;
  rglString::~rglString(local_2258);
  rglString::~rglString(local_21b8);
                    /* try { // try from 00f626a0 to 00f626e3 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x290) + 0x180))(*(long **)(this + 0x290),&local_4f84);
  (**(code **)(**(long **)(this + 0x290) + 0x178))();
  local_4f60 = local_4f6c - 0.002;
  local_4f5c = 0.02;
  rglString::rglString(local_2118,"character_shadow_detail_slider");
                    /* try { // try from 00f62709 to 00f6270d has its CatchHandler @ 00f6449a */
  uVar5 = widget_create_slider_hor
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2118,
                     &local_4f74,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x180) = uVar5;
  rglString::~rglString(local_2118);
  pcVar1 = *(code **)(**(long **)(this + 0x180) + 0x98);
  if (pcVar1 == rglWidget_base::set_value_f) {
    *(undefined4 *)((long)*(long **)(this + 0x180) + 0x304) = rgl_config._152_4_;
  }
  else {
    (*pcVar1)();
  }
  local_4f5c = 0.025;
  local_4f6c = (local_4f6c - 0.04) - 0.02;
                    /* try { // try from 00f62780 to 00f62784 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1fd8,"ui_number_of_corpses");
                    /* try { // try from 00f62792 to 00f62796 has its CatchHandler @ 00f64e44 */
  rglString::rglString(local_2078,"number_of_corpses_text");
                    /* try { // try from 00f627c2 to 00f627c6 has its CatchHandler @ 00f64e3f */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_2078,
                             local_1fd8,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2d0) = uVar5;
  rglString::~rglString(local_2078);
  rglString::~rglString(local_1fd8);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f62806 to 00f6289b has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2d0) + 0x110))(*(long **)(this + 0x2d0),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x2d0) + 0xf0))(*(long **)(this + 0x2d0),&local_1d8);
  (**(code **)(**(long **)(this + 0x2d0) + 0x180))(*(long **)(this + 0x2d0),&local_4f84);
  (**(code **)(**(long **)(this + 0x2d0) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_1f38,"number_of_corpses_button");
                    /* try { // try from 00f628c1 to 00f628c5 has its CatchHandler @ 00f64e16 */
  uVar5 = widget_create_combo_button
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1f38,
                     &local_4f70,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x198) = uVar5;
  rglString::~rglString(local_1f38);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f628f8 to 00f628fc has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1e98,"150");
                    /* try { // try from 00f6290c to 00f6290e has its CatchHandler @ 00f64e11 */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1e98);
  rglString::~rglString(local_1e98);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f6293a to 00f6293e has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1df8,"40");
                    /* try { // try from 00f6294e to 00f62950 has its CatchHandler @ 00f64de8 */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1df8);
  rglString::~rglString(local_1df8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f6297c to 00f62980 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1d58,"20");
                    /* try { // try from 00f62990 to 00f62992 has its CatchHandler @ 00f64de3 */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1d58);
  rglString::~rglString(local_1d58);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f629be to 00f629c2 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1cb8,"10");
                    /* try { // try from 00f629d2 to 00f629d4 has its CatchHandler @ 00f64da8 */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1cb8);
  rglString::~rglString(local_1cb8);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f62a00 to 00f62a04 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1c18,"5");
                    /* try { // try from 00f62a14 to 00f62a16 has its CatchHandler @ 00f64da3 */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1c18);
  rglString::~rglString(local_1c18);
  pcVar1 = *(code **)(**(long **)(this + 0x198) + 0x208);
                    /* try { // try from 00f62a42 to 00f62a46 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1b78,"0");
                    /* try { // try from 00f62a56 to 00f62a58 has its CatchHandler @ 00f64d9e */
  (*pcVar1)(*(undefined8 *)(this + 0x198),local_1b78);
  rglString::~rglString(local_1b78);
                    /* try { // try from 00f62a7b to 00f62aae has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x198) + 0x88))(*(long **)(this + 0x198),5 - rgl_config._0_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_1a38,"ui_number_of_ragdolls");
                    /* try { // try from 00f62abc to 00f62ac0 has its CatchHandler @ 00f64d99 */
  rglString::rglString(local_1ad8,"number_of_ragdolls_text");
                    /* try { // try from 00f62aec to 00f62af0 has its CatchHandler @ 00f64d77 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1ad8,
                             local_1a38,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2d8) = uVar5;
  rglString::~rglString(local_1ad8);
  rglString::~rglString(local_1a38);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f62b30 to 00f62bc5 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2d8) + 0x110))(*(long **)(this + 0x2d8),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x2d8) + 0xf0))(*(long **)(this + 0x2d8),&local_1d8);
  (**(code **)(**(long **)(this + 0x2d8) + 0x180))(*(long **)(this + 0x2d8),&local_4f84);
  (**(code **)(**(long **)(this + 0x2d8) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_1998,"number_of_ragdolls_button");
                    /* try { // try from 00f62beb to 00f62bef has its CatchHandler @ 00f64915 */
  uVar5 = widget_create_combo_button
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1998,
                     &local_4f70,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1a0) = uVar5;
  rglString::~rglString(local_1998);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62c22 to 00f62c26 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_18f8,"ui_unlimited");
                    /* try { // try from 00f62c34 to 00f62c45 has its CatchHandler @ 00f648ec */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_18f8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),uVar5);
  rglString::~rglString(local_18f8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62c71 to 00f62c75 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1858,"10");
                    /* try { // try from 00f62c85 to 00f62c87 has its CatchHandler @ 00f648e7 */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),local_1858);
  rglString::~rglString(local_1858);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62cb3 to 00f62cb7 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_17b8,"5");
                    /* try { // try from 00f62cc7 to 00f62cc9 has its CatchHandler @ 00f648be */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),local_17b8);
  rglString::~rglString(local_17b8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62cf5 to 00f62cf9 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1718,"3");
                    /* try { // try from 00f62d09 to 00f62d0b has its CatchHandler @ 00f648b9 */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),local_1718);
  rglString::~rglString(local_1718);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62d37 to 00f62d3b has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1678,"1");
                    /* try { // try from 00f62d4b to 00f62d4d has its CatchHandler @ 00f64890 */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),local_1678);
  rglString::~rglString(local_1678);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x208);
                    /* try { // try from 00f62d79 to 00f62d7d has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_15d8,"0");
                    /* try { // try from 00f62d8d to 00f62d8f has its CatchHandler @ 00f6488b */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),local_15d8);
  rglString::~rglString(local_15d8);
                    /* try { // try from 00f62db2 to 00f62de5 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1a0) + 0x88))(*(long **)(this + 0x1a0),5 - rgl_config._4_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_1498,"ui_blood_stains");
                    /* try { // try from 00f62df3 to 00f62df7 has its CatchHandler @ 00f64867 */
  rglString::rglString(local_1538,"blood_stains_text");
                    /* try { // try from 00f62e23 to 00f62e27 has its CatchHandler @ 00f64862 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1538,
                             local_1498,&local_4f80,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x298) = uVar5;
  rglString::~rglString(local_1538);
  rglString::~rglString(local_1498);
  local_4f5c = 5.60519e-45;
                    /* try { // try from 00f62e67 to 00f62efc has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x298) + 0x110))(*(long **)(this + 0x298),&local_4f5c);
  local_1d4 = 0x3cf5c28f;
  local_1d8 = (local_4f78 - local_4f80) - 0.01;
  (**(code **)(**(long **)(this + 0x298) + 0xf0))(*(long **)(this + 0x298),&local_1d8);
  (**(code **)(**(long **)(this + 0x298) + 0x180))(*(long **)(this + 0x298),&local_4f84);
  (**(code **)(**(long **)(this + 0x298) + 0x178))();
  local_4f60 = local_4f6c - 0.006;
  local_4f5c = 0.02;
  rglString::rglString(local_13f8,"blood_stains_button");
                    /* try { // try from 00f62f22 to 00f62f26 has its CatchHandler @ 00f64839 */
  uVar5 = widget_create_combo_label
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_13f8,
                     &local_4f78,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x1a8) = uVar5;
  rglString::~rglString(local_13f8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
                    /* try { // try from 00f62f59 to 00f62f5d has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1358,"ui_off2");
                    /* try { // try from 00f62f6b to 00f62f7c has its CatchHandler @ 00f64834 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_1358);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString(local_1358);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
                    /* try { // try from 00f62fa8 to 00f62fac has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_12b8,"ui_near_player_only");
                    /* try { // try from 00f62fba to 00f62fcb has its CatchHandler @ 00f6480b */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_12b8);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString(local_12b8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a8) + 0x208);
                    /* try { // try from 00f62ff7 to 00f62ffb has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_1218,"ui_on");
                    /* try { // try from 00f63009 to 00f6301a has its CatchHandler @ 00f64806 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_1218);
  (*pcVar1)(*(undefined8 *)(this + 0x1a8),uVar5);
  rglString::~rglString(local_1218);
                    /* try { // try from 00f63038 to 00f6306b has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x1a8) + 0x88))(*(long **)(this + 0x1a8),rgl_config._32_4_);
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_10d8,"ui_dynamic_lighting");
                    /* try { // try from 00f63079 to 00f6307d has its CatchHandler @ 00f647e2 */
  rglString::rglString(local_1178,"dynamic_lighting_button");
                    /* try { // try from 00f630a9 to 00f630ad has its CatchHandler @ 00f647dd */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1178,
                     local_10d8,&local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2a0) = uVar5;
  rglString::~rglString(local_1178);
  rglString::~rglString(local_10d8);
                    /* try { // try from 00f630df to 00f63135 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2a0) + 0x88))(*(long **)(this + 0x2a0),rgl_config._36_4_);
  (**(code **)(**(long **)(this + 0x2a0) + 0x180))(*(long **)(this + 0x2a0),&local_4f84);
  (**(code **)(**(long **)(this + 0x2a0) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_f98,"ui_character_shadows");
                    /* try { // try from 00f63143 to 00f63147 has its CatchHandler @ 00f647b9 */
  rglString::rglString(local_1038,"character_shadows_button");
                    /* try { // try from 00f63173 to 00f63177 has its CatchHandler @ 00f647b4 */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_1038,local_f98
                     ,&local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2a8) = uVar5;
  rglString::~rglString(local_1038);
  rglString::~rglString(local_f98);
                    /* try { // try from 00f631a9 to 00f631ff has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2a8) + 0x88))(*(long **)(this + 0x2a8),rgl_config._44_4_);
  (**(code **)(**(long **)(this + 0x2a8) + 0x180))(*(long **)(this + 0x2a8),&local_4f84);
  (**(code **)(**(long **)(this + 0x2a8) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_e58,"ui_environment_shadows");
                    /* try { // try from 00f6320d to 00f63211 has its CatchHandler @ 00f64790 */
  rglString::rglString(local_ef8,"environment_shadows_button");
                    /* try { // try from 00f6323d to 00f63241 has its CatchHandler @ 00f6478b */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_ef8,local_e58,
                     &local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2b0) = uVar5;
  rglString::~rglString(local_ef8);
  rglString::~rglString(local_e58);
                    /* try { // try from 00f63273 to 00f632c9 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2b0) + 0x88))(*(long **)(this + 0x2b0),rgl_config._48_4_);
  (**(code **)(**(long **)(this + 0x2b0) + 0x180))(*(long **)(this + 0x2b0),&local_4f84);
  (**(code **)(**(long **)(this + 0x2b0) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_d18,"ui_particle_systems");
                    /* try { // try from 00f632d7 to 00f632db has its CatchHandler @ 00f64755 */
  rglString::rglString(local_db8,"particles_button");
                    /* try { // try from 00f63307 to 00f6330b has its CatchHandler @ 00f64750 */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_db8,local_d18,
                     &local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2c0) = uVar5;
  rglString::~rglString(local_db8);
  rglString::~rglString(local_d18);
                    /* try { // try from 00f6333d to 00f63393 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2c0) + 0x88))(*(long **)(this + 0x2c0),rgl_config._40_4_);
  (**(code **)(**(long **)(this + 0x2c0) + 0x180))(*(long **)(this + 0x2c0),&local_4f84);
  (**(code **)(**(long **)(this + 0x2c0) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  local_4f5c = 0.025;
  rglString::rglString(local_bd8,"ui_anisotropic_filtering");
                    /* try { // try from 00f633a1 to 00f633a5 has its CatchHandler @ 00f64476 */
  rglString::rglString(local_c78,"anisotropy_button");
                    /* try { // try from 00f633d1 to 00f633d5 has its CatchHandler @ 00f64471 */
  uVar5 = widget_create_check_box
                    (*(rglContainer_widget **)(*(long *)(this + 0x2e8) + 0x830),local_c78,local_bd8,
                     &local_4f7c,&local_4f6c,&local_4f5c);
  *(undefined8 *)(this + 0x2c8) = uVar5;
  rglString::~rglString(local_c78);
  rglString::~rglString(local_bd8);
                    /* try { // try from 00f63407 to 00f63471 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2c8) + 0x88))(*(long **)(this + 0x2c8),rgl_config._60_4_);
  (**(code **)(**(long **)(this + 0x2c8) + 0x180))(*(long **)(this + 0x2c8),&local_4f84);
  (**(code **)(**(long **)(this + 0x2c8) + 0x178))();
  local_4f6c = local_4f6c - 0.04;
  rglVertical_scrollable_widget::update_board_size_and_position_using_children
            (*(rglVertical_scrollable_widget **)(this + 0x2e8));
  local_4f5c = 0.025;
  local_4f60 = 0.6;
  rglString::rglString(local_b38,"graphics_options_overall_label_posx");
                    /* try { // try from 00f6347f to 00f6349b has its CatchHandler @ 00f643d7 */
  local_4f64 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_b38);
  rglString::rglString(local_9f8,"ui_overall_quality");
                    /* try { // try from 00f634a9 to 00f634ad has its CatchHandler @ 00f643c0 */
  rglString::rglString(local_a98,"overall_quality_text");
                    /* try { // try from 00f634d4 to 00f634d8 has its CatchHandler @ 00f643cd */
  uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_a98,local_9f8,&local_4f64
                             ,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x220) = uVar5;
  rglString::~rglString(local_a98);
  rglString::~rglString(local_9f8);
  rglString::~rglString(local_b38);
  local_4f5c = 2.24208e-44;
                    /* try { // try from 00f63525 to 00f6358c has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x220) + 0x110))(*(long **)(this + 0x220),&local_4f5c);
  local_1d8 = 0.19;
  local_1d4 = 0x3cf5c28f;
  (**(code **)(**(long **)(this + 0x220) + 0xf0))(*(long **)(this + 0x220),&local_1d8);
  (**(code **)(**(long **)(this + 0x220) + 0x180))(*(long **)(this + 0x220),&local_4f84);
  (**(code **)(**(long **)(this + 0x220) + 0x178))();
  rglString::rglString(local_8b8,"graphics_options_overall_combo_text_size");
                    /* try { // try from 00f6359a to 00f635be has its CatchHandler @ 00f643b6 */
  local_4f5c = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_8b8);
  local_4f60 = 0.56;
  rglString::rglString(local_958,"graphics_options_overall_combo_posx");
                    /* try { // try from 00f635cc to 00f635e8 has its CatchHandler @ 00f643d2 */
  local_4f64 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_958);
  rglString::rglString(local_818,"set_overall_quality_combo");
                    /* try { // try from 00f63607 to 00f6360b has its CatchHandler @ 00f643bb */
  uVar5 = widget_create_combo_button
                    (*(rglContainer_widget **)(this + 0x150),local_818,&local_4f64,&local_4f60,
                     &local_4f5c);
  *(undefined8 *)(this + 0x228) = uVar5;
  rglString::~rglString(local_818);
  rglString::~rglString(local_958);
  rglString::~rglString(local_8b8);
  pcVar1 = *(code **)(**(long **)(this + 0x228) + 0x208);
                    /* try { // try from 00f63658 to 00f6365c has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_778,"ui_custom");
                    /* try { // try from 00f6366a to 00f6367b has its CatchHandler @ 00f643c8 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_778);
  (*pcVar1)(*(undefined8 *)(this + 0x228),uVar5);
  rglString::~rglString(local_778);
  pcVar1 = *(code **)(**(long **)(this + 0x228) + 0x208);
                    /* try { // try from 00f636a7 to 00f636ab has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_6d8,"ui_low");
                    /* try { // try from 00f636b9 to 00f636ca has its CatchHandler @ 00f643b1 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_6d8);
  (*pcVar1)(*(undefined8 *)(this + 0x228),uVar5);
  rglString::~rglString(local_6d8);
  pcVar1 = *(code **)(**(long **)(this + 0x228) + 0x208);
                    /* try { // try from 00f636f6 to 00f636fa has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_638,"ui_medium");
                    /* try { // try from 00f63708 to 00f63719 has its CatchHandler @ 00f643ac */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_638);
  (*pcVar1)(*(undefined8 *)(this + 0x228),uVar5);
  rglString::~rglString(local_638);
  pcVar1 = *(code **)(**(long **)(this + 0x228) + 0x208);
                    /* try { // try from 00f63745 to 00f63749 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_598,"ui_high");
                    /* try { // try from 00f63757 to 00f63768 has its CatchHandler @ 00f64bd6 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_598);
  (*pcVar1)(*(undefined8 *)(this + 0x228),uVar5);
  rglString::~rglString(local_598);
  pcVar1 = *(code **)(**(long **)(this + 0x228) + 0x208);
                    /* try { // try from 00f63794 to 00f63798 has its CatchHandler @ 00f64c0e */
  rglString::rglString(local_4f8,"ui_very_high");
                    /* try { // try from 00f637a6 to 00f637b7 has its CatchHandler @ 00f64bd1 */
  uVar5 = Language_Manager::get_text((Language_Manager *)&language_manager,local_4f8);
  (*pcVar1)(*(undefined8 *)(this + 0x228),uVar5);
  rglString::~rglString(local_4f8);
                    /* try { // try from 00f637d5 to 00f637ec has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x228) + 0x88))(*(long **)(this + 0x228),rgl_config._12_4_);
  rglString::rglString((rglString *)&local_318,"graphics_options_performance_textsize");
                    /* try { // try from 00f637fa to 00f63816 has its CatchHandler @ 00f64bcc */
  local_4f5c = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,(rglString *)&local_318);
  rglString::rglString(local_3b8,"graphics_options_performance_posy");
                    /* try { // try from 00f63824 to 00f63840 has its CatchHandler @ 00f64b81 */
  local_4f60 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_3b8);
  rglString::rglString(local_458,"graphics_options_performance_posx");
                    /* try { // try from 00f6384e to 00f6386a has its CatchHandler @ 00f64b7c */
  local_4f64 = (float)rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_458);
  rglString::rglString((rglString *)&local_1d8,"");
                    /* try { // try from 00f63878 to 00f6387c has its CatchHandler @ 00f64c3e */
  rglString::rglString(local_278,"performance_meter_text");
                    /* try { // try from 00f638a3 to 00f638a7 has its CatchHandler @ 00f64c36 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_278,
                             (rglString *)&local_1d8,&local_4f64,&local_4f60,&local_4f5c);
  *(undefined8 *)(this + 0x2e0) = uVar5;
  rglString::~rglString(local_278);
  rglString::~rglString((rglString *)&local_1d8);
  rglString::~rglString(local_458);
  rglString::~rglString(local_3b8);
  rglString::~rglString((rglString *)&local_318);
  local_4f5c = 2.24208e-44;
                    /* try { // try from 00f6390e to 00f63a51 has its CatchHandler @ 00f64c0e */
  (**(code **)(**(long **)(this + 0x2e0) + 0x110))(*(long **)(this + 0x2e0),&local_4f5c);
  local_1d8 = 0.19;
  local_1d4 = 0x3cf5c28f;
  (**(code **)(**(long **)(this + 0x2e0) + 0xf0))(*(long **)(this + 0x2e0),&local_1d8);
  (**(code **)(**(long **)(this + 0x2e0) + 0x180))(*(long **)(this + 0x2e0),&local_4f84);
  (**(code **)(**(long **)(this + 0x2e0) + 0x178))();
  calculate_estimated_performance(this);
  if (rgl_config._12_4_ != 0) {
    if (rgl_DOF_mode_selected == (Graphics_options_window)0x0) {
      cVar4 = rgl_HDR_mode_selected;
    }
    else {
      cVar4 = '\x01';
    }
    auto_set_options(this,rgl_config._12_4_,cVar4,
                     (-(uint)(rgl_HDR_mode_selected == '\0') & 0xffffffa4) + 0x71);
    this[0x314] = (Graphics_options_window)0x0;
  }
  DAT_020b5083 = 0;
  rglString::~rglString(local_4f58);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

