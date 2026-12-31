// Conversation_window::activate()  Linux 0xf9e230

/* Conversation_window::activate() */

void __thiscall Conversation_window::activate(Conversation_window *this)

{
  uint *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  float *pfVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  rglMesh *prVar10;
  rglContainer_widget *prVar11;
  rglWidget_base *prVar12;
  rglScrollbar_widget *prVar13;
  rglString *prVar14;
  long lVar15;
  rglMesh *prVar16;
  rglMesh *prVar17;
  ulong uVar18;
  float *pfVar19;
  long lVar20;
  rglWidget_base *this_00;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  Conversation_window *pCVar25;
  Agent *pAVar26;
  rglCamera *prVar27;
  Mission *pMVar28;
  int iVar29;
  long in_FS_OFFSET;
  bool bVar30;
  byte bVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  Conversation_window *local_2c0;
  float local_29c;
  float local_294;
  float local_290;
  float local_28c;
  rglWidget_base *local_288;
  rglWidget_base *local_280;
  undefined4 local_278;
  float fStack_274;
  undefined4 local_268;
  float local_264;
  float local_258;
  float local_254;
  float local_248;
  float fStack_244;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_228;
  float local_224;
  rglString local_218 [160];
  float local_178 [40];
  float local_d8;
  float local_d4;
  long local_40;
  
  bVar31 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_d8,"conversation");
                    /* try { // try from 00f9e27a to 00f9e27e has its CatchHandler @ 00fa0da1 */
  uVar9 = widget_create_root_window((rglString *)&local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar9;
  rglString::~rglString((rglString *)&local_d8);
  pcVar3 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString((rglString *)&local_d8,"conversation_window");
                    /* try { // try from 00f9e2c2 to 00f9e2dd has its CatchHandler @ 00fa0d9c */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  (*pcVar3)(*(undefined8 *)(this + 0x150),0,uVar9);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_sentence_y_a");
                    /* try { // try from 00f9e307 to 00f9e30b has its CatchHandler @ 00fa0d97 */
  fVar32 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"board");
                    /* try { // try from 00f9e336 to 00f9e33a has its CatchHandler @ 00fa0d92 */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f9e34b to 00f9e34f has its CatchHandler @ 00fa0d90 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x2c0) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_bo_board");
                    /* try { // try from 00f9e38b to 00f9e38f has its CatchHandler @ 00fa0d8b */
  FUN_00ebb570(*(undefined8 *)(this + 0x2c0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  local_280 = *(rglWidget_base **)(this + 0x2c0);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_280);
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9e3d6 to 00f9e3da has its CatchHandler @ 00fa0d89 */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x2b0) = prVar12;
  rglString::rglString((rglString *)&local_d8,"conv_t_partner");
                    /* try { // try from 00f9e403 to 00f9e407 has its CatchHandler @ 00fa0d84 */
  FUN_00ebb570(*(undefined8 *)(this + 0x2b0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x2c0) + 0x1e8))
            (*(long **)(this + 0x2c0),*(undefined8 *)(this + 0x2b0));
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9e43d to 00f9e441 has its CatchHandler @ 00fa0d82 */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x2a8) = prVar12;
  rglString::rglString((rglString *)&local_d8,"conv_t_utterer_name");
                    /* try { // try from 00f9e46a to 00f9e46e has its CatchHandler @ 00fa0d7d */
  FUN_00ebb570(*(undefined8 *)(this + 0x2a8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x2c0) + 0x1e8))
            (*(long **)(this + 0x2c0),*(undefined8 *)(this + 0x2a8));
  rglString::rglString((rglString *)&local_d8,"conv_choices_min_y");
                    /* try { // try from 00f9e4c9 to 00f9e4cd has its CatchHandler @ 00fa0d78 */
  local_d4 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  if (local_d4 <= fVar32 * 1024.0) {
    local_d4 = fVar32 * 1024.0;
  }
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"choices");
                    /* try { // try from 00f9e503 to 00f9e507 has its CatchHandler @ 00fa0d73 */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f9e518 to 00f9e51c has its CatchHandler @ 00fa0d71 */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(rglContainer_widget **)(this + 0x2d8) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_bo_choices");
                    /* try { // try from 00f9e551 to 00f9e555 has its CatchHandler @ 00fa0d6c */
  FUN_00ebb570(*(undefined8 *)(this + 0x2d8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  local_d4 = -local_d4;
  local_d8 = 0.0;
  (**(code **)(**(long **)(this + 0x2d8) + 0xf8))(*(long **)(this + 0x2d8),&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_s_choices");
                    /* try { // try from 00f9e5c2 to 00f9e5c6 has its CatchHandler @ 00fa0d67 */
  prVar13 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_sc_choices");
                    /* try { // try from 00f9e5f9 to 00f9e5fd has its CatchHandler @ 00fa0d62 */
  uVar9 = create_scrollable_widget
                    (*(rglContainer_widget **)(this + 0x2d8),(rglString *)&local_d8,prVar13);
  *(undefined8 *)(this + 0x2d0) = uVar9;
  rglString::~rglString((rglString *)&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x2d0));
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x2d0));
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9e648 to 00f9e64c has its CatchHandler @ 00fa0d5b */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x2b8) = prVar12;
  rglString::rglString((rglString *)&local_d8,"conv_t_press_mouse");
                    /* try { // try from 00f9e675 to 00f9e679 has its CatchHandler @ 00fa0d56 */
  FUN_00ebb570(*(undefined8 *)(this + 0x2b8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  pcVar3 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_press_left_mouse_button_to_continue");
                    /* try { // try from 00f9e6b5 to 00f9e6c6 has its CatchHandler @ 00fa0d5d */
  uVar9 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar3)(*(undefined8 *)(this + 0x2b8),uVar9);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x2b8));
  rglString::rglString((rglString *)&local_d8,"talk_overlay");
                    /* try { // try from 00f9e702 to 00f9e706 has its CatchHandler @ 00fa0d51 */
  prVar11 = ::operator_new(0x3d0);
                    /* try { // try from 00f9e717 to 00f9e71b has its CatchHandler @ 00fa0d4c */
  rglContainer_widget::rglContainer_widget(prVar11,(rglString *)&local_d8);
  *(undefined ***)prVar11 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x2338) = prVar11;
  rglString::~rglString((rglString *)&local_d8);
  plVar4 = *(long **)(this + 0x2338);
  plVar5 = (long *)plVar4[0x5d];
  *(undefined4 *)((long)plVar4 + 0x1ac) = 0x3cf5c28f;
  *(undefined4 *)(plVar4 + 0x36) = 0x3e99999a;
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  local_d8 = 0.25;
  local_d4 = 0.21;
  (**(code **)(**(long **)(this + 0x2338) + 0xf0))(*(long **)(this + 0x2338),&local_d8);
  rglString::rglString((rglString *)&local_d8,"message_window");
                    /* try { // try from 00f9e7c7 to 00f9e7d3 has its CatchHandler @ 00fa0d37 */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x2338) + 0x120))(*(long **)(this + 0x2338),0,uVar9);
  pcVar3 = *(code **)(**(long **)(this + 0x2338) + 0x1b8);
  if (pcVar3 == rglWidget_base::hide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x2338) + 0x1c4);
    *puVar1 = *puVar1 | 1;
  }
  else {
    (*pcVar3)();
  }
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9e82e to 00f9e832 has its CatchHandler @ 00fa0d1e */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x2348) = prVar12;
  local_d8 = 0.01;
  local_d4 = 0.04;
  rglWidget_base::set_position(prVar12,(rglVec2 *)&local_d8);
  local_d8 = 0.23;
  local_d4 = 0.02;
  (**(code **)(**(long **)(this + 0x2348) + 0xf0))(*(long **)(this + 0x2348),&local_d8);
  pcVar3 = *(code **)(**(long **)(this + 0x2348) + 0x120);
  rglString::rglString((rglString *)&local_d8,"talk_relation_bar");
                    /* try { // try from 00f9e8bc to 00f9e8d7 has its CatchHandler @ 00fa0d1c */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  (*pcVar3)(*(undefined8 *)(this + 0x2348),0,uVar9);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x2338) + 0x1e8))
            (*(long **)(this + 0x2338),*(undefined8 *)(this + 0x2348));
  prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9e90d to 00f9e911 has its CatchHandler @ 00fa0d17 */
  rglWidget_base::rglWidget_base(prVar12);
  *(rglWidget_base **)(this + 0x2340) = prVar12;
  local_d8 = 0.1;
  local_d4 = 0.04;
  rglWidget_base::set_position(prVar12,(rglVec2 *)&local_d8);
  local_d8 = 0.03;
  local_d4 = 0.03;
  (**(code **)(**(long **)(this + 0x2340) + 0xf0))(*(long **)(this + 0x2340),&local_d8);
  pcVar3 = *(code **)(**(long **)(this + 0x2340) + 0x130);
  rglString::rglString((rglString *)&local_d8,"talk_reln_pointer");
                    /* try { // try from 00f9e99b to 00f9e9b6 has its CatchHandler @ 00fa0d15 */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar9 = rglMesh::create_copy(prVar10);
  (*pcVar3)(*(undefined8 *)(this + 0x2340),0,uVar9);
  iVar29 = 0;
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x2338) + 0x1e8))
            (*(long **)(this + 0x2338),*(undefined8 *)(this + 0x2340));
  *(undefined1 *)(cur_game + 0x19ba8) = 1;
  pCVar25 = this + 0x2350;
  do {
    prVar12 = ::operator_new(0x318);
                    /* try { // try from 00f9ea05 to 00f9ea09 has its CatchHandler @ 00fa0cfc */
    rglWidget_base::rglWidget_base(prVar12);
    *(rglWidget_base **)pCVar25 = prVar12;
    local_d8 = 0.01;
    local_d4 = 0.172 - (float)iVar29 * 0.03;
    rglWidget_base::set_position(prVar12,(rglVec2 *)&local_d8);
    local_d8 = 0.23;
    local_d4 = 0.03;
    (**(code **)(**(long **)pCVar25 + 0xf0))(*(long **)pCVar25,&local_d8);
    plVar4 = *(long **)pCVar25;
    pcVar3 = *(code **)(*plVar4 + 0x110);
    local_280 = (rglWidget_base *)CONCAT44(local_280._4_4_,4);
    if (pcVar3 == rglWidget_base::set_text_flags) {
      *(undefined4 *)((long)plVar4 + 0x2dc) = 4;
      (**(code **)(*plVar4 + 0x178))();
    }
    else {
      (*pcVar3)(plVar4,&local_280);
    }
    iVar29 = iVar29 + 1;
    local_d8 = 0.021;
    local_d4 = 0.021;
    (**(code **)(**(long **)pCVar25 + 0x100))(*(long **)pCVar25,&local_d8);
    (**(code **)(**(long **)(this + 0x2338) + 0x1e8))(*(long **)(this + 0x2338),*(long *)pCVar25);
    pCVar25 = pCVar25 + 8;
  } while (iVar29 != 5);
  rglString::rglString((rglString *)&local_d8,"ui_click_to_view_notes");
                    /* try { // try from 00f9eb16 to 00f9eb4a has its CatchHandler @ 00fa0d03 */
  prVar14 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar9 = create_simple_text(*(rglContainer_widget **)(this + 0x2338),prVar14,0.01,0.001,0.22,0.02);
  *(undefined8 *)(this + 0x2378) = uVar9;
  rglString::~rglString((rglString *)&local_d8);
  local_280 = (rglWidget_base *)CONCAT44(local_280._4_4_,8);
  (**(code **)(**(long **)(this + 0x2378) + 0x110))(*(long **)(this + 0x2378),&local_280);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x2338));
  rglString::rglString((rglString *)&local_d8,"conv_sentence_x");
                    /* try { // try from 00f9ebba to 00f9ebbe has its CatchHandler @ 00fa0d01 */
  uVar33 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_sentence_size_y");
                    /* try { // try from 00f9ebf0 to 00f9ebf4 has its CatchHandler @ 00fa0cd9 */
  fVar34 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_sentence_width_ratio");
                    /* try { // try from 00f9ec26 to 00f9ec2a has its CatchHandler @ 00fa0cd7 */
  fVar35 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"conv_sentence_button_height");
                    /* try { // try from 00f9ec5c to 00f9ec60 has its CatchHandler @ 00fa0cd2 */
  fVar36 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  iVar29 = 0;
  rglString::~rglString((rglString *)&local_d8);
  local_2c0 = this + 0x2e0;
  do {
    iVar29 = iVar29 + 1;
    rglString::rglString(local_218,"hello");
    plVar4 = *(long **)(this + 0x2d8);
                    /* try { // try from 00f9ecd1 to 00f9ecd5 has its CatchHandler @ 00fa0cd0 */
    rglString::rglString((rglString *)&local_d8,"dlg_button_down");
                    /* try { // try from 00f9ece2 to 00f9ece6 has its CatchHandler @ 00fa0ccb */
    rglString::rglString((rglString *)local_178,"dlg_button");
                    /* try { // try from 00f9ed04 to 00f9ed08 has its CatchHandler @ 00fa0cc3 */
    prVar12 = ::operator_new(800);
    *(undefined ***)prVar12 = &PTR__rglWidget_base_01417f40;
    *(undefined4 *)(prVar12 + 8) = 0;
    uVar9 = rgl_cur_msec;
    *(undefined4 *)(prVar12 + 0x18) = 0;
    *(undefined4 *)(prVar12 + 0x28) = 0;
    *(undefined4 *)(prVar12 + 0x38) = 0;
    *(undefined4 *)(prVar12 + 0x48) = 0;
    *(undefined4 *)(prVar12 + 0x58) = 0;
    *(undefined8 *)(prVar12 + 0x10) = uVar9;
    *(undefined8 *)(prVar12 + 0x20) = uVar9;
    *(undefined8 *)(prVar12 + 0x30) = uVar9;
    *(undefined8 *)(prVar12 + 0x40) = uVar9;
    *(undefined8 *)(prVar12 + 0x50) = uVar9;
    *(undefined8 *)(prVar12 + 0x60) = uVar9;
    *(undefined4 *)(prVar12 + 0x68) = 0;
    *(undefined8 *)(prVar12 + 0x70) = uVar9;
                    /* try { // try from 00f9ed78 to 00f9ed7c has its CatchHandler @ 00fa0ca5 */
    rglString::rglString((rglString *)(prVar12 + 0xe8));
    uVar9 = rgl_cur_msec;
    *(undefined4 *)(prVar12 + 0x188) = 0;
    *(undefined8 *)(prVar12 + 400) = uVar9;
                    /* try { // try from 00f9ed9f to 00f9eda3 has its CatchHandler @ 00fa0ca0 */
    rglString::rglString((rglString *)(prVar12 + 0x230));
    prVar12[0x198] = (rglWidget_base)0x1;
    *(undefined4 *)(prVar12 + 0x1a4) = 0;
    *(undefined4 *)(prVar12 + 0x1a8) = 0;
    *(undefined4 *)(prVar12 + 0x1ac) = 0;
    *(undefined4 *)(prVar12 + 0x1b0) = 0;
    *(undefined8 *)(prVar12 + 0x2e8) = 0;
    *(undefined4 *)(prVar12 + 0x1c4) = 0;
    *(long *)(prVar12 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar12 + 8)] + -100000;
    lVar15 = 0;
    do {
      *(undefined8 *)(prVar12 + lVar15 * 8 + 0x1c8) = 0;
      prVar12[lVar15 + 0x218] = (rglWidget_base)0x0;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 10);
    prVar12[0x218] = (rglWidget_base)0x1;
    prVar12[0x21c] = (rglWidget_base)0x1;
    *(undefined8 *)(prVar12 + 0x228) = 0;
    *(undefined4 *)(prVar12 + 0x2dc) = 0x11;
    *(undefined4 *)(prVar12 + 0x2c8) = 0x3ba3d70a;
    *(undefined4 *)(prVar12 + 0x2cc) = 0;
    *(undefined4 *)(prVar12 + 0x2d0) = 0x3cc49ba6;
    *(undefined4 *)(prVar12 + 0x2d4) = 0x3cc49ba6;
    *(undefined4 *)(prVar12 + 0x2e0) = 0xff000000;
    *(undefined4 *)(prVar12 + 0x2e4) = 0xff000000;
    prVar12[0x2d8] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar12 + 0xd8) = 0;
    *(undefined4 *)(prVar12 + 0xdc) = 0;
    *(undefined4 *)(prVar12 + 0xe0) = 0;
    *(undefined4 *)(prVar12 + 0xe4) = 0;
    *(undefined8 *)(prVar12 + 0x2f0) = 0;
    *(undefined4 *)(prVar12 + 0x2f8) = 0;
    *(undefined4 *)(prVar12 + 0x2fc) = 0;
    *(undefined4 *)(prVar12 + 0x300) = 1;
    *(undefined4 *)(prVar12 + 0x304) = 0;
    *(undefined4 *)(prVar12 + 0x308) = 0;
    *(undefined4 *)(prVar12 + 0x30c) = 0x3f800000;
    prVar12[0x222] = (rglWidget_base)0x0;
    prVar12[0x223] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar12 + 0x1bc) = 0;
    *(undefined4 *)(prVar12 + 0x1c0) = 0;
    *(undefined4 *)(prVar12 + 0x1b4) = 0;
    *(undefined4 *)(prVar12 + 0x1b8) = 0;
    *(undefined4 *)(prVar12 + 0x78) = 0xbf800000;
    *(undefined4 *)(prVar12 + 0x7c) = 0xbf800000;
    *(undefined4 *)(prVar12 + 0x80) = 0xbf800000;
    *(undefined4 *)(prVar12 + 0x84) = 0xbf800000;
    *(undefined4 *)(prVar12 + 0x88) = 0xbf800000;
    *(undefined4 *)(prVar12 + 0x8c) = 0xbf800000;
    prVar12[0xd0] = (rglWidget_base)0x0;
    prVar12[0xd1] = (rglWidget_base)0x0;
    prVar12[0xd2] = (rglWidget_base)0x0;
    prVar12[0xd3] = (rglWidget_base)0x0;
    prVar12[0xd4] = (rglWidget_base)0x0;
    prVar12[0xd5] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar12 + 0x19c) = 0x3f800000;
    *(undefined4 *)(prVar12 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar12 + 0x180) = 0;
    *(undefined4 *)(prVar12 + 0x310) = 0;
    *(undefined4 *)(prVar12 + 0x314) = 0;
    *(undefined ***)prVar12 = &PTR__rglSimple_button_01417558;
    prVar12[0x318] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar12 + 0x31c) = 0;
    local_268 = uVar33;
    local_264 = 0.0 - (float)iVar29 * fVar32;
                    /* try { // try from 00f9f007 to 00f9f07b has its CatchHandler @ 00fa0cc3 */
    rglWidget_base::set_position(prVar12,(rglVec2 *)&local_268);
    local_258 = fVar34 * fVar35;
    local_254 = fVar34;
    (**(code **)(*(long *)prVar12 + 0xf0))(prVar12,&local_258);
    fVar37 = fVar34 / fVar36;
    prVar16 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)local_178);
    prVar17 = ::operator_new(0x3d0);
    *(undefined ***)prVar17 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9f094 to 00f9f098 has its CatchHandler @ 00fa08d9 */
    rglString::rglString((rglString *)(prVar17 + 8));
    *(undefined4 *)(prVar17 + 0xa0) = 0;
    *(undefined4 *)(prVar17 + 0xa4) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0xa8) = 0;
    *(undefined ***)prVar17 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9f0c5 to 00f9f0c9 has its CatchHandler @ 00fa08d7 */
    rglString::rglString((rglString *)(prVar17 + 0xb8));
    *(undefined8 *)(prVar17 + 0x1b8) = 0;
    *(undefined8 *)(prVar17 + 0x1c0) = 0;
    *(undefined8 *)(prVar17 + 0x1c8) = 0;
    *(undefined8 *)(prVar17 + 0x1d0) = 0;
    *(undefined8 *)(prVar17 + 0x1d8) = 0;
    *(undefined8 *)(prVar17 + 0x1e0) = 0;
    *(undefined8 *)(prVar17 + 0x1e8) = 0;
    *(undefined8 *)(prVar17 + 0x1f0) = 0;
    *(undefined8 *)(prVar17 + 0x1f8) = 0;
    *(undefined8 *)(prVar17 + 0x200) = 0;
    *(undefined8 *)(prVar17 + 0x208) = 0;
    *(undefined8 *)(prVar17 + 0x210) = 0;
    *(undefined8 *)(prVar17 + 0x218) = 0;
    *(undefined8 *)(prVar17 + 0x220) = 0;
    *(undefined8 *)(prVar17 + 0x228) = 0;
    *(undefined8 *)(prVar17 + 0x238) = 0;
    *(undefined8 *)(prVar17 + 0x240) = 0;
    *(undefined8 *)(prVar17 + 0x248) = 0;
    *(undefined4 *)(prVar17 + 0x270) = 0;
    *(undefined8 *)(prVar17 + 0x260) = 0;
    *(undefined8 *)(prVar17 + 0x268) = 0;
    *(undefined4 *)(prVar17 + 700) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2c4) = 0;
    *(undefined4 *)(prVar17 + 0x2c8) = 2;
    prVar17[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x2d0) = 0;
    *(undefined4 *)(prVar17 + 0x2d4) = 0;
    *(undefined4 *)(prVar17 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2e4) = 0;
    *(undefined4 *)(prVar17 + 0x2e8) = 2;
    prVar17[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x2f0) = 0;
    *(undefined4 *)(prVar17 + 0x2f4) = 0;
    *(undefined4 *)(prVar17 + 0x3c4) = 0;
    *(undefined4 *)(prVar17 + 0x394) = 0;
    *(undefined4 *)(prVar17 + 0x398) = 0;
    *(undefined4 *)(prVar17 + 0x39c) = 0;
    *(undefined4 *)(prVar17 + 0x3a4) = 0;
    *(undefined4 *)(prVar17 + 0x3a8) = 0;
    *(undefined4 *)(prVar17 + 0x3ac) = 0;
    *(undefined4 *)(prVar17 + 0x3b4) = 0;
    *(undefined4 *)(prVar17 + 0x3b8) = 0;
    *(undefined4 *)(prVar17 + 0x3bc) = 0;
    *(undefined8 *)(prVar17 + 0xb0) = 0;
    prVar17[0x230] = (rglMesh)0x1;
    prVar17[0x231] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x170) = 0;
    *(undefined8 *)(prVar17 + 0x150) = 0;
    *(undefined4 *)(prVar17 + 0x158) = 0;
    *(undefined4 *)(prVar17 + 0x15c) = 0;
    prVar17[0x160] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x164) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x168) = 0xffffffff;
    *(undefined4 *)(prVar17 + 600) = 0xbf800000;
    *(undefined4 *)(prVar17 + 0x25c) = 0xbf800000;
    *(undefined4 *)(prVar17 + 0x278) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x27c) = 0;
    *(undefined4 *)(prVar17 + 0x280) = 0;
    *(undefined4 *)(prVar17 + 0x288) = 0;
    *(undefined4 *)(prVar17 + 0x28c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x290) = 0;
    *(undefined4 *)(prVar17 + 0x298) = 0;
    *(undefined4 *)(prVar17 + 0x29c) = 0;
    *(undefined4 *)(prVar17 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x2a8) = 0;
    *(undefined4 *)(prVar17 + 0x2ac) = 0;
    *(undefined4 *)(prVar17 + 0x2b0) = 0;
    *(undefined4 *)(prVar17 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x340) = 0;
    *(undefined4 *)(prVar17 + 0x344) = 0;
    *(undefined4 *)(prVar17 + 0x34c) = 0;
    *(undefined4 *)(prVar17 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x354) = 0;
    *(undefined4 *)(prVar17 + 0x35c) = 0;
    *(undefined4 *)(prVar17 + 0x360) = 0;
    *(undefined4 *)(prVar17 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x36c) = 0;
    *(undefined4 *)(prVar17 + 0x370) = 0;
    *(undefined4 *)(prVar17 + 0x374) = 0;
    *(undefined4 *)(prVar17 + 0x2b8) = 0xffff;
    *(undefined4 *)(prVar17 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x300) = 0;
    *(undefined4 *)(prVar17 + 0x304) = 0;
    *(undefined4 *)(prVar17 + 0x30c) = 0;
    *(undefined4 *)(prVar17 + 0x310) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x314) = 0;
    *(undefined4 *)(prVar17 + 0x31c) = 0;
    *(undefined4 *)(prVar17 + 800) = 0;
    *(undefined4 *)(prVar17 + 0x324) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x32c) = 0;
    *(undefined4 *)(prVar17 + 0x330) = 0;
    *(undefined4 *)(prVar17 + 0x334) = 0;
    prVar17[0x174] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x178) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x17c) = 0;
    *(undefined4 *)(prVar17 + 0x180) = 0;
    *(undefined4 *)(prVar17 + 0x188) = 0;
    *(undefined4 *)(prVar17 + 0x18c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 400) = 0;
    *(undefined4 *)(prVar17 + 0x198) = 0;
    *(undefined4 *)(prVar17 + 0x19c) = 0;
    *(undefined4 *)(prVar17 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x1a8) = 0;
    *(undefined4 *)(prVar17 + 0x1ac) = 0;
    *(undefined4 *)(prVar17 + 0x1b0) = 0;
    prVar10 = *(rglMesh **)(prVar16 + 0xb0);
    *(undefined4 *)(prVar17 + 0x16c) = 0;
    *(undefined4 *)(prVar17 + 0x37c) = 0x80;
    *(undefined8 *)(prVar17 + 0x388) = 0;
    *(undefined4 *)(prVar17 + 0x390) = 0;
    prVar17[0x3c8] = (rglMesh)0x0;
    *(undefined8 *)(prVar17 + 0x250) = 0;
    prVar17[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x234) = 0xffffffff;
    if (prVar10 == (rglMesh *)0x0) {
      rglMesh::set_base_mesh(prVar17,prVar16);
    }
    else {
                    /* try { // try from 00f9f55b to 00f9f929 has its CatchHandler @ 00fa0cc3 */
      rglMesh::set_base_mesh(prVar17,prVar10);
    }
    lVar15 = *(long *)(prVar16 + 0x150);
    *(long *)(prVar17 + 0x150) = lVar15;
    if (lVar15 != 0) {
      *(int *)(lVar15 + 0x1a0) = *(int *)(lVar15 + 0x1a0) + 1;
    }
    *(undefined4 *)(prVar17 + 0x158) = *(undefined4 *)(prVar16 + 0x158);
    *(undefined4 *)(prVar17 + 0x164) = *(undefined4 *)(prVar16 + 0x164);
    uVar2 = *(undefined4 *)(prVar16 + 0x168);
    prVar17[0x230] = (rglMesh)0x0;
    prVar17[0x231] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x168) = uVar2;
    rglString::operator=((rglString *)(prVar17 + 8),(rglString *)(prVar16 + 8));
    *(undefined4 *)(prVar17 + 0x390) = *(undefined4 *)(prVar16 + 0x390);
    *(undefined8 *)(prVar17 + 0x394) = *(undefined8 *)(prVar16 + 0x394);
    *(undefined8 *)(prVar17 + 0x39c) = *(undefined8 *)(prVar16 + 0x39c);
    *(undefined8 *)(prVar17 + 0x3a4) = *(undefined8 *)(prVar16 + 0x3a4);
    *(undefined8 *)(prVar17 + 0x3ac) = *(undefined8 *)(prVar16 + 0x3ac);
    *(undefined8 *)(prVar17 + 0x3b4) = *(undefined8 *)(prVar16 + 0x3b4);
    *(undefined8 *)(prVar17 + 0x3bc) = *(undefined8 *)(prVar16 + 0x3bc);
    uVar2 = *(undefined4 *)(prVar16 + 0x3c4);
    prVar17[0x3c8] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x3c4) = uVar2;
    *(undefined4 *)(prVar17 + 0x170) = *(undefined4 *)(prVar16 + 0x170);
    prVar17[0x174] = prVar16[0x174];
    *(undefined4 *)(prVar17 + 0x2b8) = *(undefined4 *)(prVar16 + 0x2b8);
    *(undefined8 *)(prVar17 + 0x278) = *(undefined8 *)(prVar16 + 0x278);
    *(undefined8 *)(prVar17 + 0x280) = *(undefined8 *)(prVar16 + 0x280);
    *(undefined8 *)(prVar17 + 0x288) = *(undefined8 *)(prVar16 + 0x288);
    *(undefined8 *)(prVar17 + 0x290) = *(undefined8 *)(prVar16 + 0x290);
    *(undefined8 *)(prVar17 + 0x298) = *(undefined8 *)(prVar16 + 0x298);
    *(undefined8 *)(prVar17 + 0x2a0) = *(undefined8 *)(prVar16 + 0x2a0);
    *(undefined8 *)(prVar17 + 0x2a8) = *(undefined8 *)(prVar16 + 0x2a8);
    *(undefined8 *)(prVar17 + 0x2b0) = *(undefined8 *)(prVar16 + 0x2b0);
    if (prVar17[0x231] == (rglMesh)0x0) {
      FUN_00ecdf90(prVar17);
    }
    lVar15 = *(long *)(prVar17 + 0x1e8);
    uVar18 = 0;
    uVar23 = (*(long *)(prVar17 + 0x1f0) - lVar15 >> 3) * -0x5555555555555555;
    if (uVar23 != 0) {
      do {
        pfVar19 = (float *)(lVar15 + uVar18 * 0x18);
        *pfVar19 = *pfVar19 * fVar37;
        pfVar19[1] = pfVar19[1] * fVar37;
        pfVar19[2] = pfVar19[2] * fVar37;
        pfVar19[3] = pfVar19[3] * fVar37;
        pfVar19[4] = pfVar19[4] * fVar37;
        pfVar19[5] = pfVar19[5] * fVar37;
        uVar18 = (ulong)((int)uVar18 + 1);
      } while (uVar18 < uVar23);
    }
    uVar22 = *(uint *)(prVar17 + 0x270);
    if (uVar22 != 0) {
      lVar15 = *(long *)(prVar17 + 0x260);
      uVar18 = 0;
      do {
        puVar24 = (undefined8 *)(uVar18 * 0x30 + lVar15);
        pfVar6 = (float *)puVar24[1];
        for (pfVar19 = (float *)*puVar24; pfVar19 != pfVar6; pfVar19 = pfVar19 + 3) {
          *pfVar19 = *pfVar19 * fVar37;
          pfVar19[1] = pfVar19[1] * fVar37;
          pfVar19[2] = pfVar19[2] * fVar37;
        }
        uVar21 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar21;
      } while (uVar21 < uVar22);
    }
    prVar17[0x2cc] = (rglMesh)0x1;
    lVar15 = *(long *)prVar12;
    *(float *)(prVar17 + 0x394) = *(float *)(prVar17 + 0x394) * fVar37;
    *(float *)(prVar17 + 0x398) = *(float *)(prVar17 + 0x398) * fVar37;
    *(float *)(prVar17 + 0x39c) = *(float *)(prVar17 + 0x39c) * fVar37;
    *(float *)(prVar17 + 0x3a4) = *(float *)(prVar17 + 0x3a4) * fVar37;
    *(float *)(prVar17 + 0x3a8) = *(float *)(prVar17 + 0x3a8) * fVar37;
    *(float *)(prVar17 + 0x3ac) = *(float *)(prVar17 + 0x3ac) * fVar37;
    *(float *)(prVar17 + 0x3b4) = *(float *)(prVar17 + 0x3b4) * fVar37;
    *(float *)(prVar17 + 0x3b8) = *(float *)(prVar17 + 0x3b8) * fVar37;
    *(float *)(prVar17 + 0x3bc) = *(float *)(prVar17 + 0x3bc) * fVar37;
    pcVar3 = *(code **)(lVar15 + 0x130);
    *(float *)(prVar17 + 0x3c4) = *(float *)(prVar17 + 0x3c4) * fVar37;
    if (pcVar3 == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar12 + 0x1e8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar12 + 0x1e8) + 8))();
      }
      *(rglMesh **)(prVar12 + 0x1e8) = prVar17;
    }
    else {
      (*pcVar3)(prVar12,4,prVar17);
    }
    prVar16 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    prVar17 = ::operator_new(0x3d0);
    *(undefined ***)prVar17 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9f942 to 00f9f946 has its CatchHandler @ 00fa0885 */
    rglString::rglString((rglString *)(prVar17 + 8));
    *(undefined4 *)(prVar17 + 0xa0) = 0;
    *(undefined4 *)(prVar17 + 0xa4) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0xa8) = 0;
    *(undefined ***)prVar17 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9f973 to 00f9f977 has its CatchHandler @ 00fa088a */
    rglString::rglString((rglString *)(prVar17 + 0xb8));
    *(undefined8 *)(prVar17 + 0x1b8) = 0;
    *(undefined8 *)(prVar17 + 0x1c0) = 0;
    *(undefined8 *)(prVar17 + 0x1c8) = 0;
    *(undefined8 *)(prVar17 + 0x1d0) = 0;
    *(undefined8 *)(prVar17 + 0x1d8) = 0;
    *(undefined8 *)(prVar17 + 0x1e0) = 0;
    *(undefined8 *)(prVar17 + 0x1e8) = 0;
    *(undefined8 *)(prVar17 + 0x1f0) = 0;
    *(undefined8 *)(prVar17 + 0x1f8) = 0;
    *(undefined8 *)(prVar17 + 0x200) = 0;
    *(undefined8 *)(prVar17 + 0x208) = 0;
    *(undefined8 *)(prVar17 + 0x210) = 0;
    *(undefined8 *)(prVar17 + 0x218) = 0;
    *(undefined8 *)(prVar17 + 0x220) = 0;
    *(undefined8 *)(prVar17 + 0x228) = 0;
    *(undefined8 *)(prVar17 + 0x238) = 0;
    *(undefined8 *)(prVar17 + 0x240) = 0;
    *(undefined8 *)(prVar17 + 0x248) = 0;
    *(undefined4 *)(prVar17 + 0x270) = 0;
    *(undefined8 *)(prVar17 + 0x260) = 0;
    *(undefined8 *)(prVar17 + 0x268) = 0;
    *(undefined4 *)(prVar17 + 700) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2c4) = 0;
    *(undefined4 *)(prVar17 + 0x2c8) = 2;
    prVar17[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x2d0) = 0;
    *(undefined4 *)(prVar17 + 0x2d4) = 0;
    *(undefined4 *)(prVar17 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x2e4) = 0;
    *(undefined4 *)(prVar17 + 0x2e8) = 2;
    prVar17[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x2f0) = 0;
    *(undefined4 *)(prVar17 + 0x2f4) = 0;
    *(undefined4 *)(prVar17 + 0x3c4) = 0;
    *(undefined4 *)(prVar17 + 0x394) = 0;
    *(undefined4 *)(prVar17 + 0x398) = 0;
    *(undefined4 *)(prVar17 + 0x39c) = 0;
    *(undefined4 *)(prVar17 + 0x3a4) = 0;
    *(undefined4 *)(prVar17 + 0x3a8) = 0;
    *(undefined4 *)(prVar17 + 0x3ac) = 0;
    *(undefined4 *)(prVar17 + 0x3b4) = 0;
    *(undefined4 *)(prVar17 + 0x3b8) = 0;
    *(undefined4 *)(prVar17 + 0x3bc) = 0;
    *(undefined8 *)(prVar17 + 0xb0) = 0;
    prVar17[0x230] = (rglMesh)0x1;
    prVar17[0x231] = (rglMesh)0x1;
    *(undefined4 *)(prVar17 + 0x170) = 0;
    *(undefined8 *)(prVar17 + 0x150) = 0;
    *(undefined4 *)(prVar17 + 0x158) = 0;
    *(undefined4 *)(prVar17 + 0x15c) = 0;
    prVar17[0x160] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x164) = 0xffffffff;
    *(undefined4 *)(prVar17 + 0x168) = 0xffffffff;
    *(undefined4 *)(prVar17 + 600) = 0xbf800000;
    *(undefined4 *)(prVar17 + 0x25c) = 0xbf800000;
    *(undefined4 *)(prVar17 + 0x278) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x27c) = 0;
    *(undefined4 *)(prVar17 + 0x280) = 0;
    *(undefined4 *)(prVar17 + 0x288) = 0;
    *(undefined4 *)(prVar17 + 0x28c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x290) = 0;
    *(undefined4 *)(prVar17 + 0x298) = 0;
    *(undefined4 *)(prVar17 + 0x29c) = 0;
    *(undefined4 *)(prVar17 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x2a8) = 0;
    *(undefined4 *)(prVar17 + 0x2ac) = 0;
    *(undefined4 *)(prVar17 + 0x2b0) = 0;
    *(undefined4 *)(prVar17 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x340) = 0;
    *(undefined4 *)(prVar17 + 0x344) = 0;
    *(undefined4 *)(prVar17 + 0x34c) = 0;
    *(undefined4 *)(prVar17 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x354) = 0;
    *(undefined4 *)(prVar17 + 0x35c) = 0;
    *(undefined4 *)(prVar17 + 0x360) = 0;
    *(undefined4 *)(prVar17 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x36c) = 0;
    *(undefined4 *)(prVar17 + 0x370) = 0;
    *(undefined4 *)(prVar17 + 0x374) = 0;
    *(undefined4 *)(prVar17 + 0x2b8) = 0xffff;
    *(undefined4 *)(prVar17 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x300) = 0;
    *(undefined4 *)(prVar17 + 0x304) = 0;
    *(undefined4 *)(prVar17 + 0x30c) = 0;
    *(undefined4 *)(prVar17 + 0x310) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x314) = 0;
    *(undefined4 *)(prVar17 + 0x31c) = 0;
    *(undefined4 *)(prVar17 + 800) = 0;
    *(undefined4 *)(prVar17 + 0x324) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x32c) = 0;
    *(undefined4 *)(prVar17 + 0x330) = 0;
    *(undefined4 *)(prVar17 + 0x334) = 0;
    prVar17[0x174] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x178) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x17c) = 0;
    *(undefined4 *)(prVar17 + 0x180) = 0;
    *(undefined4 *)(prVar17 + 0x188) = 0;
    *(undefined4 *)(prVar17 + 0x18c) = 0x3f800000;
    *(undefined4 *)(prVar17 + 400) = 0;
    *(undefined4 *)(prVar17 + 0x198) = 0;
    *(undefined4 *)(prVar17 + 0x19c) = 0;
    *(undefined4 *)(prVar17 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar17 + 0x1a8) = 0;
    *(undefined4 *)(prVar17 + 0x1ac) = 0;
    *(undefined4 *)(prVar17 + 0x1b0) = 0;
    prVar10 = *(rglMesh **)(prVar16 + 0xb0);
    *(undefined4 *)(prVar17 + 0x16c) = 0;
    *(undefined4 *)(prVar17 + 0x37c) = 0x80;
    *(undefined8 *)(prVar17 + 0x388) = 0;
    *(undefined4 *)(prVar17 + 0x390) = 0;
    prVar17[0x3c8] = (rglMesh)0x0;
    *(undefined8 *)(prVar17 + 0x250) = 0;
    prVar17[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x234) = 0xffffffff;
    if (prVar10 == (rglMesh *)0x0) {
      rglMesh::set_base_mesh(prVar17,prVar16);
    }
    else {
                    /* try { // try from 00f9fe09 to 00fa03f8 has its CatchHandler @ 00fa0cc3 */
      rglMesh::set_base_mesh(prVar17,prVar10);
    }
    lVar15 = *(long *)(prVar16 + 0x150);
    *(long *)(prVar17 + 0x150) = lVar15;
    if (lVar15 != 0) {
      *(int *)(lVar15 + 0x1a0) = *(int *)(lVar15 + 0x1a0) + 1;
    }
    *(undefined4 *)(prVar17 + 0x158) = *(undefined4 *)(prVar16 + 0x158);
    *(undefined4 *)(prVar17 + 0x164) = *(undefined4 *)(prVar16 + 0x164);
    uVar2 = *(undefined4 *)(prVar16 + 0x168);
    prVar17[0x230] = (rglMesh)0x0;
    prVar17[0x231] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x168) = uVar2;
    rglString::operator=((rglString *)(prVar17 + 8),(rglString *)(prVar16 + 8));
    *(undefined4 *)(prVar17 + 0x390) = *(undefined4 *)(prVar16 + 0x390);
    *(undefined8 *)(prVar17 + 0x394) = *(undefined8 *)(prVar16 + 0x394);
    *(undefined8 *)(prVar17 + 0x39c) = *(undefined8 *)(prVar16 + 0x39c);
    *(undefined8 *)(prVar17 + 0x3a4) = *(undefined8 *)(prVar16 + 0x3a4);
    *(undefined8 *)(prVar17 + 0x3ac) = *(undefined8 *)(prVar16 + 0x3ac);
    *(undefined8 *)(prVar17 + 0x3b4) = *(undefined8 *)(prVar16 + 0x3b4);
    *(undefined8 *)(prVar17 + 0x3bc) = *(undefined8 *)(prVar16 + 0x3bc);
    uVar2 = *(undefined4 *)(prVar16 + 0x3c4);
    prVar17[0x3c8] = (rglMesh)0x0;
    *(undefined4 *)(prVar17 + 0x3c4) = uVar2;
    *(undefined4 *)(prVar17 + 0x170) = *(undefined4 *)(prVar16 + 0x170);
    prVar17[0x174] = prVar16[0x174];
    *(undefined4 *)(prVar17 + 0x2b8) = *(undefined4 *)(prVar16 + 0x2b8);
    *(undefined8 *)(prVar17 + 0x278) = *(undefined8 *)(prVar16 + 0x278);
    *(undefined8 *)(prVar17 + 0x280) = *(undefined8 *)(prVar16 + 0x280);
    *(undefined8 *)(prVar17 + 0x288) = *(undefined8 *)(prVar16 + 0x288);
    *(undefined8 *)(prVar17 + 0x290) = *(undefined8 *)(prVar16 + 0x290);
    *(undefined8 *)(prVar17 + 0x298) = *(undefined8 *)(prVar16 + 0x298);
    *(undefined8 *)(prVar17 + 0x2a0) = *(undefined8 *)(prVar16 + 0x2a0);
    *(undefined8 *)(prVar17 + 0x2a8) = *(undefined8 *)(prVar16 + 0x2a8);
    *(undefined8 *)(prVar17 + 0x2b0) = *(undefined8 *)(prVar16 + 0x2b0);
    if (prVar17[0x231] == (rglMesh)0x0) {
      FUN_00ecdf90(prVar17);
    }
    lVar15 = *(long *)(prVar17 + 0x1e8);
    uVar18 = 0;
    uVar23 = (*(long *)(prVar17 + 0x1f0) - lVar15 >> 3) * -0x5555555555555555;
    if (uVar23 != 0) {
      do {
        pfVar19 = (float *)(lVar15 + uVar18 * 0x18);
        *pfVar19 = *pfVar19 * fVar37;
        pfVar19[1] = pfVar19[1] * fVar37;
        pfVar19[2] = pfVar19[2] * fVar37;
        pfVar19[3] = pfVar19[3] * fVar37;
        pfVar19[4] = pfVar19[4] * fVar37;
        pfVar19[5] = pfVar19[5] * fVar37;
        uVar18 = (ulong)((int)uVar18 + 1);
      } while (uVar18 < uVar23);
    }
    uVar22 = *(uint *)(prVar17 + 0x270);
    if (uVar22 != 0) {
      lVar15 = *(long *)(prVar17 + 0x260);
      uVar18 = 0;
      do {
        puVar24 = (undefined8 *)(uVar18 * 0x30 + lVar15);
        pfVar6 = (float *)puVar24[1];
        for (pfVar19 = (float *)*puVar24; pfVar6 != pfVar19; pfVar19 = pfVar19 + 3) {
          *pfVar19 = *pfVar19 * fVar37;
          pfVar19[1] = pfVar19[1] * fVar37;
          pfVar19[2] = pfVar19[2] * fVar37;
        }
        uVar21 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar21;
      } while (uVar21 < uVar22);
    }
    prVar17[0x2cc] = (rglMesh)0x1;
    lVar15 = *(long *)prVar12;
    *(float *)(prVar17 + 0x394) = *(float *)(prVar17 + 0x394) * fVar37;
    *(float *)(prVar17 + 0x398) = *(float *)(prVar17 + 0x398) * fVar37;
    *(float *)(prVar17 + 0x39c) = *(float *)(prVar17 + 0x39c) * fVar37;
    *(float *)(prVar17 + 0x3a4) = *(float *)(prVar17 + 0x3a4) * fVar37;
    *(float *)(prVar17 + 0x3a8) = *(float *)(prVar17 + 0x3a8) * fVar37;
    *(float *)(prVar17 + 0x3ac) = *(float *)(prVar17 + 0x3ac) * fVar37;
    *(float *)(prVar17 + 0x3b4) = *(float *)(prVar17 + 0x3b4) * fVar37;
    *(float *)(prVar17 + 0x3b8) = *(float *)(prVar17 + 0x3b8) * fVar37;
    *(float *)(prVar17 + 0x3bc) = *(float *)(prVar17 + 0x3bc) * fVar37;
    pcVar3 = *(code **)(lVar15 + 0x130);
    *(float *)(prVar17 + 0x3c4) = *(float *)(prVar17 + 0x3c4) * fVar37;
    if (pcVar3 == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar12 + 0x1e0) != (long *)0x0) {
        (**(code **)(**(long **)(prVar12 + 0x1e0) + 8))();
        lVar15 = *(long *)prVar12;
      }
      *(rglMesh **)(prVar12 + 0x1e0) = prVar17;
    }
    else {
      (*pcVar3)(prVar12,3,prVar17);
      lVar15 = *(long *)prVar12;
    }
    local_288 = (rglWidget_base *)CONCAT44(local_288._4_4_,0xff007700);
    if (*(code **)(lVar15 + 0x188) == rglWidget_base::set_highlight_text_color) {
      *(undefined4 *)(prVar12 + 0x2e4) = 0xff007700;
    }
    else {
      (**(code **)(lVar15 + 0x188))(prVar12,&local_288);
    }
    local_29c = fVar34 * 0.65;
    iVar8 = FUN_00ebaa60(local_218);
    fVar37 = (float)iVar8 * local_29c * 0.39;
    fVar38 = fVar34 * fVar35 - (fVar34 * 0.085) / fVar36;
    if (fVar38 < fVar37) {
      local_29c = (fVar38 / fVar37) * local_29c;
    }
    local_248 = local_29c;
    fStack_244 = local_29c;
    lVar15 = *(long *)prVar12;
    if (*(code **)(lVar15 + 0x100) == rglWidget_base::set_text_size) {
      if ((*(uint *)(prVar12 + 0x2dc) & 2) != 0) {
        *(uint *)(prVar12 + 0x2dc) = *(uint *)(prVar12 + 0x2dc) & 0xfffffffd;
      }
      *(ulong *)(prVar12 + 0x2d0) = CONCAT44(local_29c,local_29c);
      if ((*(uint *)(prVar12 + 0x2dc) & 0x300) == 0x200) {
        local_238 = 0x3f800000;
        local_234 = 0x3f400000;
        (**(code **)(lVar15 + 0xf0))(prVar12,&local_238);
        lVar15 = *(long *)prVar12;
      }
      if (((byte)prVar12[0x2dd] & 2) != 0) {
                    /* try { // try from 00fa0686 to 00fa0852 has its CatchHandler @ 00fa0cc3 */
        uVar9 = (**(code **)(lVar15 + 0x178))(prVar12);
        if (((byte)prVar12[0x2dd] & 1) == 0) {
          local_228 = (undefined4)uVar9;
        }
        else {
          local_228 = *(undefined4 *)(prVar12 + 0x1b4);
        }
        fVar37 = (float)((ulong)uVar9 >> 0x20);
        local_224 = fVar37;
        (**(code **)(*(long *)prVar12 + 0xf0))(prVar12,&local_228);
        *(float *)(prVar12 + 0x2cc) = fVar37 - *(float *)(prVar12 + 0x2d4) * 0.63;
        (**(code **)(*(long *)prVar12 + 0x178))(prVar12);
        goto LAB_00fa0720;
      }
    }
    else {
      (**(code **)(lVar15 + 0x100))(prVar12,&local_248);
LAB_00fa0720:
      lVar15 = *(long *)prVar12;
    }
    local_278 = 0;
    fStack_274 = fVar34 * 0.5 - local_29c * 0.3;
    if (*(code **)(lVar15 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(prVar12 + 0x2dc) & 1) != 0) {
        *(uint *)(prVar12 + 0x2dc) = *(uint *)(prVar12 + 0x2dc) & 0xfffffffe;
      }
      *(ulong *)(prVar12 + 0x2c8) = (ulong)(uint)fStack_274 << 0x20;
    }
    else {
      (**(code **)(lVar15 + 0x108))(prVar12,&local_278);
      lVar15 = *(long *)prVar12;
    }
    (**(code **)(lVar15 + 0x198))(prVar12,local_218);
    lVar15 = *plVar4;
    if (*(code **)(lVar15 + 0x1e8) == rglContainer_widget::add_child) {
      puVar24 = (undefined8 *)plVar4[0x77];
      local_280 = prVar12;
      if (puVar24 == (undefined8 *)plVar4[0x78]) {
        std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
        _M_emplace_back_aux<rglWidget_base*>
                  ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar4 + 0x76),
                   &local_280);
        lVar15 = *plVar4;
      }
      else {
        if (puVar24 == (undefined8 *)0x0) {
          lVar20 = 0;
        }
        else {
          *puVar24 = prVar12;
          lVar20 = plVar4[0x77];
          lVar15 = *plVar4;
        }
        plVar4[0x77] = lVar20 + 8;
      }
      *(long **)(local_280 + 0x2e8) = plVar4;
      (**(code **)(lVar15 + 0xe0))(plVar4);
    }
    else {
      (**(code **)(lVar15 + 0x1e8))(plVar4,prVar12);
    }
    rglString::~rglString((rglString *)local_178);
    rglString::~rglString((rglString *)&local_d8);
    *(rglWidget_base **)local_2c0 = prVar12;
    rglString::~rglString(local_218);
    local_2c0 = local_2c0 + 8;
  } while (iVar29 != 0x400);
  DAT_020c011d = 1;
  DAT_020c011c = 1;
  rglString::rglString
            (local_218,
             (rglString *)
             ((long)(int)conversation_man._20_4_ * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x138));
                    /* try { // try from 00fa0492 to 00fa0496 has its CatchHandler @ 00fa0c5d */
  rglString::rglString((rglString *)local_178,"0");
                    /* try { // try from 00fa04a5 to 00fa04a9 has its CatchHandler @ 00fa0c58 */
  cVar7 = rglString::same_as(local_218,(rglString *)local_178);
  rglString::~rglString((rglString *)local_178);
  if (cVar7 == '\0') {
    *(undefined8 *)(this + 0x158) = 0;
    local_288 = (rglWidget_base *)((ulong)local_288 & 0xffffffff00000000);
    local_28c = 0.0;
    local_290 = -1.0;
    local_294 = -1.0;
                    /* try { // try from 00fa0500 to 00fa0504 has its CatchHandler @ 00fa0c5d */
    rglString::rglString((rglString *)&local_d8,"conversation_mesh");
                    /* try { // try from 00fa053c to 00fa0540 has its CatchHandler @ 00fa08db */
    uVar9 = widget_create_image(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8,
                                local_218,&local_294,&local_290,&local_28c,(float *)&local_288);
    *(undefined8 *)(this + 0x2380) = uVar9;
    rglString::~rglString((rglString *)&local_d8);
  }
  else {
    *(undefined8 *)(this + 0x2380) = 0;
                    /* try { // try from 00fa08f1 to 00fa08f5 has its CatchHandler @ 00fa0c5d */
    this_00 = ::operator_new(0x648);
                    /* try { // try from 00fa08fc to 00fa0900 has its CatchHandler @ 00fa0c76 */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglScene_widget_0142edb0;
    rglRender_context::rglRender_context((rglRender_context *)(this_00 + 800));
    pMVar28 = cur_mission;
    bVar30 = DAT_020b5080 != '\0';
    *(undefined4 *)(this_00 + 0x1a4) = 0;
    *(undefined4 *)(this_00 + 0x1a8) = 0;
    *(undefined4 *)(this_00 + 0x1b4) = 0x3f800000;
    *(undefined4 *)(this_00 + 0x1b8) = 0x3f400000;
    uVar9 = *(undefined8 *)pMVar28;
    this_00[0x50a] = (rglWidget_base)0x1;
    *(undefined4 *)(this_00 + 0x53c) = 0x200;
    this_00[0x380] = (rglWidget_base)0x1;
    this_00[0x640] = (rglWidget_base)0x0;
    *(rglWidget_base **)(this + 0x158) = this_00;
    *(undefined8 *)(this_00 + 0x318) = uVar9;
    local_178[0] = 0.008;
    prVar27 = (rglCamera *)(this + 0x160);
    prVar12 = this_00 + 0x3d8;
    for (lVar15 = 0x25; lVar15 != 0; lVar15 = lVar15 + -1) {
      *(undefined8 *)prVar12 = *(undefined8 *)prVar27;
      prVar27 = prVar27 + (ulong)bVar31 * -0x10 + 8;
      prVar12 = prVar12 + (ulong)bVar31 * -0x10 + 8;
    }
    local_178[1] = 0.29;
    local_d8 = 0.291;
    local_d4 = 0.453;
    if ((bVar30) && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
      fVar32 = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
      if (fVar32 < 1.0) {
        local_d8 = 0.291;
        local_178[0] = 0.007999986;
      }
      else {
        local_d8 = 0.291 / fVar32;
        local_178[0] = -0.492 / fVar32 + 0.5;
      }
    }
                    /* try { // try from 00fa0a4f to 00fa0be6 has its CatchHandler @ 00fa0c5d */
    rglWidget_base::set_position(this_00,(rglVec2 *)local_178);
    (**(code **)(**(long **)(this + 0x158) + 0xf0))(*(long **)(this + 0x158),&local_d8);
    lVar15 = *(long *)(this + 0x158);
    *(undefined4 *)(lVar15 + 0x390) = 0x3f000000;
    *(undefined4 *)(lVar15 + 0x394) = 0;
    fVar32 = (*(float *)(lVar15 + 0x1b8) / *(float *)(lVar15 + 0x1b4)) * DAT_020c0098;
    *(undefined4 *)(this + 0x268) = 0xbd01257b;
    *(undefined4 *)(this + 0x280) = 0x3f1c61ab;
    *(undefined4 *)(this + 0x26c) = 0x3d01257b;
    this[0x160] = (Conversation_window)0x1;
    *(undefined4 *)(this + 0x278) = 0x3dcccccd;
    *(undefined4 *)(this + 0x27c) = 0x43fa0000;
    *(float *)(this + 0x274) = fVar32 * -0.031529885;
    *(float *)(this + 0x270) = fVar32 * 0.031529885;
    rglCamera::compute_clip_planes((rglCamera *)(this + 0x160));
    local_288 = *(rglWidget_base **)(this + 0x158);
    *(undefined4 *)(this + 0x2324) = 0;
    *(undefined4 *)(this + 0x22e4) = 0x3f800000;
    *(undefined4 *)(this + 0x22e8) = 0;
    *(undefined4 *)(this + 0x22ec) = 0;
    *(undefined4 *)(this + 0x22f4) = 0;
    *(undefined4 *)(this + 0x22f8) = 0x3f800000;
    *(undefined4 *)(this + 0x22fc) = 0;
    *(undefined4 *)(this + 0x2304) = 0;
    *(undefined4 *)(this + 0x2308) = 0;
    *(undefined4 *)(this + 0x230c) = 0x3f800000;
    *(undefined4 *)(this + 0x2314) = 0;
    *(undefined4 *)(this + 0x2318) = 0;
    *(undefined4 *)(this + 0x231c) = 0;
    this[9000] = (Conversation_window)0x1;
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
              ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
               (*(long *)(this + 0x150) + 0x3b0),&local_288);
    *(undefined4 *)(this + 600) = 0;
    *(undefined4 *)(this + 0x25c) = 0;
    *(undefined4 *)(this + 0x260) = 0x41200000;
    *(undefined4 *)(this + 0x288) = 0;
    *(undefined4 *)(this + 0x28c) = 0;
    *(undefined4 *)(this + 0x290) = 0;
    *(undefined4 *)(this + 0x298) = 0;
    *(undefined4 *)(this + 0x29c) = 0;
    *(undefined4 *)(this + 0x2a0) = 0x3f800000;
  }
  *(undefined4 *)(this + 0x22e0) = 0;
                    /* try { // try from 00fa0570 to 00fa0574 has its CatchHandler @ 00fa0c5d */
  refresh_conversation(this,-1,(int *)&local_288);
  if (-1 < *(int *)(this + 0x2388)) {
    uVar22 = *(uint *)(cur_mission + 8);
    if (0 < (int)uVar22) {
      uVar21 = 0;
      iVar29 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
      while (pMVar28 = cur_mission, iVar29 == 0) {
        uVar21 = uVar21 + 1;
        if (uVar21 == uVar22) goto LAB_00fa05b0;
        iVar29 = *(int *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[uVar21 >> 4] + 8);
      }
      while ((int)uVar21 < (int)uVar22) {
        pAVar26 = (Agent *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(pMVar28 + 0x28) + (ulong)(uVar21 >> 4) * 8));
        if ((*(int *)(pAVar26 + 0x2d0) == *(int *)(this + 0x2388)) &&
           (*(int *)(pAVar26 + 0x2c) == 0)) {
                    /* try { // try from 00fa0863 to 00fa0867 has its CatchHandler @ 00fa0c5d */
          Mission::setup_after_inventory(pMVar28,pAVar26);
          uVar22 = *(uint *)(cur_mission + 8);
          pMVar28 = cur_mission;
        }
        uVar21 = uVar21 + 1;
        if ((int)uVar21 < (int)uVar22) {
          while (*(int *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(pMVar28 + 0x28) + (ulong)(uVar21 >> 4) * 8) + 8) == 0)
          {
            uVar21 = uVar21 + 1;
            if (uVar21 == uVar22) goto LAB_00fa05b0;
          }
        }
      }
    }
LAB_00fa05b0:
    *(undefined4 *)(this + 0x2388) = 0xffffffff;
  }
  DAT_020b5083 = 0;
  rglString::~rglString(local_218);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

