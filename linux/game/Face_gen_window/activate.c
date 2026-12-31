// Face_gen_window::activate()  Linux 0xf77350

/* Face_gen_window::activate() */

void __thiscall Face_gen_window::activate(Face_gen_window *this)

{
  uint *puVar1;
  rglHash_vector<Party> *this_00;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  long *plVar5;
  undefined4 uVar6;
  Mission *pMVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  rglMesh *prVar11;
  rglContainer_widget *prVar12;
  long lVar13;
  rglString *prVar14;
  undefined8 *puVar15;
  long lVar16;
  rglScrollbar_widget *prVar17;
  rglWidget_base *prVar18;
  rglScene *prVar19;
  long *plVar20;
  Party *pPVar21;
  undefined4 *puVar22;
  uint uVar23;
  rglString *prVar24;
  Face_gen_window *pFVar25;
  rglCamera *prVar26;
  int iVar27;
  long in_FS_OFFSET;
  bool bVar28;
  byte bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  rglLight *local_278;
  rglLight *local_270;
  rglWidget_base *local_268;
  undefined8 local_260;
  undefined8 local_258;
  rglWidget_base *local_250;
  rglWidget_base *local_248;
  rglWidget_base *local_240;
  float local_228 [4];
  float local_218 [40];
  undefined4 local_178 [10];
  rglString local_150 [120];
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  long local_40;
  
  bVar29 = 0;
  lVar9 = 0;
  *(undefined4 *)(this + 0x64c) = 0;
  *(undefined4 *)(this + 0x648) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x650) = 0;
  *(undefined4 *)(this + 0x654) = 0;
  *(undefined4 *)(this + 0x658) = 0x3f000000;
  *(undefined4 *)(this + 0x65c) = 0x3f000000;
  *(undefined4 *)(this + 0x298) = 0;
  if (-1 < *(int *)(this + 0x18)) {
    lVar9 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
    uVar23 = *(uint *)(lVar9 + 0x268) & 0xf;
    *(undefined8 *)(this + 0x680) = *(undefined8 *)(lVar9 + 0x600);
    *(uint *)(this + 0x298) = uVar23;
    *(undefined8 *)(this + 0x688) = *(undefined8 *)(lVar9 + 0x608);
    *(undefined8 *)(this + 0x690) = *(undefined8 *)(lVar9 + 0x610);
    *(undefined8 *)(this + 0x698) = *(undefined8 *)(lVar9 + 0x618);
    if (*(int *)(this + 8) == 2) {
      lVar13 = (long)multiplayer_data * 0x118 + DAT_03117e28;
      *(undefined8 *)(lVar9 + 0x600) = *(undefined8 *)(lVar13 + 0xa0);
      *(undefined8 *)(lVar9 + 0x608) = *(undefined8 *)(lVar13 + 0xa8);
      *(undefined8 *)(lVar9 + 0x610) = *(undefined8 *)(lVar13 + 0xb0);
      *(undefined8 *)(lVar9 + 0x618) = *(undefined8 *)(lVar13 + 0xb8);
    }
    lVar9 = (long)(int)uVar23 * 0x478;
  }
  iVar2 = *(int *)(DAT_0215a698 + 0x168 + lVar9);
  iVar8 = iVar2 + -1;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  DAT_020c011c = 1;
  DAT_020c011d = 0;
  *(undefined4 *)(cur_game + 0x19634) = 0;
  rglString::rglString((rglString *)&local_d8,"face_gen");
                    /* try { // try from 00f77498 to 00f7749c has its CatchHandler @ 00f79354 */
  uVar10 = widget_create_root_window((rglString *)&local_d8,false);
  *(undefined8 *)(this + 0x150) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_gen_window");
                    /* try { // try from 00f774d1 to 00f774dd has its CatchHandler @ 00f7931b */
  prVar11 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  uVar10 = rglMesh::create_copy(prVar11);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar10);
  rglString::rglString((rglString *)&local_d8,"face_deform_key_h");
                    /* try { // try from 00f77523 to 00f77527 has its CatchHandler @ 00f79320 */
  fVar30 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)local_178,"_deform");
                    /* try { // try from 00f7756a to 00f7756e has its CatchHandler @ 00f79325 */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)local_178);
                    /* try { // try from 00f77574 to 00f77578 has its CatchHandler @ 00f7932a */
  prVar12 = ::operator_new(0x3d0);
                    /* try { // try from 00f77587 to 00f7758b has its CatchHandler @ 00f79368 */
  rglContainer_widget::rglContainer_widget(prVar12,(rglString *)&local_d8);
  *(undefined ***)prVar12 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x2b0) = prVar12;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)local_178);
  rglString::rglString((rglString *)&local_d8,"face_bo_deform");
                    /* try { // try from 00f775d3 to 00f775d7 has its CatchHandler @ 00f7936d */
  FUN_00ebb570(*(undefined8 *)(this + 0x2b0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  plVar20 = *(long **)(this + 0x2b0);
  local_d8 = *(float *)((long)plVar20 + 0x1b4);
  local_d4 = (float)iVar8 * fVar30 + *(float *)(plVar20 + 0x37);
  (**(code **)(*plVar20 + 0xf0))(plVar20,&local_d8);
  rglString::rglString((rglString *)local_178,"_buttons");
                    /* try { // try from 00f77659 to 00f7765d has its CatchHandler @ 00f79372 */
  rglString::operator+
            (&local_d8,(rglString *)(*(long *)(this + 0x150) + 0x318),(rglString *)local_178);
                    /* try { // try from 00f77663 to 00f77667 has its CatchHandler @ 00f79374 */
  prVar12 = ::operator_new(0x3d0);
                    /* try { // try from 00f77676 to 00f7767a has its CatchHandler @ 00f79376 */
  rglContainer_widget::rglContainer_widget(prVar12,(rglString *)&local_d8);
  *(undefined ***)prVar12 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x2b8) = prVar12;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)local_178);
  rglString::rglString((rglString *)&local_d8,"face_bo_button");
                    /* try { // try from 00f776c2 to 00f776c6 has its CatchHandler @ 00f79378 */
  FUN_00ebb570(*(undefined8 *)(this + 0x2b8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  local_248 = *(rglWidget_base **)(this + 0x2b8);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_248);
  pcVar4 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f7772e to 00f7772f has its CatchHandler @ 00f7937d */
  (*pcVar4)(*(undefined8 *)(this + 0x2b0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (0 < iVar8) {
    pFVar25 = this + 0x448;
    lVar9 = 0;
    iVar27 = 0;
    do {
      rglString::rglString((rglString *)local_218);
                    /* try { // try from 00f7776d to 00f77771 has its CatchHandler @ 00f79382 */
      rglString::rglString((rglString *)local_178,"face_sl_deform_key_base");
                    /* try { // try from 00f7777d to 00f77781 has its CatchHandler @ 00f7929e */
      uVar10 = create_slider_hor(*(rglContainer_widget **)(this + 0x2b0),(rglString *)local_178);
      *(undefined8 *)(pFVar25 + -0x180) = uVar10;
      rglString::~rglString((rglString *)local_178);
      prVar18 = *(rglWidget_base **)(pFVar25 + -0x180);
      local_d8 = *(float *)(prVar18 + 0x1ac);
      local_d4 = (float)iVar27 * fVar30 + *(float *)(prVar18 + 0x1b0);
                    /* try { // try from 00f777d7 to 00f7783a has its CatchHandler @ 00f79382 */
      rglWidget_base::set_position(prVar18,(rglVec2 *)&local_d8);
      lVar13 = (long)*(int *)(this + 0x298) * 0x478 + DAT_0215a698;
      if (iVar27 < *(int *)(lVar13 + 0x168)) {
        prVar24 = (rglString *)(lVar9 + *(long *)(lVar13 + 0x170));
        prVar14 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,prVar24 + 0x98);
        if (prVar14 != (rglString *)0x0) {
          prVar24 = prVar14;
        }
        rglString::operator=((rglString *)local_218,prVar24);
      }
      else {
                    /* try { // try from 00f7897d to 00f789aa has its CatchHandler @ 00f79382 */
        rglString::operator=((rglString *)local_218,"error");
      }
      puVar15 = ::operator_new(0x318);
      *puVar15 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(puVar15 + 1) = 0;
      uVar10 = rgl_cur_msec;
      *(undefined4 *)(puVar15 + 3) = 0;
      *(undefined4 *)(puVar15 + 5) = 0;
      *(undefined4 *)(puVar15 + 7) = 0;
      *(undefined4 *)(puVar15 + 9) = 0;
      *(undefined4 *)(puVar15 + 0xb) = 0;
      puVar15[2] = uVar10;
      puVar15[4] = uVar10;
      puVar15[6] = uVar10;
      puVar15[8] = uVar10;
      puVar15[10] = uVar10;
      puVar15[0xc] = uVar10;
      puVar15[0xe] = uVar10;
      *(undefined4 *)(puVar15 + 0xd) = 0;
                    /* try { // try from 00f778a8 to 00f778ac has its CatchHandler @ 00f792a3 */
      rglString::rglString((rglString *)(puVar15 + 0x1d));
      uVar10 = rgl_cur_msec;
      *(undefined4 *)(puVar15 + 0x31) = 0;
      puVar15[0x32] = uVar10;
                    /* try { // try from 00f778cc to 00f778d0 has its CatchHandler @ 00f792dc */
      rglString::rglString((rglString *)(puVar15 + 0x46));
      *(undefined1 *)(puVar15 + 0x33) = 1;
      *(undefined4 *)((long)puVar15 + 0x1a4) = 0;
      *(undefined4 *)(puVar15 + 0x35) = 0;
      *(undefined4 *)((long)puVar15 + 0x1ac) = 0;
      *(undefined4 *)(puVar15 + 0x36) = 0;
      puVar15[0x5d] = 0;
      *(undefined4 *)((long)puVar15 + 0x1c4) = 0;
      puVar15[2] = (&rgl_cur_msec)[*(int *)(puVar15 + 1)] + -100000;
      lVar13 = 0;
      do {
        puVar15[lVar13 + 0x39] = 0;
        *(undefined1 *)((long)puVar15 + lVar13 + 0x218) = 0;
        lVar13 = lVar13 + 1;
      } while (lVar13 != 10);
      *(undefined1 *)(puVar15 + 0x43) = 1;
      *(undefined1 *)((long)puVar15 + 0x21c) = 1;
      puVar15[0x45] = 0;
      *(undefined4 *)((long)puVar15 + 0x2dc) = 0x11;
      *(undefined4 *)(puVar15 + 0x59) = 0x3ba3d70a;
      *(undefined4 *)((long)puVar15 + 0x2cc) = 0;
      *(undefined4 *)(puVar15 + 0x5a) = 0x3cc49ba6;
      *(undefined4 *)((long)puVar15 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(puVar15 + 0x5c) = 0xff000000;
      *(undefined4 *)((long)puVar15 + 0x2e4) = 0xff000000;
      *(undefined1 *)(puVar15 + 0x5b) = 0;
      *(undefined4 *)(puVar15 + 0x1b) = 0;
      *(undefined4 *)((long)puVar15 + 0xdc) = 0;
      *(undefined4 *)(puVar15 + 0x1c) = 0;
      *(undefined4 *)((long)puVar15 + 0xe4) = 0;
      puVar15[0x5e] = 0;
      *(undefined4 *)(puVar15 + 0x5f) = 0;
      *(undefined4 *)((long)puVar15 + 0x2fc) = 0;
      *(undefined4 *)(puVar15 + 0x60) = 1;
      *(undefined4 *)((long)puVar15 + 0x304) = 0;
      *(undefined4 *)(puVar15 + 0x61) = 0;
      *(undefined4 *)((long)puVar15 + 0x30c) = 0x3f800000;
      *(undefined1 *)((long)puVar15 + 0x222) = 0;
      *(undefined1 *)((long)puVar15 + 0x223) = 0;
      *(undefined4 *)((long)puVar15 + 0x1bc) = 0;
      *(undefined4 *)(puVar15 + 0x38) = 0;
      *(undefined4 *)((long)puVar15 + 0x1b4) = 0;
      *(undefined4 *)(puVar15 + 0x37) = 0;
      *(undefined4 *)(puVar15 + 0xf) = 0xbf800000;
      *(undefined4 *)((long)puVar15 + 0x7c) = 0xbf800000;
      *(undefined4 *)(puVar15 + 0x10) = 0xbf800000;
      *(undefined4 *)((long)puVar15 + 0x84) = 0xbf800000;
      *(undefined4 *)(puVar15 + 0x11) = 0xbf800000;
      *(undefined4 *)((long)puVar15 + 0x8c) = 0xbf800000;
      *(undefined1 *)(puVar15 + 0x1a) = 0;
      *(undefined1 *)((long)puVar15 + 0xd1) = 0;
      *(undefined1 *)((long)puVar15 + 0xd2) = 0;
      *(undefined1 *)((long)puVar15 + 0xd3) = 0;
      *(undefined1 *)((long)puVar15 + 0xd4) = 0;
      *(undefined1 *)((long)puVar15 + 0xd5) = 0;
      *(undefined4 *)((long)puVar15 + 0x19c) = 0x3f800000;
      *(undefined4 *)(puVar15 + 0x34) = 0x3f800000;
      *(undefined4 *)(puVar15 + 0x30) = 0;
      *(undefined4 *)(puVar15 + 0x62) = 0;
      *(undefined8 **)pFVar25 = puVar15;
                    /* try { // try from 00f77af2 to 00f77af6 has its CatchHandler @ 00f79382 */
      rglString::rglString((rglString *)&local_d8,"face_t_deform_key_base");
                    /* try { // try from 00f77b03 to 00f77b07 has its CatchHandler @ 00f792e1 */
      FUN_00ebb570(*(undefined8 *)pFVar25,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      prVar18 = *(rglWidget_base **)pFVar25;
      local_d4 = (float)iVar27 * fVar30 + *(float *)(prVar18 + 0x1b0);
      local_d8 = *(float *)(prVar18 + 0x1ac);
                    /* try { // try from 00f77b49 to 00f77bcf has its CatchHandler @ 00f79382 */
      rglWidget_base::set_position(prVar18,(rglVec2 *)&local_d8);
      (**(code **)(**(long **)pFVar25 + 0x198))(*(long **)pFVar25,local_218);
      plVar20 = *(long **)(this + 0x2b0);
      prVar18 = *(rglWidget_base **)pFVar25;
      lVar13 = *plVar20;
      if (*(code **)(lVar13 + 0x1e8) == rglContainer_widget::add_child) {
        plVar5 = (long *)plVar20[0x77];
        local_250 = prVar18;
        if (plVar5 == (long *)plVar20[0x78]) {
          std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
          _M_emplace_back_aux<rglWidget_base*>
                    ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar20 + 0x76),
                     &local_250);
          lVar13 = *plVar20;
        }
        else {
          lVar16 = 0;
          if (plVar5 != (long *)0x0) {
            *plVar5 = (long)prVar18;
            lVar16 = plVar20[0x77];
            lVar13 = *plVar20;
          }
          plVar20[0x77] = lVar16 + 8;
        }
        *(long **)(local_250 + 0x2e8) = plVar20;
        (**(code **)(lVar13 + 0xe0))(plVar20);
      }
      else {
        (**(code **)(lVar13 + 0x1e8))(plVar20);
      }
      iVar27 = iVar27 + 1;
      pFVar25 = pFVar25 + 8;
      lVar9 = lVar9 + 0x148;
      rglString::~rglString((rglString *)local_218);
    } while (iVar27 != iVar8);
  }
  rglString::rglString((rglString *)&local_d8,"face_s_deform");
                    /* try { // try from 00f77c19 to 00f77c1d has its CatchHandler @ 00f79394 */
  prVar17 = (rglScrollbar_widget *)
            create_scrollbar(*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_sc_deform");
                    /* try { // try from 00f77c53 to 00f77c57 has its CatchHandler @ 00f79399 */
  uVar10 = create_scrollable_widget
                     (*(rglContainer_widget **)(this + 0x2b0),(rglString *)&local_d8,prVar17);
  *(undefined8 *)(this + 0x2a8) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x2a8));
  local_248 = *(rglWidget_base **)(this + 0x2a8);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_248);
  uVar3 = rgl_config._196_4_;
  *(undefined8 *)(this + 0x2c0) = 0;
  if (uVar3 != 0) {
    rglString::rglString((rglString *)&local_d8,"key");
                    /* try { // try from 00f77cf8 to 00f77cfc has its CatchHandler @ 00f7938f */
    uVar10 = create_custom_size_button
                       (*(rglContainer_widget **)(this + 0x150),(rglString *)&local_d8,0.0,0.72,0.5,
                        0.028);
    *(undefined8 *)(this + 0x2c0) = uVar10;
    rglString::~rglString((rglString *)&local_d8);
    plVar20 = *(long **)(this + 0x2c0);
    if (*(code **)(*plVar20 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar20 + 0x1c4) = *(uint *)((long)plVar20 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar20 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar20 + 0x1b8))();
    }
  }
  rglString::rglString((rglString *)&local_d8,"face_button_h");
                    /* try { // try from 00f77d5d to 00f77d61 has its CatchHandler @ 00f793ad */
  fVar30 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_button_arrow_h");
                    /* try { // try from 00f77d94 to 00f77d98 has its CatchHandler @ 00f79292 */
  fVar31 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"arrow_button_height");
                    /* try { // try from 00f77dcb to 00f77dcf has its CatchHandler @ 00f79294 */
  fVar32 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"arrow_button_width_ratio");
                    /* try { // try from 00f77e02 to 00f77e06 has its CatchHandler @ 00f79296 */
  fVar33 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_right_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5d8) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_next_face");
                    /* try { // try from 00f77e6a to 00f77e6e has its CatchHandler @ 00f79298 */
  FUN_00ebb570(*(undefined8 *)(this + 0x5d8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_right_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5c8) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_next_beard");
                    /* try { // try from 00f77ecc to 00f77ed0 has its CatchHandler @ 00f7929a */
  FUN_00ebb570(*(undefined8 *)(this + 0x5c8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_right_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5d0) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_next_hair");
                    /* try { // try from 00f77f2e to 00f77f32 has its CatchHandler @ 00f7929c */
  FUN_00ebb570(*(undefined8 *)(this + 0x5d0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_left_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5f0) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_prev_face");
                    /* try { // try from 00f77f90 to 00f77f94 has its CatchHandler @ 00f7935e */
  FUN_00ebb570(*(undefined8 *)(this + 0x5f0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_left_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5e0) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_prev_beard");
                    /* try { // try from 00f77ff2 to 00f77ff6 has its CatchHandler @ 00f79363 */
  FUN_00ebb570(*(undefined8 *)(this + 0x5e0),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  uVar10 = create_left_arrow_button
                     (*(rglContainer_widget **)(this + 0x2b8),0.0,0.0,fVar31,fVar33,fVar32);
  *(undefined8 *)(this + 0x5e8) = uVar10;
  rglString::rglString((rglString *)&local_d8,"face_b_prev_hair");
                    /* try { // try from 00f78054 to 00f78058 has its CatchHandler @ 00f793a8 */
  FUN_00ebb570(*(undefined8 *)(this + 0x5e8),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if ((DAT_0215a688 == 1) && (module_ini_options._476_4_ != 0)) {
    rglString::rglString((rglString *)&local_d8,"face_t_change_beard");
                    /* try { // try from 00f790fc to 00f79100 has its CatchHandler @ 00f7924c */
    rglString::rglString((rglString *)local_178,"ui_change_accessories");
                    /* try { // try from 00f79109 to 00f79125 has its CatchHandler @ 00f79247 */
    prVar24 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)local_178);
    uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,
                                (rglString *)&local_d8);
  }
  else {
    rglString::rglString((rglString *)&local_d8,"face_t_change_beard");
                    /* try { // try from 00f78097 to 00f7809b has its CatchHandler @ 00f7927e */
    rglString::rglString((rglString *)local_178,"ui_change_beard");
                    /* try { // try from 00f780a4 to 00f780c0 has its CatchHandler @ 00f79280 */
    prVar24 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)local_178);
    uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,
                                (rglString *)&local_d8);
  }
  *(undefined8 *)(this + 0x5f8) = uVar10;
  rglString::~rglString((rglString *)local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_t_change_face");
                    /* try { // try from 00f780f8 to 00f780fc has its CatchHandler @ 00f79282 */
  rglString::rglString((rglString *)local_178,"ui_change_skin");
                    /* try { // try from 00f78105 to 00f78121 has its CatchHandler @ 00f79284 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_178)
  ;
  uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,(rglString *)&local_d8
                             );
  *(undefined8 *)(this + 0x608) = uVar10;
  rglString::~rglString((rglString *)local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_t_change_hair");
                    /* try { // try from 00f78159 to 00f7815d has its CatchHandler @ 00f792f3 */
  rglString::rglString((rglString *)local_178,"ui_change_hair");
                    /* try { // try from 00f78166 to 00f78182 has its CatchHandler @ 00f792f8 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_178)
  ;
  uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,(rglString *)&local_d8
                             );
  *(undefined8 *)(this + 0x600) = uVar10;
  rglString::~rglString((rglString *)local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_sl_age");
                    /* try { // try from 00f781c2 to 00f781c6 has its CatchHandler @ 00f792fd */
  uVar10 = create_slider_hor(*(rglContainer_widget **)(this + 0x2b8),(rglString *)&local_d8);
  *(undefined8 *)(this + 0x610) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_t_age");
                    /* try { // try from 00f781f6 to 00f781fa has its CatchHandler @ 00f79302 */
  rglString::rglString((rglString *)local_178,"ui_age");
                    /* try { // try from 00f78203 to 00f7821f has its CatchHandler @ 00f79307 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_178)
  ;
  uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,(rglString *)&local_d8
                             );
  *(undefined8 *)(this + 0x620) = uVar10;
  rglString::~rglString((rglString *)local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_sl_hair_color");
                    /* try { // try from 00f7825f to 00f78263 has its CatchHandler @ 00f7930c */
  uVar10 = create_slider_hor(*(rglContainer_widget **)(this + 0x2b8),(rglString *)&local_d8);
  *(undefined8 *)(this + 0x618) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_t_hair_color");
                    /* try { // try from 00f78293 to 00f78297 has its CatchHandler @ 00f79311 */
  rglString::rglString((rglString *)local_178,"ui_change_hair_color");
                    /* try { // try from 00f782a0 to 00f782bc has its CatchHandler @ 00f79316 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)local_178)
  ;
  uVar10 = create_simple_text(*(rglContainer_widget **)(this + 0x2b8),prVar24,(rglString *)&local_d8
                             );
  *(undefined8 *)(this + 0x628) = uVar10;
  rglString::~rglString((rglString *)local_178);
  rglString::~rglString((rglString *)&local_d8);
  if (*(int *)((long)*(int *)(this + 0x298) * 0x478 + DAT_0215a698 + 0x1e0) == 0) {
    plVar20 = *(long **)(this + 0x5c8);
    if (*(code **)(*plVar20 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar20 + 0x1c4) = *(uint *)((long)plVar20 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar20 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar20 + 0x1b8))();
    }
    plVar20 = *(long **)(this + 0x5e0);
    if (*(code **)(*plVar20 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar20 + 0x1c4) = *(uint *)((long)plVar20 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar20 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar20 + 0x1b8))();
    }
    (**(code **)(**(long **)(this + 0x5f8) + 0x1b8))();
  }
  rglString::rglString((rglString *)&local_d8,"ui_randomize");
                    /* try { // try from 00f7831d to 00f7833e has its CatchHandler @ 00f79359 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar10 = create_medium_button(*(rglContainer_widget **)(this + 0x2b8),prVar24,0.0,0.0,fVar30);
  *(undefined8 *)(this + 0x640) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_b_randomize");
                    /* try { // try from 00f78376 to 00f7837a has its CatchHandler @ 00f7928e */
  FUN_00ebb570(*(undefined8 *)(this + 0x640),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_reset");
                    /* try { // try from 00f783a7 to 00f783c8 has its CatchHandler @ 00f79290 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar10 = create_medium_button(*(rglContainer_widget **)(this + 0x2b8),prVar24,0.0,0.0,fVar30);
  *(undefined8 *)(this + 0x638) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_b_reset");
                    /* try { // try from 00f78400 to 00f78404 has its CatchHandler @ 00f79286 */
  FUN_00ebb570(*(undefined8 *)(this + 0x638),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"ui_done");
                    /* try { // try from 00f78431 to 00f78452 has its CatchHandler @ 00f79288 */
  prVar24 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
  ;
  uVar10 = create_medium_button(*(rglContainer_widget **)(this + 0x2b8),prVar24,0.0,0.0,fVar30);
  *(undefined8 *)(this + 0x630) = uVar10;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"face_b_done");
                    /* try { // try from 00f7848a to 00f7848e has its CatchHandler @ 00f7928a */
  FUN_00ebb570(*(undefined8 *)(this + 0x630),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar18 = ::operator_new(0x648);
                    /* try { // try from 00f784ac to 00f784b0 has its CatchHandler @ 00f7928c */
  rglWidget_base::rglWidget_base(prVar18);
  *(undefined ***)prVar18 = &PTR__rglScene_widget_0142edb0;
  rglRender_context::rglRender_context((rglRender_context *)(prVar18 + 800));
  prVar18[0x50a] = (rglWidget_base)0x1;
  *(undefined4 *)(prVar18 + 0x1a4) = 0;
  *(undefined4 *)(prVar18 + 0x1a8) = 0;
  *(undefined4 *)(prVar18 + 0x1b4) = 0x3f800000;
  *(undefined4 *)(prVar18 + 0x1b8) = 0x3f400000;
  *(undefined4 *)(prVar18 + 0x53c) = 0x200;
  prVar18[0x380] = (rglWidget_base)0x1;
  prVar18[0x640] = (rglWidget_base)0x0;
  *(rglWidget_base **)(this + 0x158) = prVar18;
  local_178[0] = 0xc2a00000;
  local_178[1] = 0xc2a00000;
  local_d8 = 80.0;
  local_d4 = 80.0;
  local_260 = (rglMesh *)((ulong)local_260._4_4_ << 0x20);
  local_258 = (rglMesh *)((ulong)local_258._4_4_ << 0x20);
  local_248 = (rglWidget_base *)((ulong)local_248 & 0xffffffff00000000);
  prVar19 = ::operator_new(0x3f8);
                    /* try { // try from 00f78581 to 00f78585 has its CatchHandler @ 00f79242 */
  rglScene::rglScene(prVar19,(rglVec2 *)local_178,(rglVec2 *)&local_d8,(int *)&local_260,
                     (int *)&local_258,(int *)&local_248);
  *(rglScene **)(this + 0x2a0) = prVar19;
  *(undefined4 *)(prVar19 + 0xa0) = 0x3e6b851f;
  *(undefined4 *)(prVar19 + 0xa4) = 0x3e6b851f;
  *(undefined4 *)(prVar19 + 0xa8) = 0x3e99999a;
  *(undefined4 *)(prVar19 + 0xac) = 0x3f800000;
  *(undefined4 *)(prVar19 + 0xb0) = 0x3cf5c28f;
  *(undefined4 *)(prVar19 + 0xb4) = 0x3e99999a;
  *(undefined4 *)(prVar19 + 0xb8) = 0x3e051eb8;
  *(undefined4 *)(prVar19 + 0xbc) = 0x3f800000;
  prVar24 = (rglString *)local_178;
  do {
    *(undefined4 *)prVar24 = 0xffffffff;
    prVar24 = prVar24 + 4;
  } while (prVar24 != local_150);
  local_248 = (rglWidget_base *)CONCAT44(local_248._4_4_,0xffffffff);
  local_258 = (rglMesh *)CONCAT44(local_258._4_4_,1);
  local_d8 = 1.0;
  local_d4 = 0.0;
  local_d0 = 0;
  local_c8 = 0;
  local_c4 = 0x3f800000;
  local_c0 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0x3f800000;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  plVar20 = (long *)Mission::add_troop_or_horse_to_scene
                              (prVar19,*(int *)(this + 0x18),-1,(rglMatrix_frame *)&local_d8,
                               (int *)&local_258,(int *)&local_248,(rglMeta_mesh **)(this + 0x6a0),
                               0x10,0,(int *)local_178);
  lVar9 = *plVar20;
  *(long **)(this + 0x780) = plVar20;
  if (*(code **)(lVar9 + 0xa8) == rglEntity::set_shadow) {
    *(uint *)(plVar20 + 0x2f) = *(uint *)(plVar20 + 0x2f) & 0xfffffffc | 2;
  }
  else {
    (**(code **)(lVar9 + 0xa8))(plVar20,2);
    plVar20 = *(long **)(this + 0x780);
  }
  *(undefined4 *)(plVar20 + 0x33) = 0x3f800000;
  *(undefined4 *)((long)plVar20 + 0x19c) = 0x3f800000;
  *(undefined4 *)(plVar20 + 0x34) = 0;
  *(undefined4 *)(plVar20 + 0x61) = 0x3f000000;
  *(undefined4 *)(plVar20 + 0x1a) = 0x41200000;
  bVar28 = DAT_020b5080 != '\0';
  prVar18 = *(rglWidget_base **)(this + 0x158);
  local_228[0] = 0.05125;
  local_228[1] = 0.266875;
  *(undefined4 *)(*(long *)(plVar20[0x67] + 0x70) + 0xb4) = 0x14;
  *(undefined8 *)(prVar18 + 0x318) = *(undefined8 *)(this + 0x2a0);
  local_218[0] = 0.45875;
  local_218[1] = 0.44;
  if ((bVar28) && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
    local_218[0] = (float)DAT_020b0e18 / ((float)DAT_020b0e1c / DAT_020b0de0);
    if (local_218[0] < 1.0) {
      local_218[0] = 0.45875;
      local_228[0] = 0.05125001;
    }
    else {
      local_228[0] = -0.44875 / local_218[0] + 0.5;
      local_218[0] = 0.45875 / local_218[0];
    }
  }
  rglWidget_base::set_position(prVar18,(rglVec2 *)local_228);
  (**(code **)(**(long **)(this + 0x158) + 0xf0))(*(long **)(this + 0x158),local_218);
  lVar9 = *(long *)(this + 0x158);
  prVar19 = *(rglScene **)(this + 0x2a0);
  puVar1 = (uint *)(lVar9 + 0x53c);
  *puVar1 = *puVar1 | 0x200;
  *(undefined4 *)(lVar9 + 0x540) = 0xff201815;
  lVar9 = rglScene::add_entity(prVar19,9);
  *(long *)(this + 0x788) = lVar9;
  *(undefined4 *)(lVar9 + 0x68) = 0x3f800000;
  *(undefined4 *)(lVar9 + 0x6c) = 0;
  *(undefined4 *)(lVar9 + 0x70) = 0;
  *(undefined4 *)(lVar9 + 0x78) = 0;
  *(undefined4 *)(lVar9 + 0x7c) = 0x3f800000;
  *(undefined4 *)(lVar9 + 0x80) = 0;
  *(undefined4 *)(lVar9 + 0x88) = 0;
  *(undefined4 *)(lVar9 + 0x8c) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 0x3f800000;
  *(undefined4 *)(lVar9 + 0x98) = 0;
  *(undefined4 *)(lVar9 + 0x9c) = 0;
  *(undefined4 *)(lVar9 + 0xa0) = 0;
  rglString::rglString((rglString *)&local_d8,"ch_meet_plain_a");
                    /* try { // try from 00f788dc to 00f788e0 has its CatchHandler @ 00f7939e */
  rglResource_manager::get_meshes_with_base_name
            (&local_248,(rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar18 = local_248;
  if (local_248 != local_240) {
    do {
      local_260 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)prVar18);
      plVar20 = *(long **)(this + 0x788);
      plVar5 = (long *)plVar20[0x25];
      if (plVar5 == (long *)plVar20[0x26]) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar20 + 0x24),
                   (rglMesh **)&local_260);
      }
      else {
        lVar9 = 0;
        if (plVar5 != (long *)0x0) {
          *plVar5 = (long)local_260;
          lVar9 = plVar20[0x25];
        }
        plVar20[0x25] = lVar9 + 8;
      }
                    /* try { // try from 00f78920 to 00f78968 has its CatchHandler @ 00f793a3 */
      (**(code **)(*plVar20 + 0x28))(plVar20);
      prVar18 = prVar18 + 8;
    } while (local_240 != prVar18);
  }
  plVar20 = *(long **)(this + 0x788);
  *(undefined4 *)((long)plVar20 + 0xf4) = 0;
  *(undefined4 *)(plVar20 + 0x1f) = 0;
  *(undefined4 *)((long)plVar20 + 0xfc) = 0x3f8ccccd;
  local_258 = (rglMesh *)CONCAT44(local_258._4_4_,0x47c35000);
                    /* try { // try from 00f789f7 to 00f79094 has its CatchHandler @ 00f793a3 */
  (**(code **)(*plVar20 + 0x38))(plVar20,&local_258,1);
  if ((cur_mission == (Mission *)0x0) || (cur_game == 0)) {
    iVar27 = 0;
  }
  else {
    Mission::calculate_region_counts(cur_mission,&local_d8);
    lVar9 = cur_game;
    pMVar7 = cur_mission;
    uVar23 = *(uint *)(cur_game + 0x738);
    this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
    *(undefined4 *)(cur_game + 0x1a0) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x1a4) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x1a8) = 0xbf800000;
    *(undefined4 *)(lVar9 + 0x1ac) = 0;
    *(undefined4 *)(lVar9 + 0x1b0) = 0xbf800000;
    *(undefined4 *)(lVar9 + 0x1c0) = 0xbf800000;
    *(undefined4 *)(lVar9 + 0x1d0) = 0xbf800000;
    *(undefined4 *)(pMVar7 + 0xd8b0) = 0xbf800000;
    *(undefined4 *)(pMVar7 + 0xd8cc) = 0xffffffff;
    *(undefined4 *)(pMVar7 + 0xd8d8) = 0xbf800000;
    lVar9 = rglHash_vector<Party>::operator[](this_00,uVar23);
    iVar27 = *(int *)(lVar9 + 0x5368);
    pPVar21 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(cur_game + 0x738));
    Mission::setup_atmosphere(cur_mission,pPVar21,&local_d8,iVar27);
    iVar27 = *(int *)(cur_mission + 0xd8d4);
  }
  plVar20 = (long *)rglScene::add_entity(*(rglScene **)(this + 0x2a0),9);
  lVar9 = (long)iVar27 * 0x170;
  prVar11 = (rglMesh *)
            rglResource_manager::get_mesh
                      ((rglResource_manager *)rgl_rm,(rglString *)(lVar9 + skyboxes));
  prVar11 = (rglMesh *)rglMesh::create_copy(prVar11);
  rglMesh::scale_vertices(prVar11,120.0);
  *(uint *)(prVar11 + 0x2b8) = *(uint *)(prVar11 + 0x2b8) & 0xfffeffff;
  local_258 = prVar11;
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar20 + 0x24),(rglMesh **)&local_258);
  (**(code **)(*plVar20 + 0x28))(plVar20);
  local_268._0_4_ =
       *(float *)(skyboxes + 0x9c + lVar9) * 0.017453292 -
       (float)((int)((float)((&rgl_cur_msec)[*(int *)(cur_game + 0x14488)] -
                            *(long *)(cur_game + 0x14490)) / 100000.0) % 0x18 + -0xc) * 0.017453292
       * 15.0;
  rglMat3::rotate_about_up((rglMat3 *)(plVar20 + 0xd),(float *)&local_268);
  local_268 = (rglWidget_base *)CONCAT44(local_268._4_4_,0x4cbebc20);
  (**(code **)(*plVar20 + 0x38))(plVar20,&local_268,1);
  local_278 = (rglLight *)0x0;
  local_270 = (rglLight *)0x0;
  *(long **)(*(long *)(this + 0x2a0) + 0xc0) = plVar20;
  Mission::setup_lights
            (*(rglScene **)(this + 0x2a0),&local_278,&local_270,0,iVar27,
             *(float *)(cur_mission + 0xd8dc));
  pMVar7 = cur_mission;
  prVar19 = *(rglScene **)(this + 0x2a0);
  uVar3 = *(undefined4 *)(skyboxes + 0x164 + lVar9);
  prVar19[0x180] = (rglScene)0x1;
  *(undefined4 *)(prVar19 + 0x174) = 0;
  if (*(float *)(pMVar7 + 0xd8dc) <= 0.0001) {
LAB_00f78ce3:
    fVar30 = 10000.0;
  }
  else {
    fVar30 = 1.0 / *(float *)(pMVar7 + 0xd8dc);
    if (fVar30 < 0.0) {
      fVar30 = 0.0;
    }
    else if (10000.0 <= fVar30) goto LAB_00f78ce3;
  }
  *(float *)(prVar19 + 0x178) = fVar30;
  *(undefined4 *)(prVar19 + 0x17c) = uVar3;
  *(undefined4 *)(prVar19 + 0x184) = *(undefined4 *)(pMVar7 + 0xd8dc);
  if (0.0001 < *(float *)(pMVar7 + 0xd8dc)) {
    fVar30 = 1.0 / *(float *)(pMVar7 + 0xd8dc);
    if (fVar30 < 0.0) {
      fVar30 = 0.0;
      goto LAB_00f78d40;
    }
    if (fVar30 < 10000.0) goto LAB_00f78d40;
  }
  fVar30 = 10000.0;
LAB_00f78d40:
  *(float *)(pMVar7 + 0xd8d8) = fVar30;
  puVar22 = (undefined4 *)rglScene::add_light(prVar19);
  puVar22[1] = 0x3f800000;
  puVar22[2] = 0x3f800000;
  puVar22[3] = 0x3f800000;
  puVar22[5] = 0x3f800000;
  puVar22[6] = 0x3f800000;
  puVar22[7] = 0x3f800000;
  puVar22[9] = 0x40000000;
  puVar22[10] = 0x40000000;
  puVar22[0xb] = 0x40000000;
  puVar22[0x11] = 0xbf800000;
  puVar22[0x12] = 0xbf800000;
  puVar22[0x13] = 0xbf800000;
  *puVar22 = 0;
  puVar22[0x15] = 0x41a00000;
  lVar9 = *(long *)(this + 0x158);
  *(undefined4 *)(lVar9 + 0x390) = 0x40a00000;
  *(undefined4 *)(lVar9 + 0x394) = 0x3c23d70a;
  fVar30 = (*(float *)(lVar9 + 0x1b8) / *(float *)(lVar9 + 0x1b4)) * DAT_020c0098;
  *(undefined4 *)(this + 0x268) = 0xbb4ea25d;
  *(undefined4 *)(this + 0x280) = 0x3f1c61ab;
  *(undefined4 *)(this + 0x26c) = 0x3b4ea25d;
  this[0x160] = (Face_gen_window)0x1;
  *(undefined4 *)(this + 0x278) = 0x3c23d70a;
  *(undefined4 *)(this + 0x27c) = 0x43480000;
  *(float *)(this + 0x274) = fVar30 * -0.0031529882;
  *(float *)(this + 0x270) = fVar30 * 0.0031529882;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x160));
  local_268 = *(rglWidget_base **)(this + 0x158);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),&local_268);
  lVar9 = *(long *)(this + 0x158);
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0x41200000;
  *(undefined4 *)(this + 0x288) = 0x3e99999a;
  *(undefined4 *)(this + 0x28c) = 0xbd4ccccd;
  *(undefined4 *)(this + 0x290) = 0x3f7851ec;
  this[0x294] = (Face_gen_window)0x0;
  this[0x295] = (Face_gen_window)0x0;
  prVar26 = (rglCamera *)(this + 0x160);
  puVar15 = (undefined8 *)(lVar9 + 0x3d8);
  for (lVar13 = 0x25; lVar13 != 0; lVar13 = lVar13 + -1) {
    *puVar15 = *(undefined8 *)prVar26;
    prVar26 = prVar26 + (ulong)bVar29 * -0x10 + 8;
    puVar15 = puVar15 + (ulong)bVar29 * -2 + 1;
  }
  *(undefined1 *)(lVar9 + 0x640) = 0;
  if (-1 < *(int *)(this + 0x18)) {
    lVar9 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
    DAT_0215a688 = *(uint *)(lVar9 + 0x268) & 0xf;
    if (DAT_0215a6b0 <= (int)DAT_0215a688) {
      DAT_0215a688 = DAT_0215a6b0 - 1;
    }
    Face_generator::set_numeric_key((Face_generator *)&face_gen,(ulonglong *)(lVar9 + 0x600));
    uVar6 = DAT_0215a7b4;
    uVar34 = DAT_0215a7b0;
    uVar3 = DAT_0215a694;
    *(undefined4 *)(this + 0x658) = DAT_0215a7b0;
    *(undefined4 *)(this + 0x654) = uVar3;
    uVar3 = DAT_0215a68c;
    *(undefined4 *)(this + 0x65c) = uVar6;
    *(undefined4 *)(this + 0x650) = uVar3;
    *(int *)(this + 0x64c) = DAT_0215a684 + 1;
    *(int *)(this + 0x648) = face_gen + 1;
    if (0 < iVar8) {
      lVar13 = 0;
      lVar9 = (ulong)(iVar2 - 2) * 4 + 4;
      do {
        while( true ) {
          lVar16 = lVar13 * 2;
          puVar22 = (undefined4 *)((long)&DAT_0215a6b4 + lVar13);
          pcVar4 = *(code **)(**(long **)(this + lVar16 + 0x2c8) + 0x98);
          if (pcVar4 == rglWidget_base::set_value_f) break;
          (*pcVar4)();
          lVar13 = lVar13 + 4;
          if (lVar9 == lVar13) goto LAB_00f7900e;
        }
        lVar13 = lVar13 + 4;
        *(undefined4 *)((long)*(long **)(this + lVar16 + 0x2c8) + 0x304) = *puVar22;
      } while (lVar9 != lVar13);
LAB_00f7900e:
      uVar34 = DAT_0215a7b0;
    }
    pcVar4 = *(code **)(**(long **)(this + 0x610) + 0x98);
    if (pcVar4 == rglWidget_base::set_value_f) {
      *(undefined4 *)((long)*(long **)(this + 0x610) + 0x304) = uVar34;
    }
    else {
      (*pcVar4)();
    }
    pcVar4 = *(code **)(**(long **)(this + 0x618) + 0x98);
    if (pcVar4 == rglWidget_base::set_value_f) {
      *(undefined4 *)((long)*(long **)(this + 0x618) + 0x304) = DAT_0215a7b4;
    }
    else {
                    /* try { // try from 00f7920a to 00f79212 has its CatchHandler @ 00f793a3 */
      (*pcVar4)();
    }
  }
  update_face(this);
  (**(code **)(*(long *)this + 0x30))(0,this);
  rglScene::pre_process_for_textures(*(rglScene **)(this + 0x2a0),(rglVec3 *)(this + 600));
  if (local_248 != (rglWidget_base *)0x0) {
    ::operator_delete(local_248);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

